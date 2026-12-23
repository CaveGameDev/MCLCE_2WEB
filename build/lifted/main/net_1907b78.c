// [chunk] net_1907b78.c (net): guest 0x1907b78..0x19172a8, 500 functions, was main_116.c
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
void f_18817f0(Cpu *c);
void f_1881994(Cpu *c);
void f_18819e4(Cpu *c);
void f_18844e4(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884c18(Cpu *c);
void f_1884ce8(Cpu *c);
void f_1884d28(Cpu *c);
void f_1884d5c(Cpu *c);
void f_1884e24(Cpu *c);
void f_18850a8(Cpu *c);
void f_1885194(Cpu *c);
void f_188519c(Cpu *c);
void f_1885714(Cpu *c);
void f_1885738(Cpu *c);
void f_1886a3c(Cpu *c);
void f_1886a48(Cpu *c);
void f_1886a4c(Cpu *c);
void f_1886a50(Cpu *c);
void f_1886d74(Cpu *c);
void f_1886d80(Cpu *c);
void f_1886d8c(Cpu *c);
void f_1886da0(Cpu *c);
void f_1886db4(Cpu *c);
void f_1886db8(Cpu *c);
void f_1886ef4(Cpu *c);
void f_1887004(Cpu *c);
void f_18870f8(Cpu *c);
void f_1887158(Cpu *c);
void f_1887210(Cpu *c);
void f_18b5ce8(Cpu *c);
void f_18bc77c(Cpu *c);
void f_18bc7b0(Cpu *c);
void f_18bc8d8(Cpu *c);
void f_18bca9c(Cpu *c);
void f_18bcb14(Cpu *c);
void f_18bd868(Cpu *c);
void f_18bd8a8(Cpu *c);
void f_18bde54(Cpu *c);
void f_18bde7c(Cpu *c);
void f_18bdf28(Cpu *c);
void f_18bdf74(Cpu *c);
void f_18bdfb8(Cpu *c);
void f_18be40c(Cpu *c);
void f_18c107c(Cpu *c);
void f_18c10d4(Cpu *c);
void f_18c1ce4(Cpu *c);
void f_18c2f20(Cpu *c);
void f_18c2f68(Cpu *c);
void f_18c3c08(Cpu *c);
void f_18c3c50(Cpu *c);
void f_18c4894(Cpu *c);
void f_18c48f0(Cpu *c);
void f_18c6a00(Cpu *c);
void f_18c8340(Cpu *c);
void f_18c85bc(Cpu *c);
void f_18c87ec(Cpu *c);
void f_18c8850(Cpu *c);
void f_18c8960(Cpu *c);
void f_18c8980(Cpu *c);
void f_18cce94(Cpu *c);
void f_18ccf4c(Cpu *c);
void f_18cd1fc(Cpu *c);
void f_18cd2c4(Cpu *c);
void f_18cd358(Cpu *c);
void f_18cdd1c(Cpu *c);
void f_18d4bc8(Cpu *c);
void f_18d6444(Cpu *c);
void f_18d64f8(Cpu *c);
void f_18d829c(Cpu *c);
void f_18d82fc(Cpu *c);
void f_18d8304(Cpu *c);
void f_18da264(Cpu *c);
void f_18da27c(Cpu *c);
void f_18da2c0(Cpu *c);
void f_18da2f8(Cpu *c);
void f_18da478(Cpu *c);
void f_18e1b68(Cpu *c);
void f_18e1bac(Cpu *c);
void f_18e1c00(Cpu *c);
void f_18e2e5c(Cpu *c);
void f_18e2e84(Cpu *c);
void f_18e432c(Cpu *c);
void f_18eb794(Cpu *c);
void f_18eba10(Cpu *c);
void f_18ebb40(Cpu *c);
void f_18ec7cc(Cpu *c);
void f_18ec874(Cpu *c);
void f_18ec8e0(Cpu *c);
void f_18eca70(Cpu *c);
void f_18f6910(Cpu *c);
void f_18f69d4(Cpu *c);
void f_18f6a20(Cpu *c);
void f_1903454(Cpu *c);
void f_1903648(Cpu *c);
void f_190380c(Cpu *c);
void f_1903f30(Cpu *c);
void f_1903f50(Cpu *c);
void f_1904030(Cpu *c);
void f_1904110(Cpu *c);
void f_19041f0(Cpu *c);
void f_19042d0(Cpu *c);
void f_19043d8(Cpu *c);
void f_19055c8(Cpu *c);
void f_19056c4(Cpu *c);
void f_19056cc(Cpu *c);
void f_19059a8(Cpu *c);
void f_19063cc(Cpu *c);
void f_19066e8(Cpu *c);
void f_1906824(Cpu *c);
void f_190683c(Cpu *c);
void f_19068a0(Cpu *c);
void f_19068e0(Cpu *c);
void f_19068ec(Cpu *c);
void f_1906960(Cpu *c);
void f_1906970(Cpu *c);
void f_1906b90(Cpu *c);
void f_1906e78(Cpu *c);
void f_1906e80(Cpu *c);
void f_1906eb8(Cpu *c);
void f_1906ed4(Cpu *c);
void f_1906ee4(Cpu *c);
void f_1906f00(Cpu *c);
void f_1906f1c(Cpu *c);
void f_1906f2c(Cpu *c);
void f_1906f48(Cpu *c);
void f_1906f64(Cpu *c);
void f_1906f74(Cpu *c);
void f_1906f90(Cpu *c);
void f_1906fac(Cpu *c);
void f_1906fc8(Cpu *c);
void f_1906fd8(Cpu *c);
void f_1906ff4(Cpu *c);
void f_1907010(Cpu *c);
void f_1907020(Cpu *c);
void f_190703c(Cpu *c);
void f_1907090(Cpu *c);
void f_19070b4(Cpu *c);
void f_19070d0(Cpu *c);
void f_19070f4(Cpu *c);
void f_1907118(Cpu *c);
void f_1907150(Cpu *c);
void f_1907168(Cpu *c);
void f_190720c(Cpu *c);
void f_1907270(Cpu *c);
void f_1907300(Cpu *c);
void f_1907328(Cpu *c);
void f_190744c(Cpu *c);
void f_1907610(Cpu *c);
void f_190769c(Cpu *c);
void f_1907738(Cpu *c);
void f_190774c(Cpu *c);
void f_1907988(Cpu *c);
void f_1908968(Cpu *c);
void f_1908cb0(Cpu *c);
void f_1908f58(Cpu *c);
void f_1909384(Cpu *c);
void f_19093e4(Cpu *c);
void f_19093ec(Cpu *c);
void f_19094fc(Cpu *c);
void f_19098a4(Cpu *c);
void f_1909c84(Cpu *c);
void f_1909d88(Cpu *c);
void f_1909de8(Cpu *c);
void f_190a080(Cpu *c);
void f_190a334(Cpu *c);
void f_190a478(Cpu *c);
void f_190a480(Cpu *c);
void f_190a800(Cpu *c);
void f_190a8d8(Cpu *c);
void f_190a960(Cpu *c);
void f_190aa20(Cpu *c);
void f_190ad78(Cpu *c);
void f_190add8(Cpu *c);
void f_190aed0(Cpu *c);
void f_190afa0(Cpu *c);
void f_190b074(Cpu *c);
void f_190b084(Cpu *c);
void f_190b3f8(Cpu *c);
void f_190b4b0(Cpu *c);
void f_190b6fc(Cpu *c);
void f_190b98c(Cpu *c);
void f_190bbac(Cpu *c);
void f_190bcdc(Cpu *c);
void f_190bd18(Cpu *c);
void f_190bdc0(Cpu *c);
void f_190be48(Cpu *c);
void f_190bfe0(Cpu *c);
void f_190c1e8(Cpu *c);
void f_190c334(Cpu *c);
void f_190c6dc(Cpu *c);
void f_190ca0c(Cpu *c);
void f_190cc28(Cpu *c);
void f_190cd2c(Cpu *c);
void f_190cea8(Cpu *c);
void f_190cf64(Cpu *c);
void f_190cf6c(Cpu *c);
void f_190cfe8(Cpu *c);
void f_190d010(Cpu *c);
void f_190d030(Cpu *c);
void f_190d138(Cpu *c);
void f_190d2a0(Cpu *c);
void f_190d39c(Cpu *c);
void f_190d3ec(Cpu *c);
void f_190d96c(Cpu *c);
void f_190e374(Cpu *c);
void f_190e6dc(Cpu *c);
void f_190f6d0(Cpu *c);
void f_19102b8(Cpu *c);
void f_19103fc(Cpu *c);
void f_191057c(Cpu *c);
void f_1910688(Cpu *c);
void f_19106d4(Cpu *c);
void f_1910724(Cpu *c);
void f_1910784(Cpu *c);
void f_1910800(Cpu *c);
void f_1910890(Cpu *c);
void f_1910934(Cpu *c);
void f_19109b0(Cpu *c);
void f_1910a4c(Cpu *c);
void f_1910bbc(Cpu *c);
void f_1910dac(Cpu *c);
void f_1910eb4(Cpu *c);
void f_1911070(Cpu *c);
void f_1911174(Cpu *c);
void f_191127c(Cpu *c);
void f_19113e0(Cpu *c);
void f_1911474(Cpu *c);
void f_1911588(Cpu *c);
void f_1911704(Cpu *c);
void f_1911c08(Cpu *c);
void f_1911d10(Cpu *c);
void f_1911e68(Cpu *c);
void f_1911fc8(Cpu *c);
void f_19120c8(Cpu *c);
void f_19121ac(Cpu *c);
void f_1912200(Cpu *c);
void f_1912240(Cpu *c);
void f_191251c(Cpu *c);
void f_1912554(Cpu *c);
void f_19125a4(Cpu *c);
void f_1912654(Cpu *c);
void f_1912698(Cpu *c);
void f_191269c(Cpu *c);
void f_19127a8(Cpu *c);
void f_1912834(Cpu *c);
void f_1912984(Cpu *c);
void f_19129bc(Cpu *c);
void f_1912a0c(Cpu *c);
void f_1912ba4(Cpu *c);
void f_1912bec(Cpu *c);
void f_1912c5c(Cpu *c);
void f_1912cfc(Cpu *c);
void f_1912e24(Cpu *c);
void f_19131b4(Cpu *c);
void f_1914610(Cpu *c);
void f_1914944(Cpu *c);
void f_1914e5c(Cpu *c);
void f_191508c(Cpu *c);
void f_1915740(Cpu *c);
void f_1915948(Cpu *c);
void f_1915994(Cpu *c);
void f_191658c(Cpu *c);
void f_1916604(Cpu *c);
void f_1916b60(Cpu *c);
void f_1916bc0(Cpu *c);
void f_1916ecc(Cpu *c);
void f_1916f24(Cpu *c);
void f_1916f40(Cpu *c);
void f_1916fb4(Cpu *c);
void f_1917024(Cpu *c);
void f_1917078(Cpu *c);
void f_1917098(Cpu *c);
void f_1917150(Cpu *c);
void f_191718c(Cpu *c);
void f_19171bc(Cpu *c);
void f_191720c(Cpu *c);
void f_1917228(Cpu *c);
void f_1917258(Cpu *c);
void f_19172a8(Cpu *c);
void f_19172c4(Cpu *c);
void f_19172f4(Cpu *c);
void f_1917348(Cpu *c);
void f_191736c(Cpu *c);
void f_191737c(Cpu *c);
void f_19173d4(Cpu *c);
void f_1917424(Cpu *c);
void f_19175b8(Cpu *c);
void f_1917648(Cpu *c);
void f_191779c(Cpu *c);
void f_19177e8(Cpu *c);
void f_19178cc(Cpu *c);
void f_19179b4(Cpu *c);
void f_199171c(Cpu *c);
void f_199172c(Cpu *c);
void f_199173c(Cpu *c);
void f_1991748(Cpu *c);
void f_199175c(Cpu *c);
void f_1991798(Cpu *c);
void f_19917d4(Cpu *c);
void f_1991814(Cpu *c);
void f_19923bc(Cpu *c);
void f_19927e0(Cpu *c);
void f_1992d2c(Cpu *c);
void f_1992d48(Cpu *c);
void f_1992d9c(Cpu *c);
void f_1992de8(Cpu *c);
void f_1992ea4(Cpu *c);
void f_19933bc(Cpu *c);
void f_19933cc(Cpu *c);
void f_19935d8(Cpu *c);
void f_1994418(Cpu *c);
void f_1994478(Cpu *c);
void f_19948a8(Cpu *c);
void f_1994918(Cpu *c);
void f_1994ca8(Cpu *c);
void f_1994dd8(Cpu *c);
void f_1994e08(Cpu *c);
void f_1994ea8(Cpu *c);
void f_1994eb8(Cpu *c);
void f_1994ec8(Cpu *c);
void f_1994ed8(Cpu *c);
void f_1994ee8(Cpu *c);
void f_1994ef8(Cpu *c);
void f_1994f08(Cpu *c);
void f_1994f18(Cpu *c);
void f_1994f28(Cpu *c);
void f_1907b78(Cpu *c) {
    FN_ENTER(0x1907b78ull);
L_1907b78:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1907b80(Cpu *c) {
    FN_ENTER(0x1907b80ull);
L_1907b80:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1907b88(Cpu *c) {
    FN_ENTER(0x1907b88ull);
L_1907b88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x408u);
    c->x[30] = 0x1907b9cull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907bac; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907bacull; f_18eca70(c);
L_1907bac:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907bbc(Cpu *c) {
    FN_ENTER(0x1907bbcull);
L_1907bbc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1907bc4(Cpu *c) {
    FN_ENTER(0x1907bc4ull);
L_1907bc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1907bd4ull; f_1881994(c);
    if (c->x[0] == 0) { goto L_1907bec; }
    g_ld64_r(c, 8, 0x25fcba0u);
    g_st8_u(c, 0x401fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
L_1907bec:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1907bf4(Cpu *c) {
    FN_ENTER(0x1907bf4ull);
L_1907bf4:;
    return;
}
void f_1907bf8(Cpu *c) {
    FN_ENTER(0x1907bf8ull);
L_1907bf8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0xa0u);
    c->x[30] = 0x1907c0cull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907c28; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907c28ull; f_1914944(c);
L_1907c28:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907c38(Cpu *c) {
    FN_ENTER(0x1907c38ull);
L_1907c38:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1907c40(Cpu *c) {
    FN_ENTER(0x1907c40ull);
L_1907c40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1907c54ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907c70; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907c70ull; f_1914610(c);
L_1907c70:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907c80(Cpu *c) {
    FN_ENTER(0x1907c80ull);
L_1907c80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x140u);
    c->x[30] = 0x1907c94ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907cb0; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907cb0ull; f_191508c(c);
L_1907cb0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907cc0(Cpu *c) {
    FN_ENTER(0x1907cc0ull);
L_1907cc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0xa8u);
    c->x[30] = 0x1907cd4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907cf0; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907cf0ull; f_1915740(c);
L_1907cf0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907d00(Cpu *c) {
    FN_ENTER(0x1907d00ull);
L_1907d00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x1907d14ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907d24; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907d24ull; f_1914e5c(c);
L_1907d24:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907d34(Cpu *c) {
    FN_ENTER(0x1907d34ull);
L_1907d34:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1907d3c(Cpu *c) {
    FN_ENTER(0x1907d3cull);
L_1907d3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x1907d50ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907d60; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907d60ull; f_1916bc0(c);
L_1907d60:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907d70(Cpu *c) {
    FN_ENTER(0x1907d70ull);
L_1907d70:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1907d78(Cpu *c) {
    FN_ENTER(0x1907d78ull);
L_1907d78:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1907d80(Cpu *c) {
    FN_ENTER(0x1907d80ull);
L_1907d80:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x288u);
    c->x[30] = 0x1907d94ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907dc8; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907db0ull; f_18b5ce8(c);
    g_ld64_r(c, 8, 0x25fdd48u);
    g_st64_u(c, 0x13e74u);
    g_st8_u(c, 0xa027fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_1907dc8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1907dd8(Cpu *c) {
    FN_ENTER(0x1907dd8ull);
L_1907dd8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1907de0(Cpu *c) {
    FN_ENTER(0x1907de0ull);
L_1907de0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1907de8(Cpu *c) {
    FN_ENTER(0x1907de8ull);
L_1907de8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1907df0(Cpu *c) {
    FN_ENTER(0x1907df0ull);
L_1907df0:;
    c->x[0] = (uint32_t)(0x258u);
    return;
}
void f_1907df8(Cpu *c) {
    FN_ENTER(0x1907df8ull);
L_1907df8:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_1907e00(Cpu *c) {
    FN_ENTER(0x1907e00ull);
L_1907e00:;
    g_ld64_r(c, 8, 0x25fdd50u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_1907e14(Cpu *c) {
    FN_ENTER(0x1907e14ull);
L_1907e14:;
    g_ld64_r(c, 8, 0x25fdd50u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_1907e28(Cpu *c) {
    FN_ENTER(0x1907e28ull);
L_1907e28:;
    g_ld64_r(c, 8, 0x25fdd50u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    TAIL_CALL(f_19935d8(c));
}
void f_1907e3c(Cpu *c) {
    FN_ENTER(0x1907e3cull);
L_1907e3c:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1907e44(Cpu *c) {
    FN_ENTER(0x1907e44ull);
L_1907e44:;
    g_st64_u(c, 0x41fu);
    return;
}
void f_1907e4c(Cpu *c) {
    FN_ENTER(0x1907e4cull);
L_1907e4c:;
    return;
}
void f_1907e50(Cpu *c) {
    FN_ENTER(0x1907e50ull);
L_1907e50:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_1907e58(Cpu *c) {
    FN_ENTER(0x1907e58ull);
L_1907e58:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1907e60(Cpu *c) {
    FN_ENTER(0x1907e60ull);
L_1907e60:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1907e68(Cpu *c) {
    FN_ENTER(0x1907e68ull);
L_1907e68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1907e80ull; f_18cce94(c);
    g_ld64_r(c, 8, 0x25fdd58u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x104280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1907e98ull; f_1886d74(c);
    g_addi64(c, 0x10c280u);
    c->x[30] = 0x1907ea0ull; f_1886d74(c);
    g_st64_u(c, 0x8e93u);
    g_st32_u(c, 0x1069fu);
    g_st16_u(c, 0x2129fu);
    g_st32_u(c, 0x10e9fu);
    g_st16_u(c, 0x2229fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1907ec0(Cpu *c) {
    FN_ENTER(0x1907ec0ull);
L_1907ec0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdd58u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10c260u);
    g_st64_u(c, 0x8e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1907eecull; f_1886db4(c);
    g_addi64(c, 0x104260u);
    c->x[30] = 0x1907ef4ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18ccf4c(c));
}
void f_1907f04(Cpu *c) {
    FN_ENTER(0x1907f04ull);
L_1907f04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdd58u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10c260u);
    g_st64_u(c, 0x8e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1907f30ull; f_1886db4(c);
    g_addi64(c, 0x104260u);
    c->x[30] = 0x1907f38ull; f_1886db4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907f40ull; f_18ccf4c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1907f50(Cpu *c) {
    FN_ENTER(0x1907f50ull);
L_1907f50:;
    g_mov64(c, 0x8u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1907f80; }
    g_ld64_r(c, 10, 0x25fcb80u);
    g_ld64_u(c, 0x14au);
    g_ld32_u(c, 0xbd4au);
    g_stp32_d(c, 0x45204au);
    g_ld64_r(c, 10, 0x25fdd60u);
    c->x[9] = 0x1cf5983ull;
    goto L_1907f90;
L_1907f80:;
    g_ld64_r(c, 10, 0x25fdd68u);
    c->x[9] = 0x1cf59bcull;
L_1907f90:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd23eau);
    g_st64_u(c, 0x2109u);
    return;
}
void f_1907fa0(Cpu *c) {
    FN_ENTER(0x1907fa0ull);
L_1907fa0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x8a61u);
    c->x[30] = 0x1907fccull; f_18ec7cc(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x8e61u);
    c->x[30] = 0x1907fdcull; f_18ec7cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908060; }
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x190101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1907ff8ull; f_1886d8c(c);
    if (c->x[21] == 0) { goto L_1908088; }
    g_addi64(c, 0x104276u);
    g_addi64(c, 0x102a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190800cull; f_1886da0(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1908014ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1908020ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_190807c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1908030ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190807c; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10294u);
    c->x[30] = 0x1908040ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190804cull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190810c; }
    g_addi64(c, 0x10c275u);
    g_addi64(c, 0x83e1u);
    goto L_1908098;
L_1908060:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf59f1ull;
    g_st64_u(c, 0x2268u);
    goto L_190812c;
L_190807c:;
    g_addi64(c, 0x10c275u);
    g_addi64(c, 0x10281u);
    goto L_1908098;
L_1908088:;
    g_st32_u(c, 0x1067fu);
    g_addi64(c, 0x10c275u);
    g_addi64(c, 0x10281u);
    g_st16_u(c, 0x2127fu);
L_1908098:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19080a0ull; f_1886da0(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19080a8ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190810c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19080bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190810c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x19080c8ull; f_18cd1fc(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x19080d0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2e6au);
    c->x[9] = (uint32_t)(0x2710u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0x2e68u);
    g_addsub_is(c, 0x4a9fu);
    if (COND_EQ(c)) { goto L_1908144; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_190810c; }
    g_ld64_r(c, 8, 0x25fdd70u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5a27ull;
    goto L_1908120;
L_190810c:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf59f1ull;
L_1908120:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2268u);
    c->x[30] = 0x190812cull; f_1886db4(c);
L_190812c:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_1908144:;
    g_ld64_r(c, 8, 0x25fdd78u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5a64ull;
    __asm__ volatile("" ::: "memory"); goto L_1908120;
}
void f_190815c(Cpu *c) {
    FN_ENTER(0x190815cull);
L_190815c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd14u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3ea9fu);
    if (COND_GT(c)) { goto L_19082d0; }
    g_ld32_u(c, 0xc108u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[20], (uint32_t)c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_19082d0; }
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x104275u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x190101u);
    c->x[30] = 0x19081b4ull; f_1886da0(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x19081bcull; f_1884c04(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x19081ccull; f_1884d5c(c);
    g_ld64_r(c, 22, 0x25fb218u);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x19081e0ull; f_18ec874(c);
    if (c->x[0] == 0) { goto L_19081f0; }
    g_ld32_u(c, 0x1808u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_1908214; }
L_19081f0:;
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd00u);
    g_addi64(c, 0x10c274u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1908204ull; f_190b4b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_190822c; }
    g_st32_u(c, 0x10e7fu);
    g_st16_u(c, 0x2227fu);
    goto L_190822c;
L_1908214:;
    g_addi64(c, 0x10c274u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1908224ull; f_1886da0(c);
    g_st32_u(c, 0x1067fu);
    g_st16_u(c, 0x2127fu);
L_190822c:;
    g_ld64_r(c, 21, 0x25fca60u);
    g_addi64(c, 0x102a8u);
    g_st64_u(c, 0xbe8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x1908248ull; f_1886db4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908250ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19082d0; }
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190825cull; f_1884c04(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x190826cull; f_1884d5c(c);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1908278ull; f_18ec874(c);
    if (c->x[0] == 0) { goto L_1908300; }
    g_ld32_u(c, 0x1808u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x8e68u);
    c->x[30] = 0x190828cull; f_18cd1fc(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1908294ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2e6au);
    c->x[9] = (uint32_t)(0x2710u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0x2e68u);
    g_addsub_is(c, 0x4a9fu);
    if (COND_EQ(c)) { goto L_1908324; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_190830c; }
    g_ld64_r(c, 8, 0x25fdd70u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5a27ull;
    goto L_1908338;
L_19082d0:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf59f1ull;
    g_st64_u(c, 0x2268u);
L_19082e8:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_1908300:;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint64_t)(0ull | 0x400000000ull);
    c->x[30] = 0x190830cull; f_1884e24(c);
L_190830c:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf59f1ull;
    goto L_1908338;
L_1908324:;
    g_ld64_r(c, 8, 0x25fdd78u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5a64ull;
L_1908338:;
    g_st64_u(c, 0x2268u);
    g_addi64(c, 0x102a8u);
    g_st64_u(c, 0xbe8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x1908350ull; f_1886db4(c);
    __asm__ volatile("" ::: "memory"); goto L_19082e8;
}
void f_1908354(Cpu *c) {
    FN_ENTER(0x1908354ull);
L_1908354:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1908368ull; f_18cdd1c(c);
    g_st32_u(c, 0x1067fu);
    g_st16_u(c, 0x2127fu);
    g_st32_u(c, 0x10e7fu);
    g_st16_u(c, 0x2227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1908384(Cpu *c) {
    FN_ENTER(0x1908384ull);
L_1908384:;
    g_ld64_r(c, 8, 0x25fcc80u);
    c->x[9] = 0x1cf4bfcull;
    g_st64_u(c, 0x2009u);
    g_stp64_d(c, 0xd03e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_19083a4(Cpu *c) {
    FN_ENTER(0x19083a4ull);
L_19083a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x188101u);
    c->x[30] = 0x19083ccull; f_1886d8c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x19083d4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19083f8; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10c274u);
    c->x[30] = 0x19083e4ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19083f0ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190843c; }
L_19083f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1908400ull; f_18cd2c4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190843c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x190840cull; f_18cd358(c);
    g_ld64_u(c, 0x8e60u);
    c->x[30] = 0x1908414ull; f_1907328(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_1908454; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_addsub_is(c, 0x281fu);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_190846c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_1908468;
L_190843c:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf59f1ull;
    goto L_1908480;
L_1908454:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_190846c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
L_1908468:;
    c->x[30] = 0x190846cull; f_18d64f8(c);
L_190846c:;
    g_ld64_r(c, 8, 0x25fdd80u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5aa2ull;
L_1908480:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2268u);
    c->x[30] = 0x190848cull; f_1886db4(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_19084a0(Cpu *c) {
    FN_ENTER(0x19084a0ull);
L_19084a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x190101u);
    c->x[30] = 0x19084ccull; f_1886d8c(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10c274u);
    c->x[30] = 0x19084d8ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19084e4ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_19084f8; }
    g_ld64_u(c, 0x8e60u);
    c->x[30] = 0x19084f4ull; f_1907118(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190859c; }
L_19084f8:;
    g_addi64(c, 0x104275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1908504ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190854c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1908510ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190854c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x190851cull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1908528ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190854c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1908538ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908544ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_1908580; }
L_190854c:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_1908580; }
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x2d508u);
    c->x[20] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_19085b8; }
L_1908580:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf59f1ull;
    goto L_19085b4;
L_190859c:;
    g_ld64_r(c, 8, 0x25fcc00u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5b16ull;
L_19085b4:;
    g_st64_u(c, 0x2268u);
L_19085b8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x19085c0ull; f_1886db4(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_19085d8(Cpu *c) {
    FN_ENTER(0x19085d8ull);
L_19085d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8e60u);
    c->x[30] = 0x19085f4ull; f_19070d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1908604; }
    g_ld64_u(c, 0x8e60u);
    c->x[30] = 0x1908600ull; f_1907118(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1908658; }
L_1908604:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_1908638; }
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x2d508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_19086c4; }
L_1908638:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf59f1ull;
    g_st64_u(c, 0x2268u);
    goto L_19086c4;
L_1908658:;
    g_ld64_u(c, 0x8e68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x188101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x190866cull; f_1886d8c(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10c274u);
    c->x[30] = 0x1908678ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908684ull; f_1886db8(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[10] = (uint64_t)(0x1cf5000ull);
    g_ld64_u(c, 0x60508u);
    g_ld64_u(c, 0x61929u);
    g_addsub_rs(c, 0x182bfu);
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    g_addi64(c, 0x9f114au);
    g_addi64(c, 0xae1129u);
    g_csel(c, 0x82929u);
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
    c->x[30] = 0x19086c0ull; f_1886db4(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_19086c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_19086d4(Cpu *c) {
    FN_ENTER(0x19086d4ull);
L_19086d4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_19086dc(Cpu *c) {
    FN_ENTER(0x19086dcull);
L_19086dc:;
    return;
}
void f_19086e0(Cpu *c) {
    FN_ENTER(0x19086e0ull);
L_19086e0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19086fcull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fdd88u);
    g_st64_u(c, 0x167fu);
    g_st16_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x38260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x190871cull; f_1884c04(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1908724ull; f_19173d4(c);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x190872cull; f_19173d4(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x1908734ull; f_19173d4(c);
    g_addi64(c, 0xc0260u);
    c->x[30] = 0x190873cull; f_19173d4(c);
    g_addi64(c, 0xe8260u);
    c->x[30] = 0x1908744ull; f_19173d4(c);
    g_addi64(c, 0x110260u);
    c->x[30] = 0x190874cull; f_19173d4(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x1908754ull; f_19173d4(c);
    g_addi64(c, 0x160260u);
    c->x[30] = 0x190875cull; f_19173d4(c);
    g_addi64(c, 0x188260u);
    c->x[30] = 0x1908764ull; f_1886d74(c);
    g_addi64(c, 0x190260u);
    c->x[30] = 0x190876cull; f_1886d74(c);
    c->x[20] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x198260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x190877cull; f_1886a3c(c);
    g_addi64(c, 0x1d0260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_stp64_d(c, 0x6f4fffu);
    c->x[30] = 0x190878cull; f_1886a3c(c);
    g_addi64(c, 0x1f8260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfa7fu);
    c->x[30] = 0x190879cull; f_1886a3c(c);
    g_st64_u(c, 0x10e7fu);
    g_st64_u(c, 0x1127fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st64_u(c, 0x1167fu);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x254276u);
    g_st32_u(c, 0x2327fu);
    g_ld64_u(c, 0x57908u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x340260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x24c275u);
    g_st32_u(c, 0x24a69u);
    g_st16_u(c, 0x4ae7fu);
    g_st16_u(c, 0x4b27fu);
    g_st16_u(c, 0x4b67fu);
    g_st16_u(c, 0x4ba7fu);
    g_st16_u(c, 0x4be7fu);
    g_st64_u(c, 0x11e68u);
    g_st16_u(c, 0x4aa7fu);
    g_st16_u(c, 0x4c27fu);
    g_st16_u(c, 0x4c67fu);
    g_st16_u(c, 0x4ca7fu);
    g_st16_u(c, 0x4ce7fu);
    g_st16_u(c, 0x4d27fu);
    g_st16_u(c, 0x4d67fu);
    g_st16_u(c, 0x4da7fu);
    g_st16_u(c, 0x4de7fu);
    g_st16_u(c, 0x4e27fu);
    g_st16_u(c, 0x4e67fu);
    g_st8_u(c, 0x9d27fu);
    g_st64_u(c, 0x12276u);
    g_st32_u(c, 0x24e7fu);
    g_st32_u(c, 0x2527fu);
    g_st64_u(c, 0x13e7fu);
    g_st64_u(c, 0x1427fu);
    g_st64_u(c, 0x1467fu);
    g_st64_u(c, 0x14a7fu);
    g_st64_u(c, 0x14e7fu);
    g_st64_u(c, 0x1527fu);
    g_st64_u(c, 0x1567fu);
    g_st64_u(c, 0x15a7fu);
    g_st64_u(c, 0x15e7fu);
    g_st64_u(c, 0x1627fu);
    g_st64_u(c, 0x1667fu);
    g_st64_u(c, 0x16a7fu);
    g_st64_u(c, 0x16e7fu);
    g_st64_u(c, 0x1727fu);
    g_st64_u(c, 0x1767fu);
    g_st32_u(c, 0x2f27fu);
    g_st64_u(c, 0x17e7fu);
    g_st8_u(c, 0xc027fu);
    g_st64_u(c, 0x1867fu);
    g_st64_u(c, 0x18a7fu);
    g_st64_u(c, 0x18e7fu);
    g_st8_u(c, 0xc827fu);
    g_st32_u(c, 0x3267fu);
    g_st8_u(c, 0xca27fu);
    g_st32_u(c, 0x32e7fu);
    g_st32_u(c, 0x3327fu);
    g_st16_u(c, 0x66a7fu);
    g_st32_u(c, 0x33a7fu);
    g_st8_u(c, 0xcf27fu);
    c->x[30] = 0x190889cull; f_1886a3c(c);
    g_addi64(c, 0x360260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x19088a8ull; f_1886a3c(c);
    g_addi64(c, 0x380260u);
    c->x[30] = 0x19088b0ull; f_199171c(c);
    g_addi64(c, 0x3c8260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x3a27fu);
    g_st64_u(c, 0x1d67fu);
    g_st64_u(c, 0x1da7fu);
    g_st64_u(c, 0x1de7fu);
    g_st64_u(c, 0x1e27fu);
    c->x[30] = 0x19088d0ull; f_1886a3c(c);
    c->x[8] = (uint32_t)(0x1584u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x1f67fu);
    g_st16_u(c, 0x7e27fu);
    g_st32_u(c, 0x15827fu);
    g_ldst_x(c, 0x18227fu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x19088f0ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xac668u);
    c->x[30] = 0x19088fcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_st16_u(c, 0x4aa7fu);
    g_st16_u(c, 0x4ae7fu);
    g_st16_u(c, 0x4b27fu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st64_u(c, 0xaca68u);
    g_st16_u(c, 0x4b67fu);
    g_st16_u(c, 0x4ba7fu);
    g_st16_u(c, 0x4be7fu);
    g_st16_u(c, 0x4c27fu);
    g_st16_u(c, 0x4c67fu);
    g_st16_u(c, 0x4ca7fu);
    g_st16_u(c, 0x4ce7fu);
    g_st16_u(c, 0x4d27fu);
    g_st16_u(c, 0x4d67fu);
    g_st16_u(c, 0x4da7fu);
    g_st16_u(c, 0x4de7fu);
    g_st16_u(c, 0x4e27fu);
    g_st16_u(c, 0x4e67fu);
    g_st8_u(c, 0x9d27fu);
    g_st64_u(c, 0x12276u);
    g_st64_u(c, 0x2bfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1908968(Cpu *c) {
    FN_ENTER(0x1908968ull);
L_1908968:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdd88u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3c8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1908990ull; f_1886a48(c);
    g_addi64(c, 0x380260u);
    c->x[30] = 0x1908998ull; f_199173c(c);
    g_addi64(c, 0x360260u);
    c->x[30] = 0x19089a0ull; f_1886a48(c);
    g_addi64(c, 0x340260u);
    c->x[30] = 0x19089a8ull; f_1886a48(c);
    g_addi64(c, 0x1f8260u);
    c->x[30] = 0x19089b0ull; f_1886a48(c);
    g_addi64(c, 0x1d0260u);
    c->x[30] = 0x19089b8ull; f_1886a48(c);
    g_addi64(c, 0x198260u);
    c->x[30] = 0x19089c0ull; f_1886a48(c);
    g_addi64(c, 0x190260u);
    c->x[30] = 0x19089c8ull; f_1886db4(c);
    g_addi64(c, 0x188260u);
    c->x[30] = 0x19089d0ull; f_1886db4(c);
    g_addi64(c, 0x160260u);
    g_addi64(c, 0x48274u);
    c->x[30] = 0x19089dcull; f_1917424(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x19089e4ull; f_1917424(c);
    g_addi64(c, 0x110260u);
    c->x[30] = 0x19089ecull; f_1917424(c);
    g_addi64(c, 0xe8260u);
    c->x[30] = 0x19089f4ull; f_1917424(c);
    g_addi64(c, 0xc0260u);
    c->x[30] = 0x19089fcull; f_1917424(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x1908a04ull; f_1917424(c);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x1908a0cull; f_1917424(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908a14ull; f_1917424(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x40260u);
    g_st64_u(c, 0x1e68u);
    c->x[30] = 0x1908a2cull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18e2e84(c));
}
void f_1908a3c(Cpu *c) {
    FN_ENTER(0x1908a3cull);
L_1908a3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1908a50ull; f_1908968(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1908a60(Cpu *c) {
    FN_ENTER(0x1908a60ull);
L_1908a60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd108u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1908a88u);
    g_ld64_u(c, 0xfa88u);
    g_st64_u(c, 0x1695u);
    if (c->x[8] != 0) { goto L_1908b18; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1908aa4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1908aacull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1908ab8ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1908b14; }
    if ((uint32_t)c->x[21] == 0) { goto L_1908b14; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_1908ad8; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_1908afc;
L_1908ad8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
L_1908ae0:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1908ae0; }
L_1908afc:;
    if ((uint32_t)c->x[9] == 0) { goto L_1908b14; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_1908b04:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1908b04; }
L_1908b14:;
    g_st64_u(c, 0xfa80u);
L_1908b18:;
    g_ld64_u(c, 0x11288u);
    if (c->x[8] != 0) { goto L_1908b34; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1908b30u);
    g_st64_u(c, 0x11280u);
L_1908b34:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908b3cull; f_1908cb0(c);
    g_ld64_u(c, 0x1e288u);
    if (c->x[8] != 0) { goto L_1908b68; }
    c->x[30] = 0x1908b48ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1908b54ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1908b64; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1908b64ull; f_199171c(c);
L_1908b64:;
    g_st64_u(c, 0x1e295u);
L_1908b68:;
    g_ld64_u(c, 0x16e88u);
    if (c->x[8] != 0) { goto L_1908b94; }
    c->x[30] = 0x1908b74ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1908b80ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1908b90; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1908b90ull; f_199171c(c);
L_1908b90:;
    g_st64_u(c, 0x16e95u);
L_1908b94:;
    g_ld64_u(c, 0x17688u);
    if (c->x[8] != 0) { goto L_1908c20; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1908bacu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1908bb4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1908bc0ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1908c1c; }
    if ((uint32_t)c->x[21] == 0) { goto L_1908c1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_1908be0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_1908c04;
L_1908be0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
L_1908be8:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1908be8; }
L_1908c04:;
    if ((uint32_t)c->x[9] == 0) { goto L_1908c1c; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_1908c0c:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1908c0c; }
L_1908c1c:;
    g_st64_u(c, 0x17680u);
L_1908c20:;
    g_ld64_u(c, 0x17e88u);
    if (c->x[8] != 0) { goto L_1908c9c; }
    g_ld8_u(c, 0xcd295u);
    c->x[30] = 0x1908c30ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1908c3cull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1908c98; }
    if ((uint32_t)c->x[21] == 0) { goto L_1908c98; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_1908c5c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_1908c80;
L_1908c5c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
L_1908c64:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1908c64; }
L_1908c80:;
    if ((uint32_t)c->x[9] == 0) { goto L_1908c98; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_1908c88:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1908c88; }
L_1908c98:;
    g_st64_u(c, 0x17e80u);
L_1908c9c:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1908cb0(Cpu *c) {
    FN_ENTER(0x1908cb0ull);
L_1908cb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1908cc4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1908cd0ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908ce4; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908ce4ull; f_1911174(c);
L_1908ce4:;
    g_st64_u(c, 0x13e74u);
    c->x[30] = 0x1908cecull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1908cf8ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908d0c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908d0cull; f_1911474(c);
L_1908d0c:;
    g_st64_u(c, 0x14274u);
    c->x[30] = 0x1908d14ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1908d20ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908d34; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908d34ull; f_190d030(c);
L_1908d34:;
    g_st64_u(c, 0x14674u);
    c->x[30] = 0x1908d3cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1908d48ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908d5c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908d5cull; f_1910dac(c);
L_1908d5c:;
    g_st64_u(c, 0x14a74u);
    c->x[30] = 0x1908d64ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1908d70ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908d84; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908d84ull; f_1911c08(c);
L_1908d84:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x14e74u);
    g_ld64_u(c, 0xf908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1908d98u);
    g_st64_u(c, 0x15260u);
    c->x[30] = 0x1908da0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x110u);
    c->x[30] = 0x1908dacull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908dc0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908dc0ull; f_1911fc8(c);
L_1908dc0:;
    g_st64_u(c, 0x15674u);
    c->x[30] = 0x1908dc8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x1908dd4ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908de8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908de8ull; f_19102b8(c);
L_1908de8:;
    g_ld64_u(c, 0x15e68u);
    g_st64_u(c, 0x15a74u);
    if (c->x[8] != 0) { goto L_1908e08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1908e04u);
    g_st64_u(c, 0x15e60u);
L_1908e08:;
    g_ld64_u(c, 0x1de68u);
    if (c->x[8] != 0) { goto L_1908e38; }
    c->x[30] = 0x1908e14ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x1908e20ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908e34; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908e34ull; f_191269c(c);
L_1908e34:;
    g_st64_u(c, 0x1de74u);
L_1908e38:;
    g_ld64_u(c, 0x16268u);
    if (c->x[8] != 0) { goto L_1908e68; }
    c->x[30] = 0x1908e44ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x1908e50ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1908e64; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1908e64ull; f_190cd2c(c);
L_1908e64:;
    g_st64_u(c, 0x16274u);
L_1908e68:;
    g_ld64_u(c, 0x16668u);
    if (c->x[8] != 0) { goto L_1908e84; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xf108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1908e80u);
    g_st64_u(c, 0x16660u);
L_1908e84:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1908e90(Cpu *c) {
    FN_ENTER(0x1908e90ull);
L_1908e90:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1908ea4ull; f_1908f58(c);
    g_ld64_u(c, 0x17e74u);
    if (c->x[20] == 0) { goto L_1908ec0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908eb4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908ebcull; f_18f69d4(c);
    g_st64_u(c, 0x17e7fu);
L_1908ec0:;
    g_ld64_u(c, 0x17674u);
    if (c->x[20] == 0) { goto L_1908edc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908ed0ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908ed8ull; f_18f69d4(c);
    g_st64_u(c, 0x1767fu);
L_1908edc:;
    g_ld64_u(c, 0x16e74u);
    if (c->x[20] == 0) { goto L_1908ef8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908eecull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908ef4ull; f_18f69d4(c);
    g_st64_u(c, 0x16e7fu);
L_1908ef8:;
    g_ld64_u(c, 0x1e274u);
    if (c->x[20] == 0) { goto L_1908f14; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908f08ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908f10ull; f_18f69d4(c);
    g_st64_u(c, 0x1e27fu);
L_1908f14:;
    g_ld64_u(c, 0x11261u);
    if (c->x[1] == 0) { goto L_1908f30; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xed08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1908f2cu);
    g_st64_u(c, 0x1127fu);
L_1908f30:;
    g_ld64_u(c, 0xfa74u);
    if (c->x[20] == 0) { goto L_1908f4c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908f40ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908f48ull; f_18f69d4(c);
    g_st64_u(c, 0xfa7fu);
L_1908f4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1908f58(Cpu *c) {
    FN_ENTER(0x1908f58ull);
L_1908f58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1908f6cull; f_19094fc(c);
    g_ld64_u(c, 0x16661u);
    if (c->x[1] == 0) { goto L_1908f88; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xf508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1908f84u);
    g_st64_u(c, 0x1667fu);
L_1908f88:;
    g_ld64_u(c, 0x16274u);
    if (c->x[20] == 0) { goto L_1908fac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1908fa0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908fa8ull; f_18f69d4(c);
    g_st64_u(c, 0x1627fu);
L_1908fac:;
    g_ld64_u(c, 0x1de74u);
    if (c->x[20] == 0) { goto L_1908fd0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1908fc4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1908fccull; f_18f69d4(c);
    g_st64_u(c, 0x1de7fu);
L_1908fd0:;
    g_ld64_u(c, 0x15e61u);
    if (c->x[1] == 0) { goto L_1908fec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1908fe8u);
    g_st64_u(c, 0x15e7fu);
L_1908fec:;
    g_ld64_u(c, 0x15a74u);
    if (c->x[20] == 0) { goto L_1909010; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1909004u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190900cull; f_18f69d4(c);
    g_st64_u(c, 0x15a7fu);
L_1909010:;
    g_ld64_u(c, 0x15674u);
    if (c->x[20] == 0) { goto L_1909034; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1909028u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909030ull; f_18f69d4(c);
    g_st64_u(c, 0x1567fu);
L_1909034:;
    g_ld64_u(c, 0x15261u);
    if (c->x[1] == 0) { goto L_1909050; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xfd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190904cu);
    g_st64_u(c, 0x1527fu);
L_1909050:;
    g_ld64_u(c, 0x14e74u);
    if (c->x[20] == 0) { goto L_1909074; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1909068u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909070ull; f_18f69d4(c);
    g_st64_u(c, 0x14e7fu);
L_1909074:;
    g_ld64_u(c, 0x14a74u);
    if (c->x[20] == 0) { goto L_1909098; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190908cu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909094ull; f_18f69d4(c);
    g_st64_u(c, 0x14a7fu);
L_1909098:;
    g_ld64_u(c, 0x14674u);
    if (c->x[20] == 0) { goto L_19090bc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19090b0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19090b8ull; f_18f69d4(c);
    g_st64_u(c, 0x1467fu);
L_19090bc:;
    g_ld64_u(c, 0x14274u);
    if (c->x[20] == 0) { goto L_19090e0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19090d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19090dcull; f_18f69d4(c);
    g_st64_u(c, 0x1427fu);
L_19090e0:;
    g_ld64_u(c, 0x13e74u);
    if (c->x[20] == 0) { goto L_1909104; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19090f8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909100ull; f_18f69d4(c);
    g_st64_u(c, 0x13e7fu);
L_1909104:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1909110(Cpu *c) {
    FN_ENTER(0x1909110ull);
L_1909110:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1909138u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1909148; }
    g_st32_u(c, 0x268u);
    goto L_1909374;
L_1909148:;
    g_ld64_u(c, 0xe680u);
    if (c->x[0] == 0) { goto L_190915c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x190915cu);
L_190915c:;
    g_ld64_u(c, 0xe280u);
    if (c->x[0] == 0) { goto L_1909170; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1909170u);
L_1909170:;
    g_ld64_u(c, 0xde80u);
    if (c->x[0] == 0) { goto L_1909184; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1909184u);
L_1909184:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x1b688u);
    g_st8_u(c, 0x25688u);
    g_st8_u(c, 0x2f688u);
    g_ld64_u(c, 0x17695u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x39688u);
    g_st8_u(c, 0x43688u);
    g_st8_u(c, 0x4d688u);
    g_st8_u(c, 0x57688u);
    g_st8_u(c, 0x61688u);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x5a9fu);
    g_st16_u(c, 0xba9fu);
    g_st16_u(c, 0xc29fu);
    g_st32_u(c, 0x6a9fu);
    g_st8_u(c, 0x1b29fu);
    g_st32_u(c, 0x829fu);
    g_st16_u(c, 0x10a9fu);
    g_st16_u(c, 0x1129fu);
    g_st32_u(c, 0x929fu);
    g_st8_u(c, 0x2529fu);
    g_st32_u(c, 0xaa9fu);
    g_st16_u(c, 0x15a9fu);
    g_st16_u(c, 0x1629fu);
    g_st32_u(c, 0xba9fu);
    g_st8_u(c, 0x2f29fu);
    g_st32_u(c, 0xd29fu);
    g_st16_u(c, 0x1aa9fu);
    g_st16_u(c, 0x1b29fu);
    g_st32_u(c, 0xe29fu);
    g_st8_u(c, 0x3929fu);
    g_st32_u(c, 0xfa9fu);
    g_st16_u(c, 0x1fa9fu);
    g_st16_u(c, 0x2029fu);
    g_st32_u(c, 0x10a9fu);
    g_st8_u(c, 0x4329fu);
    g_st32_u(c, 0x1229fu);
    g_st16_u(c, 0x24a9fu);
    g_st16_u(c, 0x2529fu);
    g_st32_u(c, 0x1329fu);
    g_st8_u(c, 0x4d29fu);
    g_st32_u(c, 0x14a9fu);
    g_st16_u(c, 0x29a9fu);
    g_st16_u(c, 0x2a29fu);
    g_st32_u(c, 0x15a9fu);
    g_st8_u(c, 0x5729fu);
    g_st32_u(c, 0x1729fu);
    g_st16_u(c, 0x2ea9fu);
    g_st16_u(c, 0x2f29fu);
    g_st32_u(c, 0x1829fu);
    g_st8_u(c, 0x6129fu);
    g_st32_u(c, 0x18a9fu);
    g_st16_u(c, 0x31a9fu);
    g_st32_u(c, 0x1929fu);
    g_st16_u(c, 0x32a9fu);
    g_st64_u(c, 0x16a9fu);
    g_st8_u(c, 0xc029fu);
    g_st8_u(c, 0xc829fu);
    g_st32_u(c, 0x3269fu);
    g_st8_u(c, 0xca29fu);
    g_st32_u(c, 0x32e9fu);
    g_st32_u(c, 0x3329fu);
    g_st8_u(c, 0xcd69fu);
    g_st8_u(c, 0xcf29fu);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x1909290u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x17e80u);
    g_ld8_u(c, 0xcd282u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5108u);
    g_ld64_u(c, 0xfa95u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19092c4u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld32_u(c, 0x22e88u);
    g_st32_u(c, 0x22a88u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19092ecu);
    g_st32_u(c, 0x22e80u);
    g_ld64_u(c, 0x1de80u);
    g_addi64(c, 0x83e8u);
    g_st8_u(c, 0xfc29fu);
    c->x[30] = 0x1909300ull; f_19127a8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1909310; }
    g_st32_u(c, 0x268u);
    goto L_1909374;
L_1909310:;
    g_ld64_u(c, 0x1de80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190931cull; f_1887004(c);
    g_ld64_u(c, 0x16280u);
    g_addi64(c, 0x83e8u);
    g_st8_u(c, 0xfc69fu);
    c->x[30] = 0x190932cull; f_190cea8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190933c; }
    g_st32_u(c, 0x268u);
    goto L_1909374;
L_190933c:;
    g_ld64_u(c, 0x16280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1909348ull; f_1887004(c);
    g_ld64_u(c, 0x15680u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1909354ull; f_19121ac(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1909364; }
    g_st32_u(c, 0x268u);
    goto L_1909374;
L_1909364:;
    g_ld64_u(c, 0x15680u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1909370ull; f_1887004(c);
    g_st32_u(c, 0x27fu);
L_1909374:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1909384(Cpu *c) {
    FN_ENTER(0x1909384ull);
L_1909384:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe660u);
    if (c->x[0] == 0) { goto L_19093a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x19093a8u);
L_19093a8:;
    g_ld64_u(c, 0xe260u);
    if (c->x[0] == 0) { goto L_19093bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x19093bcu);
L_19093bc:;
    g_ld64_u(c, 0xde60u);
    if (c->x[0] == 0) { goto L_19093d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_19093d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19093e4(Cpu *c) {
    FN_ENTER(0x19093e4ull);
L_19093e4:;
    g_st32_u(c, 0x32401u);
    return;
}
void f_19093ec(Cpu *c) {
    FN_ENTER(0x19093ecull);
L_19093ec:;
    g_st32_u(c, 0x32c01u);
    return;
}
void f_19093f4(Cpu *c) {
    FN_ENTER(0x19093f4ull);
L_19093f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1909408ull; f_19094fc(c);
    g_ld64_u(c, 0xe660u);
    g_addi64(c, 0x254268u);
    g_st16_u(c, 0x4aa7fu);
    g_st16_u(c, 0x4ae7fu);
    g_st16_u(c, 0x4b27fu);
    g_st16_u(c, 0x4b67fu);
    g_st16_u(c, 0x4ba7fu);
    g_st16_u(c, 0x4be7fu);
    g_st16_u(c, 0x4c27fu);
    g_st16_u(c, 0x4c67fu);
    g_st16_u(c, 0x4ca7fu);
    g_st16_u(c, 0x4ce7fu);
    g_st16_u(c, 0x4d27fu);
    g_st16_u(c, 0x4d67fu);
    g_st16_u(c, 0x4da7fu);
    g_st16_u(c, 0x4de7fu);
    g_st16_u(c, 0x4e27fu);
    g_st16_u(c, 0x4e67fu);
    g_st8_u(c, 0x9d27fu);
    g_st64_u(c, 0x12268u);
    g_st32_u(c, 0x24e7fu);
    g_st32_u(c, 0x2527fu);
    g_st64_u(c, 0x16a7fu);
    g_st32_u(c, 0x2f27fu);
    g_st8_u(c, 0xc027fu);
    g_st8_u(c, 0xc827fu);
    g_st32_u(c, 0x3267fu);
    g_st32_u(c, 0x32e7fu);
    g_st32_u(c, 0x3327fu);
    g_st8_u(c, 0xcd67fu);
    g_st32_u(c, 0x33a7fu);
    if (c->x[0] == 0) { goto L_1909494; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1909494u);
L_1909494:;
    g_ld64_u(c, 0xe260u);
    if (c->x[0] == 0) { goto L_19094a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x19094a8u);
L_19094a8:;
    g_ld64_u(c, 0xde60u);
    if (c->x[0] == 0) { goto L_19094bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x19094bcu);
L_19094bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19094ccu);
    g_addi64(c, 0x380260u);
    g_st16_u(c, 0x627fu);
    g_st32_u(c, 0x18a7fu);
    g_st16_u(c, 0x31a7fu);
    g_st32_u(c, 0x1927fu);
    g_st16_u(c, 0x32a7fu);
    g_st64_u(c, 0x1f67fu);
    c->x[30] = 0x19094ecull; f_199172c(c);
    g_st32_u(c, 0x3a27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19094fc(Cpu *c) {
    FN_ENTER(0x19094fcull);
L_19094fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x16660u);
    if (c->x[0] == 0) { goto L_1909534; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1909520u);
    g_ld64_u(c, 0x16660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1909534u);
L_1909534:;
    g_ld64_u(c, 0x16260u);
    if (c->x[0] == 0) { goto L_1909554; }
    c->x[30] = 0x1909540ull; f_190cf64(c);
    g_ld64_u(c, 0x16260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1909554u);
L_1909554:;
    g_ld64_u(c, 0x1de60u);
    if (c->x[0] == 0) { goto L_1909574; }
    c->x[30] = 0x1909560ull; f_1912834(c);
    g_ld64_u(c, 0x1de60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1909574u);
L_1909574:;
    g_ld64_u(c, 0x15e60u);
    if (c->x[0] == 0) { goto L_1909594; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x12008u);
    c->x[30] = 0x190958cull; f_1992ea4(c);
    g_ld64_u(c, 0x15e60u);
    c->x[30] = 0x1909594ull; f_1910724(c);
L_1909594:;
    g_ld64_u(c, 0x15a60u);
    if (c->x[0] == 0) { goto L_19095b4; }
    c->x[30] = 0x19095a0ull; f_191057c(c);
    g_ld64_u(c, 0x15a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x19095b4u);
L_19095b4:;
    g_ld64_u(c, 0x15660u);
    if (c->x[0] == 0) { goto L_19095d4; }
    c->x[30] = 0x19095c0ull; f_1912200(c);
    g_ld64_u(c, 0x15660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x19095d4u);
L_19095d4:;
    g_ld64_u(c, 0x15260u);
    if (c->x[0] == 0) { goto L_19095f4; }
    c->x[30] = 0x19095e0ull; f_1912ba4(c);
    g_ld64_u(c, 0x15260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x19095f4u);
L_19095f4:;
    g_ld64_u(c, 0x14e60u);
    if (c->x[0] == 0) { goto L_1909614; }
    c->x[30] = 0x1909600ull; f_1911e68(c);
    g_ld64_u(c, 0x14e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1909614u);
L_1909614:;
    g_ld64_u(c, 0x14a60u);
    if (c->x[0] == 0) { goto L_1909634; }
    c->x[30] = 0x1909620ull; f_1911070(c);
    g_ld64_u(c, 0x14a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1909634u);
L_1909634:;
    g_ld64_u(c, 0x14660u);
    if (c->x[0] == 0) { goto L_1909654; }
    c->x[30] = 0x1909640ull; f_190d2a0(c);
    g_ld64_u(c, 0x14660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1909654u);
L_1909654:;
    g_ld64_u(c, 0x14260u);
    if (c->x[0] == 0) { goto L_1909674; }
    c->x[30] = 0x1909660ull; f_1911704(c);
    g_ld64_u(c, 0x14260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1909674u);
L_1909674:;
    g_ld64_u(c, 0x13e60u);
    if (c->x[0] == 0) { goto L_190969c; }
    c->x[30] = 0x1909680ull; f_19113e0(c);
    g_ld64_u(c, 0x13e60u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x902u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_190969c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19096a8(Cpu *c) {
    FN_ENTER(0x19096a8ull);
L_19096a8:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1280u);
    c->x[1] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x19096d8ull; f_18e1c00(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x19096ecu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x19096fcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1909808; }
    c->x[26] = (uint64_t)(0x1d31000ull);
    g_addi64(c, 0x9d0296u);
    g_addi64(c, 0xfa8297u);
    c->x[24] = (uint32_t)(0x5d8u);
    g_addi64(c, 0x27435au);
L_1909714:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190971cull; f_18e1bac(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x728u);
    g_ld32_u(c, 0x322u);
    g_addi64(c, 0x14101u);
    hle_memcpy(c);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1909744ull; f_1916ecc(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x190974cull; f_1916f24(c);
    g_ld8_u(c, 0xcbe8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1909808; }
    g_ld32_u(c, 0x322u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1909768ull; f_191736c(c);
    g_ld64_u(c, 0x728u);
    g_ld32_u(c, 0x322u);
    g_addi64(c, 0x14101u);
    g_ld8_u(c, 0xcbe3u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909780ull; f_191737c(c);
    g_ld32_u(c, 0x1be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x2091fu);
    if (COND_HI(c)) { goto L_19097e4; }
    g_ldst_x(c, 0x5d2348u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_addi64(c, 0x38322u);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19097a0u: goto L_19097a0; case 0x19097b8u: goto L_19097b8; case 0x19097c8u: goto L_19097c8; case 0x19097d8u: goto L_19097d8; case 0x19097e4u: goto L_19097e4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19097a0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xcd08u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19097b4u);
    goto L_19097e4;
L_19097b8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19097c4ull; f_190afa0(c);
    goto L_19097e4;
L_19097c8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19097d4ull; f_190b3f8(c);
    goto L_19097e4;
L_19097d8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19097e4ull; f_190aed0(c);
L_19097e4:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x19097f4u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x1909804u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1909714; }
L_1909808:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1909828(Cpu *c) {
    FN_ENTER(0x1909828ull);
L_1909828:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xde60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1909848u);
    g_ld64_u(c, 0xde60u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x4902u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1909864(Cpu *c) {
    FN_ENTER(0x1909864ull);
L_1909864:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x198274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909880ull; f_1886a4c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x6f4c22u);
    rt_blr(c, 8, 0x1909894u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886a50(c));
}
void f_19098a4(Cpu *c) {
    FN_ENTER(0x19098a4ull);
L_19098a4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x200u);
    rt_blr(c, 8, 0x19098d0u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x19098e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190995c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x10514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x19098fcu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1909908u);
    g_st32_u(c, 0x18a7fu);
    g_st32_u(c, 0x33260u);
    g_st16_u(c, 0x31a7fu);
    g_st32_u(c, 0x1927fu);
    g_st16_u(c, 0x32a7fu);
L_190991c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x714c22u);
    rt_blr(c, 8, 0x1909930u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1909944u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_190995c:;
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x190996cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xe260u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1909b74; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x1909984u);
    g_addi64(c, 0x188274u);
    c->x[30] = 0x190998cull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909998ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_19099bc; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x19099b0u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19099bcull; f_1886da0(c);
L_19099bc:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8115u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x8116u);
    g_ld64_r(c, 8, 0x25fdcf0u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10118u);
L_19099e0:;
    g_ld64_u(c, 0xe660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x19099f4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1909a1c; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909a0cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909a1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc508u);
    goto L_1909b20;
L_1909a1c:;
    g_ld64_u(c, 0xe660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909a30u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909a4c; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909a48u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909b18; }
L_1909a4c:;
    g_ld64_u(c, 0xe660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909a60u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909b30; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909a78u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909b30; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1909a84ull; f_19066e8(c);
    g_ld64_u(c, 0xe660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909a9cu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1909aa4ull; f_19066e8(c);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909abcu);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1909ac8ull; f_190683c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1909afc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909ae0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc508u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909af8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[0]);
L_1909afc:;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3f8u);
    c->x[30] = 0x1909b08ull; f_1886db4(c);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xff8u);
    c->x[30] = 0x1909b14ull; f_1886db4(c);
    goto L_1909b30;
L_1909b18:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc908u);
L_1909b20:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1909b2cu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[0]);
L_1909b30:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x10a9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19099e0; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1909b4cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_190991c; }
    g_ld32_u(c, 0x2d268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1909b68; }
    g_ld8_u(c, 0xc8268u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_190991c; }
L_1909b68:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1909b70ull; f_1909c84(c);
    __asm__ volatile("" ::: "memory"); goto L_190991c;
L_1909b74:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x1909b80u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_190991c; }
    g_ld64_u(c, 0x16268u);
    g_st32_u(c, 0x5d1fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe260u);
    g_st8_u(c, 0xc827fu);
    g_ld64_u(c, 0x10514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x1909ba8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1909bb4u);
    g_ld32_u(c, 0x33268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1909bc0; }
    g_st32_u(c, 0x33260u);
L_1909bc0:;
    g_ld32_u(c, 0x2d268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1909c44; }
    g_addi64(c, 0x190274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909bd4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909c40; }
    g_addi64(c, 0x188275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1909be4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909c40; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1909bf0ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909bfcull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_1909c40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x10914u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x1909c1cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1909c28u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909c40; }
    g_ld8_u(c, 0xcf268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1909c40; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1909c40ull; f_1909de8(c);
L_1909c40:;
    g_ld32_u(c, 0x2d268u);
L_1909c44:;
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1909c50; }
    g_st16_u(c, 0x627fu);
L_1909c50:;
    g_st32_u(c, 0x18a7fu);
    g_st16_u(c, 0x31a7fu);
    g_st32_u(c, 0x1927fu);
    g_st16_u(c, 0x32a7fu);
    g_st8_u(c, 0x1b27fu);
    g_st8_u(c, 0x2527fu);
    g_st8_u(c, 0x2f27fu);
    g_st8_u(c, 0x3927fu);
    g_st8_u(c, 0x4327fu);
    g_st8_u(c, 0x4d27fu);
    g_st8_u(c, 0x5727fu);
    g_st8_u(c, 0x6127fu);
    __asm__ volatile("" ::: "memory"); goto L_190991c;
}
void f_1909c84(Cpu *c) {
    FN_ENTER(0x1909c84ull);
L_1909c84:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_ld16_u(c, 0x6268u);
    g_ld32_u(c, 0x158264u);
    g_addi64(c, 0x3f8261u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[2] = (uint32_t)(0x5d8u);
    g_mov64(c, 0x265u);
    g_st16_u(c, 0x6268u);
    c->x[30] = 0x1909cc4ull; f_1917098(c);
    g_addi64(c, 0x48261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909cd0ull; f_1916f40(c);
    g_addi64(c, 0x70261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909cdcull; f_1916f40(c);
    g_addi64(c, 0x98261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909ce8ull; f_1916f40(c);
    g_addi64(c, 0xc0261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909cf4ull; f_1916f40(c);
    g_addi64(c, 0xe8261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909d00ull; f_1916f40(c);
    g_addi64(c, 0x110261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909d0cull; f_1916f40(c);
    g_addi64(c, 0x138261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909d18ull; f_1916f40(c);
    g_addi64(c, 0x160261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1909d24ull; f_1916f40(c);
    g_ld32_u(c, 0x2d268u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1ec03a8u);
    c->x[30] = 0x1909d44ull; f_1917024(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x10108u);
    g_ld64_u(c, 0x16274u);
    g_ld16_u(c, 0x6275u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1909d5cu);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x187a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1909d74ull; f_190cf6c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1909d88(Cpu *c) {
    FN_ENTER(0x1909d88ull);
L_1909d88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x190293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1909da4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909dd8; }
    g_addi64(c, 0x188294u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909db4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909dd8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909dc0ull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1909dccull; f_1886db8(c);
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x207fe0u);
    goto L_1909ddc;
L_1909dd8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1909ddc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1909de8(Cpu *c) {
    FN_ENTER(0x1909de8ull);
L_1909de8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x2d288u);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[8] == 0) { goto L_1909e24; }
    g_st32_u(c, 0x275u);
    goto L_190a04c;
L_1909e24:;
    g_ld64_u(c, 0x16680u);
    c->x[30] = 0x1909e2cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909e38; }
    g_st32_u(c, 0x275u);
    goto L_190a04c;
L_1909e38:;
    g_ld8_u(c, 0xca288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1909e48; }
    g_st32_u(c, 0x275u);
    goto L_190a04c;
L_1909e48:;
    g_ld64_u(c, 0x1d688u);
    if (c->x[8] == 0) { goto L_1909eb4; }
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x103f5u);
    c->x[30] = 0x1909e5cull; f_1884c04(c);
    g_addi64(c, 0x188281u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3f6u);
    c->x[30] = 0x1909e70ull; f_1884d5c(c);
    g_ld64_u(c, 0x1d697u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1909e80ull; f_1884c18(c);
    g_ld64_u(c, 0x1da82u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 23, 0x1909e90u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0x3f7u);
    c->x[30] = 0x1909ea8ull; f_1886db4(c);
    g_addi64(c, 0x82a0u);
    g_st64_u(c, 0xbf7u);
    c->x[30] = 0x1909eb4ull; f_1886db4(c);
L_1909eb4:;
    g_ld64_u(c, 0x16680u);
    c->x[30] = 0x1909ebcull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1909ed4; }
    g_ld64_u(c, 0x16680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1909ed4u);
L_1909ed4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x190295u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
L_1909ee0:;
    c->x[25] = (uint64_t)(c->x[20] + c->x[23]);
    g_addi64(c, 0x58320u);
    c->x[30] = 0x1909eecull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1909ef8ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_1909f14; }
    g_st32_u(c, 0x5b3fu);
    g_st16_u(c, 0xbb3fu);
    g_st16_u(c, 0xc33fu);
    g_st32_u(c, 0x6b3fu);
    g_st16_u(c, 0xdb38u);
L_1909f14:;
    g_addi64(c, 0x282f7u);
    g_addsub_is(c, 0x280effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1909ee0; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x505ea8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1909f38u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1909f40ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909f4c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x6a88u);
L_1909f4c:;
    g_addi64(c, 0x78280u);
    c->x[30] = 0x1909f54ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909f60; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9288u);
L_1909f60:;
    g_addi64(c, 0xa0280u);
    c->x[30] = 0x1909f68ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909f74; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xba88u);
L_1909f74:;
    g_addi64(c, 0xc8280u);
    c->x[30] = 0x1909f7cull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909f88; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xe288u);
L_1909f88:;
    g_addi64(c, 0xf0280u);
    c->x[30] = 0x1909f90ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909f9c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x10a88u);
L_1909f9c:;
    g_addi64(c, 0x118280u);
    c->x[30] = 0x1909fa4ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909fb0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x13288u);
L_1909fb0:;
    g_addi64(c, 0x140280u);
    c->x[30] = 0x1909fb8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909fc4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x15a88u);
L_1909fc4:;
    g_addi64(c, 0x168280u);
    c->x[30] = 0x1909fccull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1909fd8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x18288u);
L_1909fd8:;
    g_addi64(c, 0x103e0u);
    g_st8_u(c, 0xfc69fu);
    g_st32_u(c, 0x2d69fu);
    c->x[30] = 0x1909fe8ull; f_1886d74(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1909ff4ull; f_190b4b0(c);
    g_ld64_u(c, 0x16695u);
    g_ld64_u(c, 0x16e96u);
    g_addi64(c, 0x188280u);
    c->x[30] = 0x190a004ull; f_1886db8(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190a010ull; f_1886db8(c);
    g_addsub_rs(c, 0x182ffu);
    g_csel(c, 0x20ffe2u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190a028ull; f_1912cfc(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190a040; }
    g_ld64_u(c, 0x16680u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190a03cull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_190a040:;
    g_addi64(c, 0x103e0u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x190a04cull; f_1886db4(c);
L_190a04c:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_190a068(Cpu *c) {
    FN_ENTER(0x190a068ull);
L_190a068:;
    g_st64_u(c, 0x1d401u);
    g_st64_u(c, 0x1d802u);
    return;
}
void f_190a074(Cpu *c) {
    FN_ENTER(0x190a074ull);
L_190a074:;
    g_st64_u(c, 0x1d41fu);
    g_st64_u(c, 0x1d81fu);
    return;
}
void f_190a080(Cpu *c) {
    FN_ENTER(0x190a080ull);
L_190a080:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1d674u);
    if (c->x[20] == 0) { goto L_190a0d4; }
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x190a0acull; f_1884c18(c);
    g_ld64_u(c, 0x1da62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 20, 0x190a0bcu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82a0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x190a0d4ull; f_1886db4(c);
L_190a0d4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190a0e8(Cpu *c) {
    FN_ENTER(0x190a0e8ull);
L_190a0e8:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x103e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x190a10cull; f_19066e8(c);
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x190a124u);
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x190a134u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a15c; }
    g_ld32_u(c, 0x2d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190a15c; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x190a154ull; f_190a334(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_190a2c0; }
L_190a15c:;
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x190a16cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a214; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x188295u);
    c->x[30] = 0x190a184ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a190ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_190a1f4; }
    g_addi64(c, 0x190280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x190a1a4ull; f_1886da0(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x10101u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x190a1bcull; f_18eba10(c);
    g_ld32_u(c, 0x4bf5u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x190a1c8ull; f_18ebb40(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe280u);
    g_st32_u(c, 0x158295u);
    g_ld64_u(c, 0x10515u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x190a1e4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x190a1f0u);
    g_st32_u(c, 0x33280u);
L_190a1f4:;
    g_ld32_u(c, 0x2d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190a2ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190a210u);
    goto L_190a280;
L_190a214:;
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x190a224u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8113u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a300; }
    g_mov64(c, 0x260u);
    g_addi64(c, 0x188295u);
    c->x[30] = 0x190a23cull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a248ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_190a278; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x10515u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x190a268u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x190a274u);
    g_st32_u(c, 0x33280u);
L_190a278:;
    g_ld32_u(c, 0x2d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190a300; }
L_190a280:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x190a28cull; f_190a334(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_190a300; }
    c->x[9] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x6909u);
    goto L_190a304;
L_190a2ac:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190a2b8ull; f_190a480(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_190a304;
L_190a2c0:;
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x283f5u);
    c->x[30] = 0x190a2ccull; f_1884c04(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x190a2dcull; f_1884d5c(c);
    g_ld64_u(c, 0x15680u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x190a2e8ull; f_1912240(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82a0u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x190a300ull; f_1886db4(c);
L_190a300:;
    c->x[20] = (uint32_t)(0u | 0u);
L_190a304:;
    g_ld64_r(c, 8, 0x25fdcf0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x190a31cull; f_1886db4(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_190a334(Cpu *c) {
    FN_ENTER(0x190a334ull);
L_190a334:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x58280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x190a354ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a360ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190a370; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190a468;
L_190a370:;
    g_addi64(c, 0x80280u);
    c->x[30] = 0x190a378ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a384ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190a394; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_190a468;
L_190a394:;
    g_addi64(c, 0xa8280u);
    c->x[30] = 0x190a39cull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a3a8ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190a3b8; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_190a468;
L_190a3b8:;
    g_addi64(c, 0xd0280u);
    c->x[30] = 0x190a3c0ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a3ccull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190a3dc; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_190a468;
L_190a3dc:;
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x190a3e4ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a3f0ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190a400; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_190a468;
L_190a400:;
    g_addi64(c, 0x120280u);
    c->x[30] = 0x190a408ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a414ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190a424; }
    c->x[0] = (uint32_t)(0x5u);
    goto L_190a468;
L_190a424:;
    g_addi64(c, 0x148280u);
    c->x[30] = 0x190a42cull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a438ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190a448; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_190a468;
L_190a448:;
    g_addi64(c, 0x170280u);
    c->x[30] = 0x190a450ull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a45cull; f_1886db8(c);
    g_addsub_rs(c, 0x1829fu);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_csel(c, 0x107d00u);
L_190a468:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190a478(Cpu *c) {
    FN_ENTER(0x190a478ull);
L_190a478:;
    g_ld64_u(c, 0x15400u);
    TAIL_CALL(f_1912240(c));
}
void f_190a480(Cpu *c) {
    FN_ENTER(0x190a480ull);
L_190a480:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190a4a0ull; f_190a334(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_190a4b0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190a57c;
L_190a4b0:;
    g_addi64(c, 0x50275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a4bcull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a554; }
    g_addi64(c, 0x78275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a4ccull; f_1906824(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a558; }
    g_addi64(c, 0xa0275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a4e0ull; f_1906824(c);
    c->x[22] = (uint32_t)(0u | 0x2u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a558; }
    g_addi64(c, 0xc8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a4f4ull; f_1906824(c);
    c->x[22] = (uint32_t)(0u | 0x3u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a558; }
    g_addi64(c, 0xf0275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a508ull; f_1906824(c);
    c->x[22] = (uint32_t)(0u | 0x4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a558; }
    g_addi64(c, 0x118275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a51cull; f_1906824(c);
    c->x[22] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a558; }
    g_addi64(c, 0x140275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a530ull; f_1906824(c);
    c->x[22] = (uint32_t)(0u | 0x6u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a558; }
    g_addi64(c, 0x168275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190a544ull; f_1906824(c);
    c->x[22] = (uint32_t)(0u | 0x7u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a558; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190a57c;
L_190a554:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_190a558:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x190a564ull; f_19068a0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190a56cull; f_190b98c(c);
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[22] * c->x[8]);
    g_st8_u(c, 0x1b500u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_190a57c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_190a58c(Cpu *c) {
    FN_ENTER(0x190a58cull);
L_190a58c:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x383e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x383f5u);
    c->x[30] = 0x190a5bcull; f_19066e8(c);
    g_ld64_u(c, 0xe660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    g_addi64(c, 0x383e2u);
    rt_blr(c, 8, 0x190a5d4u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x190a5e4ull; f_190a334(c);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x190a5f8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a6b8; }
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x190a604ull; f_1884c04(c);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x503f7u);
    c->x[30] = 0x190a618ull; f_1884d5c(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x183f6u);
    c->x[30] = 0x190a628ull; f_1884c18(c);
    g_ld64_u(c, 0x1d678u);
    if (c->x[24] == 0) { goto L_190a664; }
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x190a63cull; f_1884c18(c);
    g_ld64_u(c, 0x1da62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x503e1u);
    rt_blr(c, 24, 0x190a64cu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82e0u);
    g_st64_u(c, 0x2be8u);
    c->x[30] = 0x190a664ull; f_1886db4(c);
L_190a664:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0xff7u);
    c->x[30] = 0x190a67cull; f_1886db4(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x190a688ull; f_190a334(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_190a6f0; }
    c->x[9] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(0u | 0xff00u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd909u);
    goto L_190a6f4;
L_190a6b8:;
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x190a6c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a7b8; }
    g_ld8_u(c, 0xc8268u);
    g_ld32_u(c, 0x2d269u);
    if ((uint32_t)c->x[9] == 0) { goto L_190a708; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    if (((c->x[21] >> 31) & 1) != 0) { goto L_190a7bc; }
    if (((c->x[8] >> 0) & 1) == 0) { goto L_190a710; }
    goto L_190a7bc;
L_190a6f0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_190a6f4:;
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x8100u);
    g_st64_u(c, 0x17f7u);
    c->x[30] = 0x190a704ull; f_1886db4(c);
    goto L_190a7bc;
L_190a708:;
    if ((uint32_t)c->x[8] == 0) { goto L_190a728; }
    if (((c->x[21] >> 31) & 1) != 0) { goto L_190a7b8; }
L_190a710:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[21] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x1b109u);
    goto L_190a7bc;
L_190a728:;
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x283f6u);
    c->x[30] = 0x190a734ull; f_1884c04(c);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x503f8u);
    c->x[30] = 0x190a748ull; f_1884d5c(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x190a758ull; f_1884c18(c);
    g_ld64_u(c, 0x1d679u);
    if (c->x[25] == 0) { goto L_190a794; }
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x190a76cull; f_1884c18(c);
    g_ld64_u(c, 0x1da62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x503e1u);
    rt_blr(c, 25, 0x190a77cu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8300u);
    g_st64_u(c, 0x2be8u);
    c->x[30] = 0x190a794ull; f_1886db4(c);
L_190a794:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x82e0u);
    g_st64_u(c, 0x7f8u);
    c->x[30] = 0x190a7acull; f_1886db4(c);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0x17f8u);
    c->x[30] = 0x190a7b8ull; f_1886db4(c);
L_190a7b8:;
    c->x[22] = (uint32_t)(0u | 0u);
L_190a7bc:;
    g_ld64_u(c, 0x16260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x190a7c8ull; f_190d010(c);
    g_ld64_r(c, 8, 0x25fdcf0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1fe8u);
    c->x[30] = 0x190a7e0ull; f_1886db4(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_190a800(Cpu *c) {
    FN_ENTER(0x190a800ull);
L_190a800:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x5d8u);
    c->x[21] = (uint32_t)(0x21u);
    g_addi64(c, 0x3f8261u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x190a83cull; f_19172c4(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x190a844ull; f_19172f4(c);
    g_addi64(c, 0xfa8261u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x190a854ull; f_191736c(c);
    g_ld32_u(c, 0x37e8u);
    g_ld64_u(c, 0x17e1u);
    g_addi64(c, 0x83e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[30] = 0x190a86cull; f_191737c(c);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190a878ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a8c4; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld16_u(c, 0x2be3u);
    c->x[9] = (uint32_t)(0x3000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3039u);
    g_addi64(c, 0x187a1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e80ba9u);
    rt_blr(c, 8, 0x190a8acu);
    if (c->x[0] == 0) { goto L_190a8c4; }
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x190a8b8ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x190a8c4ull; f_18e1b68(c);
L_190a8c4:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_190a8d8(Cpu *c) {
    FN_ENTER(0x190a8d8ull);
L_190a8d8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38275u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x190a900ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190a94c; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x3000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3039u);
    g_addi64(c, 0x183e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x1908u);
    g_st32_u(c, 0x1be9u);
    g_ld16_u(c, 0x1a83u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x190a934u);
    if (c->x[0] == 0) { goto L_190a94c; }
    g_ld64_u(c, 0x281u);
    c->x[30] = 0x190a940ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x190a94cull; f_18e1b68(c);
L_190a94c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190a960(Cpu *c) {
    FN_ENTER(0x190a960ull);
L_190a960:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x5d8u);
    g_addi64(c, 0x3f8261u);
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x190a988ull; f_191718c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x190a990ull; f_19171bc(c);
    g_addi64(c, 0xfa8261u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x190a9a0ull; f_191736c(c);
    g_ld32_u(c, 0x2fe8u);
    g_ld64_u(c, 0x13e1u);
    c->x[3] = (uint32_t)(0x12u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[30] = 0x190a9b8ull; f_191737c(c);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190a9c4ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190aa10; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld16_u(c, 0x1be3u);
    c->x[9] = (uint32_t)(0x3000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3039u);
    g_addi64(c, 0x187a1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e80ba9u);
    rt_blr(c, 8, 0x190a9f8u);
    if (c->x[0] == 0) { goto L_190aa10; }
    g_ld64_u(c, 0x3e1u);
    c->x[30] = 0x190aa04ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x190aa10ull; f_18e1b68(c);
L_190aa10:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_190aa20(Cpu *c) {
    FN_ENTER(0x190aa20ull);
L_190aa20:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x5d8u);
    g_addi64(c, 0x3f8261u);
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x190aa48ull; f_1917228(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x190aa50ull; f_1917258(c);
    g_addi64(c, 0xfa8261u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x190aa60ull; f_191736c(c);
    g_ld32_u(c, 0x2fe8u);
    g_ld64_u(c, 0x13e1u);
    c->x[3] = (uint32_t)(0x13u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[30] = 0x190aa78ull; f_191737c(c);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190aa84ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190aad0; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld16_u(c, 0x1be3u);
    c->x[9] = (uint32_t)(0x3000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3039u);
    g_addi64(c, 0x187a1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e80ba9u);
    rt_blr(c, 8, 0x190aab8u);
    if (c->x[0] == 0) { goto L_190aad0; }
    g_ld64_u(c, 0x3e1u);
    c->x[30] = 0x190aac4ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x190aad0ull; f_18e1b68(c);
L_190aad0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_190aae0(Cpu *c) {
    FN_ENTER(0x190aae0ull);
L_190aae0:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x54u);
    g_ld16_u(c, 0x1ac2u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x265u);
    c->x[30] = 0x190ab20ull; f_1917098(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x190ab28ull; f_1917150(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_190ad60; }
    g_addi64(c, 0x190275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190ab40ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ab70; }
    g_addi64(c, 0x188277u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190ab50ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ab70; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190ab5cull; f_1886db8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190ab68ull; f_1886db8(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { goto L_190ad5c; }
L_190ab70:;
    g_ld32_u(c, 0x1fe9u);
    g_ld16_u(c, 0x1ac8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] >> 16));
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_NE(c)) { goto L_190ad5c; }
    g_ld8_u(c, 0xfc668u);
    if ((uint32_t)c->x[8] == 0) { goto L_190ad5c; }
    g_ld32_u(c, 0x27e8u);
    g_ld16_u(c, 0x6261u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LS(c)) { goto L_190ad54; }
    g_ld32_u(c, 0x158269u);
    g_ld32_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_190abb0; }
    g_st32_u(c, 0x158268u);
L_190abb0:;
    g_addi64(c, 0x48276u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190abc0ull; f_1916fb4(c);
    g_ld64_u(c, 0x2668u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x190abd0u);
    g_addi64(c, 0x70277u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x190abe4ull; f_1916fb4(c);
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x190abf4u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[22]);
    g_addi64(c, 0x98276u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190ac08ull; f_1916fb4(c);
    g_ld64_u(c, 0x4e68u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x190ac18u);
    g_addi64(c, 0xc0276u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190ac2cull; f_1916fb4(c);
    g_ld64_u(c, 0x6268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x190ac3cu);
    g_addi64(c, 0xe8276u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190ac50ull; f_1916fb4(c);
    g_ld64_u(c, 0x7668u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x190ac60u);
    g_addi64(c, 0x110276u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190ac74ull; f_1916fb4(c);
    g_ld64_u(c, 0x8a68u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x190ac84u);
    g_addi64(c, 0x138276u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190ac98ull; f_1916fb4(c);
    g_ld64_u(c, 0x9e68u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x190aca8u);
    g_addi64(c, 0x160276u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x190acbcull; f_1916fb4(c);
    g_ld64_u(c, 0xb268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x190acccu);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190acd8ull; f_190add8(c);
    g_ld32_u(c, 0x2be8u);
    g_st32_u(c, 0x22e68u);
    g_ld8_u(c, 0xc3e8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x247a1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x32668u);
    g_ldst_s(c, 0x1dc03bfu);
    c->x[30] = 0x190ad00ull; f_1917078(c);
    g_ldst_s(c, 0x1dc13a8u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe8u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0xc8268u);
    g_addi64(c, 0x8294u);
    c->x[30] = 0x190ad1cull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ad28ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190ad3c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x190ad3cull; f_1886da0(c);
L_190ad3c:;
    g_ld32_u(c, 0x27e1u);
    g_mov64(c, 0x260u);
    g_st16_u(c, 0x6261u);
    c->x[30] = 0x190ad4cull; f_190a800(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_190ad60;
L_190ad54:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x190ad5cull; f_190a800(c);
L_190ad5c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_190ad60:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_190ad78(Cpu *c) {
    FN_ENTER(0x190ad78ull);
L_190ad78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x190293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190ad94ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190adc8; }
    g_addi64(c, 0x188294u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ada4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190adc8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190adb0ull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190adbcull; f_1886db8(c);
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x20ffe0u);
    goto L_190adcc;
L_190adc8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_190adcc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190add8(Cpu *c) {
    FN_ENTER(0x190add8ull);
L_190add8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_r(c, 24, 0x25fca60u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8114u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8115u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x13u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8116u);
    g_addi64(c, 0x10319u);
L_190ae24:;
    c->x[26] = (uint64_t)(c->x[19] + c->x[23]);
    g_ld8_u(c, 0x1b348u);
    if ((uint32_t)c->x[8] == 0) { goto L_190aea4; }
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190ae38ull; f_1884c04(c);
    g_addi64(c, 0x58341u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190ae48ull; f_1884d5c(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x190ae54ull; f_1884c18(c);
    g_ld64_u(c, 0x1d67bu);
    if (c->x[27] == 0) { goto L_190ae88; }
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x190ae68ull; f_1884c18(c);
    g_ld64_u(c, 0x1da62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x203e1u);
    rt_blr(c, 27, 0x190ae78u);
    g_addi64(c, 0x10308u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x190ae88ull; f_1886db4(c);
L_190ae88:;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3f9u);
    c->x[30] = 0x190ae94ull; f_1886db4(c);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x1b35fu);
    g_st64_u(c, 0xbf9u);
    c->x[30] = 0x190aea4ull; f_1886db4(c);
L_190aea4:;
    g_addi64(c, 0x282f7u);
    g_addsub_is(c, 0x280effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_190ae24; }
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x1bfbu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_190aed0(Cpu *c) {
    FN_ENTER(0x190aed0ull);
L_190aed0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x190276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x190af00ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190af88; }
    g_addi64(c, 0x188277u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190af10ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190af88; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190af1cull; f_1886db8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190af28ull; f_1886db8(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_NE(c)) { goto L_190af88; }
    g_ld64_u(c, 0x2a1u);
    g_ld16_u(c, 0x1aa2u);
    c->x[3] = (uint32_t)(0x21u);
    g_addi64(c, 0x3e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190af48ull; f_19172c4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x190af50ull; f_1917348(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190af88; }
    g_ld32_u(c, 0x17e9u);
    g_ld16_u(c, 0x1aa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] >> 16));
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_NE(c)) { goto L_190af88; }
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190af74ull; f_190a334(c);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[1] >> 31) & 1) != 0) { goto L_190af88; }
    g_ld64_u(c, 0x16260u);
    g_ld32_u(c, 0x1fe2u);
    c->x[30] = 0x190af88ull; f_190cfe8(c);
L_190af88:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_190afa0(Cpu *c) {
    FN_ENTER(0x190afa0ull);
L_190afa0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x281u);
    g_ld16_u(c, 0x1a82u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190afccull; f_191718c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190afd4ull; f_191720c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b060; }
    g_addi64(c, 0x190275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190afe4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b014; }
    g_addi64(c, 0x188276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190aff4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b014; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190b000ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b00cull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b060; }
L_190b014:;
    g_ld32_u(c, 0x27e9u);
    g_ld16_u(c, 0x1a88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] >> 16));
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_NE(c)) { goto L_190b060; }
    g_ld64_u(c, 0x1e261u);
    g_ld32_u(c, 0x28u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_190b060; }
    g_ld8_u(c, 0xca268u);
    if ((uint32_t)c->x[8] != 0) { goto L_190b060; }
    g_ld32_u(c, 0x38268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_190b060; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x33268u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b060ull; f_190b084(c);
L_190b060:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_190b074(Cpu *c) {
    FN_ENTER(0x190b074ull);
L_190b074:;
    g_ld32_u(c, 0x38008u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_190b084(Cpu *c) {
    FN_ENTER(0x190b084ull);
L_190b084:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if (c->x[21] == 0) { goto L_190b0c8; }
    g_ld32_u(c, 0x38288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190b0e8; }
    g_st32_u(c, 0x276u);
    goto L_190b0d0;
L_190b0c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
L_190b0cc:;
    g_st32_u(c, 0x268u);
L_190b0d0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_190b0e8:;
    g_ld32_u(c, 0x32e89u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_190b120; }
    g_ld32_u(c, 0x2d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190b17c; }
    g_ld8_u(c, 0xca288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190b1e0; }
    g_ld64_u(c, 0x16e80u);
    c->x[30] = 0x190b10cull; f_1991814(c);
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b114ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b1e8; }
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b120:;
    g_ld32_u(c, 0x2d288u);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_190b154; }
    if ((uint32_t)c->x[8] == 0) { goto L_190b190; }
    g_ld8_u(c, 0xca288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190b190; }
    g_ld64_u(c, 0x16e80u);
    c->x[30] = 0x190b140ull; f_1991814(c);
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b148ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b300; }
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b154:;
    if ((uint32_t)c->x[8] == 0) { goto L_190b1b8; }
    g_ld8_u(c, 0xca288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190b1b8; }
    g_ld64_u(c, 0x16e80u);
    c->x[30] = 0x190b168ull; f_1991814(c);
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b170ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b350; }
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b17c:;
    g_ld64_u(c, 0x14280u);
    c->x[30] = 0x190b184ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b238; }
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b190:;
    g_ld64_u(c, 0x14e80u);
    c->x[30] = 0x190b198ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b29c; }
    g_ld8_u(c, 0xca288u);
    if ((uint32_t)c->x[8] == 0) { goto L_190b3a0; }
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b1acull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b3a8; }
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b1b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b1c0ull; f_199172c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b1c8ull; f_1991748(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x190b1d8ull; f_199175c(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b1e0:;
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b1e8:;
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b1f0ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190b208; }
    g_ld64_u(c, 0x15280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190b208u);
L_190b208:;
    g_ld64_u(c, 0x15280u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190b21cull; f_1912a0c(c);
    g_ld32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_190b230; }
    g_ld64_u(c, 0x15280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190b230ull; f_1887004(c);
L_190b230:;
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b238:;
    g_ld64_u(c, 0x14280u);
    c->x[30] = 0x190b240ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190b258; }
    g_ld64_u(c, 0x14280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190b258u);
L_190b258:;
    g_ld64_u(c, 0x14296u);
    g_addi64(c, 0x190297u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190b268ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b2dc; }
    g_addi64(c, 0x188298u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x190b278ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b2dc; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x190b284ull; f_1886db8(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190b290ull; f_1886db8(c);
    g_addsub_rs(c, 0x1831fu);
    g_csel(c, 0x20ffe2u);
    goto L_190b2e0;
L_190b29c:;
    g_ld64_u(c, 0x14e80u);
    c->x[30] = 0x190b2a4ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190b2bc; }
    g_ld64_u(c, 0x14e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190b2bcu);
L_190b2bc:;
    g_ld64_u(c, 0x14e80u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190b2ccull; f_1911d10(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_190b0cc; }
    g_ld64_u(c, 0x14e80u);
    goto L_190b3e8;
L_190b2dc:;
    c->x[2] = (uint32_t)(0u | 0u);
L_190b2e0:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190b2f0ull; f_1911588(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_190b0cc; }
    g_ld64_u(c, 0x14280u);
    goto L_190b3e8;
L_190b300:;
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b308ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190b320; }
    g_ld64_u(c, 0x15280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190b320u);
L_190b320:;
    g_ld64_u(c, 0x15280u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190b334ull; f_1912a0c(c);
    g_ld32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_190b348; }
    g_ld64_u(c, 0x15280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190b348ull; f_1887004(c);
L_190b348:;
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b350:;
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b358ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190b370; }
    g_ld64_u(c, 0x15280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190b370u);
L_190b370:;
    g_ld64_u(c, 0x15280u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190b384ull; f_1912a0c(c);
    g_ld32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_190b398; }
    g_ld64_u(c, 0x15280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190b398ull; f_1887004(c);
L_190b398:;
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b3a0:;
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_190b0d0;
L_190b3a8:;
    g_ld64_u(c, 0x15280u);
    c->x[30] = 0x190b3b0ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190b3c8; }
    g_ld64_u(c, 0x15280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190b3c8u);
L_190b3c8:;
    g_ld64_u(c, 0x15280u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190b3dcull; f_1912a0c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_190b0cc; }
    g_ld64_u(c, 0x15280u);
L_190b3e8:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190b3f0ull; f_1887004(c);
    g_ld32_u(c, 0xbe8u);
    __asm__ volatile("" ::: "memory"); goto L_190b0cc;
}
void f_190b3f8(Cpu *c) {
    FN_ENTER(0x190b3f8ull);
L_190b3f8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x281u);
    g_ld16_u(c, 0x1a82u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190b424ull; f_1917228(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x190b42cull; f_19172a8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b49c; }
    g_addi64(c, 0x190275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b43cull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b46c; }
    g_addi64(c, 0x188276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190b44cull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b46c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190b458ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b464ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b49c; }
L_190b46c:;
    g_ld32_u(c, 0x27e9u);
    g_ld16_u(c, 0x1a88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] >> 16));
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[9]))));
    if (COND_NE(c)) { goto L_190b49c; }
    g_ld32_u(c, 0x38268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_190b49c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xc827fu);
    c->x[30] = 0x190b49cull; f_1909de8(c);
L_190b49c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_190b4b0(Cpu *c) {
    FN_ENTER(0x190b4b0ull);
L_190b4b0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x50280u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x190295u);
    c->x[30] = 0x190b4d8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b4f8; }
    g_addi64(c, 0x58280u);
    c->x[30] = 0x190b4e4ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b4f0ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_190b504; }
L_190b4f8:;
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0u | 0xffu);
    goto L_190b510;
L_190b504:;
    g_ld8_u(c, 0x1b698u);
    g_addsub_is(c, 0x1feb1fu);
    g_csel(c, 0x10fff7u);
L_190b510:;
    g_addi64(c, 0x78280u);
    c->x[30] = 0x190b518ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b54c; }
    g_addi64(c, 0x80280u);
    c->x[30] = 0x190b524ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b530ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b54c; }
    g_ld8_u(c, 0x25688u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x1e118u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x1dd17u);
L_190b54c:;
    g_addi64(c, 0xa0280u);
    c->x[30] = 0x190b554ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b588; }
    g_addi64(c, 0xa8280u);
    c->x[30] = 0x190b560ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b56cull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b588; }
    g_ld8_u(c, 0x2f688u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x1e118u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x1dd17u);
L_190b588:;
    g_addi64(c, 0xc8280u);
    c->x[30] = 0x190b590ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b5c4; }
    g_addi64(c, 0xd0280u);
    c->x[30] = 0x190b59cull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b5a8ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b5c4; }
    g_ld8_u(c, 0x39688u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x1e118u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x1dd17u);
L_190b5c4:;
    g_addi64(c, 0xf0280u);
    c->x[30] = 0x190b5ccull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b600; }
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x190b5d8ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b5e4ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b600; }
    g_ld8_u(c, 0x43688u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x1e118u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x1dd17u);
L_190b600:;
    g_addi64(c, 0x118280u);
    c->x[30] = 0x190b608ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b63c; }
    g_addi64(c, 0x120280u);
    c->x[30] = 0x190b614ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b620ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b63c; }
    g_ld8_u(c, 0x4d688u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x1e118u);
    c->x[8] = (uint32_t)(0x5u);
    g_csel(c, 0x1dd17u);
L_190b63c:;
    g_addi64(c, 0x140280u);
    c->x[30] = 0x190b644ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b678; }
    g_addi64(c, 0x148280u);
    c->x[30] = 0x190b650ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b65cull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b678; }
    g_ld8_u(c, 0x57688u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x1e118u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x1dd17u);
L_190b678:;
    g_addi64(c, 0x168280u);
    c->x[30] = 0x190b680ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b6b4; }
    g_addi64(c, 0x170280u);
    c->x[30] = 0x190b68cull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190b698ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_190b6b4; }
    g_ld8_u(c, 0x61688u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_CS(c)) { goto L_190b6b4; }
    c->x[23] = (uint32_t)(0u | 0x7u);
    goto L_190b6bc;
L_190b6b4:;
    g_addsub_is(c, 0x22ffu);
    if (COND_EQ(c)) { goto L_190b6d4; }
L_190b6bc:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[9] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[23] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_ld32_u(c, 0x5928u);
    g_ld16_u(c, 0xb929u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_190b6e0;
L_190b6d4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | 0u);
L_190b6e0:;
    g_st32_u(c, 0x268u);
    g_st16_u(c, 0xa69u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_190b6fc(Cpu *c) {
    FN_ENTER(0x190b6fcull);
L_190b6fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe260u);
    if (c->x[0] == 0) { goto L_190b7ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x190b724u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190b73cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xe260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x190b758u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xe260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    rt_blr(c, 8, 0x190b774u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xe260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x190b790u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xe260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0x5u);
    rt_blr(c, 8, 0x190b7acu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xe260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    rt_blr(c, 8, 0x190b7c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xe260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    rt_blr(c, 8, 0x190b7e4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
L_190b7ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190b7f8(Cpu *c) {
    FN_ENTER(0x190b7f8ull);
L_190b7f8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x50280u);
    g_addi64(c, 0x188293u);
    c->x[30] = 0x190b818ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b83c; }
    g_addi64(c, 0x58280u);
    c->x[30] = 0x190b824ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b830ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    g_csel(c, 0x207ff5u);
    goto L_190b840;
L_190b83c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_190b840:;
    g_addi64(c, 0x78280u);
    c->x[30] = 0x190b848ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b86c; }
    g_addi64(c, 0x80280u);
    c->x[30] = 0x190b854ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b860ull; f_1886db8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | 0x2u);
    g_addsub_rs(c, 0x182dfu);
    g_csel(c, 0x22b5u);
L_190b86c:;
    g_addi64(c, 0xa0280u);
    c->x[30] = 0x190b874ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b898; }
    g_addi64(c, 0xa8280u);
    c->x[30] = 0x190b880ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b88cull; f_1886db8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    g_addsub_rs(c, 0x182dfu);
    g_csel(c, 0x22b5u);
L_190b898:;
    g_addi64(c, 0xc8280u);
    c->x[30] = 0x190b8a0ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b8c4; }
    g_addi64(c, 0xd0280u);
    c->x[30] = 0x190b8acull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b8b8ull; f_1886db8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x8u);
    g_addsub_rs(c, 0x182dfu);
    g_csel(c, 0x22b5u);
L_190b8c4:;
    g_addi64(c, 0xf0280u);
    c->x[30] = 0x190b8ccull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b8f0; }
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x190b8d8ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b8e4ull; f_1886db8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x10u);
    g_addsub_rs(c, 0x182dfu);
    g_csel(c, 0x22b5u);
L_190b8f0:;
    g_addi64(c, 0x118280u);
    c->x[30] = 0x190b8f8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b91c; }
    g_addi64(c, 0x120280u);
    c->x[30] = 0x190b904ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b910ull; f_1886db8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x20u);
    g_addsub_rs(c, 0x182dfu);
    g_csel(c, 0x22b5u);
L_190b91c:;
    g_addi64(c, 0x140280u);
    c->x[30] = 0x190b924ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b948; }
    g_addi64(c, 0x148280u);
    c->x[30] = 0x190b930ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b93cull; f_1886db8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x40u);
    g_addsub_rs(c, 0x182dfu);
    g_csel(c, 0x22b5u);
L_190b948:;
    g_addi64(c, 0x168280u);
    c->x[30] = 0x190b950ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190b978; }
    g_addi64(c, 0x170280u);
    c->x[30] = 0x190b95cull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190b968ull; f_1886db8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x80u);
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x22a0u);
    goto L_190b97c;
L_190b978:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_190b97c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_190b98c(Cpu *c) {
    FN_ENTER(0x190b98cull);
L_190b98c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x50288u);
    c->x[19] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xa0297u);
    g_addi64(c, 0xc8298u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x78288u);
    g_addi64(c, 0xf0299u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x11829au);
    g_addi64(c, 0x14029bu);
    g_addi64(c, 0x16829cu);
L_190b9dc:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x190b9e4ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ba14; }
    g_ld8_u(c, 0x1b688u);
    g_addsub_rs(c, 0x14d1fu);
    c->x[10] = (uint32_t)(0u | 0xffu);
    g_csel(c, 0x257fe9u);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    g_csel(c, 0x10fd16u);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 0) & 1)) & 0xfffffffeu) | ((uint32_t)c->x[8] & 0x1u));
    goto L_190ba1c;
L_190ba14:;
    c->x[22] = (uint32_t)(0u | 0xffu);
    c->x[21] = (uint32_t)(0xffffffffu);
L_190ba1c:;
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x190ba24ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ba4c; }
    g_ld8_u(c, 0x25688u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x25ffe9u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    g_csel(c, 0x217feau);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9])));
    g_csel(c, 0xd916u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0xd515u);
L_190ba4c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190ba54ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ba7c; }
    g_ld8_u(c, 0x2f688u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x25ffe9u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    g_csel(c, 0x217feau);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9])));
    g_csel(c, 0xd916u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xd515u);
L_190ba7c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x190ba84ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190baac; }
    g_ld8_u(c, 0x39688u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x25ffe9u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    g_csel(c, 0x217feau);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9])));
    g_csel(c, 0xd916u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0xd515u);
L_190baac:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x190bab4ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190badc; }
    g_ld8_u(c, 0x43688u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x25ffe9u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    g_csel(c, 0x217feau);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9])));
    g_csel(c, 0xd916u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0xd515u);
L_190badc:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x190bae4ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bb0c; }
    g_ld8_u(c, 0x4d688u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x25ffe9u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    g_csel(c, 0x217feau);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9])));
    g_csel(c, 0xd916u);
    c->x[8] = (uint32_t)(0x5u);
    g_csel(c, 0xd515u);
L_190bb0c:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x190bb14ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bb3c; }
    g_ld8_u(c, 0x57688u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x25ffe9u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    g_csel(c, 0x217feau);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9])));
    g_csel(c, 0xd916u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0xd515u);
L_190bb3c:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x190bb44ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bb64; }
    g_ld8_u(c, 0x61688u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    if (COND_CS(c)) { goto L_190bb64; }
    g_addsub_rs(c, 0x14d1fu);
    if (COND_LT(c)) { goto L_190bb64; }
    c->x[21] = (uint32_t)(0u | 0x7u);
    goto L_190bb6c;
L_190bb64:;
    g_addsub_is(c, 0x22bfu);
    if (COND_EQ(c)) { goto L_190bb88; }
L_190bb6c:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[21] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_st8_u(c, 0x1b513u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addsub_is(c, 0x10a7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_190b9dc; }
    c->x[19] = (uint32_t)(0u | 0xffu);
L_190bb88:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_190bbac(Cpu *c) {
    FN_ENTER(0x190bbacull);
L_190bbac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x50280u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x190bbc8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bbd8; }
    g_ld32_u(c, 0x6a88u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_190bc80; }
L_190bbd8:;
    g_addi64(c, 0x78280u);
    c->x[30] = 0x190bbe0ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bbf0; }
    g_ld32_u(c, 0x9288u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_190bc80; }
L_190bbf0:;
    g_addi64(c, 0xa0280u);
    c->x[30] = 0x190bbf8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bc08; }
    g_ld32_u(c, 0xba88u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_190bc80; }
L_190bc08:;
    g_addi64(c, 0xc8280u);
    c->x[30] = 0x190bc10ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bc20; }
    g_ld32_u(c, 0xe288u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_190bc80; }
L_190bc20:;
    g_addi64(c, 0xf0280u);
    c->x[30] = 0x190bc28ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bc38; }
    g_ld32_u(c, 0x10a88u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_190bc80; }
L_190bc38:;
    g_addi64(c, 0x118280u);
    c->x[30] = 0x190bc40ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bc50; }
    g_ld32_u(c, 0x13288u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_190bc80; }
L_190bc50:;
    g_addi64(c, 0x140280u);
    c->x[30] = 0x190bc58ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bc68; }
    g_ld32_u(c, 0x15a88u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_190bc80; }
L_190bc68:;
    g_addi64(c, 0x168280u);
    c->x[30] = 0x190bc70ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bc90; }
    g_ld32_u(c, 0x18288u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_190bc90; }
L_190bc80:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_190bc84:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_190bc90:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_190bc84;
}
void f_190bc98(Cpu *c) {
    FN_ENTER(0x190bc98ull);
L_190bc98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x188260u);
    c->x[30] = 0x190bcb0ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bccc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x190bcbcull; f_190b6fc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x24ffe0u);
    goto L_190bcd0;
L_190bccc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_190bcd0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190bcdc(Cpu *c) {
    FN_ENTER(0x190bcdcull);
L_190bcdc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2d268u);
    if ((uint32_t)c->x[8] != 0) { goto L_190bd00; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x190bcfcull; f_190bd18(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bd08; }
L_190bd00:;
    g_ld32_u(c, 0x32660u);
    goto L_190bd0c;
L_190bd08:;
    c->x[0] = (uint32_t)(0u | 0u);
L_190bd0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190bd18(Cpu *c) {
    FN_ENTER(0x190bd18ull);
L_190bd18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x190293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190bd38ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bd70; }
    g_addi64(c, 0x188295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190bd48ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bd70; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190bd54ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190bd60ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_190bd70; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_190bdb0;
L_190bd70:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x190bd78ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bdac; }
    g_addi64(c, 0x188294u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190bd88ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190bdac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190bd94ull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190bda0ull; f_1886db8(c);
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x207fe0u);
    goto L_190bdb0;
L_190bdac:;
    c->x[0] = (uint32_t)(0u | 0u);
L_190bdb0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190bdc0(Cpu *c) {
    FN_ENTER(0x190bdc0ull);
L_190bdc0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3c8295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x190bde4ull; f_1886a4c(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1f688u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886a50(c));
}
void f_190be00(Cpu *c) {
    FN_ENTER(0x190be00ull);
L_190be00:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x198274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190be1cull; f_1886a4c(c);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x190be2cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190be38ull; f_1886a50(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190be48(Cpu *c) {
    FN_ENTER(0x190be48ull);
L_190be48:;
    g_ld64_u(c, 0x16008u);
    g_ld32_u(c, 0x5d08u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_190be5c(Cpu *c) {
    FN_ENTER(0x190be5cull);
L_190be5c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[27] = (uint32_t)(0x10000u);
    g_mov64(c, 0x99u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x113u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_190bf20; }
    if (c->x[20] == 0) { goto L_190bf20; }
    if (c->x[25] == 0) { goto L_190bf20; }
    g_addi64(c, 0x1d02f5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190beb0ull; f_1886a4c(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xdd1cu);
    g_ld64_u(c, 0x5108u);
    g_ld64_u(c, 0xfafau);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x190bec8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x323u);
    rt_blr(c, 28, 0x190bedcu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4908u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x190bef0u);
    g_addsub_rs(c, 0x1033fu);
    if (COND_LS(c)) { goto L_190bf40; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x190bf08u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1633fu);
    if (COND_LS(c)) { goto L_190bf50; }
    g_st32_u(c, 0x29fu);
    g_st32_u(c, 0x27bu);
    goto L_190bf7c;
L_190bf20:;
    g_st32_u(c, 0x27bu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_190bf40:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x29fu);
    g_st32_u(c, 0x268u);
    goto L_190bf7c;
L_190bf50:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4908u);
    g_ld64_u(c, 0xfaf8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x190bf64u);
    c->x[1] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x2c0u);
    hle_memcpy(c);
    g_st32_u(c, 0x299u);
    g_st32_u(c, 0x27fu);
L_190bf7c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_1886a50(c));
}
void f_190bf9c(Cpu *c) {
    FN_ENTER(0x190bf9cull);
L_190bf9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x190bfc4u);
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
}
void f_190bfe0(Cpu *c) {
    FN_ENTER(0x190bfe0ull);
L_190bfe0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_190c05c; }
    g_addi64(c, 0x1d0293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190c00cull; f_1886a4c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xdd17u);
    g_ld64_u(c, 0x5108u);
    g_ld64_u(c, 0xfa96u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c024u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 23, 0x190c038u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4908u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c04cu);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CS(c)) { goto L_190c064; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_190c090;
L_190c05c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_190c098;
L_190c064:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4908u);
    g_ld64_u(c, 0x10e95u);
    g_ld64_u(c, 0xfa96u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c07cu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_ld64_u(c, 0x10e94u);
L_190c090:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x190c098ull; f_1886a50(c);
L_190c098:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_190c0b0(Cpu *c) {
    FN_ENTER(0x190c0b0ull);
L_190c0b0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x190297u);
    c->x[25] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    g_mov64(c, 0x2e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[30] = 0x190c0ecull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190c140; }
    g_addi64(c, 0x188298u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x190c0fcull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190c140; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x190c108ull; f_1886db8(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190c114ull; f_1886db8(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_190c140; }
    if (c->x[22] == 0) { goto L_190c160; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c130u);
    g_addsub_rs(c, 0x1541fu);
    if (COND_CS(c)) { goto L_190c168; }
    g_st32_u(c, 0x279u);
    goto L_190c148;
L_190c140:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0x268u);
L_190c148:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_190c160:;
    g_st32_u(c, 0x279u);
    __asm__ volatile("" ::: "memory"); goto L_190c148;
L_190c168:;
    g_addi64(c, 0x1d0297u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190c174ull; f_1886a4c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_ld64_u(c, 0xfa81u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c188u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c198u);
    g_ld64_u(c, 0xfa88u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x232118u);
    g_ld64_u(c, 0xfa96u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c1c0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 24, 0x190c1d4u);
    g_ld32_u(c, 0xbe8u);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x190c1e4ull; f_1886a50(c);
    __asm__ volatile("" ::: "memory"); goto L_190c148;
}
void f_190c1e8(Cpu *c) {
    FN_ENTER(0x190c1e8ull);
L_190c1e8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c218u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4d08u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x190c22cu);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LS(c)) { goto L_190c240; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_190c2c4;
L_190c240:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c250u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x190c264u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[23] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c278u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    hle_memmove(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x190c29cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1116u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x190c2b4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x190c2c0u);
    c->x[8] = (uint32_t)(0u | 0u);
L_190c2c4:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_190c2dc(Cpu *c) {
    FN_ENTER(0x190c2dcull);
L_190c2dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe280u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_190c308; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x190c308u);
L_190c308:;
    g_ld64_u(c, 0xe680u);
    if (c->x[0] == 0) { goto L_190c328; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4902u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_190c328:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190c334(Cpu *c) {
    FN_ENTER(0x190c334ull);
L_190c334:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc08u);
    if (c->x[22] == 0) { goto L_190c380; }
    if (c->x[21] == 0) { goto L_190c380; }
    g_ld32_u(c, 0x38288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190c3a0; }
    g_st32_u(c, 0x277u);
    goto L_190c388;
L_190c380:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
L_190c384:;
    g_st32_u(c, 0x268u);
L_190c388:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_190c3a0:;
    g_ld64_u(c, 0x13e80u);
    c->x[30] = 0x190c3a8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190c3b4; }
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_190c388;
L_190c3b4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x190c3bcull; f_190bd18(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190c3c8; }
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_190c388;
L_190c3c8:;
    g_ld64_u(c, 0x13e80u);
    c->x[30] = 0x190c3d0ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190c3e8; }
    g_ld64_u(c, 0x13e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190c3e8u);
L_190c3e8:;
    g_ld32_u(c, 0x22e88u);
    g_st32_u(c, 0x22a88u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190c400u);
    g_ld32_u(c, 0x2d288u);
    g_st32_u(c, 0x22e80u);
    if ((uint32_t)c->x[8] != 0) { goto L_190c440; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8909u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x190c420u);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190c430; }
    c->x[8] = (uint32_t)(0x6c1bu);
    __asm__ volatile("" ::: "memory"); goto L_190c384;
L_190c430:;
    g_ld32_u(c, 0x2d288u);
    if ((uint32_t)c->x[8] != 0) { goto L_190c440; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x32688u);
L_190c440:;
    g_ld64_u(c, 0x13e80u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x190c454ull; f_191127c(c);
    g_ld32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_190c4a4; }
    g_ld64_u(c, 0xe680u);
    if (c->x[0] == 0) { goto L_190c470; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x190c470u);
L_190c470:;
    g_ld64_u(c, 0xe280u);
    if (c->x[0] == 0) { goto L_190c484; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x190c484u);
L_190c484:;
    g_ld64_u(c, 0xde80u);
    if (c->x[0] == 0) { goto L_190c498; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x190c498u);
L_190c498:;
    g_ld64_u(c, 0x13e80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190c4a4ull; f_1887004(c);
L_190c4a4:;
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_190c388;
}
void f_190c4ac(Cpu *c) {
    FN_ENTER(0x190c4acull);
L_190c4ac:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x38288u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190c4e4; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_190c520;
L_190c4e4:;
    g_ld32_u(c, 0x3a288u);
    g_addi64(c, 0x380296u);
    if ((uint32_t)c->x[8] == 0) { goto L_190c4fc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190c4f8ull; f_199172c(c);
    g_st32_u(c, 0x3a29fu);
L_190c4fc:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x190c510ull; f_190c334(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190c520; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3a289u);
L_190c520:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190c538(Cpu *c) {
    FN_ENTER(0x190c538ull);
L_190c538:;
    g_ld32_u(c, 0x3a008u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190c558; }
    g_ld32_u(c, 0x38008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_190c558:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190c560(Cpu *c) {
    FN_ENTER(0x190c560ull);
L_190c560:;
    g_ld32_u(c, 0x3a00au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_190c590; }
    g_ld64_u(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_190c590; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_190c590:;
    g_st32_u(c, 0x109u);
    return;
}
void f_190c598(Cpu *c) {
    FN_ENTER(0x190c598ull);
L_190c598:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x38288u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_190c664; }
    g_ld32_u(c, 0x3a288u);
    g_addi64(c, 0x380295u);
    if ((uint32_t)c->x[8] == 0) { goto L_190c5f8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190c5dcull; f_199172c(c);
    g_ld32_u(c, 0x38288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3a29fu);
    g_st8_u(c, 0xca289u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190c600; }
    goto L_190c664;
L_190c5f8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xca288u);
L_190c600:;
    g_ld64_u(c, 0x14280u);
    c->x[30] = 0x190c608ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_190c664; }
    g_ld64_u(c, 0x14280u);
    c->x[30] = 0x190c614ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190c62c; }
    g_ld64_u(c, 0x14280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190c62cu);
L_190c62c:;
    g_ld64_u(c, 0x14280u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190c640ull; f_1911588(c);
    g_ld32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] != 0) { goto L_190c664; }
    g_ld64_u(c, 0x14280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190c654ull; f_1887004(c);
    g_ld32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] != 0) { goto L_190c664; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x3a288u);
L_190c664:;
    g_st32_u(c, 0x276u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190c67c(Cpu *c) {
    FN_ENTER(0x190c67cull);
L_190c67c:;
    g_ld32_u(c, 0x3a008u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_190c69c; }
    g_ld32_u(c, 0x38008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_190c69c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190c6a4(Cpu *c) {
    FN_ENTER(0x190c6a4ull);
L_190c6a4:;
    g_ld32_u(c, 0x3a00au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_190c6d4; }
    g_ld64_u(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_190c6d4; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_190c6d4:;
    g_st32_u(c, 0x109u);
    return;
}
void f_190c6dc(Cpu *c) {
    FN_ENTER(0x190c6dcull);
L_190c6dc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_190c748; }
    if (c->x[21] == 0) { goto L_190c748; }
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_190c748; }
    g_ld32_u(c, 0x38288u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_190c73c; }
    g_ld64_u(c, 0x14a80u);
    c->x[30] = 0x190c72cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_190c73c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190c738ull; f_190bd18(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190c760; }
L_190c73c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_190c740:;
    g_st32_u(c, 0x268u);
    goto L_190c74c;
L_190c748:;
    g_st32_u(c, 0x277u);
L_190c74c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_190c760:;
    g_ld64_u(c, 0x14a80u);
    c->x[30] = 0x190c768ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190c780; }
    g_ld64_u(c, 0x14a80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190c780u);
L_190c780:;
    g_ld64_u(c, 0x14a80u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x190c794ull; f_1910eb4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_190c740; }
    g_ld64_u(c, 0xe680u);
    if (c->x[0] == 0) { goto L_190c7b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x190c7b0u);
L_190c7b0:;
    g_ld64_u(c, 0xe280u);
    if (c->x[0] == 0) { goto L_190c7c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x190c7c4u);
L_190c7c4:;
    g_ld64_u(c, 0xde80u);
    if (c->x[0] == 0) { goto L_190c7d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x190c7d8u);
L_190c7d8:;
    g_ld64_u(c, 0x14a80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190c7e4ull; f_1887004(c);
    g_ld32_u(c, 0xbe8u);
    __asm__ volatile("" ::: "memory"); goto L_190c740;
}
void f_190c7ec(Cpu *c) {
    FN_ENTER(0x190c7ecull);
L_190c7ec:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x38288u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190c824; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_190c860;
L_190c824:;
    g_ld32_u(c, 0x3a288u);
    g_addi64(c, 0x380296u);
    if ((uint32_t)c->x[8] == 0) { goto L_190c83c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190c838ull; f_199172c(c);
    g_st32_u(c, 0x3a29fu);
L_190c83c:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x190c850ull; f_190c6dc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190c860; }
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x3a289u);
L_190c860:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190c878(Cpu *c) {
    FN_ENTER(0x190c878ull);
L_190c878:;
    g_ld32_u(c, 0x3a008u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_190c898; }
    g_ld32_u(c, 0x38008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_190c898:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190c8a0(Cpu *c) {
    FN_ENTER(0x190c8a0ull);
L_190c8a0:;
    g_ld32_u(c, 0x3a00au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x895fu);
    if (COND_NE(c)) { goto L_190c8d0; }
    g_ld64_u(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_190c8d0; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_190c8d0:;
    g_st32_u(c, 0x109u);
    return;
}
void f_190c8d8(Cpu *c) {
    FN_ENTER(0x190c8d8ull);
L_190c8d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x3a009u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_190c918; }
    g_ld32_u(c, 0x38009u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_190c918; }
    g_addi64(c, 0x380000u);
    c->x[30] = 0x190c910ull; f_1991814(c);
    g_st32_u(c, 0x27fu);
    goto L_190c91c;
L_190c918:;
    g_st32_u(c, 0x268u);
L_190c91c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190c928(Cpu *c) {
    FN_ENTER(0x190c928ull);
L_190c928:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x38288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190c958; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_190c998;
L_190c958:;
    g_ld32_u(c, 0x3a288u);
    g_addi64(c, 0x380295u);
    if ((uint32_t)c->x[8] == 0) { goto L_190c970; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190c96cull; f_199172c(c);
    g_st32_u(c, 0x3a29fu);
L_190c970:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xca288u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190c988ull; f_190b084(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190c998; }
    c->x[9] = (uint32_t)(0x5u);
    g_st32_u(c, 0x3a289u);
L_190c998:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190c9ac(Cpu *c) {
    FN_ENTER(0x190c9acull);
L_190c9ac:;
    g_ld32_u(c, 0x3a008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_190c9cc; }
    g_ld32_u(c, 0x38008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_190c9cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190c9d4(Cpu *c) {
    FN_ENTER(0x190c9d4ull);
L_190c9d4:;
    g_ld32_u(c, 0x3a00au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0xa95fu);
    if (COND_NE(c)) { goto L_190ca04; }
    g_ld64_u(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_190ca04; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_190ca04:;
    g_st32_u(c, 0x109u);
    return;
}
void f_190ca0c(Cpu *c) {
    FN_ENTER(0x190ca0cull);
L_190ca0c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc08u);
    if (c->x[22] == 0) { goto L_190ca54; }
    if (c->x[21] == 0) { goto L_190ca54; }
    g_ld32_u(c, 0x38288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190ca70; }
    g_st32_u(c, 0x277u);
    goto L_190ca5c;
L_190ca54:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
L_190ca58:;
    g_st32_u(c, 0x268u);
L_190ca5c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_190ca70:;
    g_ld64_u(c, 0x14680u);
    c->x[30] = 0x190ca78ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ca84; }
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_190ca5c;
L_190ca84:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ca8cull; f_190bd18(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ca98; }
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_190ca5c;
L_190ca98:;
    g_ld64_u(c, 0x14680u);
    c->x[30] = 0x190caa0ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190cab8; }
    g_ld64_u(c, 0x14680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190cab8u);
L_190cab8:;
    g_ld64_u(c, 0x14680u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_st32_u(c, 0x33a9fu);
    c->x[30] = 0x190cad0ull; f_190d138(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_190ca58; }
    g_ld64_u(c, 0x14680u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190cae4ull; f_1887004(c);
    g_ld32_u(c, 0xbe8u);
    __asm__ volatile("" ::: "memory"); goto L_190ca58;
}
void f_190caec(Cpu *c) {
    FN_ENTER(0x190caecull);
L_190caec:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x38288u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190cb24; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_190cb60;
L_190cb24:;
    g_ld32_u(c, 0x3a288u);
    g_addi64(c, 0x380296u);
    if ((uint32_t)c->x[8] == 0) { goto L_190cb3c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190cb38ull; f_199172c(c);
    g_st32_u(c, 0x3a29fu);
L_190cb3c:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x190cb50ull; f_190ca0c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190cb60; }
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x3a289u);
L_190cb60:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190cb78(Cpu *c) {
    FN_ENTER(0x190cb78ull);
L_190cb78:;
    g_ld32_u(c, 0x3a008u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_190cb98; }
    g_ld32_u(c, 0x38008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_190cb98:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190cba0(Cpu *c) {
    FN_ENTER(0x190cba0ull);
L_190cba0:;
    g_ld32_u(c, 0x3a00au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x695fu);
    if (COND_NE(c)) { goto L_190cbd0; }
    g_ld64_u(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_190cbd0; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_190cbd0:;
    g_st32_u(c, 0x109u);
    return;
}
void f_190cbd8(Cpu *c) {
    FN_ENTER(0x190cbd8ull);
L_190cbd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x3a009u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_190cc18; }
    g_ld32_u(c, 0x38009u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_190cc18; }
    g_addi64(c, 0x380000u);
    c->x[30] = 0x190cc10ull; f_1991814(c);
    g_st32_u(c, 0x27fu);
    goto L_190cc1c;
L_190cc18:;
    g_st32_u(c, 0x268u);
L_190cc1c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190cc28(Cpu *c) {
    FN_ENTER(0x190cc28ull);
L_190cc28:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[25] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc08u);
    if (c->x[22] == 0) { goto L_190ccbc; }
    g_ld64_u(c, 0x15a88u);
    if (c->x[8] == 0) { goto L_190ccb4; }
    g_addi64(c, 0x190297u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190cc70ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ccb4; }
    g_addi64(c, 0x188298u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x190cc80ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ccb4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x190cc8cull; f_1886db8(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190cc98ull; f_1886db8(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_190ccb4; }
    g_ld64_u(c, 0x15a80u);
    c->x[30] = 0x190cca8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190ccdc; }
    c->x[8] = (uint32_t)(0x4c11u);
    goto L_190ccc0;
L_190ccb4:;
    g_st32_u(c, 0x279u);
    goto L_190ccc4;
L_190ccbc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
L_190ccc0:;
    g_st32_u(c, 0x268u);
L_190ccc4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_190ccdc:;
    g_ld64_u(c, 0x15a80u);
    c->x[30] = 0x190cce4ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190ccfc; }
    g_ld64_u(c, 0x15a80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x190ccfcu);
L_190ccfc:;
    g_ld64_u(c, 0x15a80u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x190cd10ull; f_19103fc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_190ccc0; }
    g_ld64_u(c, 0x15a80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190cd24ull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_190ccc0;
}
void f_190cd2c(Cpu *c) {
    FN_ENTER(0x190cd2cull);
L_190cd2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190cd48ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fdd90u);
    c->x[9] = (uint32_t)(0x64u);
    g_stp64_d(c, 0x174fffu);
    g_st32_u(c, 0x6a69u);
    g_stp64_d(c, 0x1d4fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x4274u);
    c->x[30] = 0x190cd70ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x5d8u);
    c->x[30] = 0x190cd7cull; f_18f6910(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_190cda0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x14u);
L_190cd8c:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x13fu);
    g_addsub_is(c, 0xbb0d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_190cd8c; }
L_190cda0:;
    g_st64_u(c, 0x3e74u);
    c->x[30] = 0x190cda8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x190cdb4ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_190cdcc; }
    c->x[2] = (uint32_t)(0x5d8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x190cdccull; f_191736c(c);
L_190cdcc:;
    g_st64_u(c, 0x3a75u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190cde0(Cpu *c) {
    FN_ENTER(0x190cde0ull);
L_190cde0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c908u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_190ce1c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ce10ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ce18ull; f_18f69d4(c);
    g_st64_u(c, 0x3e7fu);
L_190ce1c:;
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_190ce2c; }
    c->x[30] = 0x190ce28ull; f_18f69d4(c);
    g_st64_u(c, 0x3a7fu);
L_190ce2c:;
    g_st64_u(c, 0x427fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_190ce40(Cpu *c) {
    FN_ENTER(0x190ce40ull);
L_190ce40:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c908u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_190ce7c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ce70ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ce78ull; f_18f69d4(c);
    g_st64_u(c, 0x3e7fu);
L_190ce7c:;
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_190ce8c; }
    c->x[30] = 0x190ce88ull; f_18f69d4(c);
    g_st64_u(c, 0x3a7fu);
L_190ce8c:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x427fu);
    c->x[30] = 0x190ce98ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_190cea8(Cpu *c) {
    FN_ENTER(0x190cea8ull);
L_190cea8:;
    g_st64_u(c, 0x1c1fu);
    g_ld64_r(c, 9, 0x25fdd98u);
    c->x[10] = 0x1cf5b4bull;
    g_st64_u(c, 0x200au);
    g_st64_u(c, 0x1809u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_190cecc(Cpu *c) {
    FN_ENTER(0x190ceccull);
L_190cecc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x5e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_190cf1c; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x190cef4ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3269u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x190cf04ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x6a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_190cf24; }
    c->x[8] = (uint32_t)(0u | 0u);
L_190cf1c:;
    c->x[9] = (uint32_t)(0x5u);
    goto L_190cf50;
L_190cf24:;
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x190cf30ull; f_190a8d8(c);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x190cf3cull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3268u);
    g_ld32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffff0000u);
    c->x[9] = (uint32_t)(0u | 0x4u);
L_190cf50:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_190cf64(Cpu *c) {
    FN_ENTER(0x190cf64ull);
L_190cf64:;
    g_stp64_d(c, 0x1703ffu);
    return;
}
void f_190cf6c(Cpu *c) {
    FN_ENTER(0x190cf6cull);
L_190cf6c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x1429u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x428u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ld64_u(c, 0x3aa0u);
    g_ld8_u(c, 0x4823u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] >> 16));
    g_mov64(c, 0x101u);
    c->x[30] = 0x190cfacull; f_191737c(c);
    g_ld64_u(c, 0x42a0u);
    g_ld64_u(c, 0x3aa1u);
    g_stp32_d(c, 0x2d5674u);
    c->x[30] = 0x190cfbcull; f_190a8d8(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x190cfc8ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x32a8u);
    g_st32_u(c, 0x2dfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190cfe8(Cpu *c) {
    FN_ENTER(0x190cfe8ull);
L_190cfe8:;
    g_ld64_u(c, 0x2c08u);
    g_addsub_rs(c, 0x1091fu);
    if (COND_NE(c)) { goto L_190d00c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    g_st32_u(c, 0x5c08u);
L_190d00c:;
    return;
}
void f_190d010(Cpu *c) {
    FN_ENTER(0x190d010ull);
L_190d010:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    g_ld32_u(c, 0x5c09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[8]);
    g_st32_u(c, 0x5c08u);
    return;
}
void f_190d02c(Cpu *c) {
    FN_ENTER(0x190d02cull);
L_190d02c:;
    return;
}
void f_190d030(Cpu *c) {
    FN_ENTER(0x190d030ull);
L_190d030:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190d048ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fdda0u);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x3674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x190d064ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x190d070ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_190d088; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d084ull; f_199171c(c);
    g_mov64(c, 0x288u);
L_190d088:;
    g_st64_u(c, 0x3268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190d098(Cpu *c) {
    FN_ENTER(0x190d098ull);
L_190d098:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d108u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_190d0d0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d0c8ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d0d0ull; f_18f69d4(c);
L_190d0d0:;
    g_st64_u(c, 0x367fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_190d0e4(Cpu *c) {
    FN_ENTER(0x190d0e4ull);
L_190d0e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d108u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_190d11c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d114ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d11cull; f_18f69d4(c);
L_190d11c:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x367fu);
    c->x[30] = 0x190d128ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_190d138(Cpu *c) {
    FN_ENTER(0x190d138ull);
L_190d138:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    g_ldp64_d(c, 0x195101u);
    g_ld64_u(c, 0x15d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x190d16cu);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190d1bc; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x190d180ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x190d188ull; f_1991748(c);
    g_ld64_u(c, 0x3688u);
    g_ld64_u(c, 0x15d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x190d198ull; f_1887004(c);
    g_ld64_r(c, 9, 0x25fdda8u);
    g_ld64_u(c, 0x368au);
    g_st8_u(c, 0xcd55fu);
    g_stp64_d(c, 0xd53e9u);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb70129u);
    g_st64_u(c, 0x2289u);
L_190d1bc:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190d1d0(Cpu *c) {
    FN_ENTER(0x190d1d0ull);
L_190d1d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x109u);
    g_ld8_u(c, 0x600au);
    if ((uint32_t)c->x[10] == 0) { goto L_190d224; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_190d204; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x190d204ull; f_1991814(c);
L_190d204:;
    g_ld64_r(c, 8, 0x25fddb0u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5b95ull;
    g_st64_u(c, 0x2268u);
    goto L_190d28c;
L_190d224:;
    c->x[20] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_190d288; }
    c->x[10] = 0x1d31308ull;
    g_ld32_u(c, 0x508u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x190d24cu: goto L_190d24c; case 0x190d26cu: goto L_190d26c; case 0x190d278u: goto L_190d278; case 0x190d28cu: goto L_190d28c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_190d24c:;
    g_ld64_u(c, 0x3669u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e1u);
    g_st8_u(c, 0xcd534u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x190d264ull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
    goto L_190d28c;
L_190d26c:;
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    goto L_190d280;
L_190d278:;
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
L_190d280:;
    c->x[30] = 0x190d284ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
L_190d288:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_190d28c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190d2a0(Cpu *c) {
    FN_ENTER(0x190d2a0ull);
L_190d2a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x190d2b8ull; f_1991814(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_190d2e0; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190d2dc; }
    c->x[8] = (uint32_t)(0x2c18u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x190d2dcull; f_1991798(c);
L_190d2dc:;
    g_st64_u(c, 0x2e7fu);
L_190d2e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190d2ec(Cpu *c) {
    FN_ENTER(0x190d2ecull);
L_190d2ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_190d330; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0x2c18u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x190d328ull; f_1991798(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_190d330:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190d33c(Cpu *c) {
    FN_ENTER(0x190d33cull);
L_190d33c:;
    return;
}
void f_190d340(Cpu *c) {
    FN_ENTER(0x190d340ull);
L_190d340:;
    g_ld64_r(c, 8, 0x25fddb8u);
    g_st16_u(c, 0x101fu);
    g_st8_u(c, 0x281fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_190d35c(Cpu *c) {
    FN_ENTER(0x190d35cull);
L_190d35c:;
    return;
}
void f_190d360(Cpu *c) {
    FN_ENTER(0x190d360ull);
L_190d360:;
    TAIL_CALL(f_18819e4(c));
}
void f_190d364(Cpu *c) {
    FN_ENTER(0x190d364ull);
L_190d364:;
    g_ld32_u(c, 0x828u);
    g_st8_u(c, 0x2008u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x2409u);
    g_st8_u(c, 0x2808u);
    return;
}
void f_190d380(Cpu *c) {
    FN_ENTER(0x190d380ull);
L_190d380:;
    g_st16_u(c, 0x101fu);
    g_st8_u(c, 0x281fu);
    return;
}
void f_190d38c(Cpu *c) {
    FN_ENTER(0x190d38cull);
L_190d38c:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_190d394(Cpu *c) {
    FN_ENTER(0x190d394ull);
L_190d394:;
    g_ld8_u(c, 0x2400u);
    return;
}
void f_190d39c(Cpu *c) {
    FN_ENTER(0x190d39cull);
L_190d39c:;
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_190d3e8; }
    g_ld64_u(c, 0xd0au);
    if (c->x[10] == 0) { goto L_190d3e8; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x148u);
    g_ld64_u(c, 0x710bu);
    g_addi64(c, 0x9001u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x140u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    rt_blr(c, 11, 0x190d3e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_190d3e8:;
    return;
}
void f_190d3ec(Cpu *c) {
    FN_ENTER(0x190d3ecull);
L_190d3ec:;
    g_st8_u(c, 0x2401u);
    return;
}
void f_190d3f4(Cpu *c) {
    FN_ENTER(0x190d3f4ull);
L_190d3f4:;
    g_ld8_u(c, 0x2800u);
    return;
}
void f_190d3fc(Cpu *c) {
    FN_ENTER(0x190d3fcull);
L_190d3fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x2808u);
    return;
}
void f_190d408(Cpu *c) {
    FN_ENTER(0x190d408ull);
L_190d408:;
    return;
}
void f_190d40c(Cpu *c) {
    FN_ENTER(0x190d40cull);
L_190d40c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_190d45c; }
    g_ld16_u(c, 0x2e95u);
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x122bfu);
    if (COND_EQ(c)) { goto L_190d488; }
    g_lds_u(c, 0x402a88u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_190d488; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190d454u);
    (void)(subs32(c, (uint32_t)c->x[21], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_LS(c)) { goto L_190d464; }
L_190d45c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190d4f4;
L_190d464:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_ld16_u(c, 0x2a95u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190d478u);
    (void)(subs32(c, (uint32_t)c->x[21], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_CS(c)) { goto L_190d488; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190d4f4;
L_190d488:;
    g_ld16_u(c, 0x3288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_190d4b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190d4a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190d4e8; }
    g_ld8_u(c, 0x6688u);
    goto L_190d4b4;
L_190d4b0:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
L_190d4b4:;
    if ((uint32_t)c->x[8] == 0) { goto L_190d4f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190d4c8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190d4dcu);
    (void)(subs32(c, (uint32_t)c->x[20], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    g_csel(c, 0x207fe0u);
    goto L_190d4f4;
L_190d4e8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190d4f4;
L_190d4f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_190d4f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190d504(Cpu *c) {
    FN_ENTER(0x190d504ull);
L_190d504:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190d518ull; f_18da264(c);
    g_ld64_r(c, 8, 0x25fddc0u);
    g_st32_u(c, 0xe7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190d538(Cpu *c) {
    FN_ENTER(0x190d538ull);
L_190d538:;
    return;
}
void f_190d53c(Cpu *c) {
    FN_ENTER(0x190d53cull);
L_190d53c:;
    TAIL_CALL(f_18819e4(c));
}
void f_190d540(Cpu *c) {
    FN_ENTER(0x190d540ull);
L_190d540:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190d554ull; f_18da27c(c);
    g_st32_u(c, 0xe7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190d564(Cpu *c) {
    FN_ENTER(0x190d564ull);
L_190d564:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_190d56c(Cpu *c) {
    FN_ENTER(0x190d56cull);
L_190d56c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190d580ull; f_1910688(c);
    g_ld64_r(c, 8, 0x25fddc8u);
    g_st32_u(c, 0x8a7fu);
    g_ld64_r(c, 9, 0x25fdca8u);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0x2527fu);
    g_st16_u(c, 0x4aa7fu);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8c260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x1f4fe9u);
    hle_memset(c);
    g_addi64(c, 0xcd260u);
    c->x[2] = (uint32_t)(0u | 0x180u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st64_u(c, 0x12e7fu);
    g_st32_u(c, 0x2627fu);
    g_addi64(c, 0x274260u);
    g_st32_u(c, 0x2667fu);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1367fu);
    g_st32_u(c, 0x2727fu);
    g_st8_u(c, 0xad27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_190d600(Cpu *c) {
    FN_ENTER(0x190d600ull);
L_190d600:;
    TAIL_CALL(f_19106d4(c));
}
void f_190d604(Cpu *c) {
    FN_ENTER(0x190d604ull);
L_190d604:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190d618ull; f_19106d4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190d628(Cpu *c) {
    FN_ENTER(0x190d628ull);
L_190d628:;
    g_ld64_u(c, 0x3800u);
    if (c->x[0] == 0) { goto L_190d64c; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x190d644ull; f_190380c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_190d64c:;
    return;
}
void f_190d650(Cpu *c) {
    FN_ENTER(0x190d650ull);
L_190d650:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    c->x[22] = (uint32_t)(0x10000u);
    g_addi64(c, 0x80280u);
    g_addi64(c, 0x8041u);
    c->x[2] = (uint32_t)(0x1d6u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    hle_memcpy(c);
    g_ld16_u(c, 0x11688u);
    g_addsub_is(c, 0x1291fu);
    if (COND_CS(c)) { goto L_190d6d8; }
    g_ld8_u(c, 0x33288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x10u);
    g_addsub_is(c, 0x6291fu);
    if (COND_CS(c)) { goto L_190d6d8; }
    g_ld16_u(c, 0x4aa88u);
    g_addsub_is(c, 0x6091fu);
    if (COND_HI(c)) { goto L_190d6d8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0x1000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x111000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x843ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] == 0) { goto L_190d6d8; }
    g_ld32_u(c, 0x25288u);
    g_addsub_is(c, 0x2da91fu);
    if (COND_CC(c)) { goto L_190d6f0; }
L_190d6d8:;
    g_st32_u(c, 0x276u);
L_190d6dc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_190d6f0:;
    g_addi64(c, 0x78282u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190d704ull; f_1910a4c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190d714; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_190d6dc;
L_190d714:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x4288u);
    g_ld64_u(c, 0x4f529u);
    g_st64_u(c, 0x1928u);
    g_ld8_u(c, 0x22a88u);
    g_st8_u(c, 0xe128u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_190d6dc;
}
void f_190d734(Cpu *c) {
    FN_ENTER(0x190d734ull);
L_190d734:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x357efcu);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x603e8u);
    c->x[30] = 0x190d75cull; f_1903f50(c);
    g_ld32_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190d774; }
    g_ld64_u(c, 0x2e60u);
    g_ldst_s(c, 0x1c80ba8u);
    g_addi64(c, 0x387a1u);
    goto L_190d8b8;
L_190d774:;
    g_ld64_u(c, 0x3a60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x190d784ull; f_19093ec(c);
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4509u);
    g_ld32_u(c, 0x25262u);
    g_addi64(c, 0xcd261u);
    g_addi64(c, 0x603e8u);
    rt_blr(c, 9, 0x190d7a0u);
    g_ld16_u(c, 0x4aa68u);
    g_ldst_s(c, 0x1b807a8u);
    g_ld64_u(c, 0x4275u);
    g_ld16_u(c, 0x11276u);
    g_addi64(c, 0x603e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x603f7u);
    hle_memset(c);
    g_st16_u(c, 0xd7f6u);
    g_ld64_u(c, 0x37e8u);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0xeb7515u);
    g_ld8_u(c, 0x22a68u);
    g_ldst_s(c, 0x1ba03a8u);
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x190d7e4ull; f_1903454(c);
    g_ldst_s(c, 0x1bc07a0u);
    g_ld8_u(c, 0x33262u);
    c->x[0] = (uint64_t)(c->x[23] | 0x4ull);
    g_addi64(c, 0x8c261u);
    hle_memcpy(c);
    g_ld8_u(c, 0x33268u);
    g_st16_u(c, 0xc7e8u);
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x8218u);
    g_ldst_x(c, 0x1a2508u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x205288u);
    g_addi64(c, 0x303e1u);
    g_st16_u(c, 0xc3e8u);
    c->x[30] = 0x190d820ull; f_190d96c(c);
    g_addi64(c, 0x587a0u);
    g_addi64(c, 0x603e1u);
    g_addi64(c, 0x303e2u);
    c->x[30] = 0x190d830ull; f_1994ea8(c);
    g_st32_u(c, 0x2be0u);
    if ((uint32_t)c->x[0] == 0) { goto L_190d858; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint64_t)(c->x[0] & c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190d880; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190d8ac;
L_190d858:;
    g_ld64_u(c, 0x3a74u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d868ull; f_19055c8(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190d8ec; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    goto L_190d8b8;
L_190d880:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x20cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190d898; }
    c->x[8] = (uint32_t)(0x6422u);
    goto L_190d8ac;
L_190d898:;
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x190d8a8ull; f_1904030(c);
    g_ld32_u(c, 0x23e8u);
L_190d8ac:;
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
L_190d8b8:;
    c->x[30] = 0x190d8bcull; f_1991798(c);
L_190d8bc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_190d8c8:;
    g_ldp64_d(c, 0x417fddu);
    c->x[9] = (uint64_t)(c->x[9] & 0xffull);
    g_ldp64_d(c, 0x3d7e74u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x397eb6u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldp64_d(c, 0x357efcu);
    g_addi64(c, 0x1103ffu);
    return;
L_190d8ec:;
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d8f8ull; f_19043d8(c);
    g_ld32_u(c, 0x23e8u);
    g_ld64_u(c, 0x2e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_190d910; }
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    __asm__ volatile("" ::: "memory"); goto L_190d8b8;
L_190d910:;
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190d920; }
    c->x[30] = 0x190d91cull; f_19917d4(c);
    __asm__ volatile("" ::: "memory"); goto L_190d8bc;
L_190d920:;
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190d92cull; f_19056cc(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190d944; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x3e1u);
    __asm__ volatile("" ::: "memory"); goto L_190d8b8;
L_190d944:;
    g_ld64_r(c, 8, 0x25fddd0u);
    c->x[9] = 0x1cf5bb8ull;
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    g_st32_u(c, 0x6a7fu);
    __asm__ volatile("" ::: "memory"); goto L_190d8c8;
}
void f_190d96c(Cpu *c) {
    FN_ENTER(0x190d96cull);
L_190d96c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x63f3u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x33u);
    c->x[2] = (uint32_t)(0x21u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st64_u(c, 0x23ffu);
    g_st32_u(c, 0x4fffu);
    g_ld64_r(c, 9, 0x25fa998u);
    g_st32_u(c, 0x53ffu);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x1fe9u);
    c->x[9] = (uint32_t)(0x50u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x4be9u);
    g_addi64(c, 0x383e9u);
L_190d9bc:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0xa2d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_190d9bc; }
    g_addi64(c, 0x383eau);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x4c0fffu);
    g_addi64(c, 0x1c149u);
    g_st64_u(c, 0x23e9u);
L_190d9e8:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x397fu);
    g_st8_u(c, 0x797fu);
    g_addsub_is(c, 0xa2d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_190d9e8; }
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st64_u(c, 0x23e9u);
    g_stp32_d(c, 0x277fffu);
    g_st8_u(c, 0x2a3e8u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_stp64_d(c, 0x2d7fffu);
    g_ld64_u(c, 0xdd08u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_190da80; }
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_190da80; }
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x190da34ull; f_1916b60(c);
    g_ldp64_d(c, 0x2d7d28u);
    g_stp64_d(c, 0xb7d28u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    if (c->x[8] == 0) { goto L_190da80; }
    c->x[30] = 0x190da48ull; f_1994478(c);
    g_addi64(c, 0x47a0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x190da54ull; f_1994ca8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_190da80; }
    g_ldst_s(c, 0x1fc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190da80; }
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x190da6cull; f_1994418(c);
    if ((uint32_t)c->x[0] != 0) { goto L_190da80; }
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
L_190da80:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x63f3u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_190da90(Cpu *c) {
    FN_ENTER(0x190da90ull);
L_190da90:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x190dab4ull; f_190380c(c);
    g_ld32_u(c, 0x1bf5u);
    c->x[30] = 0x190dabcull; f_1994918(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_190db0c; }
    c->x[30] = 0x190dac8ull; f_1994eb8(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] == 0) { goto L_190db0c; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint64_t)(c->x[0] & c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190daf0; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190db04;
L_190daf0:;
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x190db00ull; f_1904030(c);
    g_ld32_u(c, 0xbe8u);
L_190db04:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x5515u);
L_190db0c:;
    g_ld64_u(c, 0x3a74u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190db18ull; f_19056c4(c);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190db24ull; f_1904110(c);
    g_ld32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3a60u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[21], 0x0u); else c->nzcv = 0x0ull;
    c->x[1] = (uint32_t)(0u | 0u);
    g_csel(c, 0x5514u);
    c->x[30] = 0x190db40ull; f_19093ec(c);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190db54; }
    c->x[30] = 0x190db50ull; f_19917d4(c);
    goto L_190db64;
L_190db54:;
    if ((uint32_t)c->x[20] == 0) { goto L_190db88; }
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3f4u);
    c->x[30] = 0x190db64ull; f_1991798(c);
L_190db64:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_190db70:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x403ffu);
    return;
L_190db88:;
    g_ld64_r(c, 8, 0x25fddd8u);
    c->x[9] = 0x1cf5be8ull;
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    g_st32_u(c, 0x6a7fu);
    __asm__ volatile("" ::: "memory"); goto L_190db70;
}
void f_190dbb0(Cpu *c) {
    FN_ENTER(0x190dbb0ull);
L_190dbb0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x448u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x13288u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x12e88u);
    g_ld16_u(c, 0x4c688u);
    g_addsub_is(c, 0x6091fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0x1000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x111000000000ull);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc07u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x843ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (COND_LS(c)) (void)subs64(c, c->x[8], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_190dc10; }
    g_st32_u(c, 0x275u);
    goto L_190dc4c;
L_190dc10:;
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190dc20ull; f_1910890(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190dc30; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_190dc48;
L_190dc30:;
    g_ld64_r(c, 9, 0x25fdde0u);
    g_stp64_d(c, 0xd53e9u);
    c->x[9] = 0x1cf5c12ull;
    g_st64_u(c, 0x2289u);
L_190dc48:;
    g_st32_u(c, 0x268u);
L_190dc4c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190dc5c(Cpu *c) {
    FN_ENTER(0x190dc5cull);
L_190dc5c:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x53f9u);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x303e8u);
    c->x[30] = 0x190dc88ull; f_19041f0(c);
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190dca8; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x387a1u);
    g_ldst_s(c, 0x1c80ba8u);
    c->x[30] = 0x190dca0ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    goto L_190de24;
L_190dca8:;
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x81f8u);
    c->x[20] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190dcbcull; f_1886a4c(c);
    g_ld64_u(c, 0x3a77u);
    g_ld32_u(c, 0x26668u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_190dcd4; }
    c->x[8] = (uint32_t)(0x25u);
    goto L_190dcd8;
L_190dcd4:;
    c->x[8] = (uint32_t)(0x5u);
L_190dcd8:;
    g_st32_u(c, 0x8fe8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x53e8u);
    g_ld64_u(c, 0x12e75u);
    g_ld16_u(c, 0x4c276u);
    g_addi64(c, 0x507a0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldst_s(c, 0x1ba07b6u);
    g_ldst_s(c, 0x1b81fa8u);
    g_ldst_s(c, 0x1b00fb5u);
    g_stp64_d(c, 0xd7d15u);
    c->x[8] = (uint32_t)(0x15f0u);
    g_lds_u(c, 0x44c664u);
    c->x[0] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[8] = (uint32_t)(0x81f0u);
    c->x[21] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x303e3u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190dd30ull; f_1994ec8(c);
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x1b00bb6u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x190dd44ull; f_19042d0(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190dd5c; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x23e8u);
    goto L_190de14;
L_190dd5c:;
    if ((uint32_t)c->x[22] == 0) { goto L_190dd80; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190ddf4; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190de08;
L_190dd80:;
    g_ld64_u(c, 0x3a69u);
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_190ddd4; }
    g_ld64_u(c, 0x11128u);
    c->x[9] = (uint32_t)(0x15f0u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(c->x[23] + c->x[9]);
    g_addi64(c, 0x8117u);
    c->x[24] = (uint32_t)(0x480u);
L_190dda8:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_lds_u(c, 0x18002a8u);
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x4802d6u);
    g_addi64(c, 0x4882f7u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_190dda8; }
    g_ld64_u(c, 0x3a69u);
L_190ddd4:;
    g_st32_u(c, 0x33928u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190de44; }
    c->x[8] = (uint32_t)(0x2c18u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    goto L_190de14;
L_190ddf4:;
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x507a1u);
    c->x[30] = 0x190de04ull; f_1904030(c);
    g_ld32_u(c, 0x2be8u);
L_190de08:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
L_190de14:;
    c->x[30] = 0x190de18ull; f_1991798(c);
L_190de18:;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x190de24ull; f_1886a50(c);
L_190de24:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x53f9u);
    g_ldp64_d(c, 0x357e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_addi64(c, 0xf03ffu);
    return;
L_190de44:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x190de50ull; f_199175c(c);
    __asm__ volatile("" ::: "memory"); goto L_190de18;
}
void f_190de54(Cpu *c) {
    FN_ENTER(0x190de54ull);
L_190de54:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x2682d4u);
    c->x[25] = (uint32_t)(0x10000u);
    c->x[2] = (uint32_t)(0x4du);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    hle_memcpy(c);
    g_ld8_u(c, 0xad2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x10u);
    g_addsub_is(c, 0x6291fu);
    if (COND_CC(c)) { goto L_190dec4; }
    g_st32_u(c, 0x279u);
L_190deac:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_190dec4:;
    g_ld64_u(c, 0x3ac8u);
    g_addi64(c, 0x1f8117u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x190ded4ull; f_1886a4c(c);
    g_ld64_u(c, 0x3ac0u);
    g_ld64_u(c, 0x301u);
    c->x[30] = 0x190dee0ull; f_190bfe0(c);
    if (c->x[0] == 0) { goto L_190def8; }
    g_ld8_u(c, 0x2008u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_190df00; }
    c->x[8] = (uint32_t)(0x641eu);
    goto L_190df40;
L_190def8:;
    g_st32_u(c, 0x279u);
    goto L_190df44;
L_190df00:;
    if ((uint32_t)c->x[8] == 0) { goto L_190df3c; }
    g_ld64_u(c, 0x3ac8u);
    g_ld32_u(c, 0x9u);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x23109u);
    c->x[30] = 0x190df18ull; f_1886a50(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x190df2cull; f_1910bbc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190df60; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_190deac;
L_190df3c:;
    c->x[8] = (uint32_t)(0x641fu);
L_190df40:;
    g_st32_u(c, 0x268u);
L_190df44:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_1886a50(c));
L_190df60:;
    g_ld64_u(c, 0x280u);
    g_ld8_u(c, 0x14c08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_190df78; }
    g_ld64_u(c, 0x408u);
    goto L_190df7c;
L_190df78:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_190df7c:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    g_st64_u(c, 0x1a88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x190df94u);
    g_st8_u(c, 0xe280u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_190deac;
}
void f_190dfa0(Cpu *c) {
    FN_ENTER(0x190dfa0ull);
L_190dfa0:;
    g_addi64(c, 0x1007ffu);
    g_st64_u(c, 0x63fcu);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a74u);
    g_addi64(c, 0x683e8u);
    g_addi64(c, 0x683f6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190dfd0ull; f_19041f0(c);
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190dfe8; }
    g_ld64_u(c, 0x2e60u);
    g_ldst_s(c, 0x1c00ba8u);
    g_addi64(c, 0x407a1u);
    goto L_190e1a4;
L_190dfe8:;
    g_ld64_u(c, 0x3a60u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x190dff4ull; f_19093ec(c);
    g_ld64_u(c, 0x13668u);
    g_ld8_u(c, 0xad262u);
    c->x[0] = (uint64_t)(c->x[22] | 0x4ull);
    g_addi64(c, 0x274261u);
    g_addi64(c, 0x8115u);
    hle_memcpy(c);
    g_ld8_u(c, 0xad268u);
    g_st16_u(c, 0xd7e8u);
    c->x[8] = (uint32_t)(0x8218u);
    g_ldst_x(c, 0x1a2288u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202108u);
    g_addi64(c, 0x383e1u);
    g_st16_u(c, 0xd3e8u);
    c->x[30] = 0x190e034ull; f_190d96c(c);
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x190e03cull; f_1903454(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190e054ull; f_1994ed8(c);
    g_st32_u(c, 0x33e0u);
    if ((uint32_t)c->x[0] == 0) { goto L_190e07c; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint64_t)(c->x[0] & c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e0ac; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190e198;
L_190e07c:;
    g_addi64(c, 0x2b8260u);
    c->x[30] = 0x190e084ull; f_1994ee8(c);
    g_ldst_s(c, 0x1d80ba0u);
    if ((uint32_t)c->x[0] == 0) { goto L_190e104; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190e0dc; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190e0f4;
L_190e0ac:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x20cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e0c4; }
    c->x[8] = (uint32_t)(0x6422u);
    goto L_190e198;
L_190e0c4:;
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0x82cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e128; }
    c->x[8] = (uint32_t)(0x6c1cu);
    goto L_190e198;
L_190e0dc:;
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x387a8u);
    g_addi64(c, 0x287a1u);
    c->x[30] = 0x190e0ecull; f_1904030(c);
    g_ldst_s(c, 0x1c81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e104; }
L_190e0f4:;
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x23e8u);
    g_addi64(c, 0x203e1u);
    goto L_190e1a4;
L_190e104:;
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e110ull; f_19055c8(c);
    g_ldst_s(c, 0x1d81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e13c; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
    goto L_190e1a4;
L_190e128:;
    c->x[9] = (uint32_t)(0x84cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e160; }
    c->x[8] = (uint32_t)(0x6c0eu);
    goto L_190e198;
L_190e13c:;
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e148ull; f_19043d8(c);
    g_ldst_s(c, 0x1d81ba8u);
    g_ld64_u(c, 0x2e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e174; }
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    goto L_190e1a4;
L_190e160:;
    c->x[9] = (uint32_t)(0x86cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e184; }
    c->x[8] = (uint32_t)(0x6838u);
    goto L_190e198;
L_190e174:;
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e1d8; }
    c->x[30] = 0x190e180ull; f_19917d4(c);
    goto L_190e1a8;
L_190e184:;
    g_addi64(c, 0x287a8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e194ull; f_1904030(c);
    g_ldst_s(c, 0x1d81ba8u);
L_190e198:;
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x2be8u);
    g_addi64(c, 0x283e1u);
L_190e1a4:;
    c->x[30] = 0x190e1a8ull; f_1991798(c);
L_190e1a8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_190e1b4:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ld64_u(c, 0x63fcu);
    g_ldp64_d(c, 0x397e74u);
    c->x[9] = (uint64_t)(c->x[9] & 0xffull);
    g_ldp64_d(c, 0x357eb6u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x1003ffu);
    return;
L_190e1d8:;
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9109u);
    g_addi64(c, 0x268261u);
    g_addi64(c, 0x287a8u);
    rt_blr(c, 9, 0x190e1f0u);
    g_addi64(c, 0x387a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e1fcull; f_19056cc(c);
    g_ldst_s(c, 0x1c81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e214; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    __asm__ volatile("" ::: "memory"); goto L_190e1a4;
L_190e214:;
    g_ldst_s(c, 0x1d81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e22c; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x3e1u);
    __asm__ volatile("" ::: "memory"); goto L_190e1a4;
L_190e22c:;
    g_ld64_r(c, 8, 0x25fdde8u);
    c->x[9] = 0x1cf5c37ull;
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    g_st32_u(c, 0x6a7fu);
    __asm__ volatile("" ::: "memory"); goto L_190e1b4;
}
void f_190e254(Cpu *c) {
    FN_ENTER(0x190e254ull);
L_190e254:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x190e278ull; f_190380c(c);
    g_ld32_u(c, 0x1bf5u);
    c->x[30] = 0x190e280ull; f_1994918(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_190e2d0; }
    c->x[30] = 0x190e28cull; f_1994ef8(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] == 0) { goto L_190e2d0; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint64_t)(c->x[0] & c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e2b4; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190e2c8;
L_190e2b4:;
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x190e2c4ull; f_1904030(c);
    g_ld32_u(c, 0xbe8u);
L_190e2c8:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x5515u);
L_190e2d0:;
    g_ld64_u(c, 0x3a74u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e2dcull; f_19056c4(c);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e2e8ull; f_19042d0(c);
    g_ld32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3a60u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[21], 0x0u); else c->nzcv = 0x0ull;
    c->x[1] = (uint32_t)(0u | 0u);
    g_csel(c, 0x5514u);
    c->x[30] = 0x190e304ull; f_19093ec(c);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e318; }
    c->x[30] = 0x190e314ull; f_19917d4(c);
    goto L_190e328;
L_190e318:;
    if ((uint32_t)c->x[20] == 0) { goto L_190e34c; }
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3f4u);
    c->x[30] = 0x190e328ull; f_1991798(c);
L_190e328:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_190e334:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x403ffu);
    return;
L_190e34c:;
    g_ld64_r(c, 8, 0x25fddd8u);
    c->x[9] = 0x1cf5be8ull;
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    g_st32_u(c, 0x6a7fu);
    __asm__ volatile("" ::: "memory"); goto L_190e334;
}
void f_190e374(Cpu *c) {
    FN_ENTER(0x190e374ull);
L_190e374:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    c->x[22] = (uint32_t)(0x10000u);
    g_addi64(c, 0x80280u);
    g_addi64(c, 0x8041u);
    c->x[2] = (uint32_t)(0x1d6u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    hle_memcpy(c);
    g_ld8_u(c, 0x33288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x10u);
    g_addsub_is(c, 0x6291fu);
    if (COND_CC(c)) { goto L_190e3c4; }
    g_st32_u(c, 0x276u);
    goto L_190e484;
L_190e3c4:;
    g_ld16_u(c, 0x4aa88u);
    g_addsub_is(c, 0x6091fu);
    if (COND_HI(c)) { goto L_190e448; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0x1000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x111000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x843ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] == 0) { goto L_190e448; }
    g_ld32_u(c, 0x25288u);
    g_addsub_is(c, 0x2da91fu);
    if (COND_CC(c)) { goto L_190e400; }
    g_st32_u(c, 0x276u);
    goto L_190e484;
L_190e400:;
    g_ld64_u(c, 0x3a80u);
    g_addi64(c, 0x78281u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x190e410ull; f_190c1e8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e420; }
    g_st32_u(c, 0x276u);
    goto L_190e484;
L_190e420:;
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190e434ull; f_1910890(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e450; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_190e484;
L_190e448:;
    g_st32_u(c, 0x276u);
    goto L_190e484;
L_190e450:;
    g_ld64_r(c, 8, 0x25fddf0u);
    c->x[9] = 0x1cf5c68ull;
    g_st64_u(c, 0x2289u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xd53e8u);
    g_ld64_u(c, 0x4288u);
    g_ld64_u(c, 0x4f529u);
    g_st64_u(c, 0x1928u);
    g_ld8_u(c, 0x22a88u);
    g_st8_u(c, 0xe128u);
    g_st32_u(c, 0x27fu);
L_190e484:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190e498(Cpu *c) {
    FN_ENTER(0x190e498ull);
L_190e498:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x6bfcu);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a74u);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e4c4ull; f_1903f50(c);
    g_ldst_s(c, 0x1881ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e4dc; }
    g_ld64_u(c, 0x2e60u);
    g_ldst_s(c, 0x1d80ba8u);
    g_addi64(c, 0x287a1u);
    goto L_190e628;
L_190e4dc:;
    g_ld64_u(c, 0x3a60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x190e4ecull; f_19093ec(c);
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4509u);
    g_ld32_u(c, 0x25262u);
    g_addi64(c, 0xcd261u);
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x787b6u);
    rt_blr(c, 9, 0x190e50cu);
    g_ld8_u(c, 0x33262u);
    c->x[0] = (uint64_t)(c->x[22] | 0x4ull);
    g_addi64(c, 0x8c261u);
    hle_memcpy(c);
    g_ld8_u(c, 0x33268u);
    g_ldst_s(c, 0x18a07a8u);
    c->x[8] = (uint32_t)(0x8218u);
    g_ldst_x(c, 0x1a2288u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x2056a8u);
    g_ldst_s(c, 0x18807a8u);
    c->x[8] = (uint32_t)(0x8294u);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x43e8u);
    c->x[8] = (uint32_t)(0x828cu);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x3fe8u);
    c->x[8] = (uint32_t)(0x8284u);
    g_addi64(c, 0x383e1u);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0x827cu);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x37e8u);
    g_ld8_u(c, 0x1e3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x1e3e8u);
    c->x[30] = 0x190e57cull; f_190d96c(c);
    c->x[8] = (uint32_t)(0x821cu);
    g_addi64(c, 0x2b8260u);
    g_addi64(c, 0x787a1u);
    c->x[5] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x683e2u);
    g_addi64(c, 0x383e3u);
    c->x[4] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x190e59cull; f_1994f08(c);
    g_st32_u(c, 0x33e0u);
    if ((uint32_t)c->x[0] == 0) { goto L_190e5c4; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint64_t)(c->x[0] & c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e5f0; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190e61c;
L_190e5c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e5ccull; f_1903648(c);
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e5d8ull; f_19055c8(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e65c; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
    goto L_190e628;
L_190e5f0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x20cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e608; }
    c->x[8] = (uint32_t)(0x6422u);
    goto L_190e61c;
L_190e608:;
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e618ull; f_1904030(c);
    g_ld32_u(c, 0x2be8u);
L_190e61c:;
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x23e8u);
    g_addi64(c, 0x203e1u);
L_190e628:;
    c->x[30] = 0x190e62cull; f_1991798(c);
L_190e62c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_190e638:;
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x6bfcu);
    g_ldp64_d(c, 0x3d7e74u);
    c->x[9] = (uint64_t)(c->x[9] & 0xffull);
    g_ldp64_d(c, 0x397eb6u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x1103ffu);
    return;
L_190e65c:;
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e668ull; f_19043d8(c);
    g_ld32_u(c, 0x2be8u);
    g_ld64_u(c, 0x2e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e680; }
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    __asm__ volatile("" ::: "memory"); goto L_190e628;
L_190e680:;
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e690; }
    c->x[30] = 0x190e68cull; f_19917d4(c);
    __asm__ volatile("" ::: "memory"); goto L_190e62c;
L_190e690:;
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e69cull; f_19056cc(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e6b4; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    __asm__ volatile("" ::: "memory"); goto L_190e628;
L_190e6b4:;
    g_ld64_r(c, 8, 0x25fddd0u);
    c->x[9] = 0x1cf5bb8ull;
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    g_st32_u(c, 0x6a7fu);
    __asm__ volatile("" ::: "memory"); goto L_190e638;
}
void f_190e6dc(Cpu *c) {
    FN_ENTER(0x190e6dcull);
L_190e6dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x190e700ull; f_1910890(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e718; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_190e768;
L_190e718:;
    g_ld64_r(c, 9, 0x25fddf8u);
    g_ld64_u(c, 0x13680u);
    g_stp64_d(c, 0xd53e9u);
    c->x[9] = 0x1cf5c96ull;
    g_st64_u(c, 0x2289u);
    g_ld8_u(c, 0x14c09u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_190e748; }
    g_ld64_u(c, 0x408u);
L_190e748:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    g_st64_u(c, 0x1a88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x190e760u);
    g_st8_u(c, 0xe280u);
    g_st32_u(c, 0x27fu);
L_190e768:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_190e778(Cpu *c) {
    FN_ENTER(0x190e778ull);
L_190e778:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x397ebcu);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a74u);
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x707b5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e7a4ull; f_19041f0(c);
    g_ldst_s(c, 0x1901ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e7bc; }
    g_ld64_u(c, 0x2e60u);
    g_ldst_s(c, 0x1d80ba8u);
    g_addi64(c, 0x287a1u);
    goto L_190e9a0;
L_190e7bc:;
    g_ld64_u(c, 0x3a60u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x190e7c8ull; f_19093ec(c);
    g_ld8_u(c, 0xad262u);
    c->x[0] = (uint64_t)(c->x[21] | 0x4ull);
    g_addi64(c, 0x274261u);
    hle_memcpy(c);
    g_ld8_u(c, 0xad268u);
    g_ldst_s(c, 0x19207a8u);
    c->x[8] = (uint32_t)(0x8218u);
    g_ldst_x(c, 0x1a2288u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202108u);
    g_ldst_s(c, 0x19007a8u);
    c->x[8] = (uint32_t)(0x8294u);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x47e8u);
    c->x[8] = (uint32_t)(0x828cu);
    g_addi64(c, 0x403e1u);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x43e8u);
    c->x[8] = (uint32_t)(0x8284u);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x3fe8u);
    c->x[8] = (uint32_t)(0x827cu);
    g_ldst_x(c, 0x1ba288u);
    g_st64_u(c, 0x3be8u);
    g_ld8_u(c, 0x203e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x203e8u);
    c->x[30] = 0x190e83cull; f_190d96c(c);
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x190e844ull; f_1903454(c);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x2b8260u);
    g_addi64(c, 0x707a1u);
    g_addi64(c, 0x703e2u);
    g_addi64(c, 0x403e3u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190e860ull; f_1994f18(c);
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] == 0) { goto L_190e888; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint64_t)(c->x[0] & c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e8b4; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_190e994;
L_190e888:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e890ull; f_1903648(c);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e89cull; f_19055c8(c);
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e8e4; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x23e8u);
    g_addi64(c, 0x203e1u);
    goto L_190e9a0;
L_190e8b4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x20cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e8cc; }
    c->x[8] = (uint32_t)(0x6422u);
    goto L_190e994;
L_190e8cc:;
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0x82cbu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_190e908; }
    c->x[8] = (uint32_t)(0x6c1cu);
    goto L_190e994;
L_190e8e4:;
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e8f0ull; f_19043d8(c);
    g_ld32_u(c, 0x33e8u);
    g_ld64_u(c, 0x2e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e920; }
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
    goto L_190e9a0;
L_190e908:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x84cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190e930; }
    c->x[8] = (uint32_t)(0x6c0eu);
    goto L_190e994;
L_190e920:;
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e944; }
    c->x[30] = 0x190e92cull; f_19917d4(c);
    goto L_190e9a4;
L_190e930:;
    c->x[9] = (uint32_t)(0x86cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190e980; }
    c->x[8] = (uint32_t)(0x6838u);
    goto L_190e994;
L_190e944:;
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9109u);
    g_addi64(c, 0x268261u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x190e95cu);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e968ull; f_19056cc(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e9d0; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    goto L_190e9a0;
L_190e980:;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190e990ull; f_1904030(c);
    g_ld32_u(c, 0x33e8u);
L_190e994:;
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x2be8u);
    g_addi64(c, 0x283e1u);
L_190e9a0:;
    c->x[30] = 0x190e9a4ull; f_1991798(c);
L_190e9a4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_190e9b0:;
    g_ldp64_d(c, 0x417fddu);
    c->x[9] = (uint64_t)(c->x[9] & 0xffull);
    g_ldp64_d(c, 0x3d7e74u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x397ebcu);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x1103ffu);
    return;
L_190e9d0:;
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190e9e8; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x3e1u);
    __asm__ volatile("" ::: "memory"); goto L_190e9a0;
L_190e9e8:;
    g_ld64_r(c, 8, 0x25fdde8u);
    c->x[9] = 0x1cf5c37ull;
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    g_st32_u(c, 0x6a7fu);
    __asm__ volatile("" ::: "memory"); goto L_190e9b0;
}
void f_190ea10(Cpu *c) {
    FN_ENTER(0x190ea10ull);
L_190ea10:;
    return;
}
void f_190ea14(Cpu *c) {
    FN_ENTER(0x190ea14ull);
L_190ea14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190ea34ull; f_19948a8(c);
    c->x[19] = 0x2e82e08ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x190ea54ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190ea6cull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xdf8108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xe0014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190eaa4(Cpu *c) {
    FN_ENTER(0x190eaa4ull);
L_190eaa4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190eab8ull; f_1906960(c);
    g_st16_u(c, 0x127fu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18260u);
    c->x[2] = (uint32_t)(0x480u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_190ead4(Cpu *c) {
    FN_ENTER(0x190ead4ull);
L_190ead4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190eaecull; f_1994918(c);
    g_st16_u(c, 0x1260u);
    c->x[30] = 0x190eaf4ull; f_1994f28(c);
    g_addsub_is(c, 0x1fe81fu);
    g_csel(c, 0x10fc08u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x49a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x190eb10u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_190eb28; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190eb24u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190eb4c; }
L_190eb28:;
    g_addi64(c, 0x18260u);
    c->x[30] = 0x190eb30ull; f_1994e08(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190eb3c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190eb68;
L_190eb3c:;
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x190eb48ull; f_1994dd8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190eb54; }
L_190eb4c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_190eb68;
L_190eb54:;
    g_ldst_s(c, 0x1f81ba8u);
    g_st32_u(c, 0xe68u);
    c->x[8] = (uint32_t)(0x3039u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2268u);
L_190eb68:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_190eb78(Cpu *c) {
    FN_ENTER(0x190eb78ull);
L_190eb78:;
    g_ld32_u(c, 0x28u);
    g_ld32_u(c, 0x8009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_190ebd0; }
    g_ld32_u(c, 0xc009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_190ebd0; }
    g_ld32_u(c, 0x10009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_190ebd0; }
    g_ld32_u(c, 0x14009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_190ebd0; }
    g_ld32_u(c, 0x18009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_190ebd0; }
    g_ld32_u(c, 0x1c009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_190ebd0; }
    g_ld32_u(c, 0x20009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190ebd8; }
L_190ebd0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_190ebd8:;
    g_ld32_u(c, 0x24009u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_190ebe8(Cpu *c) {
    FN_ENTER(0x190ebe8ull);
L_190ebe8:;
    g_ld16_u(c, 0x1008u);
    g_addsub_is(c, 0xc91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_190ebf8(Cpu *c) {
    FN_ENTER(0x190ebf8ull);
L_190ebf8:;
    g_ld16_u(c, 0x1008u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_190ec14(Cpu *c) {
    FN_ENTER(0x190ec14ull);
L_190ec14:;
    g_ld16_u(c, 0x1008u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_190ec34; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
    c->x[9] = (uint32_t)(0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_190ec34:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190ec3c(Cpu *c) {
    FN_ENTER(0x190ec3cull);
L_190ec3c:;
    TAIL_CALL(f_1906970(c));
}
void f_190ec40(Cpu *c) {
    FN_ENTER(0x190ec40ull);
L_190ec40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcd8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xc4c08u);
    c->x[30] = 0x190ec64ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190ec74(Cpu *c) {
    FN_ENTER(0x190ec74ull);
L_190ec74:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 6));
    g_ld8_u(c, 0x22d00u);
    return;
}
void f_190ec84(Cpu *c) {
    FN_ENTER(0x190ec84ull);
L_190ec84:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 6));
    g_addi64(c, 0x87a0u);
    g_ld32_u(c, 0x8101u);
    g_mov64(c, 0x53u);
    c->x[2] = (uint32_t)(0x3039u);
    c->x[30] = 0x190ecb0ull; f_1886d80(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190ecc0ull; f_19068ec(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190ecd0ull; f_19068e0(c);
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x190ecd8ull; f_1886db4(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_190ecec(Cpu *c) {
    FN_ENTER(0x190ececull);
L_190ecec:;
    g_ld16_u(c, 0x1008u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_190ecfc(Cpu *c) {
    FN_ENTER(0x190ecfcull);
L_190ecfc:;
    g_ld16_u(c, 0x1008u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_190ed0c(Cpu *c) {
    FN_ENTER(0x190ed0cull);
L_190ed0c:;
    g_ld8_u(c, 0x18c08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_190ed20; }
    g_ld8_u(c, 0x1fc00u);
    return;
L_190ed20:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190ed28(Cpu *c) {
    FN_ENTER(0x190ed28ull);
L_190ed28:;
    g_ld16_u(c, 0x50400u);
    return;
}
void f_190ed30(Cpu *c) {
    FN_ENTER(0x190ed30ull);
L_190ed30:;
    g_addi64(c, 0x284000u);
    return;
}
void f_190ed38(Cpu *c) {
    FN_ENTER(0x190ed38ull);
L_190ed38:;
    g_lds_u(c, 0x18800u);
    return;
}
void f_190ed40(Cpu *c) {
    FN_ENTER(0x190ed40ull);
L_190ed40:;
    g_lds_u(c, 0x40c000u);
    return;
}
void f_190ed48(Cpu *c) {
    FN_ENTER(0x190ed48ull);
L_190ed48:;
    g_ld32_u(c, 0x49800u);
    return;
}
void f_190ed50(Cpu *c) {
    FN_ENTER(0x190ed50ull);
L_190ed50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190ed70ull; f_19948a8(c);
    c->x[19] = 0x2e82e28ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x190ed90ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190eda8ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xe18108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xe2014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190ede0(Cpu *c) {
    FN_ENTER(0x190ede0ull);
L_190ede0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190edf4ull; f_191251c(c);
    g_ld64_r(c, 8, 0x25fde00u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190ee10(Cpu *c) {
    FN_ENTER(0x190ee10ull);
L_190ee10:;
    TAIL_CALL(f_1912554(c));
}
void f_190ee14(Cpu *c) {
    FN_ENTER(0x190ee14ull);
L_190ee14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190ee28ull; f_1912554(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190ee38(Cpu *c) {
    FN_ENTER(0x190ee38ull);
L_190ee38:;
    TAIL_CALL(f_1912698(c));
}
void f_190ee3c(Cpu *c) {
    FN_ENTER(0x190ee3cull);
L_190ee3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190ee50ull; f_1912984(c);
    g_ld64_r(c, 8, 0x25fde08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190ee6c(Cpu *c) {
    FN_ENTER(0x190ee6cull);
L_190ee6c:;
    TAIL_CALL(f_19129bc(c));
}
void f_190ee70(Cpu *c) {
    FN_ENTER(0x190ee70ull);
L_190ee70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190ee84ull; f_19129bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190ee94(Cpu *c) {
    FN_ENTER(0x190ee94ull);
L_190ee94:;
    return;
}
void f_190ee98(Cpu *c) {
    FN_ENTER(0x190ee98ull);
L_190ee98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190eeb8ull; f_19948a8(c);
    c->x[19] = 0x2e82e48ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x190eed8ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190eef0ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xe38108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xe4014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190ef28(Cpu *c) {
    FN_ENTER(0x190ef28ull);
L_190ef28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190ef3cull; f_1912bec(c);
    c->x[8] = (uint32_t)(0x64u);
    c->x[9] = (uint32_t)(0x1f4u);
    g_stp32_d(c, 0x454d28u);
    g_ld64_r(c, 8, 0x25fde10u);
    g_st64_u(c, 0x4e7fu);
    g_st8_u(c, 0x2827fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x5u);
    g_st8_u(c, 0x24268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190ef74(Cpu *c) {
    FN_ENTER(0x190ef74ull);
L_190ef74:;
    TAIL_CALL(f_1912c5c(c));
}
void f_190ef78(Cpu *c) {
    FN_ENTER(0x190ef78ull);
L_190ef78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190ef8cull; f_1912c5c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190ef9c(Cpu *c) {
    FN_ENTER(0x190ef9cull);
L_190ef9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190efb0ull; f_1912e24(c);
    g_st64_u(c, 0x4e7fu);
    g_st8_u(c, 0x2827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190efc4(Cpu *c) {
    FN_ENTER(0x190efc4ull);
L_190efc4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_190f018; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190eff8; }
    c->x[30] = 0x190eff8ull; f_1991814(c);
L_190eff8:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5cc5ull;
    g_st64_u(c, 0x2268u);
    goto L_190f088;
L_190f018:;
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9908u);
    g_ld64_u(c, 0x15c14u);
    g_ld64_u(c, 0x3275u);
    rt_blr(c, 8, 0x190f030u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190f044ull; f_190e374(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190f084; }
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x190f054ull; f_1909384(c);
    g_ld64_u(c, 0x3e68u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0xcd51fu);
    g_st8_u(c, 0xfc515u);
    c->x[30] = 0x190f070ull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_stp64_d(c, 0xd4ea8u);
    c->x[8] = 0x1cf5ce8ull;
    g_st64_u(c, 0x2268u);
L_190f084:;
    c->x[0] = (uint32_t)(0x5u);
L_190f088:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190f098(Cpu *c) {
    FN_ENTER(0x190f098ull);
L_190f098:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d20u);
    g_ld32_u(c, 0x12au);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_190f0ec; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_190f0cc; }
    g_mov64(c, 0x120u);
    c->x[30] = 0x190f0ccull; f_1991814(c);
L_190f0cc:;
    g_ld64_r(c, 9, 0x25fde18u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf5cc5ull;
    g_st64_u(c, 0x2269u);
    goto L_190f178;
L_190f0ec:;
    c->x[8] = (uint32_t)(0x5u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_190f13c; }
    c->x[11] = 0x1d31470ull;
    g_ld32_u(c, 0x529u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x190f114u: goto L_190f114; case 0x190f150u: goto L_190f150; case 0x190f15cu: goto L_190f15c; case 0x190f178u: goto L_190f178; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_190f114:;
    g_ld64_r(c, 8, 0x25fde20u);
    c->x[9] = 0x1cf5d0full;
    g_addi64(c, 0x70260u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[30] = 0x190f134ull; f_1885714(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_190f178;
L_190f13c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x3e1u);
    goto L_190f164;
L_190f150:;
    g_ldst_s(c, 0x1f80ba9u);
    g_addi64(c, 0x87a1u);
    goto L_190f164;
L_190f15c:;
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83e1u);
L_190f164:;
    c->x[30] = 0x190f168ull; f_1991798(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x190f174ull; f_19131b4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_190f178:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_190f18c(Cpu *c) {
    FN_ENTER(0x190f18cull);
L_190f18c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x190f1a4ull; f_1885714(c);
    g_ld64_r(c, 8, 0x25fde28u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5d44ull;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190f1c8(Cpu *c) {
    FN_ENTER(0x190f1c8ull);
L_190f1c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x190f1e8ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x4e69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x190f1f8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x8a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_190f22c; }
    c->x[8] = (uint32_t)(0x50u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4d28u);
    c->x[8] = 0x1cf5d6dull;
    g_st64_u(c, 0x2268u);
L_190f22c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_190f23c(Cpu *c) {
    FN_ENTER(0x190f23cull);
L_190f23c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_190f290; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_190f270; }
    c->x[30] = 0x190f270ull; f_1991814(c);
L_190f270:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5cc5ull;
    g_st64_u(c, 0x2268u);
    goto L_190f2ec;
L_190f290:;
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0x15d14u);
    g_ld64_u(c, 0x3261u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190f2a8ull; f_190e6dc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_190f2e8; }
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x190f2b8ull; f_1909384(c);
    g_ld64_u(c, 0x3e68u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0xcd51fu);
    g_st8_u(c, 0xfc515u);
    c->x[30] = 0x190f2d4ull; f_1887004(c);
    c->x[8] = (uint32_t)(0x58u);
    g_stp64_d(c, 0xd4ea8u);
    c->x[8] = 0x1cf5d91ull;
    g_st64_u(c, 0x2268u);
L_190f2e8:;
    c->x[0] = (uint32_t)(0x5u);
L_190f2ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190f2fc(Cpu *c) {
    FN_ENTER(0x190f2fcull);
L_190f2fc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x10au);
    g_ld8_u(c, 0x6009u);
    if ((uint32_t)c->x[9] == 0) { goto L_190f350; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_190f330; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x190f330ull; f_1991814(c);
L_190f330:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5cc5ull;
    g_st64_u(c, 0x2268u);
    goto L_190f41c;
L_190f350:;
    c->x[9] = (uint32_t)(0x5u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_190f39c; }
    c->x[11] = 0x1d31480ull;
    g_ld32_u(c, 0x508u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x190f378u: goto L_190f378; case 0x190f3b0u: goto L_190f3b0; case 0x190f3f4u: goto L_190f3f4; case 0x190f41cu: goto L_190f41c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_190f378:;
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x190f384ull; f_199175c(c);
    g_ld64_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d11fu);
    g_st32_u(c, 0x2d509u);
    goto L_190f418;
L_190f39c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    goto L_190f408;
L_190f3b0:;
    c->x[9] = (uint32_t)(0x6c1cu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190f400; }
    g_ld8_u(c, 0x28269u);
    g_ld8_u(c, 0x2426au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_190f400; }
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x190f3d8ull; f_19042d0(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190f430; }
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0x23e8u);
    g_addi64(c, 0x203e1u);
    goto L_190f408;
L_190f3f4:;
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    goto L_190f408;
L_190f400:;
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
L_190f408:;
    c->x[30] = 0x190f40cull; f_1991798(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x190f418ull; f_19131b4(c);
L_190f418:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_190f41c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    c->x[0] = (uint64_t)(c->x[9] & 0xffull);
    g_addi64(c, 0x503ffu);
    return;
L_190f430:;
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190f43cull; f_19093ec(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x190f444ull; f_1885714(c);
    g_ld64_r(c, 8, 0x25fde30u);
    g_ld8_u(c, 0x28269u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st8_u(c, 0x28269u);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    g_stp64_d(c, 0xd4fe8u);
    g_addi64(c, 0xdb9129u);
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_190f41c;
}
void f_190f470(Cpu *c) {
    FN_ENTER(0x190f470ull);
L_190f470:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x190f490ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x4e69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x190f4a0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x8e69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_190f4d4; }
    c->x[8] = (uint32_t)(0x50u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4d28u);
    c->x[8] = 0x1cf5d6dull;
    g_st64_u(c, 0x2268u);
L_190f4d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_190f4e4(Cpu *c) {
    FN_ENTER(0x190f4e4ull);
L_190f4e4:;
    return;
}
void f_190f4e8(Cpu *c) {
    FN_ENTER(0x190f4e8ull);
L_190f4e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190f508ull; f_19948a8(c);
    c->x[19] = 0x2e82e68ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x190f528ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190f540ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xe58108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xe6014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190f578(Cpu *c) {
    FN_ENTER(0x190f578ull);
L_190f578:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190f58cull; f_1907738(c);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x190f594ull; f_1992d2c(c);
    g_ld64_r(c, 8, 0x25fde38u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x40108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190f5b8(Cpu *c) {
    FN_ENTER(0x190f5b8ull);
L_190f5b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x190f5d0ull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_190774c(c));
}
void f_190f5e0(Cpu *c) {
    FN_ENTER(0x190f5e0ull);
L_190f5e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x10413u);
    c->x[30] = 0x190f5f4ull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_190774c(c));
}
void f_190f604(Cpu *c) {
    FN_ENTER(0x190f604ull);
L_190f604:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x190f61cull; f_1992d48(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190f624ull; f_190774c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190f634(Cpu *c) {
    FN_ENTER(0x190f634ull);
L_190f634:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x10413u);
    c->x[30] = 0x190f648ull; f_1992d48(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190f650ull; f_190774c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190f660(Cpu *c) {
    FN_ENTER(0x190f660ull);
L_190f660:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x114u);
    g_ld8_u(c, 0x62a8u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_190f6b8; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6a0u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x190f69cull; f_190bdc0(c);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_190f6d0(c));
L_190f6b8:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190f6d0(Cpu *c) {
    FN_ENTER(0x190f6d0ull);
L_190f6d0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x190f6fcull; f_1886d74(c);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x5d8296u);
    g_addi64(c, 0x18281u);
    c->x[2] = (uint32_t)(0x5c0u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x283e3u);
    g_addi64(c, 0x1c3e4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x190f724ull; f_19927e0(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190f758; }
    g_ld8_u(c, 0x62a9u);
    if ((uint32_t)c->x[9] == 0) { goto L_190f774; }
    c->x[9] = (uint32_t)(0xc406u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_190f774; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_190f7c8; }
    g_st32_u(c, 0x269u);
    goto L_190f804;
L_190f758:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x2c8u);
    g_ld64_u(c, 0x52129u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_190f780; }
L_190f774:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x268u);
    goto L_190f804;
L_190f780:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x190f78cull; f_1884c04(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x190f79cull; f_1884d5c(c);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x188115u);
    c->x[30] = 0x190f7acull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190f7b8ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_190f7d0; }
    c->x[8] = (uint32_t)(0x2c09u);
    goto L_190f7e8;
L_190f7c8:;
    g_st32_u(c, 0x268u);
    goto L_190f804;
L_190f7d0:;
    g_addi64(c, 0x600280u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x190f7dcull; f_1884d28(c);
    g_ld8_u(c, 0x73e9u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x17e289u);
L_190f7e8:;
    g_st32_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x190f804ull; f_1886db4(c);
L_190f804:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x190f80cull; f_1886db4(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_190f824(Cpu *c) {
    FN_ENTER(0x190f824ull);
L_190f824:;
    return;
}
void f_190f828(Cpu *c) {
    FN_ENTER(0x190f828ull);
L_190f828:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190f840ull; f_1915948(c);
    g_ld64_r(c, 8, 0x25fde40u);
    g_st64_u(c, 0x567fu);
    g_st32_u(c, 0xb27fu);
    g_st8_u(c, 0x3d27fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xb4260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    hle_memset(c);
    g_ld64_r(c, 8, 0x25fdce8u);
    c->x[20] = (uint32_t)(0x480u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x10115u);
    g_addi64(c, 0x100260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e75u);
    hle_memset(c);
    g_addi64(c, 0x598260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x2ca75u);
    hle_memset(c);
    g_addi64(c, 0xa20260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x50e75u);
    hle_memset(c);
    g_addi64(c, 0xea8260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x75275u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x1330u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x99675u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x17b8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xbda75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x1c40u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xe1e75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x20c8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x106275u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x2550u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x12a675u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x29d8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x14ea75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x2e60u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x172e75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x32e8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x197275u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x3770u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x1bb675u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x3bf8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x1dfa75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x4080u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x203e75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x4508u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x228275u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x4990u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x24c675u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x4e18u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x270a75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x52a0u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x294e75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x5728u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x2b9275u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x5bb0u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x2dd675u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x6038u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x301a75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x64c0u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x325e75u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x6948u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x34a275u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x6dd0u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x36e675u);
    hle_memset(c);
    c->x[30] = 0x190fac8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1e0u);
    c->x[30] = 0x190fad4ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_190fb24; }
    g_ld64_r(c, 8, 0x25fdca8u);
    g_st32_u(c, 0x129fu);
    g_st8_u(c, 0x1529fu);
    g_st32_u(c, 0x1da9fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x14280u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x153e8u);
    g_st16_u(c, 0x3ba9fu);
    hle_memset(c);
    g_addi64(c, 0x55280u);
    c->x[2] = (uint32_t)(0u | 0x180u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x288u);
L_190fb24:;
    g_st64_u(c, 0x3268u);
    c->x[30] = 0x190fb2cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x190fb38ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_190fb78; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fb48ull; f_18d829c(c);
    g_ld64_r(c, 8, 0x25fb238u);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x129fu);
    g_st16_u(c, 0x2e89u);
    g_st8_u(c, 0x628au);
    g_stp32_d(c, 0x1553ffu);
    g_addi64(c, 0x10108u);
    g_st8_u(c, 0x669fu);
    g_st16_u(c, 0x2a89u);
    g_st64_u(c, 0x288u);
L_190fb78:;
    g_st64_u(c, 0x3674u);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xad08u);
    g_st64_u(c, 0x2c268u);
    c->x[30] = 0x190fb94ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0xbe0u);
    c->x[30] = 0x190fba0ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_190fbb0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fbb0ull; f_19059a8(c);
L_190fbb0:;
    g_st64_u(c, 0x2c674u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190fbc4(Cpu *c) {
    FN_ENTER(0x190fbc4ull);
L_190fbc4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x72108u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_190fc08; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190fbfcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fc04ull; f_18f69d4(c);
    g_st64_u(c, 0x327fu);
L_190fc08:;
    g_ld64_u(c, 0x3674u);
    if (c->x[20] == 0) { goto L_190fc2c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190fc20u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fc28ull; f_18f69d4(c);
    g_st64_u(c, 0x367fu);
L_190fc2c:;
    g_ld64_u(c, 0x2c674u);
    if (c->x[20] == 0) { goto L_190fc50; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190fc44u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fc4cull; f_18f69d4(c);
    g_st64_u(c, 0x2c67fu);
L_190fc50:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1915994(c));
}
void f_190fc60(Cpu *c) {
    FN_ENTER(0x190fc60ull);
L_190fc60:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x72108u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_190fca4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190fc98u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fca0ull; f_18f69d4(c);
    g_st64_u(c, 0x327fu);
L_190fca4:;
    g_ld64_u(c, 0x3674u);
    if (c->x[20] == 0) { goto L_190fcc8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190fcbcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fcc4ull; f_18f69d4(c);
    g_st64_u(c, 0x367fu);
L_190fcc8:;
    g_ld64_u(c, 0x2c674u);
    if (c->x[20] == 0) { goto L_190fcec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190fce0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190fce8ull; f_18f69d4(c);
    g_st64_u(c, 0x2c67fu);
L_190fcec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x190fcf4ull; f_1915994(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_190fd04(Cpu *c) {
    FN_ENTER(0x190fd04ull);
L_190fd04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x190fd20ull; f_191658c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x3295u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190fd34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x142a0u);
    g_ld16_u(c, 0x3ba68u);
    g_st16_u(c, 0x3baa8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x6a8u);
    g_ld32_u(c, 0x1268u);
    g_st16_u(c, 0x22a8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x26a8u);
    g_ld8_u(c, 0x15262u);
    g_addi64(c, 0x14261u);
    hle_memcpy(c);
    g_ld8_u(c, 0x15268u);
    g_st8_u(c, 0x152a8u);
    g_ld32_u(c, 0x1da62u);
    g_addi64(c, 0x552a0u);
    g_addi64(c, 0x55261u);
    hle_memcpy(c);
    g_ld32_u(c, 0x1da68u);
    g_st32_u(c, 0x1daa8u);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xa902u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_190fda8(Cpu *c) {
    FN_ENTER(0x190fda8ull);
L_190fda8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2c680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x190fdccu);
    g_ld64_u(c, 0x2c688u);
    g_ld16_u(c, 0x2669u);
    g_st16_u(c, 0x14d509u);
    g_ld16_u(c, 0x2269u);
    g_st32_u(c, 0xa6109u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190fdec(Cpu *c) {
    FN_ENTER(0x190fdecull);
L_190fdec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    g_addsub_is(c, 0x8091fu);
    if (COND_LS(c)) { goto L_190fe24; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_190fe7c;
L_190fe24:;
    g_addi64(c, 0xb4280u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    g_st32_u(c, 0xb284u);
    hle_memcpy(c);
    g_st8_u(c, 0x3d296u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x190fe4cu);
    g_addi64(c, 0x8001u);
    g_addi64(c, 0x100280u);
    c->x[2] = (uint32_t)(0x480u);
    g_addi64(c, 0xf8295u);
    hle_memcpy(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x5695u);
    g_ld64_u(c, 0xb108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x190fe78u);
    c->x[8] = (uint32_t)(0u | 0u);
L_190fe7c:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_190fe90(Cpu *c) {
    FN_ENTER(0x190fe90ull);
L_190fe90:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2c680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x190feb4u);
    g_ld64_u(c, 0x2c680u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x262u);
    g_ld64_u(c, 0x4103u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
}
void f_190fed4(Cpu *c) {
    FN_ENTER(0x190fed4ull);
L_190fed4:;
    g_ld64_u(c, 0x3400u);
    TAIL_CALL(f_19063cc(c));
}
void f_190fedc(Cpu *c) {
    FN_ENTER(0x190fedcull);
L_190fedc:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x190ff10u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    rt_blr(c, 8, 0x190ff24u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x2c674u);
    c->x[30] = 0x190ff30ull; f_1907300(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_st16_u(c, 0x14d288u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x2c674u);
    c->x[30] = 0x190ff44ull; f_1907270(c);
    g_st32_u(c, 0xa6680u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x2c674u);
    c->x[30] = 0x190ff54ull; f_1907150(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190ff60ull; f_190d3ec(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x2c674u);
    g_ld64_u(c, 0xdd08u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x190ff74ull; f_18d6444(c);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x20ffe8u);
    g_st8_u(c, 0x2f7288u);
    g_ldst_s(c, 0x1bc0bbfu);
    g_ld64_u(c, 0x2c668u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0xa6c101u);
    c->x[3] = (uint32_t)(0x16cu);
    g_addi64(c, 0x487a8u);
    g_addi64(c, 0x447a2u);
    c->x[30] = 0x190ffa0ull; f_1907090(c);
    g_ld64_u(c, 0x2c668u);
    g_ldst_s(c, 0x1b81ba9u);
    if ((uint32_t)c->x[9] == 0) { goto L_190ffc8; }
    g_addi64(c, 0xa6c100u);
    c->x[2] = (uint32_t)(0x16cu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x2c668u);
    g_st32_u(c, 0xbd91fu);
    goto L_190ffd0;
L_190ffc8:;
    g_ldst_s(c, 0x1bc1ba9u);
    g_st32_u(c, 0xbd909u);
L_190ffd0:;
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0xd29u);
    g_ld64_u(c, 0xe137u);
    g_addi64(c, 0xa58100u);
    g_addi64(c, 0x382e1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2c675u);
    g_ld64_u(c, 0x24ea8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x4982b4u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1910004u);
    g_ld64_u(c, 0x2aaa8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x5502a0u);
    rt_blr(c, 8, 0x1910014u);
    g_ld64_u(c, 0x306a8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x6082a0u);
    rt_blr(c, 8, 0x1910024u);
    g_ld64_u(c, 0x362a8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x6c02a0u);
    rt_blr(c, 8, 0x1910034u);
    g_ld64_u(c, 0x3bea8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x7782a0u);
    rt_blr(c, 8, 0x1910044u);
    g_ld64_u(c, 0x41aa8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x8302a0u);
    rt_blr(c, 8, 0x1910054u);
    g_ld64_u(c, 0x476a8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x8e82a0u);
    rt_blr(c, 8, 0x1910064u);
    g_ld64_u(c, 0x4d2a8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x9a02a0u);
    rt_blr(c, 8, 0x1910074u);
    g_ld64_r(c, 25, 0x25fb218u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0xc115u);
    c->x[24] = (uint32_t)(0x58u);
    c->x[26] = (uint32_t)(0x5u);
    goto L_191009c;
L_1910090:;
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x1910098ull; f_1886db4(c);
    goto L_19101c0;
L_191009c:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xd08u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[24]);
    g_addi64(c, 0x86c0u);
    c->x[30] = 0x19100b0ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19101c0; }
    g_ld64_u(c, 0x320u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x19100c0ull; f_18ec8e0(c);
    if (c->x[0] == 0) { goto L_19101c0; }
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x507a0u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x5a88u);
    c->x[30] = 0x19100d8ull; f_1886d8c(c);
    g_ldst_s(c, 0x1b01ba8u);
    g_ld32_u(c, 0x82e9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19100f0; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_1910160;
L_19100f0:;
    g_ld32_u(c, 0xc2e9u);
    g_addsub_rs(c, 0x1251fu);
    c->x[22] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_1910160; }
    g_ld32_u(c, 0x102e9u);
    g_addsub_rs(c, 0x1251fu);
    c->x[22] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_1910160; }
    g_ld32_u(c, 0x142e9u);
    g_addsub_rs(c, 0x1251fu);
    c->x[22] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_1910160; }
    g_ld32_u(c, 0x182e9u);
    g_addsub_rs(c, 0x1251fu);
    c->x[22] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_1910160; }
    g_ld32_u(c, 0x1c2e9u);
    g_addsub_rs(c, 0x1251fu);
    g_mov64(c, 0x356u);
    if (COND_EQ(c)) { goto L_1910160; }
    g_ld32_u(c, 0x202e9u);
    g_addsub_rs(c, 0x1251fu);
    c->x[22] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_1910160; }
    g_ld32_u(c, 0x242e9u);
    g_addsub_rs(c, 0x1251fu);
    c->x[22] = (uint32_t)(0u | 0x7u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1910090; }
L_1910160:;
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x1910168ull; f_1886db4(c);
    c->x[8] = (uint64_t)(c->x[23] + (c->x[22] << 6));
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x303e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xd00u);
    g_lds_u(c, 0xebe1u);
    c->x[30] = 0x191018cull; f_1903f30(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910198ull; f_19933bc(c);
    g_ldst_s(c, 0x10de88u);
    g_ld64_u(c, 0x916u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x19101acull; f_18850a8(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x19101bcu);
    g_addi64(c, 0xa8294u);
L_19101c0:;
    g_addi64(c, 0x28318u);
    g_addsub_is(c, 0x330f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191009c; }
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_19101e8(Cpu *c) {
    FN_ENTER(0x19101e8ull);
L_19101e8:;
    g_ld64_u(c, 0x2c400u);
    return;
}
void f_19101f0(Cpu *c) {
    FN_ENTER(0x19101f0ull);
L_19101f0:;
    g_ld64_u(c, 0x2c400u);
    return;
}
void f_19101f8(Cpu *c) {
    FN_ENTER(0x19101f8ull);
L_19101f8:;
    g_ld64_u(c, 0x2c000u);
    return;
}
void f_1910200(Cpu *c) {
    FN_ENTER(0x1910200ull);
L_1910200:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_1910208(Cpu *c) {
    FN_ENTER(0x1910208ull);
L_1910208:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1910210(Cpu *c) {
    FN_ENTER(0x1910210ull);
L_1910210:;
    g_addi64(c, 0xa8000u);
    return;
}
void f_1910218(Cpu *c) {
    FN_ENTER(0x1910218ull);
L_1910218:;
    c->x[8] = (uint32_t)(0x488u);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_addi64(c, 0x590100u);
    return;
}
void f_1910228(Cpu *c) {
    FN_ENTER(0x1910228ull);
L_1910228:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1910248ull; f_19948a8(c);
    c->x[19] = 0x2e82e88ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1910268ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1910280ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xe78108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xe8014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19102b8(Cpu *c) {
    FN_ENTER(0x19102b8ull);
L_19102b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19102d4ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fde48u);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19102f0ull; f_199171c(c);
    g_stp64_d(c, 0x234e9fu);
    c->x[30] = 0x19102f8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1910304ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[21] == 0) { goto L_1910320; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x191031cull; f_19175b8(c);
    g_mov64(c, 0x2a8u);
L_1910320:;
    g_st64_u(c, 0x2e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1910334(Cpu *c) {
    FN_ENTER(0x1910334ull);
L_1910334:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x72508u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1910378; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x191036cu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910374ull; f_18f69d4(c);
    g_st64_u(c, 0x2e7fu);
L_1910378:;
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x4a7fu);
    c->x[30] = 0x1910384ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_1910394(Cpu *c) {
    FN_ENTER(0x1910394ull);
L_1910394:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x72508u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_19103d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19103ccu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19103d4ull; f_18f69d4(c);
    g_st64_u(c, 0x2e7fu);
L_19103d8:;
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x4a7fu);
    c->x[30] = 0x19103e4ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19103ecull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_19103fc(Cpu *c) {
    FN_ENTER(0x19103fcull);
L_19103fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4a80u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1910428ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191048c; }
    g_ld64_u(c, 0x2e80u);
    g_addi64(c, 0x68281u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1910440ull; f_1917648(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1910494; }
    g_mov64(c, 0x2a0u);
    g_stp32_d(c, 0x4553f6u);
    g_st64_u(c, 0x3295u);
    c->x[30] = 0x1910458ull; f_199172c(c);
    g_ld64_u(c, 0x3280u);
    c->x[30] = 0x1910460ull; f_1991748(c);
    g_ld64_u(c, 0x2e80u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x191046cull; f_1887004(c);
    g_ld64_r(c, 9, 0x25fde50u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0xd53e9u);
    c->x[9] = 0x1cf5dd8ull;
    g_st64_u(c, 0x2289u);
    goto L_1910494;
L_191048c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_1910494:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_19104ac(Cpu *c) {
    FN_ENTER(0x19104acull);
L_19104ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x68dc08u);
    g_ldst_s(c, 0x1f81c09u);
    g_ld8_u(c, 0x6129u);
    if ((uint32_t)c->x[9] == 0) { goto L_19104dc; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_191052c; }
    c->x[30] = 0x19104d8ull; f_1991814(c);
    goto L_191052c;
L_19104dc:;
    c->x[0] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_191055c; }
    c->x[10] = 0x1d31508ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1910500u: goto L_1910500; case 0x191052cu: goto L_191052c; case 0x1910550u: goto L_1910550; case 0x1910564u: goto L_1910564; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1910500:;
    g_ld64_u(c, 0x4a60u);
    g_ld32_u(c, 0x8a61u);
    c->x[30] = 0x191050cull; f_19093e4(c);
    g_ld64_u(c, 0x4a60u);
    c->x[30] = 0x1910514ull; f_1909c84(c);
    g_ld64_r(c, 8, 0x25fde58u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x8e7fu);
    g_st64_u(c, 0x1a68u);
    goto L_1910544;
L_191052c:;
    g_ld64_r(c, 9, 0x25fde58u);
    c->x[8] = (uint32_t)(0x6c05u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x8e68u);
L_1910540:;
    g_st64_u(c, 0x1a69u);
L_1910544:;
    c->x[8] = 0x1cf5e0bull;
    g_stp64_d(c, 0xf4d1fu);
L_1910550:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_191055c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1910550;
L_1910564:;
    g_ld64_r(c, 9, 0x25fde58u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x8e68u);
    __asm__ volatile("" ::: "memory"); goto L_1910540;
}
void f_191057c(Cpu *c) {
    FN_ENTER(0x191057cull);
L_191057c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_19105ac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x12008u);
    c->x[30] = 0x19105a4ull; f_1992ea4(c);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x19105acull; f_191779c(c);
L_19105ac:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_19105d4; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19105d0; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x19105d0ull; f_1991798(c);
L_19105d0:;
    g_st64_u(c, 0x327fu);
L_19105d4:;
    g_st64_u(c, 0x467fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19105e4(Cpu *c) {
    FN_ENTER(0x19105e4ull);
L_19105e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x19105fcull; f_1887210(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1910624; }
    g_ld64_r(c, 8, 0x25fde60u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5e3cull;
    g_st64_u(c, 0x2268u);
L_1910624:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1910630(Cpu *c) {
    FN_ENTER(0x1910630ull);
L_1910630:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8e68u);
    g_ld64_u(c, 0x3260u);
    if ((uint32_t)c->x[8] == 0) { goto L_1910660; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x191065cull; f_1991798(c);
    goto L_191066c;
L_1910660:;
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x191066cull; f_199175c(c);
L_191066c:;
    g_st64_u(c, 0x327fu);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1910684(Cpu *c) {
    FN_ENTER(0x1910684ull);
L_1910684:;
    return;
}
void f_1910688(Cpu *c) {
    FN_ENTER(0x1910688ull);
L_1910688:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x19106a0ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fde68u);
    c->x[9] = (uint32_t)(0xau);
    g_st16_u(c, 0xca9fu);
    g_st32_u(c, 0x6289u);
    g_st32_u(c, 0x6a9fu);
    g_st64_u(c, 0x3a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e9fu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19106d4(Cpu *c) {
    FN_ENTER(0x19106d4ull);
L_19106d4:;
    g_ld64_r(c, 8, 0x25fde68u);
    g_st64_u(c, 0x381fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_1992de8(c));
}
void f_19106ec(Cpu *c) {
    FN_ENTER(0x19106ecull);
L_19106ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fde68u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x3a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1910714ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1910724(Cpu *c) {
    FN_ENTER(0x1910724ull);
L_1910724:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_191075c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1910758; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1910758ull; f_1991798(c);
L_1910758:;
    g_st64_u(c, 0x2e7fu);
L_191075c:;
    c->x[8] = (uint32_t)(0xau);
    g_st32_u(c, 0x6268u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0xca7fu);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1910778u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1910784(Cpu *c) {
    FN_ENTER(0x1910784ull);
L_1910784:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x19288u);
    if ((uint32_t)c->x[8] != 0) { goto L_19107f0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x19107a8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19107d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x19107b4ull; f_1887210(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19107c8; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_19107f4;
L_19107c8:;
    g_ld64_u(c, 0x2e80u);
    if (c->x[0] == 0) { goto L_19107d4; }
    c->x[30] = 0x19107d4ull; f_1991814(c);
L_19107d4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x19107e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x19288u);
L_19107f0:;
    g_st32_u(c, 0x27fu);
L_19107f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1910800(Cpu *c) {
    FN_ENTER(0x1910800ull);
L_1910800:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1910820ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1910830; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_191087c;
L_1910830:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1910844u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x1910850ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1910858ull; f_1991748(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x58u);
    g_st32_u(c, 0x6289u);
    g_stp64_d(c, 0xd512au);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xe68129u);
    g_st8_u(c, 0x1929fu);
    g_st64_u(c, 0x2289u);
L_191087c:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1910890(Cpu *c) {
    FN_ENTER(0x1910890ull);
L_1910890:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x19108c0ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_19108e8; }
    g_ld16_u(c, 0xcaa8u);
    g_addsub_is(c, 0x4a9fu);
    if (COND_LT(c)) { goto L_19108d8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_19108e8; }
L_19108d8:;
    g_addsub_is(c, 0x4a9fu);
    if (COND_LE(c)) { goto L_1910900; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_1910900; }
L_19108e8:;
    g_st32_u(c, 0x277u);
L_19108ec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1910900:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1910914u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2eb6u);
    c->x[30] = 0x1910920ull; f_199172c(c);
    g_ld64_u(c, 0x2ea0u);
    c->x[30] = 0x1910928ull; f_1991748(c);
    g_st32_u(c, 0x62b4u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_19108ec;
}
void f_1910934(Cpu *c) {
    FN_ENTER(0x1910934ull);
L_1910934:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x19688u);
    if ((uint32_t)c->x[8] != 0) { goto L_19109a0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910958ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1910984; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910964ull; f_1887210(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1910978; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_19109a4;
L_1910978:;
    g_ld64_u(c, 0x2e80u);
    if (c->x[0] == 0) { goto L_1910984; }
    c->x[30] = 0x1910984ull; f_1991814(c);
L_1910984:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1910998u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x19688u);
L_19109a0:;
    g_st32_u(c, 0x27fu);
L_19109a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19109b0(Cpu *c) {
    FN_ENTER(0x19109b0ull);
L_19109b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x19109d0ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_19109dc; }
    g_ld8_u(c, 0x19288u);
    if ((uint32_t)c->x[8] == 0) { goto L_19109ec; }
L_19109dc:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_1910a3c;
L_19109ec:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1910a00u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x1910a0cull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1910a14ull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x6288u);
    c->x[8] = (uint64_t)(0x1cf5000ull);
    c->x[9] = (uint32_t)(0x68u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1969fu);
    g_addi64(c, 0xe92108u);
    g_stp64_d(c, 0xd5149u);
    g_st64_u(c, 0x2288u);
    g_st32_u(c, 0x27fu);
L_1910a3c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1910a4c(Cpu *c) {
    FN_ENTER(0x1910a4cull);
L_1910a4c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3a80u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(0x10000u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x41u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x1910a84ull; f_190c1e8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1910a94; }
    g_st32_u(c, 0x276u);
    goto L_1910b0c;
L_1910a94:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910a9cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1910b04; }
    g_ld16_u(c, 0xca88u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_1910b04; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_1910b04; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1910ac8u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x1910ad4ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1910adcull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint64_t)(0x1cf5000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x6288u);
    c->x[8] = (uint32_t)(0x50u);
    g_addi64(c, 0xebf14au);
    g_stp64_d(c, 0xd5128u);
    g_st64_u(c, 0x228au);
    g_st32_u(c, 0x27fu);
    goto L_1910b0c;
L_1910b04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
L_1910b0c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1910b20(Cpu *c) {
    FN_ENTER(0x1910b20ull);
L_1910b20:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1910b48; }
    c->x[30] = 0x1910b44ull; f_19917d4(c);
    goto L_1910b84;
L_1910b48:;
    g_ld32_u(c, 0x6a68u);
    g_addsub_is(c, 0x19291fu);
    if (COND_CC(c)) { goto L_1910b68; }
    c->x[8] = (uint32_t)(0x6c0eu);
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x1910b64ull; f_1991798(c);
    goto L_1910b84;
L_1910b68:;
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x1910b70ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1910ba4; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1910b84ull; f_199175c(c);
L_1910b84:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1910b90:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x303ffu);
    return;
L_1910ba4:;
    g_ld32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    __asm__ volatile("" ::: "memory"); goto L_1910b90;
}
void f_1910bbc(Cpu *c) {
    FN_ENTER(0x1910bbcull);
L_1910bbc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1910bdcull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1910c44; }
    g_ld16_u(c, 0xca88u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_1910c44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_1910c44; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1910c08u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x1910c14ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1910c1cull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint64_t)(0x1cf5000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x6288u);
    c->x[8] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0xee814au);
    g_stp64_d(c, 0xd5128u);
    g_st64_u(c, 0x228au);
    g_st32_u(c, 0x27fu);
    goto L_1910c50;
L_1910c44:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_1910c50:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1910c60(Cpu *c) {
    FN_ENTER(0x1910c60ull);
L_1910c60:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1910c88; }
    c->x[30] = 0x1910c84ull; f_19917d4(c);
    goto L_1910cc4;
L_1910c88:;
    g_ld32_u(c, 0x6a68u);
    g_addsub_is(c, 0x25a91fu);
    if (COND_CC(c)) { goto L_1910ca8; }
    c->x[8] = (uint32_t)(0x6c0eu);
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x1910ca4ull; f_1991798(c);
    goto L_1910cc4;
L_1910ca8:;
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x1910cb0ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1910ce4; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1910cc4ull; f_199175c(c);
L_1910cc4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1910cd0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x303ffu);
    return;
L_1910ce4:;
    g_ld32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    __asm__ volatile("" ::: "memory"); goto L_1910cd0;
}
void f_1910cfc(Cpu *c) {
    FN_ENTER(0x1910cfcull);
L_1910cfc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1910d24; }
    c->x[30] = 0x1910d20ull; f_19917d4(c);
    goto L_1910d40;
L_1910d24:;
    g_ld32_u(c, 0x6a68u);
    g_addsub_is(c, 0x177291fu);
    if (COND_CC(c)) { goto L_1910d60; }
    c->x[8] = (uint32_t)(0x6c1bu);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1910d40ull; f_1991798(c);
L_1910d40:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1910d4c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1910d60:;
    g_ld64_u(c, 0x3a74u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910d6cull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1910d7c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910d78ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1910d94; }
L_1910d7c:;
    g_ld32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)(0u | 0xf0000u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    __asm__ volatile("" ::: "memory"); goto L_1910d4c;
L_1910d94:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x1910da4ull; f_199175c(c);
    __asm__ volatile("" ::: "memory"); goto L_1910d40;
}
void f_1910da8(Cpu *c) {
    FN_ENTER(0x1910da8ull);
L_1910da8:;
    return;
}
void f_1910dac(Cpu *c) {
    FN_ENTER(0x1910dacull);
L_1910dac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1910dc4ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fde70u);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x3674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1910de0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1910decull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1910e04; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910e00ull; f_199171c(c);
    g_mov64(c, 0x288u);
L_1910e04:;
    g_st64_u(c, 0x3268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1910e14(Cpu *c) {
    FN_ENTER(0x1910e14ull);
L_1910e14:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x73908u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1910e4c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910e44ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910e4cull; f_18f69d4(c);
L_1910e4c:;
    g_st64_u(c, 0x367fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_1910e60(Cpu *c) {
    FN_ENTER(0x1910e60ull);
L_1910e60:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x73908u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1910e98; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910e90ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1910e98ull; f_18f69d4(c);
L_1910e98:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x367fu);
    c->x[30] = 0x1910ea4ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1910eb4(Cpu *c) {
    FN_ENTER(0x1910eb4ull);
L_1910eb4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x3680u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1910ee4ull; f_190bfe0(c);
    g_ld32_u(c, 0x408u);
    g_ld32_u(c, 0xac9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1910f6c; }
    g_ldp64_d(c, 0x195101u);
    g_ld64_u(c, 0x15d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 9, 0x1910f10u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1910f70; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x1910f24ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1910f2cull; f_1991748(c);
    g_ld64_u(c, 0x3688u);
    g_ld64_u(c, 0x15d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1910f40ull; f_1887004(c);
    g_ld64_u(c, 0x3689u);
    g_st8_u(c, 0xcd53fu);
    g_ld64_r(c, 10, 0x25fde78u);
    g_st8_u(c, 0xfc535u);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xf12129u);
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53eau);
    goto L_1910f70;
L_1910f6c:;
    c->x[8] = (uint32_t)(0x6c51u);
L_1910f70:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1910f88(Cpu *c) {
    FN_ENTER(0x1910f88ull);
L_1910f88:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d28u);
    g_ld32_u(c, 0x12au);
    g_ld8_u(c, 0x610bu);
    if ((uint32_t)c->x[11] == 0) { goto L_1910fdc; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1910fbc; }
    g_mov64(c, 0x120u);
    c->x[30] = 0x1910fbcull; f_1991814(c);
L_1910fbc:;
    g_ld64_r(c, 8, 0x25fde80u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5f3dull;
    g_st64_u(c, 0x2268u);
    goto L_1911060;
L_1910fdc:;
    c->x[0] = (uint32_t)(0x5u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_191105c; }
    c->x[11] = 0x1d3157cull;
    g_ld32_u(c, 0x529u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1911004u: goto L_1911004; case 0x191103cu: goto L_191103c; case 0x1911048u: goto L_1911048; case 0x1911060u: goto L_1911060; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1911004:;
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x15d00u);
    c->x[30] = 0x1911010ull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1911060; }
    g_ld64_r(c, 8, 0x25fde88u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5f63ull;
    g_st64_u(c, 0x2268u);
    goto L_1911060;
L_191103c:;
    g_ldst_s(c, 0x1f80ba9u);
    g_addi64(c, 0x87a1u);
    goto L_1911050;
L_1911048:;
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83e1u);
L_1911050:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x1911058ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
L_191105c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1911060:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1911070(Cpu *c) {
    FN_ENTER(0x1911070ull);
L_1911070:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x1911088ull; f_1991814(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_19110b0; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19110ac; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x19110acull; f_1991798(c);
L_19110ac:;
    g_st64_u(c, 0x2e7fu);
L_19110b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19110bc(Cpu *c) {
    FN_ENTER(0x19110bcull);
L_19110bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_19110f4; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x19110ecull; f_19917d4(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_19110f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1911100(Cpu *c) {
    FN_ENTER(0x1911100ull);
L_1911100:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911150; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1911130; }
    c->x[30] = 0x1911130ull; f_1991814(c);
L_1911130:;
    g_ld64_r(c, 8, 0x25fde80u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5f3dull;
    g_st64_u(c, 0x2268u);
    goto L_1911164;
L_1911150:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x191115cull; f_199175c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_1911164:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1911170(Cpu *c) {
    FN_ENTER(0x1911170ull);
L_1911170:;
    return;
}
void f_1911174(Cpu *c) {
    FN_ENTER(0x1911174ull);
L_1911174:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x191118cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fde90u);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x3674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19111a8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x19111b4ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_19111cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x19111c8ull; f_199171c(c);
    g_mov64(c, 0x288u);
L_19111cc:;
    g_st64_u(c, 0x3268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19111dc(Cpu *c) {
    FN_ENTER(0x19111dcull);
L_19111dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x74908u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1911214; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x191120cull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911214ull; f_18f69d4(c);
L_1911214:;
    g_st64_u(c, 0x367fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_1911228(Cpu *c) {
    FN_ENTER(0x1911228ull);
L_1911228:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x74908u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1911260; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911258ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911260ull; f_18f69d4(c);
L_1911260:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x367fu);
    c->x[30] = 0x191126cull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_191127c(Cpu *c) {
    FN_ENTER(0x191127cull);
L_191127c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    g_ldp64_d(c, 0x195101u);
    g_ld64_u(c, 0x15d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x19112b0u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1911308; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x19112c4ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x19112ccull; f_1991748(c);
    g_ld64_u(c, 0x3688u);
    g_ld64_u(c, 0x15d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x19112e0ull; f_1887004(c);
    g_ld64_u(c, 0x3689u);
    g_st8_u(c, 0xcd53fu);
    g_ld64_r(c, 10, 0x25fde98u);
    g_st8_u(c, 0xfc535u);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xf8c129u);
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53eau);
L_1911308:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_191131c(Cpu *c) {
    FN_ENTER(0x191131cull);
L_191131c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d28u);
    g_ld32_u(c, 0x12au);
    g_ld8_u(c, 0x610bu);
    if ((uint32_t)c->x[11] == 0) { goto L_1911370; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1911350; }
    g_mov64(c, 0x120u);
    c->x[30] = 0x1911350ull; f_1991814(c);
L_1911350:;
    g_ld64_r(c, 8, 0x25fdea0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5fb5ull;
    g_st64_u(c, 0x2268u);
    goto L_19113d0;
L_1911370:;
    c->x[0] = (uint32_t)(0x5u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_19113cc; }
    c->x[11] = 0x1d315b8ull;
    g_ld32_u(c, 0x529u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1911398u: goto L_1911398; case 0x19113acu: goto L_19113ac; case 0x19113b8u: goto L_19113b8; case 0x19113d0u: goto L_19113d0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1911398:;
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1f80ba9u);
    c->x[30] = 0x19113a8ull; f_199175c(c);
    goto L_19113c8;
L_19113ac:;
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83e1u);
    goto L_19113c0;
L_19113b8:;
    g_st32_u(c, 0x3e9u);
    g_addi64(c, 0x3e1u);
L_19113c0:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x19113c8ull; f_1991798(c);
L_19113c8:;
    g_st64_u(c, 0x2e7fu);
L_19113cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_19113d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19113e0(Cpu *c) {
    FN_ENTER(0x19113e0ull);
L_19113e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x19113f8ull; f_1991814(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1911420; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_191141c; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x191141cull; f_1991798(c);
L_191141c:;
    g_st64_u(c, 0x2e7fu);
L_1911420:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_191142c(Cpu *c) {
    FN_ENTER(0x191142cull);
L_191142c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_1911464; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x191145cull; f_19917d4(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_1911464:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1911470(Cpu *c) {
    FN_ENTER(0x1911470ull);
L_1911470:;
    return;
}
void f_1911474(Cpu *c) {
    FN_ENTER(0x1911474ull);
L_1911474:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x191148cull; f_1992d9c(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fdea8u);
    g_stp64_d(c, 0x1b4fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x3e7fu);
    g_st8_u(c, 0x2027fu);
    g_st64_u(c, 0x4674u);
    c->x[30] = 0x19114b4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x19114c0ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_19114d8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x19114d4ull; f_199171c(c);
    g_mov64(c, 0x288u);
L_19114d8:;
    g_st64_u(c, 0x3268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19114e8(Cpu *c) {
    FN_ENTER(0x19114e8ull);
L_19114e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x75508u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1911520; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911518ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911520ull; f_18f69d4(c);
L_1911520:;
    g_st64_u(c, 0x467fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_1911534(Cpu *c) {
    FN_ENTER(0x1911534ull);
L_1911534:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x75508u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_191156c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911564ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x191156cull; f_18f69d4(c);
L_191156c:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x467fu);
    c->x[30] = 0x1911578ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1911588(Cpu *c) {
    FN_ENTER(0x1911588ull);
L_1911588:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x4688u);
    g_ld32_u(c, 0x32d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1911604; }
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x2e81u);
    c->x[30] = 0x19115c0ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x19115c8ull; f_1991748(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_st8_u(c, 0x20288u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_19115e4; }
    g_ld64_u(c, 0x4688u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2d109u);
    g_st8_u(c, 0xc8109u);
L_19115e4:;
    g_ld64_r(c, 8, 0x25fdeb0u);
    c->x[9] = 0x1cf5fdaull;
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x27fu);
    goto L_1911610;
L_1911604:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_1911610:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1911620(Cpu *c) {
    FN_ENTER(0x1911620ull);
L_1911620:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911680; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1911650; }
    c->x[30] = 0x1911650ull; f_1991814(c);
L_1911650:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911660; }
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x2d11fu);
L_1911660:;
    g_ld64_r(c, 9, 0x25fdeb8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf600bull;
L_1911678:;
    g_st64_u(c, 0x2269u);
    goto L_191169c;
L_1911680:;
    g_ld64_u(c, 0x4668u);
    g_ld64_u(c, 0x15d00u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1911690ull; f_1910784(c);
    g_ld32_u(c, 0xbe9u);
    c->x[8] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[9] == 0) { goto L_19116ac; }
L_191169c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_ldst_s(c, 0x205ff3u);
    return;
L_19116ac:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_19116e0; }
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x19116bcull; f_1909c84(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x19116c4ull; f_1885714(c);
    g_ld64_r(c, 9, 0x25fdec0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf6031ull;
    __asm__ volatile("" ::: "memory"); goto L_1911678;
L_19116e0:;
    g_addi64(c, 0x70260u);
    c->x[30] = 0x19116e8ull; f_1885714(c);
    g_ld64_r(c, 9, 0x25fdec8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf6078ull;
    __asm__ volatile("" ::: "memory"); goto L_1911678;
}
void f_1911704(Cpu *c) {
    FN_ENTER(0x1911704ull);
L_1911704:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x191171cull; f_1991814(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1911744; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1911740; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1911740ull; f_1991798(c);
L_1911740:;
    g_st64_u(c, 0x2e7fu);
L_1911744:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_191175c; }
    g_ld64_u(c, 0x4668u);
    if (c->x[8] == 0) { goto L_191175c; }
    g_st32_u(c, 0x2d11fu);
    g_st8_u(c, 0xc811fu);
L_191175c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1911768(Cpu *c) {
    FN_ENTER(0x1911768ull);
L_1911768:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_191179c; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1911794ull; f_19917d4(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_191179c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19117a8(Cpu *c) {
    FN_ENTER(0x19117a8ull);
L_19117a8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911808; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19117dc; }
    c->x[30] = 0x19117dcull; f_1991814(c);
L_19117dc:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_19117ec; }
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x2d11fu);
L_19117ec:;
    g_ld64_r(c, 8, 0x25fdeb8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf600bull;
    goto L_1911868;
L_1911808:;
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x1911810ull; f_190be48(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1911848; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1911820ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3e69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1911830ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    c->x[9] = (uint32_t)(0x2711u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_191186c; }
L_1911848:;
    g_addi64(c, 0x70260u);
    c->x[30] = 0x1911850ull; f_1885714(c);
    g_ld64_r(c, 8, 0x25fdec8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6078ull;
L_1911868:;
    g_st64_u(c, 0x2268u);
L_191186c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_191187c(Cpu *c) {
    FN_ENTER(0x191187cull);
L_191187c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_19118dc; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19118ac; }
    c->x[30] = 0x19118acull; f_1991814(c);
L_19118ac:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_19118bc; }
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x2d11fu);
L_19118bc:;
    g_ld64_r(c, 8, 0x25fdeb8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf600bull;
    g_st64_u(c, 0x2268u);
    goto L_1911948;
L_19118dc:;
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x19118e4ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1911900; }
    g_ld64_u(c, 0x4660u);
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911920; }
    g_st8_u(c, 0xc801fu);
    c->x[30] = 0x19118fcull; f_190aa20(c);
    goto L_1911924;
L_1911900:;
    g_ld64_r(c, 8, 0x25fded0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf60aaull;
    g_st64_u(c, 0x2268u);
    goto L_1911948;
L_1911920:;
    c->x[30] = 0x1911924ull; f_190a960(c);
L_1911924:;
    g_addi64(c, 0x68260u);
    c->x[30] = 0x191192cull; f_1885714(c);
    g_ld64_r(c, 8, 0x25fded8u);
    c->x[9] = 0x1cf60d6ull;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
L_1911948:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1911954(Cpu *c) {
    FN_ENTER(0x1911954ull);
L_1911954:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4668u);
    g_ld64_u(c, 0x15d00u);
    g_ld64_u(c, 0x3261u);
    g_addi64(c, 0x87a8u);
    c->x[30] = 0x191197cull; f_1910800(c);
    g_ldst_s(c, 0x1f81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19119b8; }
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x508u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1911998ull; f_1991798(c);
    g_ld8_u(c, 0x20268u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    if ((uint32_t)c->x[8] == 0) { goto L_19119e4; }
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x2d11fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_19119e4;
L_19119b8:;
    g_ld64_u(c, 0x4668u);
    g_ld64_u(c, 0x15d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x19119c8ull; f_1887004(c);
    g_ld64_r(c, 8, 0x25fdee0u);
    c->x[9] = 0x1cf610full;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
L_19119e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19119f4(Cpu *c) {
    FN_ENTER(0x19119f4ull);
L_19119f4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911a54; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1911a28; }
    c->x[30] = 0x1911a28ull; f_1991814(c);
L_1911a28:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911a38; }
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x2d11fu);
L_1911a38:;
    g_ld64_r(c, 8, 0x25fdeb8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf600bull;
    goto L_1911ab0;
L_1911a54:;
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x1911a5cull; f_190b6fc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1911a98; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1911a74ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1911a84ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    c->x[9] = (uint32_t)(0x2711u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_1911ac4; }
L_1911a98:;
    g_ld64_r(c, 8, 0x25fded0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf60aaull;
L_1911ab0:;
    g_st64_u(c, 0x2268u);
L_1911ab4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1911ac4:;
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x1911ad0ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x3669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1911ae0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_addsub_is(c, 0x25a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1911ab4; }
    g_ld64_r(c, 8, 0x25fdec8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6078ull;
    __asm__ volatile("" ::: "memory"); goto L_1911ab0;
}
void f_1911b10(Cpu *c) {
    FN_ENTER(0x1911b10ull);
L_1911b10:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d28u);
    g_ld32_u(c, 0x12au);
    g_ld8_u(c, 0x610bu);
    if ((uint32_t)c->x[11] == 0) { goto L_1911b74; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1911b44; }
    g_mov64(c, 0x120u);
    c->x[30] = 0x1911b44ull; f_1991814(c);
L_1911b44:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911b54; }
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x2d11fu);
L_1911b54:;
    g_ld64_r(c, 8, 0x25fdeb8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf600bull;
    g_st64_u(c, 0x2268u);
    goto L_1911bf4;
L_1911b74:;
    c->x[0] = (uint32_t)(0x5u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_1911bf0; }
    c->x[11] = 0x1d315f8ull;
    g_ld32_u(c, 0x529u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1911b9cu: goto L_1911b9c; case 0x1911bbcu: goto L_1911bbc; case 0x1911bc8u: goto L_1911bc8; case 0x1911bf4u: goto L_1911bf4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1911b9c:;
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1f80ba9u);
    c->x[30] = 0x1911bacull; f_199175c(c);
    g_ld64_u(c, 0x4660u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x1911bb8ull; f_1909384(c);
    goto L_1911bdc;
L_1911bbc:;
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83e1u);
    goto L_1911bd0;
L_1911bc8:;
    g_st32_u(c, 0x3e9u);
    g_addi64(c, 0x3e1u);
L_1911bd0:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x1911bd8ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
L_1911bdc:;
    g_ld8_u(c, 0x20268u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911bf4; }
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x2d11fu);
L_1911bf0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1911bf4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1911c04(Cpu *c) {
    FN_ENTER(0x1911c04ull);
L_1911c04:;
    return;
}
void f_1911c08(Cpu *c) {
    FN_ENTER(0x1911c08ull);
L_1911c08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1911c20ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fdee8u);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x3674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1911c3cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1911c48ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1911c60; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911c5cull; f_199171c(c);
    g_mov64(c, 0x288u);
L_1911c60:;
    g_st64_u(c, 0x3268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1911c70(Cpu *c) {
    FN_ENTER(0x1911c70ull);
L_1911c70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x77508u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1911ca8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911ca0ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911ca8ull; f_18f69d4(c);
L_1911ca8:;
    g_st64_u(c, 0x367fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_1911cbc(Cpu *c) {
    FN_ENTER(0x1911cbcull);
L_1911cbc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x77508u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1911cf4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911cecull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1911cf4ull; f_18f69d4(c);
L_1911cf4:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x367fu);
    c->x[30] = 0x1911d00ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1911d10(Cpu *c) {
    FN_ENTER(0x1911d10ull);
L_1911d10:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x3688u);
    g_ld32_u(c, 0x32d08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1911d68; }
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x2e81u);
    c->x[30] = 0x1911d40ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1911d48ull; f_1991748(c);
    g_ld64_r(c, 9, 0x25fdef0u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0xd53e9u);
    c->x[9] = 0x1cf613aull;
    g_st64_u(c, 0x2289u);
    goto L_1911d70;
L_1911d68:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_1911d70:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1911d80(Cpu *c) {
    FN_ENTER(0x1911d80ull);
L_1911d80:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911dd4; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1911db4; }
    c->x[30] = 0x1911db4ull; f_1991814(c);
L_1911db4:;
    g_ld64_r(c, 9, 0x25fdef8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf6171ull;
L_1911dcc:;
    g_st64_u(c, 0x2269u);
    goto L_1911e28;
L_1911dd4:;
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x15d00u);
    g_addi64(c, 0x87a8u);
    c->x[30] = 0x1911de4ull; f_1910934(c);
    g_ldst_s(c, 0x1f81ba9u);
    c->x[8] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[9] != 0) { goto L_1911e28; }
    g_ldp64_d(c, 0x194d01u);
    g_ld64_u(c, 0x15d00u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1911e00ull; f_19109b0(c);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1f80ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1911e3c; }
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x508u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1911e20ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1911e28:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_addi64(c, 0x303ffu);
    return;
L_1911e3c:;
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x15d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1911e4cull; f_1887004(c);
    g_ld64_r(c, 9, 0x25fdf00u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf619aull;
    __asm__ volatile("" ::: "memory"); goto L_1911dcc;
}
void f_1911e68(Cpu *c) {
    FN_ENTER(0x1911e68ull);
L_1911e68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x1911e80ull; f_1991814(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1911ea8; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1911ea4; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1911ea4ull; f_1991798(c);
L_1911ea4:;
    g_st64_u(c, 0x2e7fu);
L_1911ea8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1911eb4(Cpu *c) {
    FN_ENTER(0x1911eb4ull);
L_1911eb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1911ee8; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1911ee0ull; f_19917d4(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_1911ee8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1911ef4(Cpu *c) {
    FN_ENTER(0x1911ef4ull);
L_1911ef4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d28u);
    g_ld32_u(c, 0x12au);
    g_ld8_u(c, 0x610bu);
    if ((uint32_t)c->x[11] == 0) { goto L_1911f48; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1911f28; }
    g_mov64(c, 0x120u);
    c->x[30] = 0x1911f28ull; f_1991814(c);
L_1911f28:;
    g_ld64_r(c, 8, 0x25fdef8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6171ull;
    g_st64_u(c, 0x2268u);
    goto L_1911fb4;
L_1911f48:;
    c->x[0] = (uint32_t)(0x5u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_1911fb0; }
    c->x[11] = 0x1d31638ull;
    g_ld32_u(c, 0x529u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1911f70u: goto L_1911f70; case 0x1911f90u: goto L_1911f90; case 0x1911f9cu: goto L_1911f9c; case 0x1911fb4u: goto L_1911fb4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1911f70:;
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1f80ba9u);
    c->x[30] = 0x1911f80ull; f_199175c(c);
    g_ld64_u(c, 0x3660u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x1911f8cull; f_1909384(c);
    goto L_1911fb0;
L_1911f90:;
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83e1u);
    goto L_1911fa4;
L_1911f9c:;
    g_st32_u(c, 0x3e9u);
    g_addi64(c, 0x3e1u);
L_1911fa4:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x1911facull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
L_1911fb0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1911fb4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1911fc4(Cpu *c) {
    FN_ENTER(0x1911fc4ull);
L_1911fc4:;
    return;
}
void f_1911fc8(Cpu *c) {
    FN_ENTER(0x1911fc8ull);
L_1911fc8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1911fe4ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fdf08u);
    g_addi64(c, 0x60274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1912000ull; f_1884c04(c);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x1912008ull; f_1884c04(c);
    g_addi64(c, 0x80260u);
    c->x[30] = 0x1912010ull; f_1884c04(c);
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1912018ull; f_1884c04(c);
    g_addi64(c, 0xa0260u);
    c->x[30] = 0x1912020ull; f_1884c04(c);
    g_addi64(c, 0xb0260u);
    c->x[30] = 0x1912028ull; f_1884c04(c);
    g_addi64(c, 0xc0260u);
    c->x[30] = 0x1912030ull; f_1884c04(c);
    g_addi64(c, 0xe8260u);
    g_stp64_d(c, 0x354fffu);
    g_st32_u(c, 0xe27fu);
    c->x[30] = 0x1912040ull; f_199171c(c);
    g_st64_u(c, 0x8675u);
    c->x[30] = 0x1912048ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x1912054ull; f_18f6910(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_1912070; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x191206cull; f_19177e8(c);
    g_mov64(c, 0x2c8u);
L_1912070:;
    g_st64_u(c, 0x2e68u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x6a7fu);
    g_st16_u(c, 0xda7fu);
    g_st32_u(c, 0x7a7fu);
    g_st16_u(c, 0xfa7fu);
    g_st32_u(c, 0x8a7fu);
    g_st16_u(c, 0x11a7fu);
    g_st32_u(c, 0x9a7fu);
    g_st16_u(c, 0x13a7fu);
    g_st32_u(c, 0xaa7fu);
    g_st16_u(c, 0x15a7fu);
    g_st32_u(c, 0xba7fu);
    g_st16_u(c, 0x17a7fu);
    g_st32_u(c, 0xca7fu);
    g_st16_u(c, 0x19a7fu);
    g_st32_u(c, 0xe27fu);
    g_stp64_d(c, 0x354d14u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_19120c8(Cpu *c) {
    FN_ENTER(0x19120c8ull);
L_19120c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x78508u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_191210c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1912100u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912108ull; f_18f69d4(c);
    g_st64_u(c, 0x2e7fu);
L_191210c:;
    g_addi64(c, 0xe8260u);
    g_st64_u(c, 0x867fu);
    c->x[30] = 0x1912118ull; f_199173c(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0xc8260u);
    g_st64_u(c, 0x6274u);
    c->x[30] = 0x1912130ull; f_1886db4(c);
    g_addi64(c, 0xb8260u);
    g_st64_u(c, 0x5a74u);
    c->x[30] = 0x191213cull; f_1886db4(c);
    g_addi64(c, 0xa8260u);
    g_st64_u(c, 0x5274u);
    c->x[30] = 0x1912148ull; f_1886db4(c);
    g_addi64(c, 0x98260u);
    g_st64_u(c, 0x4a74u);
    c->x[30] = 0x1912154ull; f_1886db4(c);
    g_addi64(c, 0x88260u);
    g_st64_u(c, 0x4274u);
    c->x[30] = 0x1912160ull; f_1886db4(c);
    g_addi64(c, 0x78260u);
    g_st64_u(c, 0x3a74u);
    c->x[30] = 0x191216cull; f_1886db4(c);
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x3274u);
    c->x[30] = 0x1912178ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_1912188(Cpu *c) {
    FN_ENTER(0x1912188ull);
L_1912188:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x191219cull; f_19120c8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19121ac(Cpu *c) {
    FN_ENTER(0x19121acull);
L_19121ac:;
    g_stp32_d(c, 0x6f03ffu);
    g_ld64_r(c, 9, 0x25fdf10u);
    c->x[10] = 0x1cf61cbull;
    g_st64_u(c, 0x200au);
    g_stp64_d(c, 0xd03e9u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_19121d0(Cpu *c) {
    FN_ENTER(0x19121d0ull);
L_19121d0:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld32_u(c, 0xe109u);
    if ((uint32_t)c->x[9] == 0) { goto L_19121fc; }
    g_ld64_r(c, 9, 0x25fdf18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd23e9u);
    c->x[9] = 0x1cf61f9ull;
    g_st64_u(c, 0x2109u);
L_19121fc:;
    return;
}
void f_1912200(Cpu *c) {
    FN_ENTER(0x1912200ull);
L_1912200:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1912230; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x12008u);
    c->x[30] = 0x1912228ull; f_1992ea4(c);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1912230ull; f_19179b4(c);
L_1912230:;
    g_ldst_s(c, 0xdc0e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912240(Cpu *c) {
    FN_ENTER(0x1912240ull);
L_1912240:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x8688u);
    g_ld64_u(c, 0xe115u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8261u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x191227cu);
    g_ld32_u(c, 0xe297u);
    g_addsub_is(c, 0xaffu);
    if (COND_LE(c)) { goto L_1912358; }
    g_ld64_r(c, 9, 0x25fca60u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0x10138u);
L_19122a0:;
    g_ld64_u(c, 0x6a81u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_19122c0; }
    g_ldp32_d(c, 0x6d5128u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[1] = (uint64_t)(c->x[1] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 4));
L_19122c0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x19122c8ull; f_1884c18(c);
    g_ld32_u(c, 0xe288u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_19122e8; }
    g_ldp32_d(c, 0x6d5149u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1257fu);
    g_csel(c, 0x252be9u);
    g_stp32_d(c, 0x6f5109u);
L_19122e8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x19122fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191233c; }
    g_ld32_u(c, 0xe289u);
    g_ld64_u(c, 0x6e88u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_191233c; }
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x6a89u);
    c->x[0] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 4));
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0xe28bu);
    c->x[30] = 0x191233cull; f_1884d28(c);
L_191233c:;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3f8u);
    c->x[30] = 0x1912348ull; f_1886db4(c);
    g_ld32_u(c, 0xe288u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_19122a0; }
    goto L_191235c;
L_1912358:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_191235c:;
    g_ld64_u(c, 0x6e89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_191239c; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a7e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x6a89u);
    c->x[0] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 4));
    g_mov64(c, 0x261u);
    g_st32_u(c, 0xe28bu);
    c->x[30] = 0x1912394ull; f_1884d28(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_19123a0;
L_191239c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_19123a0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_19123b8(Cpu *c) {
    FN_ENTER(0x19123b8ull);
L_19123b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xe268u);
    g_ld64_u(c, 0x6a61u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_19123f0; }
    g_ldp32_d(c, 0x6d4d28u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[1] = (uint64_t)(c->x[1] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 4));
L_19123f0:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x103f4u);
    c->x[30] = 0x19123fcull; f_1884c18(c);
    g_ld32_u(c, 0xe268u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_191241c; }
    g_ldp32_d(c, 0x6d4d49u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1257fu);
    g_csel(c, 0x252be9u);
    g_stp32_d(c, 0x6f4d09u);
L_191241c:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0xe8261u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e2u);
    c->x[30] = 0x1912430ull; f_19178cc(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x191243cull; f_1887004(c);
    g_ld64_r(c, 8, 0x25fdf20u);
    c->x[9] = 0x1cf6229ull;
    g_st64_u(c, 0x2269u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0xd4fe8u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x191246cull; f_1886db4(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1912480(Cpu *c) {
    FN_ENTER(0x1912480ull);
L_1912480:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld32_u(c, 0xe909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_19124cc; }
    c->x[10] = 0x1d3167cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19124acu: goto L_19124ac; case 0x19124ccu: goto L_19124cc; case 0x19124d0u: goto L_19124d0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19124ac:;
    g_ld64_r(c, 9, 0x25fdf28u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd23e9u);
    c->x[9] = 0x1cf625dull;
    g_st64_u(c, 0x2109u);
    return;
L_19124cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_19124d0:;
    return;
}
void f_19124d4(Cpu *c) {
    FN_ENTER(0x19124d4ull);
L_19124d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x19124ecull; f_1887210(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1912508; }
    g_ld64_r(c, 8, 0x25fdf10u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf61cbull;
    g_st64_u(c, 0x2268u);
L_1912508:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912518(Cpu *c) {
    FN_ENTER(0x1912518ull);
L_1912518:;
    return;
}
void f_191251c(Cpu *c) {
    FN_ENTER(0x191251cull);
L_191251c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1912534ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fdf30u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17527fu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1912554(Cpu *c) {
    FN_ENTER(0x1912554ull);
L_1912554:;
    g_ld64_r(c, 8, 0x25fdf30u);
    g_st64_u(c, 0x301fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_1992de8(c));
}
void f_191256c(Cpu *c) {
    FN_ENTER(0x191256cull);
L_191256c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdf30u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1912594ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19125a4(Cpu *c) {
    FN_ENTER(0x19125a4ull);
L_19125a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x19125d0u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2e93u);
    c->x[30] = 0x19125dcull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x19125e4ull; f_1991748(c);
    g_ld64_r(c, 8, 0x25fdf38u);
    c->x[9] = 0x1cf6290ull;
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x2bfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1912610(Cpu *c) {
    FN_ENTER(0x1912610ull);
L_1912610:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x1912630u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1912640ull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912654(Cpu *c) {
    FN_ENTER(0x1912654ull);
L_1912654:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_191268c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1912688; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1912688ull; f_1991798(c);
L_1912688:;
    g_st64_u(c, 0x2e7fu);
L_191268c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912698(Cpu *c) {
    FN_ENTER(0x1912698ull);
L_1912698:;
    return;
}
void f_191269c(Cpu *c) {
    FN_ENTER(0x191269cull);
L_191269c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x19126b4ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fdf40u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x58280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x19126ccull; f_199171c(c);
    g_st64_u(c, 0x4293u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19126e0u);
    g_st64_u(c, 0x3e80u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19126f0(Cpu *c) {
    FN_ENTER(0x19126f0ull);
L_19126f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7a108u);
    g_ld64_u(c, 0x3e61u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[1] == 0) { goto L_191272c; }
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x1912728u);
    g_st64_u(c, 0x3e7fu);
L_191272c:;
    g_addi64(c, 0x58260u);
    g_st64_u(c, 0x427fu);
    c->x[30] = 0x1912738ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_1912748(Cpu *c) {
    FN_ENTER(0x1912748ull);
L_1912748:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7a108u);
    g_ld64_u(c, 0x3e61u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[1] == 0) { goto L_1912784; }
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x1912780u);
    g_st64_u(c, 0x3e7fu);
L_1912784:;
    g_addi64(c, 0x58260u);
    g_st64_u(c, 0x427fu);
    c->x[30] = 0x1912790ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1912798ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19127a8(Cpu *c) {
    FN_ENTER(0x19127a8ull);
L_19127a8:;
    g_st64_u(c, 0x1c1fu);
    g_ld64_r(c, 9, 0x25fdf48u);
    c->x[10] = 0x1cf62c5ull;
    g_st64_u(c, 0x200au);
    g_st64_u(c, 0x1809u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_19127cc(Cpu *c) {
    FN_ENTER(0x19127ccull);
L_19127cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc108u);
    rt_blr(c, 8, 0x19127ecu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1912824; }
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x58261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1912800ull; f_19125a4(c);
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x191280cull; f_1887004(c);
    g_ld64_r(c, 8, 0x25fdf50u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf62e5ull;
    g_st64_u(c, 0x2268u);
L_1912824:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912834(Cpu *c) {
    FN_ENTER(0x1912834ull);
L_1912834:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_191286c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x12008u);
    c->x[30] = 0x191285cull; f_1992ea4(c);
    g_ld64_u(c, 0x3e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1912654(c));
L_191286c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912878(Cpu *c) {
    FN_ENTER(0x1912878ull);
L_1912878:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld32_u(c, 0x5909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_19128c4; }
    c->x[10] = 0x1d316f0ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19128a4u: goto L_19128a4; case 0x19128c4u: goto L_19128c4; case 0x19128c8u: goto L_19128c8; case 0x19128ccu: goto L_19128cc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19128a4:;
    g_ld64_r(c, 9, 0x25fdf58u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd23e9u);
    c->x[9] = 0x1cf6310ull;
    g_st64_u(c, 0x2109u);
    return;
L_19128c4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_19128c8:;
    return;
L_19128cc:;
    g_ld64_r(c, 9, 0x25fdf60u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd23e9u);
    c->x[9] = 0x1cf6332ull;
    g_st64_u(c, 0x2109u);
    return;
}
void f_19128ec(Cpu *c) {
    FN_ENTER(0x19128ecull);
L_19128ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    rt_blr(c, 8, 0x191290cu);
    g_ld64_u(c, 0x4260u);
    c->x[30] = 0x1912914ull; f_19098a4(c);
    g_ld64_r(c, 8, 0x25fdf60u);
    c->x[9] = 0x1cf6332ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_191293c(Cpu *c) {
    FN_ENTER(0x191293cull);
L_191293c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x1912954ull; f_1887210(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1912970; }
    g_ld64_r(c, 8, 0x25fdf48u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf62c5ull;
    g_st64_u(c, 0x2268u);
L_1912970:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912980(Cpu *c) {
    FN_ENTER(0x1912980ull);
L_1912980:;
    return;
}
void f_1912984(Cpu *c) {
    FN_ENTER(0x1912984ull);
L_1912984:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x191299cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fdf68u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17527fu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19129bc(Cpu *c) {
    FN_ENTER(0x19129bcull);
L_19129bc:;
    g_ld64_r(c, 8, 0x25fdf68u);
    g_st64_u(c, 0x301fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_1992de8(c));
}
void f_19129d4(Cpu *c) {
    FN_ENTER(0x19129d4ull);
L_19129d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdf68u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19129fcull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1912a0c(Cpu *c) {
    FN_ENTER(0x1912a0cull);
L_1912a0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x2e81u);
    c->x[30] = 0x1912a34ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1912a3cull; f_1991748(c);
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_1912a60; }
    if ((uint32_t)c->x[21] != 0) { goto L_1912a78; }
    g_ld64_r(c, 8, 0x25fdf70u);
    g_stp64_d(c, 0xd53e8u);
    c->x[8] = 0x1cf6356ull;
    goto L_1912a74;
L_1912a60:;
    g_ld64_r(c, 8, 0x25fdf78u);
    g_stp64_d(c, 0xd53e8u);
    c->x[8] = 0x1cf638bull;
L_1912a74:;
    g_st64_u(c, 0x2288u);
L_1912a78:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1912a8c(Cpu *c) {
    FN_ENTER(0x1912a8cull);
L_1912a8c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1912abc; }
    c->x[30] = 0x1912ab0ull; f_19917d4(c);
L_1912ab0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    goto L_1912acc;
L_1912abc:;
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x2d109u);
    c->x[8] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[9] == 0) { goto L_1912ae0; }
L_1912acc:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x303ffu);
    return;
L_1912ae0:;
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x1912aecull; f_199175c(c);
    g_ldp64_d(c, 0x174c01u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1912af8ull; f_190b084(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1912ab0; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1912b08ull; f_199172c(c);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1912b10ull; f_1991748(c);
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0xbe8u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1912b24ull; f_1991798(c);
    __asm__ volatile("" ::: "memory"); goto L_1912ab0;
}
void f_1912b28(Cpu *c) {
    FN_ENTER(0x1912b28ull);
L_1912b28:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1912b64; }
    c->x[30] = 0x1912b4cull; f_19917d4(c);
L_1912b4c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_1912b54:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1912b64:;
    g_ld64_u(c, 0x3274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912b70ull; f_190ad78(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1912b54; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912b84ull; f_1909d88(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1912b54; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1912ba0ull; f_199175c(c);
    __asm__ volatile("" ::: "memory"); goto L_1912b4c;
}
void f_1912ba4(Cpu *c) {
    FN_ENTER(0x1912ba4ull);
L_1912ba4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1912bdc; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1912bd8; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1912bd8ull; f_1991798(c);
L_1912bd8:;
    g_st64_u(c, 0x2e7fu);
L_1912bdc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912be8(Cpu *c) {
    FN_ENTER(0x1912be8ull);
L_1912be8:;
    return;
}
void f_1912bec(Cpu *c) {
    FN_ENTER(0x1912becull);
L_1912bec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1912c04ull; f_1992d9c(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fdf80u);
    g_st8_u(c, 0x1a27fu);
    g_stp64_d(c, 0x1d4e9fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x427fu);
    c->x[30] = 0x1912c28ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1912c34ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1912c4c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912c48ull; f_199171c(c);
    g_mov64(c, 0x288u);
L_1912c4c:;
    g_st64_u(c, 0x3268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1912c5c(Cpu *c) {
    FN_ENTER(0x1912c5cull);
L_1912c5c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c108u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1912c94; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912c8cull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912c94ull; f_18f69d4(c);
L_1912c94:;
    g_st64_u(c, 0x3e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_1912ca8(Cpu *c) {
    FN_ENTER(0x1912ca8ull);
L_1912ca8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c108u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1912ce0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912cd8ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1912ce0ull; f_18f69d4(c);
L_1912ce0:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e7fu);
    c->x[30] = 0x1912cecull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1912cfc(Cpu *c) {
    FN_ENTER(0x1912cfcull);
L_1912cfc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x115u);
    g_st64_u(c, 0x2e81u);
    c->x[22] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    c->x[30] = 0x1912d28ull; f_199172c(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x1912d30ull; f_1991748(c);
    g_ld64_u(c, 0x3e88u);
    (void)(logic32(c, (uint32_t)c->x[19] & 0x1u));
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x20a529u);
    g_st8_u(c, 0x1a296u);
    g_st32_u(c, 0x2d109u);
    g_ld64_r(c, 8, 0x25fdf88u);
    c->x[9] = 0x1cf63bcull;
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x2bfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1912d74(Cpu *c) {
    FN_ENTER(0x1912d74ull);
L_1912d74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1912da8; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1912db4; }
    c->x[30] = 0x1912da4ull; f_1991814(c);
    goto L_1912db4;
L_1912da8:;
    g_ld64_u(c, 0x3e60u);
    g_ld8_u(c, 0xca008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1912ddc; }
L_1912db4:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    g_st64_u(c, 0x2268u);
L_1912dd0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1912ddc:;
    c->x[30] = 0x1912de0ull; f_190b074(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1912dd0; }
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x3261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1912dfcull; f_190b084(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1912e1c; }
    g_ld64_r(c, 8, 0x25fdf90u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf640aull;
    g_st64_u(c, 0x2268u);
L_1912e1c:;
    c->x[0] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_1912dd0;
}
void f_1912e24(Cpu *c) {
    FN_ENTER(0x1912e24ull);
L_1912e24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x1912e3cull; f_1991814(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1912e64; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1912e60; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1912e60ull; f_1991798(c);
L_1912e60:;
    g_st64_u(c, 0x2e7fu);
L_1912e64:;
    g_ld64_u(c, 0x3e68u);
    g_st32_u(c, 0x2d11fu);
    g_st8_u(c, 0x1a27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1912e7c(Cpu *c) {
    FN_ENTER(0x1912e7cull);
L_1912e7c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1912f20; }
    g_ld64_u(c, 0x3e79u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[21] = (uint32_t)(0u | 0x8u);
    c->x[22] = (uint32_t)(0x28u);
    c->x[23] = (uint32_t)(0u | 0xff00u);
    c->x[24] = (uint64_t)(0ull | 0x1000000000000ull);
    g_st32_u(c, 0x2d33fu);
    g_st32_u(c, 0x2d728u);
    goto L_1912edc;
L_1912ed4:;
    g_ld64_u(c, 0x3e79u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[24]);
L_1912edc:;
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[20], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[25] + c->x[26] * c->x[22]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1912eecull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1912f08; }
    c->x[8] = (uint64_t)(c->x[25] + c->x[26] * c->x[22]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd917u);
L_1912f08:;
    g_addi64(c, 0x16b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1912ed4; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1912f18ull; f_19917d4(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
L_1912f20:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_1912f38(Cpu *c) {
    FN_ENTER(0x1912f38ull);
L_1912f38:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x109u);
    g_ld8_u(c, 0x600au);
    if ((uint32_t)c->x[10] == 0) { goto L_1912fbc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1912f7c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1912f7cull; f_1991814(c);
L_1912f7c:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
L_1912f94:;
    g_st64_u(c, 0x2268u);
L_1912f98:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_1912fbc:;
    c->x[20] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_1913018; }
    c->x[10] = 0x1d31750ull;
    g_ld32_u(c, 0x508u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1912f98u: goto L_1912f98; case 0x1912fe4u: goto L_1912fe4; case 0x191309cu: goto L_191309c; case 0x1913118u: goto L_1913118; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1912fe4:;
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x1912ff4u);
    g_ld8_u(c, 0x1a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1913194; }
    c->x[8] = (uint32_t)(0u | 0x38u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4d28u);
    c->x[8] = 0x1cf6437ull;
    __asm__ volatile("" ::: "memory"); goto L_1912f94;
L_1913018:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x191302cull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1913064;
L_191305c:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1913064:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913074ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913090; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913090:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_191305c; }
    __asm__ volatile("" ::: "memory"); goto L_1912f98;
L_191309c:;
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x19130a8ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_19130e0;
L_19130d8:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_19130e0:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x19130f0ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191310c; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_191310c:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_19130d8; }
    __asm__ volatile("" ::: "memory"); goto L_1912f98;
L_1913118:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1913124ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_191315c;
L_1913154:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_191315c:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x191316cull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913188; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913188:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913154; }
    __asm__ volatile("" ::: "memory"); goto L_1912f98;
L_1913194:;
    g_addi64(c, 0x80260u);
    c->x[30] = 0x191319cull; f_1885714(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19131acu);
    c->x[20] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1912f98;
}
void f_19131b4(Cpu *c) {
    FN_ENTER(0x19131b4ull);
L_19131b4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e79u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[21] = (uint32_t)(0u | 0x8u);
    c->x[22] = (uint32_t)(0x28u);
    c->x[23] = (uint32_t)(0u | 0xff00u);
    c->x[24] = (uint64_t)(0ull | 0x1000000000000ull);
    g_st32_u(c, 0x2d33fu);
    g_st32_u(c, 0x2d728u);
    goto L_1913200;
L_19131f8:;
    g_ld64_u(c, 0x3e79u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[24]);
L_1913200:;
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[20], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[25] + c->x[26] * c->x[22]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913210ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191322c; }
    c->x[8] = (uint64_t)(c->x[25] + c->x[26] * c->x[22]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd917u);
L_191322c:;
    g_addi64(c, 0x16b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_19131f8; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_191324c(Cpu *c) {
    FN_ENTER(0x191324cull);
L_191324c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_19132a0; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1913280; }
    c->x[30] = 0x1913280ull; f_1991814(c);
L_1913280:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    g_st64_u(c, 0x2268u);
    goto L_19132f0;
L_19132a0:;
    g_ld64_u(c, 0x3e74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9908u);
    g_ld64_u(c, 0x3275u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19132b8u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x19132ccull; f_190c334(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_19132ec; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd4d28u);
    c->x[8] = 0x1cf645cull;
    g_st64_u(c, 0x2268u);
L_19132ec:;
    c->x[0] = (uint32_t)(0x5u);
L_19132f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1913300(Cpu *c) {
    FN_ENTER(0x1913300ull);
L_1913300:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x109u);
    g_ld8_u(c, 0x600au);
    if ((uint32_t)c->x[10] == 0) { goto L_1913384; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1913344; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1913344ull; f_1991814(c);
L_1913344:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    g_st64_u(c, 0x2268u);
L_1913360:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_1913384:;
    c->x[20] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_1913410; }
    c->x[10] = 0x1d31760ull;
    g_ld32_u(c, 0x508u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1913360u: goto L_1913360; case 0x19133acu: goto L_19133ac; case 0x1913494u: goto L_1913494; case 0x1913510u: goto L_1913510; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19133ac:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa514u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0xa915u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9908u);
    rt_blr(c, 8, 0x19133dcu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x19133e8u);
    g_ld64_r(c, 8, 0x25fde20u);
    c->x[9] = 0x1cf5d0full;
    g_addi64(c, 0x70260u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[30] = 0x1913408ull; f_1885714(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1913360;
L_1913410:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1913424ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_191345c;
L_1913454:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_191345c:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x191346cull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913488; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913488:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913454; }
    __asm__ volatile("" ::: "memory"); goto L_1913360;
L_1913494:;
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x19134a0ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_19134d8;
L_19134d0:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_19134d8:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x19134e8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913504; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913504:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_19134d0; }
    __asm__ volatile("" ::: "memory"); goto L_1913360;
L_1913510:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x191351cull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1913554;
L_191354c:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1913554:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913564ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913580; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913580:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_191354c; }
    __asm__ volatile("" ::: "memory"); goto L_1913360;
}
void f_191358c(Cpu *c) {
    FN_ENTER(0x191358cull);
L_191358c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_19135e8; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19135cc; }
    c->x[30] = 0x19135ccull; f_1991814(c);
L_19135cc:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    goto L_1913714;
L_19135e8:;
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x19135f8ull; f_190bbac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19136f4; }
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1913608ull; f_1885714(c);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x3a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1913618ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    c->x[9] = (uint32_t)(0x1b59u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_1913718; }
    c->x[10] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0x5314au);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x8134u);
    g_addi64(c, 0x183e9u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8135u);
    c->x[25] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x10158u);
L_1913658:;
    c->x[26] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x50340u);
    c->x[30] = 0x1913664ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19136d8; }
    g_ld32_u(c, 0x6b48u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19136d8; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x191367cull; f_1884c04(c);
    g_addi64(c, 0x58341u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x191368cull; f_1884d5c(c);
    g_ld64_u(c, 0x3e76u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x191369cull; f_1884c18(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19136a8ull; f_190a080(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3f8u);
    c->x[30] = 0x19136b4ull; f_1886db4(c);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x5b5fu);
    g_st16_u(c, 0xbb5fu);
    g_st16_u(c, 0xc35fu);
    g_st32_u(c, 0x6b5fu);
    g_st8_u(c, 0x1b35fu);
    g_st8_u(c, 0x1b759u);
    g_st64_u(c, 0xff8u);
    c->x[30] = 0x19136d8ull; f_1886db4(c);
L_19136d8:;
    g_ld64_u(c, 0x3e68u);
    g_addi64(c, 0x282f7u);
    g_addsub_is(c, 0x280effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1913658; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2d509u);
    goto L_19136fc;
L_19136f4:;
    g_ld64_u(c, 0x3e68u);
    g_st32_u(c, 0x2d514u);
L_19136fc:;
    g_ld64_r(c, 8, 0x25fdf98u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6485ull;
L_1913714:;
    g_st64_u(c, 0x2268u);
L_1913718:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1913734(Cpu *c) {
    FN_ENTER(0x1913734ull);
L_1913734:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x1913760ull; f_190bcdc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x3261u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1913774ull; f_190cc28(c);
    g_ld32_u(c, 0x1be8u);
    c->x[20] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { goto L_191380c; }
    c->x[9] = (uint32_t)(0x4c11u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1913828; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x191379cull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_19137d4;
L_19137cc:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_19137d4:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x19137e4ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913800; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913800:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_19137cc; }
    goto L_1913828;
L_191380c:;
    g_ld64_r(c, 8, 0x25fdfa0u);
    c->x[9] = 0x1cf64baull;
    c->x[20] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
L_1913828:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_191384c(Cpu *c) {
    FN_ENTER(0x191384cull);
L_191384c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x109u);
    g_ld8_u(c, 0x600au);
    if ((uint32_t)c->x[10] == 0) { goto L_19138d0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1913890; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1913890ull; f_1991814(c);
L_1913890:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
L_19138a8:;
    g_st64_u(c, 0x2268u);
L_19138ac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_19138d0:;
    c->x[20] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_1913914; }
    c->x[10] = 0x1d31770ull;
    g_ld32_u(c, 0x508u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19138acu: goto L_19138ac; case 0x19138f8u: goto L_19138f8; case 0x1913998u: goto L_1913998; case 0x1913a14u: goto L_1913a14; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19138f8:;
    g_ld64_r(c, 8, 0x25fdfa8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf64f3ull;
    __asm__ volatile("" ::: "memory"); goto L_19138a8;
L_1913914:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1913928ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1913960;
L_1913958:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1913960:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913970ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191398c; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_191398c:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913958; }
    __asm__ volatile("" ::: "memory"); goto L_19138ac;
L_1913998:;
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x19139a4ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_19139dc;
L_19139d4:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_19139dc:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x19139ecull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913a08; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913a08:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_19139d4; }
    __asm__ volatile("" ::: "memory"); goto L_19138ac;
L_1913a14:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1913a20ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1913a58;
L_1913a50:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1913a58:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913a68ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913a84; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913a84:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913a50; }
    __asm__ volatile("" ::: "memory"); goto L_19138ac;
}
void f_1913a90(Cpu *c) {
    FN_ENTER(0x1913a90ull);
L_1913a90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1913ae0; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1913ac0; }
    c->x[30] = 0x1913ac0ull; f_1991814(c);
L_1913ac0:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    g_st64_u(c, 0x2268u);
    goto L_1913b2c;
L_1913ae0:;
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x1913ae8ull; f_190be48(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913b0c; }
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0x16100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x200u);
    rt_blr(c, 8, 0x1913b04u);
    c->x[0] = (uint32_t)(0x5u);
    goto L_1913b2c;
L_1913b0c:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1913b1cull; f_199175c(c);
    g_ld64_u(c, 0x3e68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d11fu);
L_1913b2c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1913b38(Cpu *c) {
    FN_ENTER(0x1913b38ull);
L_1913b38:;
    g_ld64_r(c, 8, 0x25fdfb0u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf651cull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_1913b54(Cpu *c) {
    FN_ENTER(0x1913b54ull);
L_1913b54:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1913bb8; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1913b98; }
    c->x[30] = 0x1913b98ull; f_1991814(c);
L_1913b98:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    g_st64_u(c, 0x2268u);
    goto L_1913ce8;
L_1913bb8:;
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1913bc4ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x4269u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1913bd4ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    c->x[9] = (uint32_t)(0x2711u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_1913c14; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1913c68; }
    c->x[30] = 0x1913bfcull; f_1991814(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de96u);
    g_ld64_u(c, 0x15ec8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x12109u);
    goto L_1913c70;
L_1913c14:;
    g_ld64_u(c, 0x3e74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_ld64_u(c, 0x3275u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1913c2cu);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1913c40ull; f_190ca0c(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1913c60; }
    g_ld64_r(c, 8, 0x25fdfb8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf653full;
    g_st64_u(c, 0x2268u);
L_1913c60:;
    c->x[0] = (uint32_t)(0x5u);
    goto L_1913ce8;
L_1913c68:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de96u);
L_1913c70:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0x400000000ull);
    c->x[23] = (uint32_t)(0u | 0x8u);
    c->x[24] = (uint32_t)(0x28u);
    c->x[25] = (uint32_t)(0u | 0xff00u);
    g_st64_u(c, 0x16ac8u);
    c->x[26] = (uint64_t)(0ull | 0x1000000000000ull);
    goto L_1913c98;
L_1913c90:;
    g_ld64_u(c, 0x296u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[26]);
L_1913c98:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[22] + c->x[27] * c->x[24]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913ca8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913cc4; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[27] * c->x[24]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd919u);
L_1913cc4:;
    g_addi64(c, 0x16f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913c90; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0x2c0au);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1913ce0ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1913ce8:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1913d08(Cpu *c) {
    FN_ENTER(0x1913d08ull);
L_1913d08:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x109u);
    g_ld8_u(c, 0x600au);
    if ((uint32_t)c->x[10] == 0) { goto L_1913d8c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1913d4c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1913d4cull; f_1991814(c);
L_1913d4c:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
L_1913d64:;
    g_st64_u(c, 0x2268u);
L_1913d68:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_1913d8c:;
    c->x[20] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_1913dd8; }
    c->x[10] = 0x1d31780ull;
    g_ld32_u(c, 0x508u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1913d68u: goto L_1913d68; case 0x1913db4u: goto L_1913db4; case 0x1913e5cu: goto L_1913e5c; case 0x1913ed8u: goto L_1913ed8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1913db4:;
    g_ld64_r(c, 8, 0x25fdfc0u);
    g_ld64_u(c, 0x3e69u);
    g_st8_u(c, 0xcd53fu);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf6000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x566108u);
    __asm__ volatile("" ::: "memory"); goto L_1913d64;
L_1913dd8:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1913decull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1913e24;
L_1913e1c:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1913e24:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913e34ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913e50; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913e50:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913e1c; }
    __asm__ volatile("" ::: "memory"); goto L_1913d68;
L_1913e5c:;
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x1913e68ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1913ea0;
L_1913e98:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1913ea0:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913eb0ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913ecc; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913ecc:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913e98; }
    __asm__ volatile("" ::: "memory"); goto L_1913d68;
L_1913ed8:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1913ee4ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1913f1c;
L_1913f14:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1913f1c:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1913f2cull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913f48; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1913f48:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1913f14; }
    __asm__ volatile("" ::: "memory"); goto L_1913d68;
}
void f_1913f54(Cpu *c) {
    FN_ENTER(0x1913f54ull);
L_1913f54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1913fa0; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1913f88; }
    c->x[30] = 0x1913f88ull; f_1991814(c);
L_1913f88:;
    g_ld64_r(c, 8, 0x25fde18u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    goto L_1914030;
L_1913fa0:;
    g_ld64_u(c, 0x3e60u);
    g_ld32_u(c, 0x33808u);
    if ((uint32_t)c->x[8] == 0) { goto L_191401c; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
L_1913fb4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1913fc4u);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1914000; }
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x9529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1913fe0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1913fec; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x6e74u);
L_1913fec:;
    g_ld64_u(c, 0x3e60u);
    g_ld32_u(c, 0x33808u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1913fb4; }
L_1914000:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_191401c; }
    c->x[8] = (uint32_t)(0x50u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd4d28u);
    c->x[8] = 0x1cf6592ull;
    goto L_1914030;
L_191401c:;
    g_ld64_r(c, 8, 0x25fdfb0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf651cull;
L_1914030:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1914048(Cpu *c) {
    FN_ENTER(0x1914048ull);
L_1914048:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_191409c; }
    g_ld64_u(c, 0x3260u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_191407c; }
    c->x[30] = 0x191407cull; f_1991814(c);
L_191407c:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    g_st64_u(c, 0x2268u);
    goto L_191412c;
L_191409c:;
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_ld32_u(c, 0x6e61u);
    rt_blr(c, 8, 0x19140b0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3e60u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    rt_blr(c, 8, 0x19140c8u);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x19140f4u);
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x3261u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1914108ull; f_190c6dc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1914128; }
    c->x[8] = (uint32_t)(0x58u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd4d28u);
    c->x[8] = 0x1cf65b8ull;
    g_st64_u(c, 0x2268u);
L_1914128:;
    c->x[0] = (uint32_t)(0x5u);
L_191412c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_191413c(Cpu *c) {
    FN_ENTER(0x191413cull);
L_191413c:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x174d00u);
    g_ld32_u(c, 0x109u);
    g_ld8_u(c, 0x600au);
    if ((uint32_t)c->x[10] == 0) { goto L_19141c0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1914180; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1914180ull; f_1991814(c);
L_1914180:;
    g_ld64_r(c, 8, 0x25fde18u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf63e5ull;
    g_st64_u(c, 0x2268u);
L_191419c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
L_19141c0:;
    c->x[20] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_1914210; }
    c->x[10] = 0x1d31790ull;
    g_ld32_u(c, 0x508u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x191419cu: goto L_191419c; case 0x19141e8u: goto L_19141e8; case 0x1914294u: goto L_1914294; case 0x1914310u: goto L_1914310; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19141e8:;
    g_addi64(c, 0x283e1u);
    g_st32_u(c, 0x2bffu);
    c->x[30] = 0x19141f4ull; f_199175c(c);
    g_ld64_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d11fu);
    g_st32_u(c, 0x2d509u);
    __asm__ volatile("" ::: "memory"); goto L_191419c;
L_1914210:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1914224ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_191425c;
L_1914254:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_191425c:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x191426cull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1914288; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1914288:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1914254; }
    __asm__ volatile("" ::: "memory"); goto L_191419c;
L_1914294:;
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x19142a0ull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_19142d8;
L_19142d0:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_19142d8:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x19142e8ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1914304; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1914304:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_19142d0; }
    __asm__ volatile("" ::: "memory"); goto L_191419c;
L_1914310:;
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x191431cull; f_1991798(c);
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | 0xff00u);
    c->x[25] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x2d35fu);
    g_st32_u(c, 0x2d748u);
    goto L_1914354;
L_191434c:;
    g_ld64_u(c, 0x3e7au);
    c->x[21] = (uint64_t)(c->x[21] + c->x[25]);
L_1914354:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xffffffffffff0000ull) | (ROR64(c->x[21], 48) & 0xffffull));
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_addi64(c, 0x50100u);
    c->x[30] = 0x1914364ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1914380; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[27] * c->x[23]);
    g_st32_u(c, 0x591fu);
    g_st16_u(c, 0xb91fu);
    g_st16_u(c, 0xc11fu);
    g_st32_u(c, 0x691fu);
    g_st16_u(c, 0xd918u);
L_1914380:;
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_191434c; }
    __asm__ volatile("" ::: "memory"); goto L_191419c;
}
void f_191438c(Cpu *c) {
    FN_ENTER(0x191438cull);
L_191438c:;
    return;
}
void f_1914390(Cpu *c) {
    FN_ENTER(0x1914390ull);
L_1914390:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x19143a8ull; f_18c2f20(c);
    g_ld64_r(c, 8, 0x25fdfc8u);
    g_st64_u(c, 0xca93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19143c8(Cpu *c) {
    FN_ENTER(0x19143c8ull);
L_19143c8:;
    g_ld64_r(c, 8, 0x25fdfc8u);
    g_st64_u(c, 0xc81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18c2f68(c));
}
void f_19143e0(Cpu *c) {
    FN_ENTER(0x19143e0ull);
L_19143e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdfc8u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xca7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1914408ull; f_18c2f68(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1914418(Cpu *c) {
    FN_ENTER(0x1914418ull);
L_1914418:;
    g_ld64_u(c, 0xc808u);
    g_ld64_u(c, 0xd08u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xcf109u);
    return;
}
void f_191442c(Cpu *c) {
    FN_ENTER(0x191442cull);
L_191442c:;
    g_ld64_u(c, 0xc808u);
    g_ld64_u(c, 0xd00u);
    TAIL_CALL(f_190a478(c));
}
void f_1914438(Cpu *c) {
    FN_ENTER(0x1914438ull);
L_1914438:;
    return;
}
void f_191443c(Cpu *c) {
    FN_ENTER(0x191443cull);
L_191443c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1914454ull; f_18c4894(c);
    g_ld64_r(c, 8, 0x25fdfd0u);
    g_st64_u(c, 0x4e93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1914474(Cpu *c) {
    FN_ENTER(0x1914474ull);
L_1914474:;
    g_ld64_r(c, 8, 0x25fdfd0u);
    g_st64_u(c, 0x4c1fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18c48f0(c));
}
void f_191448c(Cpu *c) {
    FN_ENTER(0x191448cull);
L_191448c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdfd0u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x4e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19144b4ull; f_18c48f0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19144c4(Cpu *c) {
    FN_ENTER(0x19144c4ull);
L_19144c4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 22, 0x25fb218u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_191457c; }
    g_addi64(c, 0x10114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19144fcull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191457c; }
    g_ld64_u(c, 0x4e68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x188101u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1914514ull; f_1886d8c(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x191451cull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1914584; }
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1914528ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1914534ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_1914584; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1914544ull; f_1886d74(c);
    g_ld64_u(c, 0x4e68u);
    g_ld64_u(c, 0xd00u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x1914554ull; f_190b4b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191458c; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1914560ull; f_1886db8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x191456cull; f_1886db8(c);
    g_addsub_rs(c, 0x1827fu);
    if (COND_NE(c)) { goto L_1914594; }
    c->x[19] = (uint32_t)(0xfdu);
    goto L_19145e4;
L_191457c:;
    c->x[19] = (uint32_t)(0xfdu);
    goto L_19145f4;
L_1914584:;
    c->x[19] = (uint32_t)(0xfdu);
    goto L_19145ec;
L_191458c:;
    c->x[19] = (uint32_t)(0xfdu);
    goto L_19145e4;
L_1914594:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x103f4u);
    c->x[30] = 0x19145a0ull; f_1884c04(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x19145b0ull; f_1884d5c(c);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x19145bcull; f_18ec874(c);
    if (c->x[0] == 0) { goto L_19145c8; }
    g_ld32_u(c, 0x1813u);
    goto L_19145cc;
L_19145c8:;
    c->x[19] = (uint32_t)(0xfdu);
L_19145cc:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8280u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x19145e4ull; f_1886db4(c);
L_19145e4:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x19145ecull; f_1886db4(c);
L_19145ec:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x19145f4ull; f_1886db4(c);
L_19145f4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_191460c(Cpu *c) {
    FN_ENTER(0x191460cull);
L_191460c:;
    return;
}
void f_1914610(Cpu *c) {
    FN_ENTER(0x1914610ull);
L_1914610:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1914628ull; f_18bc77c(c);
    g_ld64_r(c, 8, 0x25fdfd8u);
    g_st64_u(c, 0x3293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x68280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_199171c(c));
}
void f_191464c(Cpu *c) {
    FN_ENTER(0x191464cull);
L_191464c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdfd8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1914678ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18bc7b0(c));
}
void f_1914688(Cpu *c) {
    FN_ENTER(0x1914688ull);
L_1914688:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdfd8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19146b4ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19146bcull; f_18bc7b0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19146cc(Cpu *c) {
    FN_ENTER(0x19146ccull);
L_19146cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x4661u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x41u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x19146f8u);
    g_ld64_r(c, 8, 0x25fdfe0u);
    c->x[9] = 0x1cf65e2ull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    g_st32_u(c, 0x29fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1914720(Cpu *c) {
    FN_ENTER(0x1914720ull);
L_1914720:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_191475c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1914754u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_19147c0;
L_191475c:;
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1509u);
    g_addi64(c, 0x68261u);
    g_addi64(c, 0x87a8u);
    rt_blr(c, 9, 0x1914774u);
    g_ldst_s(c, 0x1f81ba9u);
    if ((uint32_t)c->x[9] == 0) { goto L_19147a4; }
    g_ld64_u(c, 0x2e68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (c->x[8] == 0) { goto L_19147c0; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x100u);
    g_st32_u(c, 0xbe9u);
    c->x[30] = 0x1914798ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_19147c0;
L_19147a4:;
    g_ld64_r(c, 8, 0x25fdfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6610ull;
    g_st64_u(c, 0x2268u);
L_19147c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19147d0(Cpu *c) {
    FN_ENTER(0x19147d0ull);
L_19147d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_1914808; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1914800u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1914878;
L_1914808:;
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1914818u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1914878; }
    g_ld64_u(c, 0x3668u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_191485c; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_1914878; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1914850ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1914878;
L_191485c:;
    g_ld64_r(c, 8, 0x25fd100u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf31e4ull;
    g_st64_u(c, 0x2268u);
L_1914878:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914884(Cpu *c) {
    FN_ENTER(0x1914884ull);
L_1914884:;
    g_st64_u(c, 0x4401u);
    g_ld64_r(c, 9, 0x25fdff0u);
    c->x[10] = 0x1cf6642ull;
    g_st64_u(c, 0x200au);
    g_stp64_d(c, 0xd03e9u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_19148a8(Cpu *c) {
    FN_ENTER(0x19148a8ull);
L_19148a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x19148c0ull; f_1907118(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_19148e8; }
    g_ld64_r(c, 8, 0x25fdff8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6672ull;
    g_st64_u(c, 0x2268u);
L_19148e8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19148f4(Cpu *c) {
    FN_ENTER(0x19148f4ull);
L_19148f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x1914914u);
    g_ld64_r(c, 8, 0x25fd100u);
    c->x[9] = 0x1cf66a2ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_191493c(Cpu *c) {
    FN_ENTER(0x191493cull);
L_191493c:;
    TAIL_CALL(f_18bc8d8(c));
}
void f_1914940(Cpu *c) {
    FN_ENTER(0x1914940ull);
L_1914940:;
    return;
}
void f_1914944(Cpu *c) {
    FN_ENTER(0x1914944ull);
L_1914944:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x191495cull; f_18bd868(c);
    g_ld64_r(c, 8, 0x25fe000u);
    g_st32_u(c, 0x9a9fu);
    g_stp64_d(c, 0x23527fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1914980(Cpu *c) {
    FN_ENTER(0x1914980ull);
L_1914980:;
    g_ld64_r(c, 8, 0x25fe000u);
    g_st64_u(c, 0x481fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18bd8a8(c));
}
void f_1914998(Cpu *c) {
    FN_ENTER(0x1914998ull);
L_1914998:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe000u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x4a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19149c0ull; f_18bd8a8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19149d0(Cpu *c) {
    FN_ENTER(0x19149d0ull);
L_19149d0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fb1b8u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2c8u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa500u);
    g_st64_u(c, 0x4680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1914a14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1914a1cull; f_18bdf28(c);
    g_ld64_u(c, 0x2c8u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 1));
    c->x[9] = 0x1cf66d0ull;
    g_st16_u(c, 0x28100u);
    g_ld64_r(c, 8, 0x25fe008u);
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x2bfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1914a58(Cpu *c) {
    FN_ENTER(0x1914a58ull);
L_1914a58:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_1914a94; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1914a94; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1914a8cu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1914aec;
L_1914a94:;
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2109u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x87a8u);
    rt_blr(c, 9, 0x1914aacu);
    g_ldst_s(c, 0x1f81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1914ad0; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1914ac4ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1914aec;
L_1914ad0:;
    g_ld64_r(c, 8, 0x25fe010u);
    c->x[9] = 0x1cf66ffull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
L_1914aec:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1914b00(Cpu *c) {
    FN_ENTER(0x1914b00ull);
L_1914b00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_1914b38; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1914b38; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1914b30u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1914bdc;
L_1914b38:;
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x1914b50u);
    c->x[8] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1914bdc; }
    g_ld64_u(c, 0x3269u);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_1914b90; }
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_1914bdc; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1914b84ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1914bdc;
L_1914b90:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    g_ldst_s(c, 0x1fc1ba8u);
    g_ld8_u(c, 0x51009u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x16128u);
    c->x[30] = 0x1914bb4ull; f_18d64f8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1914bc0ull; f_18bde54(c);
    g_ld64_r(c, 9, 0x25fe018u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf6732ull;
    g_st64_u(c, 0x2269u);
L_1914bdc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914bec(Cpu *c) {
    FN_ENTER(0x1914becull);
L_1914bec:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4a74u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1914c0cull; f_19070d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1914c1c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1914c18ull; f_19070f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1914c60; }
L_1914c1c:;
    g_ld64_u(c, 0x4a60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x1914c28ull; f_190744c(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1914c40; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    goto L_1914c70;
L_1914c40:;
    g_ld64_r(c, 8, 0x25fd220u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf382bull;
    g_st64_u(c, 0x2268u);
    goto L_1914c7c;
L_1914c60:;
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
L_1914c70:;
    c->x[30] = 0x1914c74ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1914c7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1914c8c(Cpu *c) {
    FN_ENTER(0x1914c8cull);
L_1914c8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4a60u);
    c->x[30] = 0x1914ca4ull; f_190769c(c);
    g_ld64_r(c, 8, 0x25fe020u);
    c->x[9] = 0x1cf6760ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914ccc(Cpu *c) {
    FN_ENTER(0x1914cccull);
L_1914ccc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3909u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x1914cf8u);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x1508u);
    g_ld64_u(c, 0x1929u);
    g_ld32_u(c, 0xbebu);
    g_addsub_is(c, 0x97fu);
    c->x[10] = 0x1cf6790ull;
    g_csel(c, 0x82128u);
    c->x[9] = 0x1cf67bcull;
    g_csel(c, 0x82929u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[10] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x87d40u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914d44(Cpu *c) {
    FN_ENTER(0x1914d44ull);
L_1914d44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x9a68u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1914d68ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914d7c(Cpu *c) {
    FN_ENTER(0x1914d7cull);
L_1914d7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1914d9cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1914ddc; }
    g_ld32_u(c, 0x6268u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1914dc0; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_1914ddc; }
L_1914dc0:;
    g_ld64_r(c, 8, 0x25fe028u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6790ull;
    g_st64_u(c, 0x2268u);
L_1914ddc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914de8(Cpu *c) {
    FN_ENTER(0x1914de8ull);
L_1914de8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x1914e08u);
    g_ld64_r(c, 8, 0x25fd228u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf3849ull;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914e2c(Cpu *c) {
    FN_ENTER(0x1914e2cull);
L_1914e2c:;
    g_ld32_u(c, 0x28u);
    g_ld64_r(c, 9, 0x25fe038u);
    g_st32_u(c, 0x9808u);
    c->x[8] = 0x1cf67f0ull;
    g_stp64_d(c, 0xd03e9u);
    g_st64_u(c, 0x2008u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1914e54(Cpu *c) {
    FN_ENTER(0x1914e54ull);
L_1914e54:;
    TAIL_CALL(f_18bde7c(c));
}
void f_1914e58(Cpu *c) {
    FN_ENTER(0x1914e58ull);
L_1914e58:;
    return;
}
void f_1914e5c(Cpu *c) {
    FN_ENTER(0x1914e5cull);
L_1914e5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1914e70ull; f_18bdf74(c);
    g_ld64_r(c, 8, 0x25fe040u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914e8c(Cpu *c) {
    FN_ENTER(0x1914e8cull);
L_1914e8c:;
    TAIL_CALL(f_18bdfb8(c));
}
void f_1914e90(Cpu *c) {
    FN_ENTER(0x1914e90ull);
L_1914e90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1914ea4ull; f_18bdfb8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1914eb4(Cpu *c) {
    FN_ENTER(0x1914eb4ull);
L_1914eb4:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_1914ebc(Cpu *c) {
    FN_ENTER(0x1914ebcull);
L_1914ebc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[10] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa540u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x16102u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3909u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1914f00u);
    g_ld32_u(c, 0xbe9u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[9] == 0) { goto L_1914f28; }
    g_st32_u(c, 0x8269u);
    g_ld64_r(c, 9, 0x25fe048u);
    c->x[8] = (uint64_t)(0x1cf6000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x81d108u);
    goto L_1914f38;
L_1914f28:;
    g_ld64_r(c, 9, 0x25fe050u);
    c->x[8] = 0x1cf684aull;
L_1914f38:;
    g_stp64_d(c, 0xd4fe9u);
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1914f4c(Cpu *c) {
    FN_ENTER(0x1914f4cull);
L_1914f4c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8268u);
    g_ld64_u(c, 0x2e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_1914f7c; }
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x1914f78ull; f_1991798(c);
    goto L_1914f88;
L_1914f7c:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1914f88ull; f_199175c(c);
L_1914f88:;
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1914fa0(Cpu *c) {
    FN_ENTER(0x1914fa0ull);
L_1914fa0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1914fd4u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1915040; }
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_st32_u(c, 0x1611fu);
    g_ld64_u(c, 0x3268u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1915024; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_1915040; }
    g_ld64_r(c, 9, 0x25fe048u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x8268u);
    g_st64_u(c, 0x1a69u);
    goto L_1915034;
L_1915024:;
    g_ld64_r(c, 8, 0x25fe048u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1a68u);
L_1915034:;
    c->x[8] = 0x1cf681dull;
    g_stp64_d(c, 0xf4d1fu);
L_1915040:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_191504c(Cpu *c) {
    FN_ENTER(0x191504cull);
L_191504c:;
    g_ld64_r(c, 8, 0x25fd258u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf3981ull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_1915068(Cpu *c) {
    FN_ENTER(0x1915068ull);
L_1915068:;
    g_ld64_r(c, 8, 0x25fe058u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf687full;
    g_st64_u(c, 0x2008u);
    return;
}
void f_1915084(Cpu *c) {
    FN_ENTER(0x1915084ull);
L_1915084:;
    TAIL_CALL(f_18be40c(c));
}
void f_1915088(Cpu *c) {
    FN_ENTER(0x1915088ull);
L_1915088:;
    return;
}
void f_191508c(Cpu *c) {
    FN_ENTER(0x191508cull);
L_191508c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x19150a4ull; f_18c107c(c);
    g_ld64_r(c, 8, 0x25fe060u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x4d527fu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19150c4(Cpu *c) {
    FN_ENTER(0x19150c4ull);
L_19150c4:;
    g_ld64_r(c, 8, 0x25fe060u);
    g_st64_u(c, 0x9c1fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18c10d4(c));
}
void f_19150dc(Cpu *c) {
    FN_ENTER(0x19150dcull);
L_19150dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe060u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x9e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1915104ull; f_18c10d4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1915114(Cpu *c) {
    FN_ENTER(0x1915114ull);
L_1915114:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 25, 0x25fb1b8u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x328u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa508u);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    g_st64_u(c, 0x9a88u);
    if (c->x[8] == 0) { goto L_1915270; }
    if (c->x[21] == 0) { goto L_191527c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1915178u);
    if (c->x[0] == 0) { goto L_191527c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1915184ull; f_1907988(c);
    c->x[30] = 0x1915188ull; f_1885194(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1915194ull; f_1907988(c);
    c->x[30] = 0x1915198ull; f_188519c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19151a4ull; f_19933cc(c);
    g_ld64_u(c, 0x9a97u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xad1au);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19151c4u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19151d8u);
    g_ld8_u(c, 0x5aa3u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 26, 0x19151f4u);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1915274; }
    g_ld64_u(c, 0x9e88u);
    g_ld64_u(c, 0xd16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x191520cull; f_1907988(c);
    g_ld64_u(c, 0x11ec8u);
    g_ld64_u(c, 0x909u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x2382c0u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1915224u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1915234u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1915240u);
    g_ld64_u(c, 0x329u);
    g_ld8_u(c, 0x5112au);
    g_ld64_r(c, 11, 0x25fe068u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 1));
    g_st16_u(c, 0x28120u);
    c->x[9] = (uint64_t)(0x1cf6000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8b0129u);
    g_stp64_d(c, 0xd53ebu);
    g_st64_u(c, 0x2289u);
    goto L_1915274;
L_1915270:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
L_1915274:;
    g_st32_u(c, 0x268u);
    goto L_1915280;
L_191527c:;
    g_st32_u(c, 0x276u);
L_1915280:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_191529c(Cpu *c) {
    FN_ENTER(0x191529cull);
L_191529c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x19152bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19152cc; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x19152c8ull; f_19917d4(c);
    goto L_1915314;
L_19152cc:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2909u);
    g_ld32_u(c, 0xfe62u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x87a8u);
    rt_blr(c, 9, 0x19152fcu);
    g_ldst_s(c, 0x1f81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1915330; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1915314ull; f_1991798(c);
L_1915314:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x2e7fu);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1915328u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_191534c;
L_1915330:;
    g_ld64_r(c, 8, 0x25fe070u);
    c->x[9] = 0x1cf68dfull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
L_191534c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1915360(Cpu *c) {
    FN_ENTER(0x1915360ull);
L_1915360:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x1915384u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19153c8; }
    g_ld64_u(c, 0x9e60u);
    c->x[30] = 0x1915390ull; f_1906f64(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1915424; }
    g_ld64_u(c, 0x9e60u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x19153a0ull; f_1906f90(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1915424; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x19153b0ull; f_19917d4(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x2e7fu);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19153c4u);
    goto L_19154f0;
L_19153c8:;
    g_ld64_r(c, 21, 0x25fb1b8u);
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x19153ecu);
    c->x[8] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19154f4; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60de89u);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_1915444; }
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_19154f4; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x2be8u);
    g_addi64(c, 0x283e1u);
    goto L_19154e8;
L_1915424:;
    g_ld64_r(c, 9, 0x25fe078u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf690bull;
L_191543c:;
    g_st64_u(c, 0x2269u);
    goto L_19154f4;
L_1915444:;
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x5110au);
    g_ld32_u(c, 0xfe69u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 2));
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x16109u);
    c->x[30] = 0x1915464ull; f_18c1ce4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x191546cull; f_199172c(c);
    g_ld64_u(c, 0x9e74u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1915478ull; f_19070d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1915488; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1915484ull; f_19070f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19154d8; }
L_1915488:;
    g_ld64_u(c, 0x9e60u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x1915494ull; f_190744c(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19154ac; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
    goto L_19154e8;
L_19154ac:;
    g_ld64_u(c, 0x9e60u);
    g_addi64(c, 0x80261u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x19154bcull; f_1907610(c);
    g_ld32_u(c, 0x13e8u);
    g_ldst_s(c, 0x1e80ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_191550c; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    goto L_19154e8;
L_19154d8:;
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_st32_u(c, 0x23e8u);
    g_addi64(c, 0x203e1u);
L_19154e8:;
    c->x[30] = 0x19154ecull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
L_19154f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_19154f4:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_addi64(c, 0x603ffu);
    return;
L_191550c:;
    g_ld64_r(c, 9, 0x25fd300u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf3d42ull;
    __asm__ volatile("" ::: "memory"); goto L_191543c;
}
void f_1915528(Cpu *c) {
    FN_ENTER(0x1915528ull);
L_1915528:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x191555cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1915588; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1915570ull; f_19917d4(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x2e7fu);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1915584u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1915588:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1915594(Cpu *c) {
    FN_ENTER(0x1915594ull);
L_1915594:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3109u);
    g_ld32_u(c, 0xfe62u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x19155d4u);
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x19108u);
    g_ld64_u(c, 0x4129u);
    g_ld32_u(c, 0xbebu);
    g_addsub_is(c, 0x97fu);
    c->x[10] = 0x1cf6933ull;
    g_csel(c, 0x82128u);
    c->x[9] = 0x1cf695dull;
    g_csel(c, 0x82929u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[10] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x87d40u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1915620(Cpu *c) {
    FN_ENTER(0x1915620ull);
L_1915620:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x1915654u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1915684; }
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1915668ull; f_199172c(c);
    g_ld64_r(c, 8, 0x25fd320u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf6933ull;
    g_st64_u(c, 0x2268u);
L_1915684:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1915690(Cpu *c) {
    FN_ENTER(0x1915690ull);
L_1915690:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x9a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x19156b0u);
    g_ld64_r(c, 8, 0x25fd308u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf3ccaull;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19156d4(Cpu *c) {
    FN_ENTER(0x19156d4ull);
L_19156d4:;
    g_ld32_u(c, 0x28u);
    g_ld64_r(c, 9, 0x25fd2b0u);
    g_st32_u(c, 0x10808u);
    c->x[8] = 0x1cf698aull;
    g_stp64_d(c, 0xd03e9u);
    g_st64_u(c, 0x2008u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_19156fc(Cpu *c) {
    FN_ENTER(0x19156fcull);
L_19156fc:;
    g_ld64_r(c, 8, 0x25fd2b0u);
    c->x[9] = 0x1cf698aull;
    g_st64_u(c, 0x2009u);
    g_stp64_d(c, 0xd03e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_191571c(Cpu *c) {
    FN_ENTER(0x191571cull);
L_191571c:;
    g_ld64_r(c, 8, 0x25fe088u);
    c->x[9] = 0x1cf69b0ull;
    g_st64_u(c, 0x2009u);
    g_stp64_d(c, 0xd03e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_191573c(Cpu *c) {
    FN_ENTER(0x191573cull);
L_191573c:;
    return;
}
void f_1915740(Cpu *c) {
    FN_ENTER(0x1915740ull);
L_1915740:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1915758ull; f_18c3c08(c);
    g_ld64_r(c, 8, 0x25fe090u);
    g_st64_u(c, 0x5293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1915778(Cpu *c) {
    FN_ENTER(0x1915778ull);
L_1915778:;
    g_ld64_r(c, 8, 0x25fe090u);
    g_st64_u(c, 0x501fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18c3c50(c));
}
void f_1915790(Cpu *c) {
    FN_ENTER(0x1915790ull);
L_1915790:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe090u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x527fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19157b8ull; f_18c3c50(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19157c8(Cpu *c) {
    FN_ENTER(0x19157c8ull);
L_19157c8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8268u);
    g_ld64_u(c, 0x2e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_19157f8; }
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x19157f4ull; f_1991798(c);
    goto L_1915804;
L_19157f8:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1915804ull; f_199175c(c);
L_1915804:;
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_191581c(Cpu *c) {
    FN_ENTER(0x191581cull);
L_191581c:;
    g_ld64_r(c, 8, 0x25fd368u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf3f4cull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_1915838(Cpu *c) {
    FN_ENTER(0x1915838ull);
L_1915838:;
    g_ld64_r(c, 8, 0x25fe098u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf69e0ull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_1915854(Cpu *c) {
    FN_ENTER(0x1915854ull);
L_1915854:;
    g_ld64_r(c, 8, 0x25fd358u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf3ee8ull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_1915870(Cpu *c) {
    FN_ENTER(0x1915870ull);
L_1915870:;
    g_ld64_r(c, 8, 0x25fe0a0u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf6a0bull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_191588c(Cpu *c) {
    FN_ENTER(0x191588cull);
L_191588c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19158acull; f_19070d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_19158bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x19158b8ull; f_19070f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1915918; }
L_19158bc:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[10] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x16142u);
    g_ld64_u(c, 0x3109u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x19158f0u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1915910; }
    g_ld64_r(c, 8, 0x25fd6c0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf48ccull;
    g_st64_u(c, 0x2268u);
L_1915910:;
    c->x[0] = (uint32_t)(0x5u);
    goto L_191592c;
L_1915918:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1915928u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_191592c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_191593c(Cpu *c) {
    FN_ENTER(0x191593cull);
L_191593c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1915944(Cpu *c) {
    FN_ENTER(0x1915944ull);
L_1915944:;
    return;
}
void f_1915948(Cpu *c) {
    FN_ENTER(0x1915948ull);
L_1915948:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1915960ull; f_18bca9c(c);
    g_ld64_r(c, 8, 0x25fe0a8u);
    g_st64_u(c, 0x369fu);
    g_stp64_d(c, 0x1753f3u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x729fu);
    g_st64_u(c, 0x3e9fu);
    g_st8_u(c, 0x2029fu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x88280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_199171c(c));
}
void f_1915994(Cpu *c) {
    FN_ENTER(0x1915994ull);
L_1915994:;
    g_ld64_r(c, 8, 0x25fe0a8u);
    g_st64_u(c, 0x2c1fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x88000u);
    TAIL_CALL(f_199173c(c));
}
void f_19159b0(Cpu *c) {
    FN_ENTER(0x19159b0ull);
L_19159b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe0a8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x88260u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19159dcull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19159ec(Cpu *c) {
    FN_ENTER(0x19159ecull);
L_19159ec:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x7268u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_1915a24; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_1915a30; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x87a8u);
    c->x[30] = 0x1915a20ull; f_190703c(c);
    goto L_1915a30;
L_1915a24:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1915a30ull; f_1906f90(c);
L_1915a30:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_1915a58; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1915a54; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1915a54ull; f_1991798(c);
L_1915a54:;
    g_st64_u(c, 0x3e7fu);
L_1915a58:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x727fu);
    g_st8_u(c, 0x2027fu);
    c->x[30] = 0x1915a68ull; f_18bcb14(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1915a78(Cpu *c) {
    FN_ENTER(0x1915a78ull);
L_1915a78:;
    c->x[9] = (uint32_t)(0xc0bu);
    g_st32_u(c, 0x109u);
    return;
}
void f_1915a84(Cpu *c) {
    FN_ENTER(0x1915a84ull);
L_1915a84:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1915a8c(Cpu *c) {
    FN_ENTER(0x1915a8cull);
L_1915a8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1915ad0; }
    g_ld32_u(c, 0x29u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1915ad0; }
    g_ld64_u(c, 0x3e89u);
    if (c->x[9] != 0) { goto L_1915acc; }
    g_ld32_u(c, 0x7289u);
    if ((uint32_t)c->x[9] == 0) { goto L_1915ae4; }
L_1915acc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_1915ad0:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1915ae4:;
    g_ld64_u(c, 0x3680u);
    g_st64_u(c, 0x3e81u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_ld64_u(c, 0x2e95u);
    rt_blr(c, 8, 0x1915afcu);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1915b0cull; f_1906ff4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1915b1c; }
    g_st64_u(c, 0x3e9fu);
    __asm__ volatile("" ::: "memory"); goto L_1915ad0;
L_1915b1c:;
    g_ld64_u(c, 0x3e80u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x7288u);
    c->x[30] = 0x1915b2cull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1915b3cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1915b48u);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1915ad0;
}
void f_1915b50(Cpu *c) {
    FN_ENTER(0x1915b50ull);
L_1915b50:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1915b7cull; f_1907010(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1915bb8; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x283e8u);
    g_st32_u(c, 0x727fu);
    c->x[30] = 0x1915b90ull; f_1907020(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1915bc0; }
    g_ld64_u(c, 0x3e60u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1915d68; }
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    goto L_1915d70;
L_1915bb8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1915d7c;
L_1915bc0:;
    g_ld64_u(c, 0x3660u);
    c->x[30] = 0x1915bc8ull; f_18d82fc(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3660u);
    c->x[30] = 0x1915bd4ull; f_18d8304(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1915be8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1915bf8u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x33908u);
    if ((uint32_t)c->x[8] == 0) { goto L_1915d54; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
L_1915c14:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x1915c28u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1915c40ull; f_190720c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1915d54; }
    g_ld64_u(c, 0x3660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x1915c60u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1915d34; }
    c->x[27] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x16abfu);
    if (COND_LS(c)) { goto L_1915d38; }
    g_addsub_rs(c, 0x1669fu);
    if (COND_HI(c)) { goto L_1915d38; }
    g_ld16_u(c, 0x16c9u);
    if ((uint32_t)c->x[9] == 0) { goto L_1915d54; }
    g_ld16_u(c, 0x12c8u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1915d54; }
    g_ld64_u(c, 0xac9u);
    g_ldst_x(c, 0x5ba139u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1915ca4u);
    g_ld16_u(c, 0x12c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x12c8u);
    if (c->x[25] == 0) { goto L_1915d54; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x302u);
    rt_blr(c, 8, 0x1915cccu);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1915cd8ull; f_190d39c(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x1915cecu);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xd00u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1915cfcull; f_190bfe0(c);
    g_ld64_u(c, 0x328u);
    g_ld32_u(c, 0x409u);
    g_addsub_is(c, 0x93fu);
    g_ld64_u(c, 0x4d08u);
    g_csel(c, 0x207fe1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1915d18u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1915d2cu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    goto L_1915d38;
L_1915d34:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_1915d38:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x33908u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x122ffu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1915c14; }
L_1915d54:;
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x1915d64ull; f_199175c(c);
    goto L_1915d74;
L_1915d68:;
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
L_1915d70:;
    c->x[30] = 0x1915d74ull; f_1991798(c);
L_1915d74:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3e7fu);
L_1915d7c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1915d9c(Cpu *c) {
    FN_ENTER(0x1915d9cull);
L_1915d9c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1915de0; }
    g_ld32_u(c, 0x29u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1915de0; }
    g_ld64_u(c, 0x3e89u);
    if (c->x[9] != 0) { goto L_1915ddc; }
    g_ld32_u(c, 0x7289u);
    if ((uint32_t)c->x[9] == 0) { goto L_1915df4; }
L_1915ddc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_1915de0:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1915df4:;
    g_st64_u(c, 0x3e81u);
    g_ldp64_d(c, 0x175020u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1915e04ull; f_1906eb8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1915e14; }
    g_st64_u(c, 0x3e9fu);
    __asm__ volatile("" ::: "memory"); goto L_1915de0;
L_1915e14:;
    g_ld64_u(c, 0x3e80u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x7288u);
    c->x[30] = 0x1915e24ull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1915de0;
}
void f_1915e2c(Cpu *c) {
    FN_ENTER(0x1915e2cull);
L_1915e2c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1915e4cull; f_1906ed4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1915e88; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x183e8u);
    g_st32_u(c, 0x727fu);
    c->x[30] = 0x1915e60ull; f_1906ee4(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1915e90; }
    g_ld64_u(c, 0x3e60u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1915eb8; }
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    goto L_1915ec0;
L_1915e88:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1915ecc;
L_1915e90:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1915e98ull; f_1907270(c);
    g_st32_u(c, 0x280u);
    g_ld64_u(c, 0x3e60u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x20268u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x1915eb4ull; f_199175c(c);
    goto L_1915ec4;
L_1915eb8:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
L_1915ec0:;
    c->x[30] = 0x1915ec4ull; f_1991798(c);
L_1915ec4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3e7fu);
L_1915ecc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1915edc(Cpu *c) {
    FN_ENTER(0x1915edcull);
L_1915edc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[20] == 0) { goto L_1915f4c; }
    g_ld32_u(c, 0x289u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1915f4c; }
    g_ld64_u(c, 0x3ea9u);
    if (c->x[9] == 0) { goto L_1915f20; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_1915f4c;
L_1915f20:;
    g_ld64_u(c, 0x2ea0u);
    g_addi64(c, 0x882a1u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1915f34ull; f_1907168(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1915f4c; }
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3eb4u);
    c->x[30] = 0x1915f48ull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_1915f4c:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1915f60(Cpu *c) {
    FN_ENTER(0x1915f60ull);
L_1915f60:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_1915fb4; }
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1915ff8; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1915fd8; }
    g_ld64_u(c, 0x3e60u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e1u);
    g_st8_u(c, 0x20274u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x1915fb0ull; f_199175c(c);
    goto L_1915ff4;
L_1915fb4:;
    g_ld32_u(c, 0x8e68u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_ld64_u(c, 0x3e60u);
    g_addsub_rs(c, 0x1251fu);
    c->x[9] = (uint32_t)(0xc406u);
    g_csel(c, 0x2128u);
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    goto L_1915fec;
L_1915fd8:;
    g_ld64_u(c, 0x3e60u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
L_1915fec:;
    c->x[30] = 0x1915ff0ull; f_1991798(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1915ff4:;
    g_st64_u(c, 0x3e7fu);
L_1915ff8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_191600c(Cpu *c) {
    FN_ENTER(0x191600cull);
L_191600c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[20] == 0) { goto L_191607c; }
    g_ld32_u(c, 0x289u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_191607c; }
    g_ld64_u(c, 0x3ea9u);
    if (c->x[9] == 0) { goto L_1916050; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_191607c;
L_1916050:;
    g_ld64_u(c, 0x2ea0u);
    g_addi64(c, 0x882a1u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1916064ull; f_1907168(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_191607c; }
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3eb4u);
    c->x[30] = 0x1916078ull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_191607c:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1916090(Cpu *c) {
    FN_ENTER(0x1916090ull);
L_1916090:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_19160e0; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1916124; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1916104; }
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x87a1u);
    g_st8_u(c, 0x2027fu);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x19160dcull; f_199175c(c);
    goto L_191611c;
L_19160e0:;
    g_ld32_u(c, 0x8e68u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_ld64_u(c, 0x3e60u);
    g_addsub_rs(c, 0x1251fu);
    c->x[9] = (uint32_t)(0xc406u);
    g_csel(c, 0x2128u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    goto L_1916118;
L_1916104:;
    g_ld64_u(c, 0x3e60u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x3e1u);
L_1916118:;
    c->x[30] = 0x191611cull; f_1991798(c);
L_191611c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3e7fu);
L_1916124:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1916134(Cpu *c) {
    FN_ENTER(0x1916134ull);
L_1916134:;
    c->x[9] = (uint32_t)(0xc0bu);
    g_st32_u(c, 0x109u);
    return;
}
void f_1916140(Cpu *c) {
    FN_ENTER(0x1916140ull);
L_1916140:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1916148(Cpu *c) {
    FN_ENTER(0x1916148ull);
L_1916148:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[20] == 0) { goto L_1916194; }
    g_ld32_u(c, 0x289u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1916194; }
    g_ld64_u(c, 0x3ea9u);
    if (c->x[9] != 0) { goto L_1916190; }
    g_ld32_u(c, 0x72a9u);
    if ((uint32_t)c->x[9] == 0) { goto L_19161ac; }
L_1916190:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_1916194:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_19161ac:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xb508u);
    g_ld64_u(c, 0x2eb6u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19161c0u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19161d0ull; f_1906f48(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1916194; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3eb4u);
    g_st32_u(c, 0x72a8u);
    c->x[30] = 0x19161ecull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1916194;
}
void f_19161f4(Cpu *c) {
    FN_ENTER(0x19161f4ull);
L_19161f4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1916210ull; f_1906f64(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191624c; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x1916220ull; f_1906f74(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1916254; }
    c->x[9] = (uint32_t)(0x6c1cu);
    g_mov64(c, 0x274u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_191626c; }
    g_ldst_s(c, 0x78de80u);
    c->x[8] = (uint32_t)(0x6c4bu);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x23e8u);
    goto L_1916294;
L_191624c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_19162a4;
L_1916254:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de80u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1916268ull; f_199175c(c);
    goto L_1916298;
L_191626c:;
    g_ldst_s(c, 0x78de80u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_191628c; }
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    goto L_1916294;
L_191628c:;
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
L_1916294:;
    c->x[30] = 0x1916298ull; f_1991798(c);
L_1916298:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x29fu);
    g_st32_u(c, 0x727fu);
L_19162a4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_19162b4(Cpu *c) {
    FN_ENTER(0x19162b4ull);
L_19162b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_19162f8; }
    g_ld32_u(c, 0x29u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_19162f8; }
    g_ld64_u(c, 0x3e89u);
    if (c->x[9] != 0) { goto L_19162f4; }
    g_ld32_u(c, 0x7289u);
    if ((uint32_t)c->x[9] == 0) { goto L_191630c; }
L_19162f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_19162f8:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_191630c:;
    g_ld64_u(c, 0x2e80u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x3e81u);
    c->x[30] = 0x191631cull; f_1906fac(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_191632c; }
    g_st64_u(c, 0x3e9fu);
    __asm__ volatile("" ::: "memory"); goto L_19162f8;
L_191632c:;
    g_ld64_u(c, 0x3e80u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x7288u);
    c->x[30] = 0x191633cull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_19162f8;
}
void f_1916344(Cpu *c) {
    FN_ENTER(0x1916344ull);
L_1916344:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1916360ull; f_1906fc8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_191639c; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1916370ull; f_1906fd8(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19163a4; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de80u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19163bc; }
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    goto L_19163c4;
L_191639c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_19163d4;
L_19163a4:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de80u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x19163b8ull; f_199175c(c);
    goto L_19163c8;
L_19163bc:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
L_19163c4:;
    c->x[30] = 0x19163c8ull; f_1991798(c);
L_19163c8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x29fu);
    g_st32_u(c, 0x727fu);
L_19163d4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_19163e4(Cpu *c) {
    FN_ENTER(0x19163e4ull);
L_19163e4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1916428; }
    g_ld32_u(c, 0x29u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1916428; }
    g_ld64_u(c, 0x3e89u);
    if (c->x[9] != 0) { goto L_1916424; }
    g_ld32_u(c, 0x7289u);
    if ((uint32_t)c->x[9] == 0) { goto L_191643c; }
L_1916424:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_1916428:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_191643c:;
    g_ld64_u(c, 0x2e80u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x3e81u);
    c->x[30] = 0x191644cull; f_1906f00(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_191645c; }
    g_st64_u(c, 0x3e9fu);
    __asm__ volatile("" ::: "memory"); goto L_1916428;
L_191645c:;
    g_ld64_u(c, 0x3e80u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x7288u);
    c->x[30] = 0x191646cull; f_1991748(c);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1916428;
}
void f_1916474(Cpu *c) {
    FN_ENTER(0x1916474ull);
L_1916474:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1916490ull; f_1906f1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19164cc; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x19164a0ull; f_1906f2c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19164d4; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de80u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19164ec; }
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    goto L_19164f4;
L_19164cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1916504;
L_19164d4:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de80u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x19164e8ull; f_199175c(c);
    goto L_19164f8;
L_19164ec:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
L_19164f4:;
    c->x[30] = 0x19164f8ull; f_1991798(c);
L_19164f8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x29fu);
    g_st32_u(c, 0x727fu);
L_1916504:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1916514(Cpu *c) {
    FN_ENTER(0x1916514ull);
L_1916514:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1916534ull; f_1991748(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1916544ull; f_199175c(c);
    g_st32_u(c, 0x29fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1916558(Cpu *c) {
    FN_ENTER(0x1916558ull);
L_1916558:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1916570ull; f_1907328(c);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x20ffe8u);
    g_st8_u(c, 0x20268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_191658c(Cpu *c) {
    FN_ENTER(0x191658cull);
L_191658c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x2c08u);
    g_mov64(c, 0x20u);
    g_ld64_u(c, 0xd13u);
    c->x[30] = 0x19165a8ull; f_1906b90(c);
    g_ld64_u(c, 0x11e68u);
    g_ld64_u(c, 0x909u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x238260u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x19165c0u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19165cc(Cpu *c) {
    FN_ENTER(0x19165ccull);
L_19165cc:;
    g_ld64_u(c, 0x2c00u);
    if (c->x[0] == 0) { goto L_19165d8; }
    TAIL_CALL(f_19070d0(c));
L_19165d8:;
    return;
}
void f_19165dc(Cpu *c) {
    FN_ENTER(0x19165dcull);
L_19165dc:;
    g_ld64_u(c, 0x2c00u);
    if (c->x[0] == 0) { goto L_19165e8; }
    TAIL_CALL(f_1907118(c));
L_19165e8:;
    return;
}
void f_19165ec(Cpu *c) {
    FN_ENTER(0x19165ecull);
L_19165ec:;
    g_ld64_u(c, 0x2c08u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    if (c->x[8] == 0) { goto L_1916600; }
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x19100u);
L_1916600:;
    return;
}
void f_1916604(Cpu *c) {
    FN_ENTER(0x1916604ull);
L_1916604:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x2c00u);
    g_mov64(c, 0x113u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1916624ull; f_19070b4(c);
    g_ld32_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_addsub_rs(c, 0x1251fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)(0xc406u);
    g_csel(c, 0x2128u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1916648(Cpu *c) {
    FN_ENTER(0x1916648ull);
L_1916648:;
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_18c85bc(c));
}
void f_1916650(Cpu *c) {
    FN_ENTER(0x1916650ull);
L_1916650:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1916664ull; f_18c87ec(c);
    g_ld64_u(c, 0x13e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_190769c(c));
}
void f_1916674(Cpu *c) {
    FN_ENTER(0x1916674ull);
L_1916674:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x5e88u);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x4291fu);
    if (COND_CC(c)) { goto L_19166b4; }
    g_st32_u(c, 0x277u);
    goto L_19169b0;
L_19166b4:;
    c->x[9] = (uint32_t)(0x5dcu);
    g_st32_u(c, 0x24ea9u);
    c->x[8] = (uint64_t)(c->x[8] & 0xff00000000ull);
    if (c->x[8] == 0) { goto L_19166d8; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x19166d4ull; f_18c8340(c);
    goto L_19166dc;
L_19166d8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_19166dc:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x10296u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1916700ull; f_18c6a00(c);
    g_ldst_s(c, 0x1d81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1916710; }
    g_st32_u(c, 0x277u);
    goto L_19169b0;
L_1916710:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0x101u);
    g_st16_u(c, 0x452a9u);
L_191671c:;
    c->x[9] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x493fu);
    g_st8_u(c, 0x993fu);
    g_addsub_is(c, 0xa2d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191671c; }
    g_addi64(c, 0x242a9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp32_d(c, 0xf57ffu);
    g_st64_u(c, 0xaa9u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x1e2a9u);
    g_stp64_d(c, 0x2157ffu);
L_1916750:;
    c->x[9] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x1593fu);
    g_st8_u(c, 0x2b93fu);
    g_addsub_is(c, 0xa2d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1916750; }
    g_addi64(c, 0xac2a9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp32_d(c, 0x5357ffu);
    g_st64_u(c, 0x4ea9u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x402a9u);
    g_stp64_d(c, 0x4357ffu);
L_1916784:;
    c->x[9] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x2693fu);
    g_st8_u(c, 0x4d93fu);
    g_addsub_is(c, 0xa2d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1916784; }
    g_addi64(c, 0x1342a9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x12ebfu);
    g_st64_u(c, 0x92a9u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st32_u(c, 0x132bfu);
    g_st8_u(c, 0x622a9u);
    g_stp64_d(c, 0x6557ffu);
L_19167bc:;
    c->x[9] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x3793fu);
    g_st8_u(c, 0x6f93fu);
    g_addsub_is(c, 0xa2d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19167bc; }
    g_addi64(c, 0x1bc2a8u);
    g_st64_u(c, 0xd6a8u);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st32_u(c, 0x1b6bfu);
    g_st32_u(c, 0x1babfu);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x842a8u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x10ebfu);
    g_st64_u(c, 0x112bfu);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x191680cu);
    g_ld8_u(c, 0x20288u);
    g_st8_u(c, 0x1e2a8u);
    g_ld64_u(c, 0x4a88u);
    g_st64_u(c, 0x46a8u);
    g_ld64_u(c, 0x4688u);
    g_st64_u(c, 0x42a8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8aaa8u);
    g_st8_u(c, 0x902a8u);
    g_st8_u(c, 0x8d2a8u);
    g_st32_u(c, 0x246bfu);
    g_st64_u(c, 0x11ebfu);
    g_st32_u(c, 0x24abfu);
    g_ld8_u(c, 0x2f288u);
    g_st8_u(c, 0x9c2a8u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1916858ull; f_18c8850(c);
    g_ld32_u(c, 0x3e8u);
    g_ldst_s(c, 0x1d80ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_19169ac; }
    g_ld64_u(c, 0x13ea0u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1916870ull; f_1906e80(c);
    g_ld32_u(c, 0x3e8u);
    c->x[9] = (uint32_t)(0x6c19u);
    g_ldst_s(c, 0x1d80ba8u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_191688c; }
    c->x[8] = (uint32_t)(0xc406u);
    g_ldst_s(c, 0x1d80ba8u);
L_191688c:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa515u);
    g_ld32_u(c, 0xba97u);
    g_addsub_is(c, 0x40affu);
    if (COND_LS(c)) { goto L_19168b8; }
    c->x[23] = (uint32_t)(0u | 0x20u);
    goto L_19168bc;
L_19168b8:;
    if ((uint32_t)c->x[23] == 0) { goto L_19168d4; }
L_19168bc:;
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x242b6u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    goto L_19168e8;
L_19168d4:;
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x242b6u);
    g_addi64(c, 0x3e8u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
L_19168e8:;
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x19168f0ull; f_19923bc(c);
    g_addi64(c, 0x98281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c0u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1916910u);
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x114u);
    g_addi64(c, 0x3f5u);
    g_st64_u(c, 0x3e0u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x191692cull; f_1884c04(c);
    g_addi64(c, 0x202a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1916938ull; f_1884c04(c);
    g_addi64(c, 0x382a0u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x1916944ull; f_1884c04(c);
    g_addi64(c, 0x502a0u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x1916950ull; f_1884c04(c);
    g_addi64(c, 0x387a8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x33ffu);
    c->x[30] = 0x1916964ull; f_18844e4(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_ldst_s(c, 0x1d80ba8u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x582a0u);
    g_st64_u(c, 0x2bf4u);
    c->x[30] = 0x1916984ull; f_1886db4(c);
    g_addi64(c, 0x402a0u);
    g_st64_u(c, 0x1ff4u);
    c->x[30] = 0x1916990ull; f_1886db4(c);
    g_addi64(c, 0x282a0u);
    g_st64_u(c, 0x13f4u);
    c->x[30] = 0x191699cull; f_1886db4(c);
    g_addi64(c, 0x102a0u);
    g_st64_u(c, 0x7f4u);
    c->x[30] = 0x19169a8ull; f_1886db4(c);
    g_ldst_s(c, 0x1d81ba8u);
L_19169ac:;
    g_st32_u(c, 0x268u);
L_19169b0:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_19169c8(Cpu *c) {
    FN_ENTER(0x19169c8ull);
L_19169c8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x13e74u);
    g_ld8_u(c, 0xa0275u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19169ecull; f_19070d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19169f8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1916a04;
L_19169f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1916a00ull; f_19070f4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1916a04:;
    if ((uint32_t)c->x[21] == 0) { goto L_1916a20; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1916a18; }
    g_ld64_u(c, 0x13e60u);
    c->x[30] = 0x1916a14ull; f_1907118(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1916a30; }
L_1916a18:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1916a34;
L_1916a20:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1916a34; }
    g_st8_u(c, 0xa0260u);
    goto L_1916a34;
L_1916a30:;
    c->x[0] = (uint32_t)(0u | 0x3u);
L_1916a34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1916a44(Cpu *c) {
    FN_ENTER(0x1916a44ull);
L_1916a44:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1916a60ull; f_18c8980(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1916ad4; }
    c->x[22] = (uint64_t)(0x25fb000ull);
    c->x[24] = (uint64_t)(0x25fb000ull);
    c->x[23] = (uint32_t)(0x50u);
    g_ld64_u(c, 0x10ed6u);
    g_ld64_u(c, 0x11718u);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1916a7c:;
    g_ld64_u(c, 0x13e68u);
    g_ld64_u(c, 0xd08u);
    c->x[20] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1916a90ull; f_1906824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1916abc; }
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x8281u);
    c->x[30] = 0x1916aa0ull; f_18ec8e0(c);
    if (c->x[0] == 0) { goto L_1916ad8; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5508u);
    g_ld64_u(c, 0x1001u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x1916ab8ull; f_18eb794(c);
    if (c->x[0] == 0) { goto L_1916ad8; }
L_1916abc:;
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x282f7u);
    g_addsub_is(c, 0x10ebfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1916a7c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1916ad8;
L_1916ad4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1916ad8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1916aec(Cpu *c) {
    FN_ENTER(0x1916aecull);
L_1916aec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1916b08u);
    g_ld64_u(c, 0x13e60u);
    c->x[30] = 0x1916b10ull; f_1906e78(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1916b18ull; f_18c8960(c);
    g_st8_u(c, 0xa027fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1916b28(Cpu *c) {
    FN_ENTER(0x1916b28ull);
L_1916b28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x13c00u);
    c->x[30] = 0x1916b38ull; f_1907300(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1916b44(Cpu *c) {
    FN_ENTER(0x1916b44ull);
L_1916b44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x13c00u);
    c->x[30] = 0x1916b54ull; f_1907300(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1916b60(Cpu *c) {
    FN_ENTER(0x1916b60ull);
L_1916b60:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x909u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8281u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1916b90u);
    g_ld8_u(c, 0x1e288u);
    g_st8_u(c, 0x1c268u);
    g_ld64_u(c, 0x4688u);
    g_st64_u(c, 0x4268u);
    g_ld64_u(c, 0x4288u);
    g_st64_u(c, 0x3e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1916bb8(Cpu *c) {
    FN_ENTER(0x1916bb8ull);
L_1916bb8:;
    return;
}
void f_1916bbc(Cpu *c) {
    FN_ENTER(0x1916bbcull);
L_1916bbc:;
    TAIL_CALL(f_18819e4(c));
}
void f_1916bc0(Cpu *c) {
    FN_ENTER(0x1916bc0ull);
L_1916bc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1916bd4ull; f_18da2c0(c);
    g_ld64_r(c, 8, 0x25fe0b0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1916bf0(Cpu *c) {
    FN_ENTER(0x1916bf0ull);
L_1916bf0:;
    TAIL_CALL(f_18da2f8(c));
}
void f_1916bf4(Cpu *c) {
    FN_ENTER(0x1916bf4ull);
L_1916bf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1916c08ull; f_18da2f8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1916c18(Cpu *c) {
    FN_ENTER(0x1916c18ull);
L_1916c18:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if (c->x[23] == 0) { goto L_1916c7c; }
    if (c->x[2] == 0) { goto L_1916c7c; }
    g_st64_u(c, 0x4682u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0xa108u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x1916c6cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1916c9c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_1916c80;
L_1916c7c:;
    g_st32_u(c, 0x278u);
L_1916c80:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_1916c9c:;
    g_st32_u(c, 0x929fu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1916cb4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1916d04; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2908u);
    g_ld64_u(c, 0x4698u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1916cccu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1916ce0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1916cf4ull; f_1916604(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1916d04; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1916c80;
L_1916d04:;
    g_addi64(c, 0x60297u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1916d10ull; f_199172c(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1916d48; }
    g_ld64_u(c, 0x4680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x1916d30u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1916d40; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1916c80;
L_1916d40:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9288u);
L_1916d48:;
    g_ld64_r(c, 8, 0x25fe0b8u);
    c->x[9] = 0x1cf6a48ull;
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1916c80;
}
void f_1916d68(Cpu *c) {
    FN_ENTER(0x1916d68ull);
L_1916d68:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1916d8cull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_1916db4; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x1916da8ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1916eb0;
L_1916db4:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1916df0; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1916df0; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
L_1916dd0:;
    c->x[30] = 0x1916dd4ull; f_1991798(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x2e7fu);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1916de8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1916eb0;
L_1916df0:;
    g_ld32_u(c, 0x9268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1916e14; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1916e30; }
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    goto L_1916e20;
L_1916e14:;
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
L_1916e20:;
    rt_blr(c, 8, 0x1916e24u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1916eb0; }
L_1916e30:;
    g_ld32_u(c, 0x6268u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1916eb0; }
    g_ld32_u(c, 0x9268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1916e94; }
    g_ld32_u(c, 0x6669u);
    if ((uint32_t)c->x[9] == 0) { goto L_1916e60; }
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x3e9u);
    g_addi64(c, 0x3e1u);
    __asm__ volatile("" ::: "memory"); goto L_1916dd0;
L_1916e60:;
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1916e80; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1916e94; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_1916e8c;
L_1916e80:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x2u);
L_1916e8c:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1916e94u);
L_1916e94:;
    g_ld64_r(c, 8, 0x25fd410u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf40a3ull;
    g_st64_u(c, 0x2268u);
L_1916eb0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1916ec0(Cpu *c) {
    FN_ENTER(0x1916ec0ull);
L_1916ec0:;
    g_st32_u(c, 0x901fu);
    TAIL_CALL(f_18da478(c));
}
void f_1916ec8(Cpu *c) {
    FN_ENTER(0x1916ec8ull);
L_1916ec8:;
    return;
}
void f_1916ecc(Cpu *c) {
    FN_ENTER(0x1916eccull);
L_1916ecc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2002u);
    g_st8_u(c, 0x4808u);
    g_ld64_r(c, 8, 0x25fe0c0u);
    g_st16_u(c, 0x301fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10028u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_st32_u(c, 0x1408u);
    return;
}
void f_1916ef8(Cpu *c) {
    FN_ENTER(0x1916ef8ull);
L_1916ef8:;
    g_ld64_u(c, 0x408u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    g_ld8_u(c, 0x4809u);
    g_st8_u(c, 0x509u);
    g_ld16_u(c, 0x2c09u);
    g_addi64(c, 0x4100u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x509u);
    TAIL_CALL(hle_memset(c));
}
void f_1916f24(Cpu *c) {
    FN_ENTER(0x1916f24ull);
L_1916f24:;
    g_ld64_u(c, 0x408u);
    g_ld8_u(c, 0x509u);
    g_st8_u(c, 0x4809u);
    g_ld16_u(c, 0x508u);
    g_st16_u(c, 0x2c08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1916f40(Cpu *c) {
    FN_ENTER(0x1916f40ull);
L_1916f40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x47a2u);
    g_mov64(c, 0x20u);
    g_ld64_u(c, 0x90au);
    g_ld32_u(c, 0x1668u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint16_t)c->x[8]);
    g_ld64_u(c, 0x669u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x121u);
    rt_blr(c, 10, 0x1916f84u);
    g_ldst_s(c, 0x1fc1ba8u);
    g_ld16_u(c, 0x2e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x2e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1916fa4u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1916fb4(Cpu *c) {
    FN_ENTER(0x1916fb4ull);
L_1916fb4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld16_u(c, 0x328au);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd09u);
    g_ld16_u(c, 0x2a88u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld64_u(c, 0x68au);
    c->x[1] = (uint64_t)(c->x[10] + c->x[8]);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1916ff4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1917004u);
    g_ld16_u(c, 0x3288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x3288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1917024(Cpu *c) {
    FN_ENTER(0x1917024ull);
L_1917024:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1688u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint16_t)c->x[8]);
    g_ld64_u(c, 0x689u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    hle_memcpy(c);
    g_ld16_u(c, 0x2e88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    g_st16_u(c, 0x2e88u);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1917078(Cpu *c) {
    FN_ENTER(0x1917078ull);
L_1917078:;
    g_ld16_u(c, 0x2808u);
    g_ld64_u(c, 0x409u);
    g_mov64(c, 0x20u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x101u);
    TAIL_CALL(hle_memcpy(c));
}
void f_1917098(Cpu *c) {
    FN_ENTER(0x1917098ull);
L_1917098:;
    g_st16_u(c, 0x2002u);
    g_st16_u(c, 0x2c1fu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_st16_u(c, 0x301fu);
    g_st32_u(c, 0x1c03u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10028u);
    c->x[8] = (uint32_t)(0x11u);
    g_st8_u(c, 0x4808u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x2404u);
    g_st64_u(c, 0x1805u);
    g_st16_u(c, 0x2808u);
    return;
}
void f_19170d4(Cpu *c) {
    FN_ENTER(0x19170d4ull);
L_19170d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    g_ld8_u(c, 0x4a69u);
    g_st8_u(c, 0x509u);
    g_ld16_u(c, 0x2e69u);
    g_addi64(c, 0x4100u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x509u);
    hle_memset(c);
    g_ld64_u(c, 0x674u);
    g_ld32_u(c, 0x1e68u);
    g_st32_u(c, 0xe88u);
    g_ld64_u(c, 0x1a60u);
    g_ld32_u(c, 0x22c08u);
    g_st32_u(c, 0x1288u);
    g_ld32_u(c, 0x158008u);
    g_st32_u(c, 0x1688u);
    c->x[30] = 0x1917134ull; f_190bcdc(c);
    g_st8_u(c, 0x6280u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x19280u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memset(c));
}
void f_1917150(Cpu *c) {
    FN_ENTER(0x1917150ull);
L_1917150:;
    g_ld64_u(c, 0x408u);
    g_ld8_u(c, 0x509u);
    g_st8_u(c, 0x4809u);
    g_ld16_u(c, 0x509u);
    g_st16_u(c, 0x2c09u);
    g_ld32_u(c, 0xd09u);
    g_st32_u(c, 0x1c09u);
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2009u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x2409u);
    g_ld8_u(c, 0x6108u);
    g_st8_u(c, 0xa008u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_191718c(Cpu *c) {
    FN_ENTER(0x191718cull);
L_191718c:;
    g_st16_u(c, 0x2002u);
    g_ld64_r(c, 8, 0x25fe0d0u);
    g_st16_u(c, 0x2c1fu);
    g_st16_u(c, 0x301fu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint32_t)(0x12u);
    g_st8_u(c, 0x4809u);
    g_stp64_d(c, 0x10028u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x2808u);
    return;
}
void f_19171bc(Cpu *c) {
    FN_ENTER(0x19171bcull);
L_19171bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    g_ld8_u(c, 0x4a69u);
    g_st8_u(c, 0x509u);
    g_ld16_u(c, 0x2e69u);
    g_addi64(c, 0x4100u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x509u);
    hle_memset(c);
    g_ld64_u(c, 0x668u);
    g_st32_u(c, 0xd1fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_191720c(Cpu *c) {
    FN_ENTER(0x191720cull);
L_191720c:;
    g_ld64_u(c, 0x408u);
    g_ld8_u(c, 0x509u);
    g_st8_u(c, 0x4809u);
    g_ld16_u(c, 0x508u);
    g_st16_u(c, 0x2c08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1917228(Cpu *c) {
    FN_ENTER(0x1917228ull);
L_1917228:;
    g_st16_u(c, 0x2002u);
    g_ld64_r(c, 8, 0x25fe0d8u);
    g_st16_u(c, 0x2c1fu);
    g_st16_u(c, 0x301fu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint32_t)(0x13u);
    g_st8_u(c, 0x4809u);
    g_stp64_d(c, 0x10028u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x2808u);
    return;
}
void f_1917258(Cpu *c) {
    FN_ENTER(0x1917258ull);
L_1917258:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    g_ld8_u(c, 0x4a69u);
    g_st8_u(c, 0x509u);
    g_ld16_u(c, 0x2e69u);
    g_addi64(c, 0x4100u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x509u);
    hle_memset(c);
    g_ld64_u(c, 0x668u);
    g_st32_u(c, 0xd1fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19172a8(Cpu *c) {
    FN_ENTER(0x19172a8ull);
L_19172a8:;
    g_ld64_u(c, 0x408u);
    g_ld8_u(c, 0x509u);
    g_st8_u(c, 0x4809u);
    g_ld16_u(c, 0x508u);
    g_st16_u(c, 0x2c08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
