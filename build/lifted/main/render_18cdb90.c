// [chunk] render_18cdb90.c (render): guest 0x18cdb90..0x18e2ed4, 500 functions, was main_113.c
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
void f_18816e4(Cpu *c);
void f_188175c(Cpu *c);
void f_18817c4(Cpu *c);
void f_18817f0(Cpu *c);
void f_188180c(Cpu *c);
void f_188183c(Cpu *c);
void f_1881994(Cpu *c);
void f_18819e4(Cpu *c);
void f_1881fbc(Cpu *c);
void f_18832c0(Cpu *c);
void f_1884bfc(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884c18(Cpu *c);
void f_1884c30(Cpu *c);
void f_1884ce8(Cpu *c);
void f_1884cf0(Cpu *c);
void f_1884d28(Cpu *c);
void f_1884d84(Cpu *c);
void f_1884dbc(Cpu *c);
void f_1884e24(Cpu *c);
void f_1885194(Cpu *c);
void f_188519c(Cpu *c);
void f_18851a4(Cpu *c);
void f_1885428(Cpu *c);
void f_1885714(Cpu *c);
void f_1885738(Cpu *c);
void f_18858fc(Cpu *c);
void f_188593c(Cpu *c);
void f_1885980(Cpu *c);
void f_18859a0(Cpu *c);
void f_1885cd4(Cpu *c);
void f_1885d2c(Cpu *c);
void f_1885de4(Cpu *c);
void f_1886a3c(Cpu *c);
void f_1886a48(Cpu *c);
void f_1886a4c(Cpu *c);
void f_1886a50(Cpu *c);
void f_1886db4(Cpu *c);
void f_1887004(Cpu *c);
void f_18870f8(Cpu *c);
void f_1887158(Cpu *c);
void f_1887210(Cpu *c);
void f_18873c8(Cpu *c);
void f_18873d8(Cpu *c);
void f_18873fc(Cpu *c);
void f_1887424(Cpu *c);
void f_18874dc(Cpu *c);
void f_1887c00(Cpu *c);
void f_18bb59c(Cpu *c);
void f_18bb67c(Cpu *c);
void f_18bb7fc(Cpu *c);
void f_18bc7d8(Cpu *c);
void f_18bd448(Cpu *c);
void f_18bd918(Cpu *c);
void f_18bdf28(Cpu *c);
void f_18be028(Cpu *c);
void f_18c0ec0(Cpu *c);
void f_18c1164(Cpu *c);
void f_18c2994(Cpu *c);
void f_18c2b58(Cpu *c);
void f_18c2c54(Cpu *c);
void f_18c2d84(Cpu *c);
void f_18c2e40(Cpu *c);
void f_18c2e98(Cpu *c);
void f_18c2ee4(Cpu *c);
void f_18c36ec(Cpu *c);
void f_18c3cc0(Cpu *c);
void f_18c4070(Cpu *c);
void f_18c4e70(Cpu *c);
void f_18c4ecc(Cpu *c);
void f_18c5458(Cpu *c);
void f_18c549c(Cpu *c);
void f_18c5b6c(Cpu *c);
void f_18c5d88(Cpu *c);
void f_18c5dd4(Cpu *c);
void f_18c5ed0(Cpu *c);
void f_18c621c(Cpu *c);
void f_18c6a00(Cpu *c);
void f_18c6b3c(Cpu *c);
void f_18c6e5c(Cpu *c);
void f_18c6ebc(Cpu *c);
void f_18c70c0(Cpu *c);
void f_18c71a4(Cpu *c);
void f_18c74a4(Cpu *c);
void f_18c78dc(Cpu *c);
void f_18c78f4(Cpu *c);
void f_18c7944(Cpu *c);
void f_18c7a9c(Cpu *c);
void f_18c7b80(Cpu *c);
void f_18c7c30(Cpu *c);
void f_18c7e50(Cpu *c);
void f_18c82bc(Cpu *c);
void f_18c8324(Cpu *c);
void f_18c832c(Cpu *c);
void f_18c8504(Cpu *c);
void f_18ca108(Cpu *c);
void f_18cb340(Cpu *c);
void f_18cb544(Cpu *c);
void f_18cb66c(Cpu *c);
void f_18cbe34(Cpu *c);
void f_18cc0b8(Cpu *c);
void f_18cc614(Cpu *c);
void f_18cc778(Cpu *c);
void f_18ccb60(Cpu *c);
void f_18cea0c(Cpu *c);
void f_18cf6fc(Cpu *c);
void f_18cfa08(Cpu *c);
void f_18cfcf0(Cpu *c);
void f_18cfe04(Cpu *c);
void f_18d1080(Cpu *c);
void f_18d1e28(Cpu *c);
void f_18d2130(Cpu *c);
void f_18d21f0(Cpu *c);
void f_18d224c(Cpu *c);
void f_18d2584(Cpu *c);
void f_18d3528(Cpu *c);
void f_18d3640(Cpu *c);
void f_18d3fa8(Cpu *c);
void f_18d413c(Cpu *c);
void f_18d495c(Cpu *c);
void f_18d4b78(Cpu *c);
void f_18d4bc8(Cpu *c);
void f_18d4c2c(Cpu *c);
void f_18d4de4(Cpu *c);
void f_18d4e80(Cpu *c);
void f_18d4f0c(Cpu *c);
void f_18d4ffc(Cpu *c);
void f_18d5138(Cpu *c);
void f_18d5140(Cpu *c);
void f_18d51ac(Cpu *c);
void f_18d5218(Cpu *c);
void f_18d52b8(Cpu *c);
void f_18d5304(Cpu *c);
void f_18d53b0(Cpu *c);
void f_18d54d8(Cpu *c);
void f_18d56d4(Cpu *c);
void f_18d56e4(Cpu *c);
void f_18d5948(Cpu *c);
void f_18d5a08(Cpu *c);
void f_18d5a14(Cpu *c);
void f_18d6360(Cpu *c);
void f_18d64a8(Cpu *c);
void f_18d64f8(Cpu *c);
void f_18d6508(Cpu *c);
void f_18d6524(Cpu *c);
void f_18d6590(Cpu *c);
void f_18d66b8(Cpu *c);
void f_18d6b44(Cpu *c);
void f_18d6d7c(Cpu *c);
void f_18d6f08(Cpu *c);
void f_18d6fe4(Cpu *c);
void f_18d720c(Cpu *c);
void f_18d73cc(Cpu *c);
void f_18d7548(Cpu *c);
void f_18d760c(Cpu *c);
void f_18d7738(Cpu *c);
void f_18d7830(Cpu *c);
void f_18d7994(Cpu *c);
void f_18d7ac0(Cpu *c);
void f_18d7f80(Cpu *c);
void f_18d82f4(Cpu *c);
void f_18d8304(Cpu *c);
void f_18d830c(Cpu *c);
void f_18d83b8(Cpu *c);
void f_18d8464(Cpu *c);
void f_18d8824(Cpu *c);
void f_18d8888(Cpu *c);
void f_18d8a48(Cpu *c);
void f_18d8b80(Cpu *c);
void f_18d8bf4(Cpu *c);
void f_18d8cb4(Cpu *c);
void f_18d8d54(Cpu *c);
void f_18d8db4(Cpu *c);
void f_18d8f44(Cpu *c);
void f_18d8ff0(Cpu *c);
void f_18d9038(Cpu *c);
void f_18d90e8(Cpu *c);
void f_18d9198(Cpu *c);
void f_18d9278(Cpu *c);
void f_18d92c0(Cpu *c);
void f_18d9464(Cpu *c);
void f_18d95a4(Cpu *c);
void f_18d9630(Cpu *c);
void f_18d971c(Cpu *c);
void f_18d979c(Cpu *c);
void f_18d98ec(Cpu *c);
void f_18d98f0(Cpu *c);
void f_18d98fc(Cpu *c);
void f_18d9900(Cpu *c);
void f_18d9950(Cpu *c);
void f_18d9c1c(Cpu *c);
void f_18d9d3c(Cpu *c);
void f_18d9efc(Cpu *c);
void f_18d9fa4(Cpu *c);
void f_18da368(Cpu *c);
void f_18da4f8(Cpu *c);
void f_18da554(Cpu *c);
void f_18daad4(Cpu *c);
void f_18dab6c(Cpu *c);
void f_18dac20(Cpu *c);
void f_18db094(Cpu *c);
void f_18db230(Cpu *c);
void f_18dc4ec(Cpu *c);
void f_18dc5a0(Cpu *c);
void f_18dc5f4(Cpu *c);
void f_18dc608(Cpu *c);
void f_18dc8b4(Cpu *c);
void f_18dc8c0(Cpu *c);
void f_18dca1c(Cpu *c);
void f_18dca88(Cpu *c);
void f_18dcaa8(Cpu *c);
void f_18dcad0(Cpu *c);
void f_18dcbdc(Cpu *c);
void f_18dd19c(Cpu *c);
void f_18dd4a4(Cpu *c);
void f_18dd7c0(Cpu *c);
void f_18dd8f8(Cpu *c);
void f_18ddae8(Cpu *c);
void f_18ddba4(Cpu *c);
void f_18ddd0c(Cpu *c);
void f_18dddc8(Cpu *c);
void f_18de034(Cpu *c);
void f_18de2dc(Cpu *c);
void f_18de860(Cpu *c);
void f_18de9a0(Cpu *c);
void f_18dea8c(Cpu *c);
void f_18defe4(Cpu *c);
void f_18df0b4(Cpu *c);
void f_18df18c(Cpu *c);
void f_18df6fc(Cpu *c);
void f_18dfd1c(Cpu *c);
void f_18e0080(Cpu *c);
void f_18e0168(Cpu *c);
void f_18e0448(Cpu *c);
void f_18e07a0(Cpu *c);
void f_18e098c(Cpu *c);
void f_18e0bd0(Cpu *c);
void f_18e0ca8(Cpu *c);
void f_18e0dac(Cpu *c);
void f_18e18f8(Cpu *c);
void f_18e1b68(Cpu *c);
void f_18e1bac(Cpu *c);
void f_18e1bc4(Cpu *c);
void f_18e237c(Cpu *c);
void f_18e2380(Cpu *c);
void f_18e23bc(Cpu *c);
void f_18e2498(Cpu *c);
void f_18e2518(Cpu *c);
void f_18e2548(Cpu *c);
void f_18e2dd8(Cpu *c);
void f_18e2e5c(Cpu *c);
void f_18e2e84(Cpu *c);
void f_18e3074(Cpu *c);
void f_18e30fc(Cpu *c);
void f_18e3558(Cpu *c);
void f_18e3614(Cpu *c);
void f_18e3bd4(Cpu *c);
void f_18e3cc4(Cpu *c);
void f_18e3ce8(Cpu *c);
void f_18e3d00(Cpu *c);
void f_18e3edc(Cpu *c);
void f_18e400c(Cpu *c);
void f_18e4028(Cpu *c);
void f_18e402c(Cpu *c);
void f_18e4034(Cpu *c);
void f_18e405c(Cpu *c);
void f_18e42f8(Cpu *c);
void f_18e432c(Cpu *c);
void f_18e5c50(Cpu *c);
void f_18e6434(Cpu *c);
void f_18e6438(Cpu *c);
void f_18e68fc(Cpu *c);
void f_18e694c(Cpu *c);
void f_18e6ab8(Cpu *c);
void f_18e6c80(Cpu *c);
void f_18e6f3c(Cpu *c);
void f_18e6f8c(Cpu *c);
void f_18e7e5c(Cpu *c);
void f_18e7fe8(Cpu *c);
void f_18e8234(Cpu *c);
void f_18e830c(Cpu *c);
void f_18e8338(Cpu *c);
void f_18e8354(Cpu *c);
void f_18e8698(Cpu *c);
void f_18e8ab0(Cpu *c);
void f_18e8c74(Cpu *c);
void f_18e8e4c(Cpu *c);
void f_18e9660(Cpu *c);
void f_18e9824(Cpu *c);
void f_18e9888(Cpu *c);
void f_18e9b84(Cpu *c);
void f_18e9b8c(Cpu *c);
void f_18e9b94(Cpu *c);
void f_18e9d68(Cpu *c);
void f_18e9f84(Cpu *c);
void f_18ea008(Cpu *c);
void f_18ea0cc(Cpu *c);
void f_18ea100(Cpu *c);
void f_18ea134(Cpu *c);
void f_18ea180(Cpu *c);
void f_18ea24c(Cpu *c);
void f_18ea2c8(Cpu *c);
void f_18ea30c(Cpu *c);
void f_18eab00(Cpu *c);
void f_18eac18(Cpu *c);
void f_18eacec(Cpu *c);
void f_18eae48(Cpu *c);
void f_18eb1ac(Cpu *c);
void f_18eb240(Cpu *c);
void f_18eb5dc(Cpu *c);
void f_18eb664(Cpu *c);
void f_18eb704(Cpu *c);
void f_18eb794(Cpu *c);
void f_18eb7d4(Cpu *c);
void f_18eb854(Cpu *c);
void f_18eb8b4(Cpu *c);
void f_18eb918(Cpu *c);
void f_18eb9a8(Cpu *c);
void f_18eb9bc(Cpu *c);
void f_18ec534(Cpu *c);
void f_18ec620(Cpu *c);
void f_18ec764(Cpu *c);
void f_18ec7cc(Cpu *c);
void f_18ec874(Cpu *c);
void f_18ec9e0(Cpu *c);
void f_18f0144(Cpu *c);
void f_18f01b4(Cpu *c);
void f_18f0224(Cpu *c);
void f_18f032c(Cpu *c);
void f_18f0380(Cpu *c);
void f_18f1ad8(Cpu *c);
void f_18f1bf0(Cpu *c);
void f_18f1d58(Cpu *c);
void f_18f2278(Cpu *c);
void f_18f232c(Cpu *c);
void f_18f23f4(Cpu *c);
void f_18f2474(Cpu *c);
void f_18f4ef4(Cpu *c);
void f_18f5000(Cpu *c);
void f_18f5008(Cpu *c);
void f_18f50a0(Cpu *c);
void f_18f50b0(Cpu *c);
void f_18f5290(Cpu *c);
void f_18f52c4(Cpu *c);
void f_18f6910(Cpu *c);
void f_18f6970(Cpu *c);
void f_18f69d4(Cpu *c);
void f_18f6a20(Cpu *c);
void f_18f6a54(Cpu *c);
void f_18f6ac8(Cpu *c);
void f_18f6b00(Cpu *c);
void f_18f6b5c(Cpu *c);
void f_18f6d20(Cpu *c);
void f_199171c(Cpu *c);
void f_199172c(Cpu *c);
void f_199173c(Cpu *c);
void f_1991748(Cpu *c);
void f_199175c(Cpu *c);
void f_1991798(Cpu *c);
void f_19917d4(Cpu *c);
void f_1991814(Cpu *c);
void f_19919a8(Cpu *c);
void f_19919b8(Cpu *c);
void f_1991bb8(Cpu *c);
void f_1991c4c(Cpu *c);
void f_1991cb0(Cpu *c);
void f_1991cec(Cpu *c);
void f_1991d30(Cpu *c);
void f_1991e18(Cpu *c);
void f_1991f78(Cpu *c);
void f_1992d9c(Cpu *c);
void f_1992de8(Cpu *c);
void f_1992ea4(Cpu *c);
void f_19935d8(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993f78(Cpu *c);
void f_19940e8(Cpu *c);
void f_19940f8(Cpu *c);
void f_1994b18(Cpu *c);
void f_1994cd8(Cpu *c);
void f_1994ce8(Cpu *c);
void f_18cdb90(Cpu *c) {
    FN_ENTER(0x18cdb90ull);
L_18cdb90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cdbb4ull; f_18c78dc(c);
    g_ld32_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18cdc08; }
    g_ld8_u(c, 0x2e268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cdc24; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_18cdc44; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cdbfcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cdc08; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18cdc44;
L_18cdc08:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4b17ull;
    goto L_18cdc40;
L_18cdc24:;
    g_ld64_r(c, 8, 0x25fcc80u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_st8_u(c, 0x2e67fu);
    g_addi64(c, 0xbfc108u);
L_18cdc40:;
    g_st64_u(c, 0x2268u);
L_18cdc44:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18cdc50(Cpu *c) {
    FN_ENTER(0x18cdc50ull);
L_18cdc50:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0xc002u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_GT(c)) { goto L_18cdc9c; }
    g_ld32_u(c, 0xbc08u);
    g_addsub_rs(c, 0x1205fu);
    if (COND_NE(c)) { goto L_18cdc9c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18cdc90ull; f_18c5ed0(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e909u);
L_18cdc9c:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18cdca8ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3a69u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_st64_u(c, 0x3e68u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18cdcc0ull; f_18c6e5c(c);
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x21660u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cdcd4u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18cdcdcull; f_18c7e50(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18cdcf0(Cpu *c) {
    FN_ENTER(0x18cdcf0ull);
L_18cdcf0:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18cdd00; }
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1]);
    g_st8_u(c, 0x2411fu);
L_18cdd00:;
    return;
}
void f_18cdd04(Cpu *c) {
    FN_ENTER(0x18cdd04ull);
L_18cdd04:;
    g_st32_u(c, 0xb401u);
    return;
}
void f_18cdd0c(Cpu *c) {
    FN_ENTER(0x18cdd0cull);
L_18cdd0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x2e01fu);
    g_st8_u(c, 0x2e408u);
    return;
}
void f_18cdd1c(Cpu *c) {
    FN_ENTER(0x18cdd1cull);
L_18cdd1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x90260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x21e7fu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xb668u);
    c->x[8] = (uint64_t)(0xfd00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xfdull);
    g_st16_u(c, 0x1627fu);
    g_st16_u(c, 0x1727fu);
    g_ldst_s(c, 0xdc0e7fu);
    g_addi64(c, 0xe4260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x4668u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_18cdd78(Cpu *c) {
    FN_ENTER(0x18cdd78ull);
L_18cdd78:;
    return;
}
void f_18cdd7c(Cpu *c) {
    FN_ENTER(0x18cdd7cull);
L_18cdd7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18cdd98u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18cddb0(Cpu *c) {
    FN_ENTER(0x18cddb0ull);
L_18cddb0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x21e68u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] != 0) { goto L_18ce070; }
    g_ld64_r(c, 24, 0x25fcb80u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd00u);
    c->x[30] = 0x18cde00ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ce070; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d09u);
    g_ld8_u(c, 0x19129u);
    if ((uint32_t)c->x[9] != 0) { goto L_18ce070; }
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x18cde1cull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x300u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18cdebc; }
    c->x[30] = 0x18cde2cull; f_18c82bc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_GT(c)) { goto L_18cdec8; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9900u);
    if (c->x[0] == 0) { goto L_18cde68; }
    c->x[8] = (uint32_t)(0x13u);
    g_st32_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x18cde64u);
    g_ld64_u(c, 0x308u);
L_18cde68:;
    g_ld64_u(c, 0x900u);
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18cde7cull; f_18c0ec0(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18cde94u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1500u);
    c->x[30] = 0x18cdea0ull; f_18d2130(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18cdeb8u);
    goto L_18ce070;
L_18cdebc:;
    c->x[30] = 0x18cdec0ull; f_18c8324(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18ce070; }
L_18cdec8:;
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0xc108u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18ce070; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x119u);
    g_ld32_u(c, 0x6b28u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cdf64; }
    g_addi64(c, 0x7033au);
    c->x[27] = (uint32_t)(0u | 0x6u);
L_18cdef4:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x14329u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18cdf10; }
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18cdf24; }
L_18cdf10:;
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0x1901u);
    c->x[30] = 0x18cdf1cull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cdf4c; }
    g_ld64_u(c, 0x348u);
L_18cdf24:;
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0x1901u);
    c->x[30] = 0x18cdf30ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cdf44; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0x1901u);
    c->x[30] = 0x18cdf44ull; f_18c5dd4(c);
L_18cdf44:;
    g_ld64_u(c, 0x348u);
    g_st32_u(c, 0x291bu);
L_18cdf4c:;
    g_lds_u(c, 0x1806b28u);
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
    g_addi64(c, 0x835au);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cdef4; }
L_18cdf64:;
    g_addi64(c, 0x90260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[10] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xb66au);
    c->x[10] = (uint64_t)(0xfd00000000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x1627fu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xfdull);
    g_st16_u(c, 0x1727fu);
    g_st64_u(c, 0x466au);
    if (c->x[23] == 0) { goto L_18cdfb8; }
    g_ld64_u(c, 0x308u);
    g_ld16_u(c, 0x17102u);
    g_addi64(c, 0xbc260u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_18cdfb8:;
    g_stp32_d(c, 0x6f4d28u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cdfd0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x309u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ld64_u(c, 0x4108u);
    g_ld16_u(c, 0x17122u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cdfecu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ce070; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18ce01c; }
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0xbd01u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18ce01c; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18ce01cull; f_18e6c80(c);
L_18ce01c:;
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x18ce028ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_stp64_d(c, 0x1d4fe8u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18ce038ull; f_18c6e5c(c);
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
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18ce068ull; f_18c5ed0(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18ce074;
L_18ce070:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18ce074:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ce094(Cpu *c) {
    FN_ENTER(0x18ce094ull);
L_18ce094:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18ce09c(Cpu *c) {
    FN_ENTER(0x18ce09cull);
L_18ce09c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18ce0a4(Cpu *c) {
    FN_ENTER(0x18ce0a4ull);
L_18ce0a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18ce0ac(Cpu *c) {
    FN_ENTER(0x18ce0acull);
L_18ce0ac:;
    g_addi64(c, 0x1c07ffu);
    g_stp64_d(c, 0x597f7cu);
    g_stp64_d(c, 0x5d7f3au);
    g_stp64_d(c, 0x617ef8u);
    g_stp64_d(c, 0x657eb6u);
    g_stp64_d(c, 0x697e74u);
    g_stp64_d(c, 0x6d7fddu);
    g_addi64(c, 0x1b03fdu);
    g_st32_u(c, 0x37e1u);
    g_mov64(c, 0x115u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x5c108u);
    g_ld64_u(c, 0x11529u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x4119u);
    g_mov64(c, 0x56u);
    g_addi64(c, 0xd07a0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x77u);
    hle_memset(c);
    g_st64_u(c, 0x1ff9u);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_18ce2a8; }
    g_stp64_d(c, 0x77eb7u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st64_u(c, 0x17f4u);
    g_ld64_u(c, 0x5c508u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x18ce134ull; f_18ea180(c);
    g_mov64(c, 0x31cu);
    g_ldst_s(c, 0xb8d788u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ce4a4; }
    g_ld32_u(c, 0x37e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1fe8u);
    if (c->x[8] == 0) { goto L_18ce3f4; }
    g_ld64_r(c, 25, 0x25fb218u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd07b4u);
    c->x[21] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0xbf7u);
L_18ce168:;
    g_ldst_x(c, 0x596e95u);
    g_addsub_rs(c, 0x1cf7fu);
    if (COND_EQ(c)) { goto L_18ce294; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ce180ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ce294; }
    g_ld64_u(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ce190ull; f_18ec7cc(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_18ce294; }
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x18ce1acull; f_18eac18(c);
    g_ld32_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ce294; }
    g_ld64_u(c, 0x1ff7u);
    g_ld32_u(c, 0x37f9u);
    g_addi64(c, 0x583e8u);
    g_addi64(c, 0x5c3e3u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18ce1d4ull; f_18e6f3c(c);
    g_ldp32_d(c, 0x2d7d28u);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x213au);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x543e2u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ce200ull; f_18e6f8c(c);
    g_ld32_u(c, 0x53e9u);
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[9] != 0) { goto L_18ce234; }
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x57e9u);
    g_ld64_u(c, 0x10f39u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ce23c; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18ce220:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 31));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ce220; }
    g_st32_u(c, 0x57ffu);
    goto L_18ce23c;
L_18ce234:;
    g_ld64_r(c, 25, 0x25fb218u);
L_18ce23c:;
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    g_ld64_u(c, 0x4308u);
    if (c->x[8] == 0) { goto L_18ce258; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    rt_blr(c, 8, 0x18ce254u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
L_18ce258:;
    g_ld8_u(c, 0x26fe9u);
    g_addsub_is(c, 0x493fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xb5fu);
    c->x[10] = (uint32_t)(0u | 0x100u);
    g_csel(c, 0xabeau);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff7fffffu) | (ROR32((uint32_t)c->x[9], 9) & 0x800000u)) & 0xffffffu));
    g_ld16_u(c, 0x389u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + ((uint32_t)c->x[8] << 24));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[23]);
    g_ld64_u(c, 0xbf7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 12));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x596e88u);
L_18ce294:;
    g_ld16_u(c, 0x388u);
    g_addi64(c, 0x137bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce168; }
    goto L_18ce4a4;
L_18ce2a8:;
    g_mov64(c, 0x31cu);
    g_ldst_s(c, 0xb8d788u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ce3ec; }
    g_ld32_u(c, 0x37e9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st64_u(c, 0xff7u);
    g_stp64_d(c, 0x97e95u);
    if (c->x[25] == 0) { goto L_18ce614; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd07b4u);
    c->x[21] = (uint32_t)(0xffffffffu);
L_18ce2d4:;
    g_ldst_x(c, 0x596a95u);
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_EQ(c)) { goto L_18ce3d8; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x18ce2ecull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ce384; }
    g_ld32_u(c, 0x37f7u);
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ce30cull; f_18e6f3c(c);
    g_ld32_u(c, 0x6be9u);
    g_ld32_u(c, 0x4be8u);
    g_addi64(c, 0x5c3e2u);
    g_addsub_rs(c, 0x15d3fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x213bu);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x18ce33cull; f_18e6f8c(c);
    g_ld32_u(c, 0x43e9u);
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[9] != 0) { goto L_18ce364; }
    g_ld32_u(c, 0x5fe9u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ce364; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18ce354:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 31));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ce354; }
    g_st32_u(c, 0x5fffu);
L_18ce364:;
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[27]);
    g_ld64_u(c, 0x4308u);
    if (c->x[8] == 0) { goto L_18ce38c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18ce37cu);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    goto L_18ce390;
L_18ce384:;
    g_ld16_u(c, 0x388u);
    goto L_18ce3d8;
L_18ce38c:;
    c->x[25] = (uint32_t)(0u | 0u);
L_18ce390:;
    g_ld64_u(c, 0x1700u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x18ce39cull; f_18d224c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x800000u);
    g_csel(c, 0xfd08u);
    g_addsub_is(c, 0xb7fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    g_csel(c, 0xa7e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld16_u(c, 0x17308u);
    c->x[11] = (uint32_t)((uint32_t)c->x[26] + ((uint32_t)c->x[25] << 24));
    g_ld64_u(c, 0x1ff9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[10] << 12));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_x(c, 0x596a89u);
L_18ce3d8:;
    g_addi64(c, 0x135au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    (void)(subs64(c, c->x[26], (uint64_t)((uint64_t)(uint32_t)c->x[9])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce2d4; }
    goto L_18ce4b0;
L_18ce3ec:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18ce5b0;
L_18ce3f4:;
    g_ld64_r(c, 27, 0x25fb218u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd07b4u);
    c->x[21] = (uint32_t)(0xffffffffu);
L_18ce408:;
    g_ldst_x(c, 0x596695u);
    g_addsub_rs(c, 0x1e67fu);
    if (COND_EQ(c)) { goto L_18ce494; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18ce420ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ce494; }
    g_ld64_u(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18ce430ull; f_18ec7cc(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_18ce494; }
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x18ce44cull; f_18eac18(c);
    g_ld32_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ce494; }
    g_ld64_u(c, 0x4308u);
    if (c->x[8] == 0) { goto L_18ce46c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x18ce468u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
L_18ce46c:;
    g_ld8_u(c, 0x26fe9u);
    g_addsub_is(c, 0x493fu);
    g_ld16_u(c, 0x38au);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xff000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff7fffffu) | (ROR32((uint32_t)c->x[9], 9) & 0x800000u)) & 0xffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[10] << 12));
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x596688u);
L_18ce494:;
    g_ld16_u(c, 0x388u);
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce408; }
L_18ce4a4:;
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x18ce4acull; f_18ea24c(c);
    g_ld16_u(c, 0x388u);
L_18ce4b0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18ce5a0; }
    g_ldp64_d(c, 0x97e95u);
    g_ld64_u(c, 0xff7u);
    g_ld64_u(c, 0x1ff9u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0xd07acu);
L_18ce4d8:;
    c->x[15] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[15] == 0) { goto L_18ce5ac; }
    c->x[17] = (uint64_t)(c->x[15] & 0x1ull);
    g_addsub_is(c, 0x29ffu);
    if (COND_NE(c)) { goto L_18ce4f8; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_18ce550;
L_18ce4f8:;
    c->x[16] = (uint64_t)(0ull | 0ull);
    c->x[18] = (uint64_t)(c->x[15] - c->x[17]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_18ce504:;
    c->x[0] = (uint64_t)(c->x[12] + (c->x[16] << 2));
    g_ldp32_d(c, 0x10001u);
    g_addsub_rs(c, 0x1383fu);
    g_csel(c, 0x24ffe2u);
    g_addsub_rs(c, 0x13c3fu);
    g_csel(c, 0x217fe3u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[2] & (uint32_t)c->x[3])));
    g_csel(c, 0xb60du);
    g_csel(c, 0xbc2fu);
    g_addsub_rs(c, 0x1381fu);
    g_csel(c, 0x24ffe1u);
    g_addsub_rs(c, 0x13c1fu);
    g_csel(c, 0x217fe2u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[1] & (uint32_t)c->x[2])));
    g_csel(c, 0x2041adu);
    g_csel(c, 0xbc0fu);
    g_addi64(c, 0x2210u);
    g_addsub_rs(c, 0x1c25fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce504; }
L_18ce550:;
    if (c->x[17] == 0) { goto L_18ce574; }
    g_ldst_x(c, 0x5b4191u);
    g_addsub_rs(c, 0x13a3fu);
    g_csel(c, 0x24ffeeu);
    g_addsub_rs(c, 0x13e3fu);
    g_csel(c, 0x217ff2u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[18])));
    g_csel(c, 0xbe2fu);
    g_csel(c, 0xb60du);
L_18ce574:;
    g_addsub_is(c, 0x21ffu);
    if (COND_EQ(c)) { goto L_18ce5b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_ldst_x(c, 0x1022cdu);
    g_ld16_u(c, 0x388u);
    g_addsub_rs(c, 0x1213fu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[15]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce4d8; }
    goto L_18ce5b0;
L_18ce5a0:;
    g_ldp64_d(c, 0x97e95u);
    g_ld64_u(c, 0xff7u);
    g_ld64_u(c, 0x1ff9u);
L_18ce5ac:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18ce5b0:;
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_GE(c)) { goto L_18ce5d4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint32_t)(0xfdu);
L_18ce5c0:;
    g_ldst_x(c, 0x1822c9u);
    g_ld16_u(c, 0x38au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce5c0; }
L_18ce5d4:;
    g_ld32_u(c, 0xeb08u);
    g_st32_u(c, 0x2e8u);
    if (c->x[25] == 0) { goto L_18ce5e8; }
    g_ld32_u(c, 0x3f28u);
    goto L_18ce5ec;
L_18ce5e8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18ce5ec:;
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x2bfu);
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ldp64_d(c, 0x657eb6u);
    g_ldp64_d(c, 0x617ef8u);
    g_ldp64_d(c, 0x5d7f3au);
    g_ldp64_d(c, 0x597f7cu);
    g_addi64(c, 0x1c03ffu);
    return;
L_18ce614:;
    g_addi64(c, 0xd07b4u);
    c->x[21] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(0u | 0x800000u);
L_18ce620:;
    g_ldst_x(c, 0x596695u);
    g_addsub_rs(c, 0x1e67fu);
    if (COND_EQ(c)) { goto L_18ce690; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18ce638ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ce658; }
    g_ld64_u(c, 0x4308u);
    if (c->x[8] == 0) { goto L_18ce660; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18ce650u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    goto L_18ce664;
L_18ce658:;
    g_ld16_u(c, 0x388u);
    goto L_18ce690;
L_18ce660:;
    c->x[23] = (uint32_t)(0u | 0u);
L_18ce664:;
    g_ld64_u(c, 0x1700u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18ce670ull; f_18d224c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld16_u(c, 0x17308u);
    g_csel(c, 0xff49u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffffffu) | (ROR32((uint32_t)c->x[23], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 12));
    c->x[9] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_x(c, 0x596689u);
L_18ce690:;
    g_addi64(c, 0x1339u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    (void)(subs64(c, c->x[25], (uint64_t)((uint64_t)(uint32_t)c->x[9])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce620; }
    __asm__ volatile("" ::: "memory"); goto L_18ce4b0;
}
void f_18ce6a4(Cpu *c) {
    FN_ENTER(0x18ce6a4ull);
L_18ce6a4:;
    g_ld32_u(c, 0xdc09u);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ce6f8; }
    g_addsub_is(c, 0x1fa83fu);
    if (COND_EQ(c)) { goto L_18ce704; }
    g_addsub_is(c, 0x1fa85fu);
    if (COND_EQ(c)) { goto L_18ce704; }
    if (c->x[3] == 0) { goto L_18ce704; }
    g_ld64_r(c, 11, 0x25fcb80u);
    g_ld64_u(c, 0x16bu);
    g_ld16_u(c, 0x1716bu);
    if ((uint32_t)c->x[11] == 0) { goto L_18ce70c; }
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_18ce718; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint32_t)(0u | 0x20u);
    goto L_18ce76c;
L_18ce6f8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_18ce704:;
    g_st32_u(c, 0x10au);
    return;
L_18ce70c:;
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[11] = (uint32_t)(0u | 0x20u);
    goto L_18ce788;
L_18ce718:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[14]);
    c->x[11] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint32_t)(0u | 0x20u);
L_18ce728:;
    c->x[17] = (uint64_t)(c->x[0] + c->x[13]);
    g_ld8_u(c, 0x2f232u);
    g_ld8_u(c, 0x2f631u);
    c->x[6] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[16] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x2u);
    g_addsub_rs(c, 0x11a5fu);
    g_csel(c, 0x2dabu);
    g_addsub_rs(c, 0x1425fu);
    g_csel(c, 0x31acu);
    g_addsub_rs(c, 0x11a3fu);
    g_csel(c, 0x20b56bu);
    g_addsub_rs(c, 0x1423fu);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0xffffu);
    g_csel(c, 0x20b58cu);
    g_addi64(c, 0x21adu);
    if ((uint32_t)c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ce728; }
L_18ce76c:;
    if ((uint32_t)c->x[14] == 0) { goto L_18ce788; }
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_ld8_u(c, 0x2f1ceu);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[2]))));
    g_csel(c, 0x31acu);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[1]))));
    g_csel(c, 0x2dabu);
L_18ce788:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_is(c, 0x409bfu);
    if (COND_NE(c)) { goto L_18ce7a8; }
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    g_addsub_is(c, 0x409bfu);
    if (COND_NE(c)) { goto L_18ce7a8; }
    g_st32_u(c, 0x10au);
    return;
L_18ce7a8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[12]))));
    g_csel(c, 0x217feau);
    g_st8_u(c, 0x6au);
    g_st32_u(c, 0x89u);
    g_ld32_u(c, 0xe009u);
    g_st32_u(c, 0xa9u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18ce7cc(Cpu *c) {
    FN_ENTER(0x18ce7ccull);
L_18ce7cc:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x17108u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LE(c)) { goto L_18ce7f8; }
    (void)(logic32(c, (uint32_t)c->x[2] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1]);
    g_csel(c, 0x202108u);
    g_st8_u(c, 0x39128u);
L_18ce7f8:;
    return;
}
void f_18ce7fc(Cpu *c) {
    FN_ENTER(0x18ce7fcull);
L_18ce7fc:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1500u);
    TAIL_CALL(f_18d21f0(c));
}
void f_18ce810(Cpu *c) {
    FN_ENTER(0x18ce810ull);
L_18ce810:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st64_u(c, 0x3c1fu);
    g_st32_u(c, 0x801fu);
    g_st8_u(c, 0x2181fu);
    g_st16_u(c, 0x10808u);
    return;
}
void f_18ce828(Cpu *c) {
    FN_ENTER(0x18ce828ull);
L_18ce828:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 20, 0x25fc9f0u);
    g_ld32_u(c, 0x8268u);
    g_st16_u(c, 0x5fe88u);
    g_ld64_u(c, 0x3e75u);
    c->x[30] = 0x18ce854ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    g_addsub_is(c, 0x91fu);
    g_ldp64_d(c, 0x97fddu);
    g_csel(c, 0x10fd08u);
    g_st32_u(c, 0x30288u);
    g_ld32_u(c, 0x8668u);
    g_st8_u(c, 0xc1288u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0xc1689u);
    g_st8_u(c, 0xe2a88u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18ce890(Cpu *c) {
    FN_ENTER(0x18ce890ull);
L_18ce890:;
    return;
}
void f_18ce894(Cpu *c) {
    FN_ENTER(0x18ce894ull);
L_18ce894:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18ce89c(Cpu *c) {
    FN_ENTER(0x18ce89cull);
L_18ce89c:;
    return;
}
void f_18ce8a0(Cpu *c) {
    FN_ENTER(0x18ce8a0ull);
L_18ce8a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18ce8a8(Cpu *c) {
    FN_ENTER(0x18ce8a8ull);
L_18ce8a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18ce8b0(Cpu *c) {
    FN_ENTER(0x18ce8b0ull);
L_18ce8b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ce8c4ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd7b8u);
    c->x[9] = (uint32_t)(0x3a98u);
    g_stp64_d(c, 0x174d3fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x90260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18ce8e4ull; f_1884c04(c);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xa268u);
    c->x[8] = (uint32_t)(0u | 0x300u);
    g_st16_u(c, 0x14a68u);
    g_st8_u(c, 0x29a7fu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x17108u);
    c->x[9] = (uint32_t)(0x38e30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8e39u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 33) & 0x7fffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 3));
    g_addsub_rs(c, 0x1291fu);
    g_csel(c, 0x202528u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[20] == 0) { goto L_18ce9e8; }
    c->x[30] = 0x18ce930ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x5b4u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x18ce940ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18ce960; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18ce948:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x5108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0xb68d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce948; }
L_18ce960:;
    g_st64_u(c, 0x3e60u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LS(c)) { goto L_18ce9f4; }
    c->x[30] = 0x18ce970ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x5b4u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x18ce980ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18ce9a0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18ce988:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x5108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0xb68d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce988; }
L_18ce9a0:;
    g_st64_u(c, 0x4260u);
    g_addsub_is(c, 0x4a9fu);
    if (COND_LS(c)) { goto L_18ce9ec; }
    c->x[30] = 0x18ce9b0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x5b4u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x18ce9c0ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18ce9e0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18ce9c8:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x5108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0xb68d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ce9c8; }
L_18ce9e0:;
    g_st64_u(c, 0x4660u);
    goto L_18ce9f8;
L_18ce9e8:;
    g_stp64_d(c, 0x1f4fffu);
L_18ce9ec:;
    g_st64_u(c, 0x467fu);
    goto L_18ce9f8;
L_18ce9f4:;
    g_stp64_d(c, 0x214fffu);
L_18ce9f8:;
    g_st32_u(c, 0x6a7fu);
    g_ldst_s(c, 0x6c0e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18cea0c(Cpu *c) {
    FN_ENTER(0x18cea0cull);
L_18cea0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3dd08u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18cea44; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cea3cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cea44ull; f_18f69d4(c);
L_18cea44:;
    g_ld64_u(c, 0x4274u);
    if (c->x[20] == 0) { goto L_18cea5c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cea54ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cea5cull; f_18f69d4(c);
L_18cea5c:;
    g_ld64_u(c, 0x4674u);
    if (c->x[20] == 0) { goto L_18cea74; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cea6cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cea74ull; f_18f69d4(c);
L_18cea74:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x98260u);
    g_st64_u(c, 0x4a68u);
    c->x[30] = 0x18cea8cull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_18cea9c(Cpu *c) {
    FN_ENTER(0x18cea9cull);
L_18cea9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ceab0ull; f_18cea0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ceac0(Cpu *c) {
    FN_ENTER(0x18ceac0ull);
L_18ceac0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d00u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18ceae8ull; f_18ccb60(c);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xa268u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x667fu);
    g_st64_u(c, 0x367fu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x727fu);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x29a7fu);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18ceb14u);
    g_ld64_r(c, 8, 0x25fd7c0u);
    c->x[9] = 0x1cf4c2aull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ceb3c(Cpu *c) {
    FN_ENTER(0x18ceb3cull);
L_18ceb3c:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x29509u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x651fu);
    g_st64_u(c, 0x351fu);
    g_st32_u(c, 0x711fu);
    c->x[10] = 0x1cf4c4dull;
    g_st8_u(c, 0x2911fu);
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xa109u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_st8_u(c, 0x2991fu);
    g_ld64_u(c, 0x3e529u);
    g_st64_u(c, 0x1909u);
    g_stp64_d(c, 0xf215fu);
    return;
}
void f_18ceb84(Cpu *c) {
    FN_ENTER(0x18ceb84ull);
L_18ceb84:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x4207ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x90274u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cebacull; f_1884e24(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x29268u);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cebc8ull; f_18ec874(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18cec54; }
    g_ld32_u(c, 0x2a88u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18cec54; }
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cebf0ull; f_18c71a4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_18cec1c; }
    g_ld64_r(c, 8, 0x25fd7d0u);
    g_st8_u(c, 0x29660u);
    g_st64_u(c, 0x1a68u);
L_18cec0c:;
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_st64_u(c, 0x1e7fu);
    g_addi64(c, 0xc76108u);
    goto L_18cec68;
L_18cec1c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d08u);
    if (c->x[8] == 0) { goto L_18cec98; }
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18cec30ull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cec4cull; f_18dfd1c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cec84; }
L_18cec54:;
    g_ld64_r(c, 8, 0x25fd7c0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4c2aull;
L_18cec68:;
    g_st64_u(c, 0x2268u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4203ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
L_18cec84:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x103e0u);
    rt_blr(c, 8, 0x18cec94u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cecb0; }
L_18cec98:;
    g_ld64_r(c, 8, 0x25fd7d8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4ca5ull;
    __asm__ volatile("" ::: "memory"); goto L_18cec68;
L_18cecb0:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x29669u);
    g_ld64_r(c, 10, 0x25fd7d0u);
    g_ld8_u(c, 0xe010bu);
    g_addsub_is(c, 0x1fe97fu);
    g_csel(c, 0x202d29u);
    g_st8_u(c, 0xe0109u);
    g_st64_u(c, 0x1a6au);
    __asm__ volatile("" ::: "memory"); goto L_18cec0c;
}
void f_18cece0(Cpu *c) {
    FN_ENTER(0x18cece0ull);
L_18cece0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb218u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18ced40; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4d00u);
    g_ld8_u(c, 0x29662u);
    g_addi64(c, 0x90274u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18ced28ull; f_18cb544(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18ced34ull; f_18ec874(c);
    if (c->x[0] == 0) { goto L_18ced40; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2808u);
L_18ced40:;
    g_ld64_r(c, 8, 0x25fd7c0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4c2aull;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18ced6c(Cpu *c) {
    FN_ENTER(0x18ced6cull);
L_18ced6c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2207ffu);
    g_ld64_r(c, 23, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x14008u);
    if (c->x[8] == 0) { goto L_18cf188; }
    g_addi64(c, 0x90261u);
    c->x[30] = 0x18cedacull; f_18ec874(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18cf184; }
    g_ld64_r(c, 24, 0x25fcb80u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18cedc4ull; f_18c74a4(c);
    g_st32_u(c, 0xa260u);
    g_addsub_is(c, 0x1fa81fu);
    if (COND_NE(c)) { goto L_18cedec; }
    g_ld64_r(c, 9, 0x25fd7d0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf4c76ull;
    goto L_18cf19c;
L_18cedec:;
    g_addi64(c, 0x1203e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0xa83f5u);
    c->x[30] = 0x18cee08ull; f_18ea180(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x18cee10ull; f_18ea180(c);
    g_ld64_r(c, 25, 0x25fcb88u);
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0xa83e2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cee2cull; f_18eac18(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cef90; }
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x18cee3cull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cef90; }
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0x6909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18cef90; }
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x70115u);
    g_addi64(c, 0x1203f6u);
L_18cee58:;
    g_ld64_u(c, 0x2a1u);
    g_addsub_rs(c, 0x1d03fu);
    if (COND_EQ(c)) { goto L_18ceea0; }
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x303e2u);
    c->x[30] = 0x18cee74ull; f_18eac18(c);
    g_ld32_u(c, 0x23e8u);
    g_st32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ceea0; }
    g_ld32_u(c, 0xd7e8u);
    g_ld32_u(c, 0x5fe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18ceea0; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x51a6c8u);
L_18ceea0:;
    g_ld64_u(c, 0x2e8u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x82b5u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cee58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18cef90; }
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | 0u);
L_18ceecc:;
    g_addi64(c, 0x1203e8u);
    g_ldst_x(c, 0x5bed15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18ceee8u);
    g_ld32_u(c, 0x1ab6u);
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18ceef8ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cef0c; }
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18cef08ull; f_18c5dd4(c);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18cef0c:;
    g_ld64_u(c, 0x26a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18cef20u);
    g_ld64_u(c, 0x320u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18cef2cull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18cef40ull; f_18e0080(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cef48ull; f_18e9d68(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cef50ull; f_18e9f84(c);
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18cef5cull; f_18ec620(c);
    g_addi64(c, 0x137bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[26]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ceecc; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18cef7cull; f_18f2474(c);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18cef90; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18cef90ull; f_18ca108(c);
L_18cef90:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x18cef98ull; f_18ea24c(c);
    g_addi64(c, 0xa83e0u);
    c->x[30] = 0x18cefa0ull; f_18ea24c(c);
    g_ld32_u(c, 0xa261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cefacull; f_18e9b84(c);
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0xa261u);
    c->x[30] = 0x18cefb8ull; f_18c7944(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18cefe4; }
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0xa262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld32_u(c, 0xc101u);
    g_addi64(c, 0x1203e8u);
    c->x[30] = 0x18cefe4ull; f_18e694c(c);
L_18cefe4:;
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18ceff0ull; f_1885714(c);
    g_lds_u(c, 0x1806275u);
    c->x[30] = 0x18ceff8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[21]);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x3e68u);
    g_st64_u(c, 0x93e8u);
    g_ld64_u(c, 0x4268u);
    g_st64_u(c, 0x97e8u);
    g_ld64_u(c, 0x4668u);
    g_st64_u(c, 0x9be8u);
    g_ld64_u(c, 0x308u);
    g_st32_u(c, 0xb3ffu);
    g_st64_u(c, 0x57ffu);
    g_ld32_u(c, 0xa261u);
    g_ld64_u(c, 0x4d00u);
    g_addi64(c, 0x1203e2u);
    g_addi64(c, 0xa83e3u);
    g_addi64(c, 0x1203fau);
    g_addi64(c, 0xa83fbu);
    c->x[30] = 0x18cf048ull; f_18cc778(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_18cf184; }
    g_st32_u(c, 0x17e0u);
    g_ld64_r(c, 25, 0x25fcc60u);
    g_mov64(c, 0x315u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8294u);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x68276u);
    c->x[23] = (uint32_t)(0xfdu);
L_18cf07c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4d08u);
    g_ld64_u(c, 0x320u);
    g_ldst_x(c, 0x5bf342u);
    g_ld64_u(c, 0x2e67u);
    g_ldst_x(c, 0x5b7363u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x285u);
    g_ld32_u(c, 0x1906u);
    g_addi64(c, 0x303e8u);
    c->x[30] = 0x18cf0acull; f_18e9660(c);
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cf15c; }
    g_addi64(c, 0x139cu);
    g_addi64(c, 0x42d6u);
    g_addsub_rs(c, 0x1e39fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf07c; }
    g_ld32_u(c, 0x17ebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18cf13c; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x697fu);
    if (COND_CC(c)) { goto L_18cf11c; }
    c->x[11] = (uint64_t)(c->x[19] + (c->x[9] << 2));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addi64(c, 0x7416bu);
L_18cf100:;
    g_ldst_s(c, 0x1f40d7fu);
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x1fc0d7fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x4u);
    g_addi64(c, 0x1016bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf100; }
L_18cf11c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18cf13c; }
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 2));
    g_addi64(c, 0x68129u);
L_18cf12c:;
    g_ldst_s(c, 0x4493fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf12c; }
L_18cf13c:;
    g_ld64_r(c, 8, 0x25fd7e0u);
    c->x[9] = 0x1cf4ccdull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
    goto L_18cf1a0;
L_18cf15c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18cf184; }
    g_addi64(c, 0x19394u);
L_18cf168:;
    g_ld64_u(c, 0x320u);
    g_ldst_x(c, 0x5b5261u);
    c->x[30] = 0x18cf174ull; f_18e9888(c);
    g_addi64(c, 0x19688u);
    g_addi64(c, 0x1694u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf168; }
L_18cf184:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18cf188:;
    g_ld64_r(c, 9, 0x25fd7c0u);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf4c2aull;
L_18cf19c:;
    g_st64_u(c, 0x2269u);
L_18cf1a0:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_addi64(c, 0x2203ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_18cf1c4(Cpu *c) {
    FN_ENTER(0x18cf1c4ull);
L_18cf1c4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x25fcc60u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18cf1f0ull; f_18e9824(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x6e61u);
    c->x[30] = 0x18cf200ull; f_18e9824(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x7261u);
    c->x[30] = 0x18cf210ull; f_18e9824(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18cf238; }
    if (((c->x[20] >> 0) & 1) != 0) { goto L_18cf238; }
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cf238; }
    g_ld64_r(c, 8, 0x25fd7e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4cf4ull;
    goto L_18cf2ac;
L_18cf238:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18cf244ull; f_1885714(c);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_18cf260; }
    g_ld8_u(c, 0x29a68u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cf2b0; }
L_18cf260:;
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18cf26cull; f_18e9888(c);
    g_st32_u(c, 0x6a7fu);
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x6e61u);
    c->x[30] = 0x18cf27cull; f_18e9888(c);
    g_st32_u(c, 0x6e7fu);
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x7261u);
    c->x[30] = 0x18cf28cull; f_18e9888(c);
    g_st32_u(c, 0x727fu);
    g_ld64_r(c, 8, 0x25fd7c0u);
    g_st64_u(c, 0x2e7fu);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc2a108u);
L_18cf2ac:;
    g_st64_u(c, 0x2268u);
L_18cf2b0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cf2c4(Cpu *c) {
    FN_ENTER(0x18cf2c4ull);
L_18cf2c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x29a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cf300; }
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0xa261u);
    c->x[30] = 0x18cf2f0ull; f_18c7a9c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18cf300ull; f_18ca108(c);
L_18cf300:;
    g_ld64_r(c, 8, 0x25fd7c0u);
    c->x[9] = 0x1cf4c2aull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18cf328(Cpu *c) {
    FN_ENTER(0x18cf328ull);
L_18cf328:;
    g_st32_u(c, 0xa001u);
    g_addi64(c, 0x90000u);
    g_mov64(c, 0x41u);
    TAIL_CALL(f_1884d28(c));
}
void f_18cf338(Cpu *c) {
    FN_ENTER(0x18cf338ull);
L_18cf338:;
    g_ld32_u(c, 0xa008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_NE(c)) { goto L_18cf34c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x29808u);
L_18cf34c:;
    return;
}
void f_18cf350(Cpu *c) {
    FN_ENTER(0x18cf350ull);
L_18cf350:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fcc60u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_18cf3a0; }
    g_ld32_u(c, 0x6661u);
    if ((uint32_t)c->x[1] == 0) { goto L_18cf380; }
    c->x[30] = 0x18cf37cull; f_18e9888(c);
    g_ld64_u(c, 0x280u);
L_18cf380:;
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18cf388ull; f_18e9888(c);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6e61u);
    c->x[30] = 0x18cf394ull; f_18e9888(c);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x7261u);
    c->x[30] = 0x18cf3a0ull; f_18e9888(c);
L_18cf3a0:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x29668u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x667fu);
    g_st64_u(c, 0x367fu);
    g_st32_u(c, 0x727fu);
    g_st8_u(c, 0x2927fu);
    g_st32_u(c, 0xa268u);
    g_st8_u(c, 0x29a7fu);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18cf3d4(Cpu *c) {
    FN_ENTER(0x18cf3d4ull);
L_18cf3d4:;
    return;
}
void f_18cf3d8(Cpu *c) {
    FN_ENTER(0x18cf3d8ull);
L_18cf3d8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18cf3f4ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd7f0u);
    g_addi64(c, 0x100274u);
    c->x[9] = (uint32_t)(0x61a8u);
    c->x[10] = (uint32_t)(0x4e20u);
    c->x[11] = (uint32_t)(0x3a98u);
    g_st32_u(c, 0x726bu);
    g_st64_u(c, 0x727fu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x367fu);
    g_stp32_d(c, 0x314d49u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18cf430ull; f_199171c(c);
    g_addi64(c, 0x80260u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0x20u);
    hle_memset(c);
    g_st64_u(c, 0x767fu);
    g_st32_u(c, 0xf27fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st8_u(c, 0x3d27fu);
    g_st16_u(c, 0x1927fu);
    g_st16_u(c, 0x1967fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
    g_ld64_u(c, 0x5c108u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x17116u);
    g_st16_u(c, 0x14276u);
    g_st16_u(c, 0x1ae7fu);
    c->x[30] = 0x18cf47cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[22], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x18cf488ull; f_18f6910(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_18cf4b4; }
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[22] == 0) { goto L_18cf4b4; }
    g_mov64(c, 0x2f5u);
L_18cf49c:;
    if (c->x[21] == 0) { goto L_18cf4a8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cf4a8ull; f_199171c(c);
L_18cf4a8:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addi64(c, 0x202b5u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf49c; }
L_18cf4b4:;
    g_st64_u(c, 0x3e77u);
    g_ld16_u(c, 0x14277u);
    c->x[30] = 0x18cf4c0ull; f_18817f0(c);
    c->x[8] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[30] = 0x18cf4d0ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18cf4f8; }
    if ((uint32_t)c->x[23] == 0) { goto L_18cf4f8; }
    g_mov64(c, 0x2b6u);
L_18cf4e0:;
    if (c->x[22] == 0) { goto L_18cf4ec; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18cf4ecull; f_18ea180(c);
L_18cf4ec:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addi64(c, 0x782d6u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf4e0; }
L_18cf4f8:;
    g_st64_u(c, 0x5675u);
    g_ld16_u(c, 0x14275u);
    c->x[30] = 0x18cf504ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18cf510ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18cf568; }
    if ((uint32_t)c->x[21] == 0) { goto L_18cf568; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18cf530; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18cf550;
L_18cf530:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18cf53c:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf53c; }
L_18cf550:;
    if ((uint32_t)c->x[8] == 0) { goto L_18cf568; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18cf55c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf55c; }
L_18cf568:;
    g_ld16_u(c, 0x14277u);
    g_st64_u(c, 0x5a60u);
    c->x[30] = 0x18cf574ull; f_18817f0(c);
    c->x[8] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[30] = 0x18cf584ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18cf5ac; }
    if ((uint32_t)c->x[23] == 0) { goto L_18cf5ac; }
    g_mov64(c, 0x2b6u);
L_18cf594:;
    if (c->x[22] == 0) { goto L_18cf5a0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18cf5a0ull; f_18ea180(c);
L_18cf5a0:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addi64(c, 0x782d6u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf594; }
L_18cf5ac:;
    g_st64_u(c, 0x5e75u);
    g_ld16_u(c, 0x14275u);
    c->x[30] = 0x18cf5b8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18cf5c4ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18cf61c; }
    if ((uint32_t)c->x[21] == 0) { goto L_18cf61c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18cf5e4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18cf604;
L_18cf5e4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18cf5f0:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf5f0; }
L_18cf604:;
    if ((uint32_t)c->x[8] == 0) { goto L_18cf61c; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18cf610:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf610; }
L_18cf61c:;
    g_ld16_u(c, 0x14275u);
    g_st64_u(c, 0x6260u);
    c->x[30] = 0x18cf628ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cf634ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18cf690; }
    if ((uint32_t)c->x[21] == 0) { goto L_18cf690; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18cf654; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18cf678;
L_18cf654:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
L_18cf65c:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf65c; }
L_18cf678:;
    if ((uint32_t)c->x[9] == 0) { goto L_18cf690; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18cf680:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf680; }
L_18cf690:;
    g_ld16_u(c, 0x14268u);
    g_st64_u(c, 0x6e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cf6d0; }
    g_st8_u(c, 0x1fu);
    g_ld16_u(c, 0x14268u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18cf6d0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18cf6b0:;
    g_ld64_u(c, 0x6e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x10293fu);
    g_ld16_u(c, 0x1426au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf6b0; }
L_18cf6d0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3d67fu);
    g_st8_u(c, 0x3da7fu);
    g_st32_u(c, 0xfa7fu);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x3f268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_199172c(c));
}
void f_18cf6fc(Cpu *c) {
    FN_ENTER(0x18cf6fcull);
L_18cf6fc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3f908u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18cf75c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf734ull; f_18f6a20(c);
    c->x[22] = (uint64_t)(ROR64(c->x[0], 5) & 0x7ffffffffffffffull);
    if (c->x[22] == 0) { goto L_18cf754; }
    g_mov64(c, 0x295u);
L_18cf740:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cf748ull; f_199173c(c);
    g_addi64(c, 0x16d6u);
    g_addi64(c, 0x202b5u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cf740; }
L_18cf754:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf75cull; f_18f69d4(c);
L_18cf75c:;
    g_ld64_u(c, 0x5674u);
    if (c->x[20] == 0) { goto L_18cf7b4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf76cull; f_18f6a20(c);
    g_addsub_is(c, 0xf0c1fu);
    if (COND_CC(c)) { goto L_18cf7ac; }
    c->x[8] = (uint64_t)(0ull | 0x8888888888888888ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x8889ull);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 6) & 0x3ffffffffffffffull);
    g_mov64(c, 0x280u);
L_18cf78c:;
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x785ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18cf79cu);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x2e0u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf78c; }
L_18cf7ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf7b4ull; f_18f69d4(c);
L_18cf7b4:;
    g_ld64_u(c, 0x5a74u);
    if (c->x[20] == 0) { goto L_18cf7cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf7c4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf7ccull; f_18f69d4(c);
L_18cf7cc:;
    g_ld64_u(c, 0x5e74u);
    if (c->x[20] == 0) { goto L_18cf824; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf7dcull; f_18f6a20(c);
    g_addsub_is(c, 0xf0c1fu);
    if (COND_CC(c)) { goto L_18cf81c; }
    c->x[8] = (uint64_t)(0ull | 0x8888888888888888ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x8889ull);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 6) & 0x3ffffffffffffffull);
    g_mov64(c, 0x280u);
L_18cf7fc:;
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x785ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18cf80cu);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x2e0u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cf7fc; }
L_18cf81c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf824ull; f_18f69d4(c);
L_18cf824:;
    g_ld64_u(c, 0x6274u);
    if (c->x[20] == 0) { goto L_18cf83c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf834ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf83cull; f_18f69d4(c);
L_18cf83c:;
    g_ld64_u(c, 0x6e74u);
    if (c->x[20] == 0) { goto L_18cf854; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf84cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cf854ull; f_18f69d4(c);
L_18cf854:;
    g_addi64(c, 0x100260u);
    c->x[30] = 0x18cf85cull; f_199173c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1992de8(c));
}
void f_18cf874(Cpu *c) {
    FN_ENTER(0x18cf874ull);
L_18cf874:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18cf888ull; f_18cf6fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18cf898(Cpu *c) {
    FN_ENTER(0x18cf898ull);
L_18cf898:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18cf8b8ull; f_18cfa08(c);
    g_addsub_is(c, 0x881fu);
    if (COND_NE(c)) { goto L_18cf9f4; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18cf924; }
    g_lds_u(c, 0x1806675u);
    g_st32_u(c, 0x6275u);
    g_st32_u(c, 0x7275u);
    g_ld64_r(c, 22, 0x25fb1b0u);
    g_ld64_u(c, 0x2d7u);
    c->x[30] = 0x18cf8e0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x26e9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0x2d5u);
    g_lds_u(c, 0x1806276u);
    c->x[30] = 0x18cf900ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_u(c, 0x26a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
    g_ld32_u(c, 0xfa68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xfa68u);
    goto L_18cf934;
L_18cf924:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cf930ull; f_18cfcf0(c);
    g_st64_u(c, 0x767fu);
L_18cf934:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addi64(c, 0x80260u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x3d668u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3d268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cf968u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18cf970ull; f_18cfe04(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x3f268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cf9b0; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xd108u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18cf9c4; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18cf9d8; }
    g_ld64_r(c, 8, 0x25fd7f8u);
    c->x[9] = 0x1cf4d19ull;
    goto L_18cf9e8;
L_18cf9b0:;
    g_ld64_r(c, 8, 0x25fd800u);
    c->x[9] = 0x1cf4d98ull;
    goto L_18cf9e8;
L_18cf9c4:;
    g_ld64_r(c, 8, 0x25fd808u);
    c->x[9] = 0x1cf4d44ull;
    goto L_18cf9e8;
L_18cf9d8:;
    g_ld64_r(c, 8, 0x25fd810u);
    c->x[9] = 0x1cf4d6full;
L_18cf9e8:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
L_18cf9f4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18cfa08(Cpu *c) {
    FN_ENTER(0x18cfa08ull);
L_18cfa08:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x18cfa40u);
    g_ld8_u(c, 0x698u);
    g_ld8_u(c, 0xa9au);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x4280u);
    c->x[30] = 0x18cfa54ull; f_18859a0(c);
    g_ld16_u(c, 0x14268u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1231fu);
    if (COND_LS(c)) { goto L_18cfa6c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cfcd0;
L_18cfa6c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] | 0xfffffffcu);
    c->x[23] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
    g_ld8_u(c, 0x2289u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_18cfab4; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18cfcd0; }
    g_ld16_u(c, 0x19269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if ((uint32_t)c->x[10] != 0) { goto L_18cfaa0; }
    g_addsub_is(c, 0x20093fu);
    if (COND_CC(c)) { goto L_18cfc30; }
L_18cfaa0:;
    g_ld32_u(c, 0xd269u);
    g_addsub_rs(c, 0x126dfu);
    if (COND_CS(c)) { goto L_18cfc20; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_18cfcd0;
L_18cfab4:;
    g_ld8_u(c, 0x268au);
    g_ld64_u(c, 0x6668u);
    c->x[9] = (uint64_t)(c->x[8] & 0xffffull);
    if (c->x[9] == 0) { goto L_18cfb34; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_addsub_rs(c, 0x1613fu);
    if (COND_NE(c)) { goto L_18cfafc; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1691fu);
    if (COND_NE(c)) { goto L_18cfafc; }
    g_ld64_u(c, 0x6a68u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_18cfafc; }
    c->x[8] = (uint64_t)(c->x[8] & 0xff00000000ull);
    c->x[9] = (uint64_t)(0ull | 0x200000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18cfb20; }
L_18cfafc:;
    g_ld32_u(c, 0xd268u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_CS(c)) { goto L_18cfcd0; }
    g_st16_u(c, 0x19678u);
    g_st8_u(c, 0x3327au);
    g_st32_u(c, 0xd276u);
    g_st8_u(c, 0x35260u);
    g_st16_u(c, 0x1927fu);
L_18cfb20:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld8_u(c, 0x32108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cfb48; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cfcd0;
L_18cfb34:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x19678u);
    g_st8_u(c, 0x3327au);
    g_st32_u(c, 0xd276u);
    g_st8_u(c, 0x35268u);
L_18cfb48:;
    g_st64_u(c, 0x7eau);
    g_ld8_u(c, 0x2a96u);
    if ((uint32_t)c->x[22] == 0) { goto L_18cfbac; }
    g_ld8_u(c, 0x2e98u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0x78u);
L_18cfb60:;
    c->x[28] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[26]);
    c->x[9] = (uint64_t)(0ull + c->x[28] * c->x[27]);
    g_ld64_u(c, 0x5668u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1109u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[26] * (uint32_t)c->x[23]);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[25]);
    rt_blr(c, 9, 0x18cfb8cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[21]);
    g_ldst_x(c, 0x122288u);
    g_ld64_u(c, 0x5a69u);
    g_ldst_x(c, 0x597128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x15b5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cfb60; }
L_18cfbac:;
    g_ld64_u(c, 0x7e9u);
    g_addi64(c, 0xc8268u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182500u);
    g_ld32_u(c, 0xca68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18cfcd0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    if ((uint32_t)c->x[9] == 0) { goto L_18cfcd0; }
    g_ld32_u(c, 0xd269u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x1ae68u);
    g_ld16_u(c, 0x14268u);
    g_st32_u(c, 0xca7fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
    g_st32_u(c, 0xf269u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cfcb8; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18cfbfc:;
    g_ld64_u(c, 0x6e6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ld16_u(c, 0x1426au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cfbfc; }
    goto L_18cfcb8;
L_18cfc20:;
    g_st32_u(c, 0xca7fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
L_18cfc30:;
    if ((uint32_t)c->x[24] == 0) { goto L_18cfc88; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x78u);
L_18cfc3c:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[25] * (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_ldst_x(c, 0x12269bu);
    g_ld64_u(c, 0x5669u);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    c->x[0] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[26]);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18cfc6cu);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x51711bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1633fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cfc3c; }
    g_ld16_u(c, 0x14268u);
L_18cfc88:;
    g_st32_u(c, 0xf276u);
    g_st16_u(c, 0x1ae78u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cfcb8; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18cfc98:;
    g_ld64_u(c, 0x6e6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ld16_u(c, 0x1426au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cfc98; }
L_18cfcb8:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x7268u);
L_18cfcd0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18cfcf0(Cpu *c) {
    FN_ENTER(0x18cfcf0ull);
L_18cfcf0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18cfd24; }
    g_ld32_u(c, 0x6676u);
    g_addi64(c, 0x60275u);
    g_st32_u(c, 0x6276u);
    g_st32_u(c, 0x7276u);
    goto L_18cfd84;
L_18cfd24:;
    g_ld16_u(c, 0x1ae68u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_18cfd40; }
    c->x[22] = (uint32_t)(0x9c40u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x60cab6u);
    goto L_18cfd5c;
L_18cfd40:;
    g_addi64(c, 0x60275u);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { goto L_18cfd54; }
    c->x[22] = (uint32_t)(0xc350u);
    goto L_18cfd58;
L_18cfd54:;
    c->x[22] = (uint32_t)(0xea60u);
L_18cfd58:;
    g_st32_u(c, 0x2b6u);
L_18cfd5c:;
    g_st32_u(c, 0x7276u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xd108u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18cfd84; }
    c->x[8] = (uint32_t)(0x2710u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x2a8u);
L_18cfd84:;
    g_ld64_r(c, 23, 0x25fb1b0u);
    g_ld64_u(c, 0x2f8u);
    c->x[30] = 0x18cfd94ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x2709u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0x2f6u);
    g_lds_u(c, 0x18002b5u);
    c->x[30] = 0x18cfdb8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x26c9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_18cfdf0; }
    g_ld8_u(c, 0x3da68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cfdf0; }
    g_lds_u(c, 0x1806674u);
    c->x[30] = 0x18cfde0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2e69u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[20]);
    g_st64_u(c, 0x2e68u);
L_18cfdf0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18cfe04(Cpu *c) {
    FN_ENTER(0x18cfe04ull);
L_18cfe04:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1c07ffu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_18cfe68; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x115u);
    g_ldp32_d(c, 0x5f5509u);
    g_addsub_is(c, 0x3e91fu);
    g_st32_u(c, 0x2fe8u);
    g_st32_u(c, 0x27e9u);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1fu); else c->nzcv = 0x0ull;
    if (COND_LE(c)) { goto L_18cfe90; }
L_18cfe68:;
    c->x[25] = (uint32_t)(0u | 0u);
L_18cfe6c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_addi64(c, 0x1c03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18cfe90:;
    g_ld32_u(c, 0xd2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18cfea4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18cfeb0;
L_18cfea4:;
    g_ld8_u(c, 0x3d668u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
L_18cfeb0:;
    g_st32_u(c, 0x17e8u);
    g_ld64_r(c, 24, 0x25fb218u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18d0410; }
    g_ld64_r(c, 27, 0x25fcb88u);
    g_ld64_u(c, 0x379u);
    g_addi64(c, 0xc87a0u);
    c->x[30] = 0x18cfedcull; f_18ea180(c);
    g_ld16_u(c, 0x1ae68u);
    g_st64_u(c, 0xff9u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0418; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0x78u);
    g_st32_u(c, 0x2bffu);
    goto L_18cffbc;
L_18cfefc:;
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[28]);
    g_ld64_u(c, 0x5668u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0xc87a0u);
    c->x[30] = 0x18cff10ull; f_18ea30c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d03e4; }
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5101u);
    g_ld32_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_18cff34; }
    g_ld8_u(c, 0x3da68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d03e4; }
    goto L_18d06e0;
L_18cff34:;
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[1]);
    g_ldst_s(c, 0x80d109u);
    g_ld16_u(c, 0x1426au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_18cff58; }
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5101u);
L_18cff58:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cff60ull; f_18c5dd4(c);
    g_ld64_u(c, 0x26e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x18cff74u);
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18cff80ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18cff94ull; f_18e0080(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18cff9cull; f_18e9d68(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18cffa4ull; f_18e9f84(c);
    g_ld64_u(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18cffb0ull; f_18ec620(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2be8u);
    goto L_18d0020;
L_18cffbc:;
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x5a68u);
    g_mov64(c, 0x2a0u);
    g_ldst_x(c, 0x535116u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18cffd4ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d0020; }
    g_ld64_u(c, 0x5a68u);
    g_ld64_u(c, 0x300u);
    g_ldst_x(c, 0x5b5101u);
    c->x[30] = 0x18cffe8ull; f_18ec7cc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18d0020; }
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0xc87a2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d0004ull; f_18eac18(c);
    g_ld32_u(c, 0x3be8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18cfefc; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x200000000ull);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18d0020u);
L_18d0020:;
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[28]);
    g_ld64_u(c, 0x5668u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18d0034ull; f_18eacec(c);
    g_mov64(c, 0x17u);
    if (c->x[23] != 0) { goto L_18d0150; }
    c->x[23] = (uint32_t)(0u | 0x78u);
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[23]);
    g_ld64_u(c, 0x5668u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18d0054ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d0218; }
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[23]);
    g_ld64_u(c, 0x5668u);
    g_ld64_u(c, 0x300u);
    c->x[28] = (uint32_t)(0u | 0x78u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x10101u);
    c->x[30] = 0x18d0074ull; f_18ec874(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18d00c8; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x14108u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { goto L_18d00ac; }
    g_ld64_u(c, 0x5a68u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ldst_x(c, 0x5b5108u);
    g_ld64_u(c, 0x5c129u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d00c8; }
L_18d00ac:;
    g_addi64(c, 0xd07a8u);
    g_addi64(c, 0xc87a2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d00c0ull; f_18eac18(c);
    g_ldst_s(c, 0x1301ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d0150; }
L_18d00c8:;
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[28]);
    g_ld64_u(c, 0x5668u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld32_u(c, 0x2d01u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18d00e0ull; f_18eae48(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18d021c; }
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_18d0150; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x200000000ull);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18d010cu);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5108u);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[8]);
    g_ldst_s(c, 0x80d12au);
    g_ld16_u(c, 0x1426bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CS(c)) { goto L_18d0138; }
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x128u);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5108u);
L_18d0138:;
    g_ld32_u(c, 0x1ae1u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18d01bc; }
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_18d01b4; }
    goto L_18d01bc;
L_18d0150:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5101u);
    g_ld32_u(c, 0x1ae8u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[1]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18d0194; }
    g_ld32_u(c, 0x2ae9u);
    g_ld32_u(c, 0x2beau);
    g_addsub_is(c, 0x3e91fu);
    g_csel(c, 0x26ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa93fu);
    g_csel(c, 0xa14au);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x2beau);
    c->x[30] = 0x18d0190ull; f_18e9b84(c);
    goto L_18d03e4;
L_18d0194:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x18d01a0ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d01bc; }
    g_ld32_u(c, 0x1ae1u);
    g_ld32_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_18d06e0; }
L_18d01b4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d01bcull; f_18c5dd4(c);
L_18d01bc:;
    g_ld64_u(c, 0x26e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x18d01d0u);
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d01dcull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d01f0ull; f_18e0080(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18d01f8ull; f_18e9d68(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18d0200ull; f_18e9f84(c);
    g_ld64_u(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d020cull; f_18ec620(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2be8u);
    goto L_18d021c;
L_18d0218:;
    c->x[28] = (uint32_t)(0u | 0x78u);
L_18d021c:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5108u);
    g_ld32_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d06e0; }
    g_ld32_u(c, 0x27e9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0268; }
    g_ld64_r(c, 23, 0x25fcb80u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18d024cull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d06e0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x21d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d06e0; }
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5108u);
L_18d0268:;
    g_ld32_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1251fu);
    g_ld32_u(c, 0x17e9u);
    g_csel(c, 0x25ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18d03e4; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18d0288ull; f_18ec9e0(c);
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld16_u(c, 0x9129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_18d06e0; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18d02acull; f_18ec534(c);
    g_ldp64_d(c, 0x2b4d28u);
    c->x[25] = (uint32_t)(0u | 0x78u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[25]);
    g_ldst_x(c, 0x5b5122u);
    g_ld64_u(c, 0x52a1u);
    g_addi64(c, 0x10103u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x18d02ccull; f_18e9b94(c);
    g_ld64_u(c, 0x22f8u);
    g_ld16_u(c, 0x14268u);
    if (c->x[8] == 0) { goto L_18d0340; }
    c->x[27] = (uint64_t)(0ull | 0ull);
L_18d02dc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18d02e0:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld8_u(c, 0x2014bu);
    g_addsub_rs(c, 0x16d7fu);
    if (COND_EQ(c)) { goto L_18d0334; }
    g_ld8_u(c, 0x2054bu);
    g_addsub_rs(c, 0x16d7fu);
    if (COND_EQ(c)) { goto L_18d0334; }
    g_ld8_u(c, 0x2094bu);
    g_addsub_rs(c, 0x16d7fu);
    if (COND_EQ(c)) { goto L_18d0334; }
    g_ld8_u(c, 0x20d4au);
    g_addsub_rs(c, 0x16d5fu);
    if (COND_EQ(c)) { goto L_18d0334; }
    g_addi64(c, 0x4129u);
    g_addsub_is(c, 0x40d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18d02e0; }
    g_ld64_u(c, 0x3e69u);
    c->x[10] = (uint64_t)(ROR64(c->x[27], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1b2929u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d0344; }
L_18d0334:;
    g_addi64(c, 0x137bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d02dc; }
L_18d0340:;
    c->x[27] = (uint32_t)(0u | 0xffu);
L_18d0344:;
    g_ld64_u(c, 0x3e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffu);
    c->x[1] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[25]);
    g_ld64_u(c, 0x5668u);
    c->x[3] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1ee8u);
    g_ld32_u(c, 0x2905u);
    g_addi64(c, 0xd87a8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d0378ull; f_18de034(c);
    g_ldst_s(c, 0x1281ba8u);
    c->x[9] = (uint32_t)(0u | 0x78u);
    c->x[25] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d06e4; }
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[9]);
    g_ld64_u(c, 0x5668u);
    g_ld64_u(c, 0xff9u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[28] = (uint32_t)(0u | 0x78u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x383e8u);
    c->x[30] = 0x18d03acull; f_18eab00(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2ae8u);
    g_ld64_u(c, 0x5a68u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1a2508u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2011bu);
    c->x[30] = 0x18d03d4ull; f_1887004(c);
    c->x[27] = (uint64_t)(0x25fc000ull);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x5c77bu);
    g_ld64_u(c, 0x10f18u);
L_18d03e4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ld16_u(c, 0x1ae6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[22] & 31));
    c->x[26] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[26]);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cffbc; }
    g_ld32_u(c, 0x2bfcu);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[26]);
    goto L_18d0420;
L_18d0410:;
    c->x[25] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18cfe6c;
L_18d0418:;
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0xffffffffu);
L_18d0420:;
    g_ld32_u(c, 0xe6a9u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[20] == 0) { goto L_18d050c; }
    c->x[24] = (uint64_t)(0x25fb000ull);
    c->x[26] = (uint64_t)(0x25fd000ull);
    c->x[28] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x11718u);
    g_ld64_u(c, 0x2a75au);
    g_ld64_u(c, 0x10f9cu);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_18d044c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[8] == 0) { goto L_18d04ec; }
    g_ld32_u(c, 0xc2a8u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { goto L_18d046c; }
    g_ld8_u(c, 0x3da68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d04ec; }
    goto L_18d06e0;
L_18d046c:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18d0478ull; f_18c5dd4(c);
    g_ld64_u(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18d0484ull; f_18ec7cc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18d04d4; }
    g_ld64_u(c, 0x26e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x18d04a0u);
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d04acull; f_18eb240(c);
    g_ld64_u(c, 0x340u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d04b8ull; f_18e0080(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18d04c0ull; f_18e9d68(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18d04c8ull; f_18e9f84(c);
    g_ld64_u(c, 0x380u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d04d4ull; f_18ec620(c);
L_18d04d4:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18d04ec; }
    g_addi64(c, 0x383e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18d04ecull; f_18e6c80(c);
L_18d04ec:;
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[25], 31) & 0xfffffffeu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x40adfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d044c; }
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xff9u);
    g_ld64_u(c, 0x10f18u);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18d050c:;
    g_addi64(c, 0x383e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x383f4u);
    hle_memset(c);
    g_ld64_u(c, 0x315u);
    g_ld32_u(c, 0x6aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d06c4; }
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x702b6u);
    c->x[24] = (uint32_t)(0u | 0x78u);
L_18d0538:;
    g_ld64_u(c, 0x2c1u);
    g_ld64_u(c, 0x142a8u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_18d05b8; }
    g_ld32_u(c, 0x2828u);
    g_addsub_is(c, 0xc91fu);
    if (COND_EQ(c)) { goto L_18d05b8; }
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0xc87a2u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18d0564ull; f_18eac18(c);
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d05a4; }
    g_ld16_u(c, 0x1ae68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d05a4; }
    c->x[25] = (uint32_t)(0u | 0u);
L_18d0578:;
    g_ld64_u(c, 0x5669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    c->x[1] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[24]);
    g_addi64(c, 0xc87a0u);
    c->x[30] = 0x18d058cull; f_18ea30c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d05b4; }
    g_ld16_u(c, 0x1ae68u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d0578; }
L_18d05a4:;
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_ldst_x(c, 0x51a688u);
L_18d05b4:;
    g_ld64_u(c, 0xff9u);
L_18d05b8:;
    g_lds_u(c, 0x1806aa8u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_addi64(c, 0x82d6u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d0538; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d06c4; }
    g_ld64_r(c, 26, 0x25fd548u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x383f9u);
L_18d05e8:;
    g_ldst_x(c, 0x5be334u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x200000000ull);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18d0600u);
    g_ld64_u(c, 0x2280u);
    c->x[30] = 0x18d0608ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d06b4; }
    g_ld64_u(c, 0x2a80u);
    c->x[30] = 0x18d0614ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d06b4; }
    g_ld32_u(c, 0x2a88u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_18d06b4; }
    g_ld64_u(c, 0x2680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a96u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18d063cu);
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d0648ull; f_18eb240(c);
    g_ld64_u(c, 0x340u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d0654ull; f_18e0080(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d065cull; f_18e9d68(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d0664ull; f_18e9f84(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d0670ull; f_18ec620(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18d067cull; f_18ec7cc(c);
    g_addsub_is(c, 0x3eadfu);
    if (COND_GT(c)) { goto L_18d06b0; }
    if (c->x[0] == 0) { goto L_18d0694; }
    g_ld32_u(c, 0x2808u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d06b0; }
L_18d0694:;
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[22]);
    g_ldst_s(c, 0x80d109u);
    g_ld16_u(c, 0x1426au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_18d06b0; }
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x109u);
L_18d06b0:;
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18d06b4:;
    g_addi64(c, 0x1318u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[23]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d05e8; }
L_18d06c4:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18d06d8; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18d06d8ull; f_18f2474(c);
L_18d06d8:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18d06e4;
L_18d06e0:;
    c->x[25] = (uint32_t)(0u | 0u);
L_18d06e4:;
    g_addi64(c, 0xc87a0u);
    c->x[30] = 0x18d06ecull; f_18ea24c(c);
    __asm__ volatile("" ::: "memory"); goto L_18cfe6c;
}
void f_18d06f0(Cpu *c) {
    FN_ENTER(0x18d06f0ull);
L_18d06f0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 22, 0x25fb1b0u);
    g_mov64(c, 0x13u);
    c->x[25] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5c339u);
    g_ld64_u(c, 0x251au);
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_LS(c)) { goto L_18d075c; }
    g_ld32_u(c, 0xc114u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_LT(c)) { goto L_18d07a8; }
    g_ld64_r(c, 8, 0x25fd800u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1a68u);
    goto L_18d0778;
L_18d075c:;
    c->x[10] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x4014au);
    c->x[9] = (uint32_t)(0x6c0eu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x9d09u);
    g_st64_u(c, 0x1a6au);
L_18d0778:;
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_st64_u(c, 0x1e7fu);
    g_addi64(c, 0xd98108u);
L_18d0784:;
    g_st64_u(c, 0x2268u);
L_18d0788:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18d07a8:;
    g_ld16_u(c, 0x1ae68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0a50; }
    g_st32_u(c, 0xfffu);
    g_ld64_r(c, 28, 0x25fb218u);
    g_ld64_u(c, 0x7269u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e9u);
    goto L_18d09d4;
L_18d07d4:;
    g_ld64_u(c, 0x380u);
    c->x[30] = 0x18d07dcull; f_18ec7cc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] != 0) { goto L_18d0834; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23] * c->x[9]);
    c->x[30] = 0x18d0800ull; f_18eacec(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18d0834; }
    g_ld32_u(c, 0x2aa8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d0824; }
    g_ld32_u(c, 0x1aa8u);
    g_addsub_is(c, 0x3e91fu);
    g_csel(c, 0x26ffe8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | (uint32_t)c->x[8]);
L_18d0824:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5d01u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d0834ull; f_18e9b84(c);
L_18d0834:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5d01u);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[1]);
    g_ldst_s(c, 0x80d128u);
    g_ld16_u(c, 0x1426au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_18d08e8; }
    g_ld64_u(c, 0x3e6au);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1b2d4bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_18d0900; }
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] << 5));
    g_ld32_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0914; }
    c->x[9] = (uint32_t)(0x6c05u);
    c->x[21] = (uint32_t)(0x11u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x643fu);
    c->x[21] = (uint32_t)(0x12u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x6442u);
    c->x[21] = (uint32_t)(0x13u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x6443u);
    c->x[21] = (uint32_t)(0x15u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x6444u);
    c->x[21] = (uint32_t)(0x16u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x6445u);
    c->x[21] = (uint32_t)(0x17u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x644au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0920; }
    c->x[21] = (uint32_t)(0u | 0x18u);
    goto L_18d0978;
L_18d08e8:;
    if (c->x[21] == 0) { goto L_18d0908; }
    g_ld32_u(c, 0x2aa8u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x207fe8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[8]);
    goto L_18d09fc;
L_18d0900:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18d09fc;
L_18d0908:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xfe8u);
    goto L_18d09fc;
L_18d0914:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x128u);
    goto L_18d09fc;
L_18d0920:;
    c->x[9] = (uint32_t)(0x6c0eu);
    c->x[21] = (uint32_t)(0x19u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x6467u);
    c->x[21] = (uint32_t)(0x1au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x6468u);
    c->x[21] = (uint32_t)(0x1bu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0978; }
    c->x[9] = (uint32_t)(0x6469u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0964; }
    c->x[21] = (uint32_t)(0u | 0x1cu);
    goto L_18d0978;
L_18d0964:;
    c->x[9] = (uint32_t)(0x646au);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0x11u);
    c->x[9] = (uint32_t)(0x1du);
    g_csel(c, 0x2135u);
L_18d0978:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d0984ull; f_18d1080(c);
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CS(c)) { goto L_18d09fc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4d00u);
    g_ld32_u(c, 0xbd01u);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b5d02u);
    g_ld32_u(c, 0xf265u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18d09b4ull; f_18cb340(c);
    g_ld64_u(c, 0x2d5u);
    c->x[30] = 0x18d09bcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26a9u);
    c->x[10] = (uint32_t)(0x1f4u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_st64_u(c, 0x7268u);
    goto L_18d09fc;
L_18d09d4:;
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x535d01u);
    g_addsub_rs(c, 0x1503fu);
    if (COND_EQ(c)) { goto L_18d09fc; }
    g_ld64_u(c, 0x6e68u);
    g_ldst_x(c, 0x1a5d02u);
    if ((uint32_t)c->x[2] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d07d4; }
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18d09fcull; f_18d1080(c);
L_18d09fc:;
    g_ld16_u(c, 0x1ae6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d09d4; }
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18d0a24; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18d0a24ull; f_18f2474(c);
L_18d0a24:;
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[24] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d0788; }
    g_ld32_u(c, 0xfe8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18d0a50; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3669u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18d0788; }
    goto L_18d0a58;
L_18d0a50:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2508u);
L_18d0a58:;
    g_ld64_r(c, 9, 0x25fd808u);
    g_st64_u(c, 0x3668u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd44108u);
    g_stp64_d(c, 0xd4fe9u);
    __asm__ volatile("" ::: "memory"); goto L_18d0784;
}
void f_18d0a78(Cpu *c) {
    FN_ENTER(0x18d0a78ull);
L_18d0a78:;
    return;
}
void f_18d0a7c(Cpu *c) {
    FN_ENTER(0x18d0a7cull);
L_18d0a7c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fb1b0u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5c2d6u);
    g_ld64_u(c, 0x250au);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_18d0b18; }
    g_ld32_u(c, 0xc109u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_18d0b38; }
    g_ld32_u(c, 0xbd01u);
    g_addsub_is(c, 0x4083fu);
    if (COND_GE(c)) { goto L_18d0b38; }
    g_st32_u(c, 0xfffu);
    g_ld32_u(c, 0xea69u);
    g_ld32_u(c, 0xf262u);
    g_ld64_u(c, 0x4d00u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0xc3e4u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d0af4ull; f_18cbe34(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d0b58; }
    g_ld64_r(c, 8, 0x25fd818u);
    g_st32_u(c, 0xea74u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4dbbull;
    g_st64_u(c, 0x2268u);
    goto L_18d0bc8;
L_18d0b18:;
    c->x[10] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x4014au);
    c->x[9] = (uint32_t)(0x6c0eu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x9d09u);
    g_st64_u(c, 0x1a6au);
    goto L_18d0b48;
L_18d0b38:;
    g_ld64_r(c, 8, 0x25fd800u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1a68u);
L_18d0b48:;
    c->x[8] = 0x1cf4d98ull;
    g_stp64_d(c, 0xf4d1fu);
    goto L_18d0bcc;
L_18d0b58:;
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0bc8; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x366au);
    g_ld64_u(c, 0x2529u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_18d0bc8; }
    c->x[20] = (uint32_t)(0u | 0u);
L_18d0b78:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18d0b90; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d0b8cull; f_18cc614(c);
    g_ld32_u(c, 0xfe8u);
L_18d0b90:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    g_st32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0ba8; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18d0b78; }
L_18d0ba8:;
    g_ld64_u(c, 0x2b4u);
    c->x[30] = 0x18d0bb0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x12cu);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x2689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3668u);
L_18d0bc8:;
    c->x[0] = (uint32_t)(0x5u);
L_18d0bcc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18d0be0(Cpu *c) {
    FN_ENTER(0x18d0be0ull);
L_18d0be0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 23, 0x25fb1b0u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5c2d6u);
    g_ld64_u(c, 0x2519u);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_LS(c)) { goto L_18d0ee4; }
    g_ld32_u(c, 0xc114u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_GE(c)) { goto L_18d0ed0; }
    g_ld16_u(c, 0x1ae68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0f98; }
    g_st32_u(c, 0xfffu);
    g_ld64_r(c, 26, 0x25fb218u);
    g_ld64_u(c, 0x7269u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e9u);
L_18d0c60:;
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x536d01u);
    g_addsub_rs(c, 0x1503fu);
    if (COND_EQ(c)) { goto L_18d0eac; }
    g_ld64_u(c, 0x6e68u);
    g_ldst_x(c, 0x1a6d02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x1e91fu);
    if (COND_HI(c)) { goto L_18d0c98; }
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18d0c94ull; f_18d1080(c);
    goto L_18d0ea8;
L_18d0c98:;
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18d0ca0ull; f_18ec7cc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] != 0) { goto L_18d0d00; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[27] * c->x[9]);
    c->x[30] = 0x18d0cc4ull; f_18eacec(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18d0d00; }
    g_ld32_u(c, 0x2aa8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d0cf0; }
    g_ld32_u(c, 0x1aa8u);
    g_ld32_u(c, 0xfe9u);
    g_addsub_is(c, 0x3e91fu);
    g_csel(c, 0x26ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0xfe9u);
L_18d0cf0:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b6d01u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d0d00ull; f_18e9b84(c);
L_18d0d00:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b6d01u);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[1]);
    g_ldst_s(c, 0x80d128u);
    g_ld16_u(c, 0x1426au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_18d0d54; }
    g_ld64_u(c, 0x3e6au);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1b2d4bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_18d0ea8; }
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] << 5));
    g_ld32_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0d68; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0d80; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_18d0e4c;
L_18d0d54:;
    if (c->x[21] == 0) { goto L_18d0ea8; }
    g_ld32_u(c, 0x2aa8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d0ea8; }
    goto L_18d0eac;
L_18d0d68:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addsub_is(c, 0xebfu);
    g_st8_u(c, 0x128u);
    g_csel(c, 0x20ffe8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[8]);
    goto L_18d0eac;
L_18d0d80:;
    c->x[9] = (uint32_t)(0x643fu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0d94; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    goto L_18d0e4c;
L_18d0d94:;
    c->x[9] = (uint32_t)(0x6442u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0da8; }
    c->x[21] = (uint32_t)(0u | 0x3u);
    goto L_18d0e4c;
L_18d0da8:;
    c->x[9] = (uint32_t)(0x6443u);
    c->x[21] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0e4c; }
    c->x[9] = (uint32_t)(0x6444u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0dcc; }
    c->x[21] = (uint32_t)(0u | 0x6u);
    goto L_18d0e4c;
L_18d0dcc:;
    c->x[9] = (uint32_t)(0x6445u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0de0; }
    c->x[21] = (uint32_t)(0u | 0x7u);
    goto L_18d0e4c;
L_18d0de0:;
    c->x[9] = (uint32_t)(0x644au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0df4; }
    c->x[21] = (uint32_t)(0u | 0x8u);
    goto L_18d0e4c;
L_18d0df4:;
    c->x[9] = (uint32_t)(0x6c0eu);
    c->x[21] = (uint32_t)(0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0e4c; }
    c->x[9] = (uint32_t)(0x6467u);
    c->x[21] = (uint32_t)(0xau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0e4c; }
    c->x[9] = (uint32_t)(0x6468u);
    c->x[21] = (uint32_t)(0xbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18d0e4c; }
    c->x[9] = (uint32_t)(0x6469u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d0e38; }
    c->x[21] = (uint32_t)(0u | 0xcu);
    goto L_18d0e4c;
L_18d0e38:;
    c->x[9] = (uint32_t)(0x646au);
    g_addsub_rs(c, 0x1251fu);
    c->x[9] = (uint32_t)(0xdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2135u);
L_18d0e4c:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d0e58ull; f_18d1080(c);
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CS(c)) { goto L_18d0ea4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d00u);
    g_ld32_u(c, 0xbd01u);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b6d02u);
    g_ld32_u(c, 0xf265u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18d0e88ull; f_18cb340(c);
    g_ld64_u(c, 0x2f5u);
    c->x[30] = 0x18d0e90ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26a9u);
    c->x[10] = (uint32_t)(0x1f4u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_st64_u(c, 0x7268u);
L_18d0ea4:;
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18d0ea8:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18d0eac:;
    g_ld16_u(c, 0x1ae69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d0c60; }
    g_ld8_u(c, 0x3da68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d0f2c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18d0f2c; }
L_18d0ed0:;
    g_ld64_r(c, 8, 0x25fd800u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1a68u);
    goto L_18d0f00;
L_18d0ee4:;
    c->x[10] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x4014au);
    c->x[9] = (uint32_t)(0x6c0eu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x9d09u);
    g_st64_u(c, 0x1a6au);
L_18d0f00:;
    c->x[8] = 0x1cf4d98ull;
    g_stp64_d(c, 0xf4d1fu);
L_18d0f0c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18d0f2c:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_18d0f54; }
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18d0f0c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18d0f4cull; f_18f2474(c);
    c->x[0] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_18d0f0c;
L_18d0f54:;
    if ((uint32_t)c->x[9] == 0) { goto L_18d0f98; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18d0f5c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x5a68u);
    g_ld64_u(c, 0x2c0u);
    g_ldst_x(c, 0x535101u);
    c->x[30] = 0x18d0f70ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d0f84; }
    g_ld64_u(c, 0x5a68u);
    g_ld64_u(c, 0x2c0u);
    g_ldst_x(c, 0x5b5101u);
    c->x[30] = 0x18d0f84ull; f_18c7944(c);
L_18d0f84:;
    g_ld16_u(c, 0x1ae6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d0f5c; }
L_18d0f98:;
    g_st32_u(c, 0xf27fu);
    g_st8_u(c, 0x3d27fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xca7fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
    __asm__ volatile("" ::: "memory"); goto L_18d0f0c;
}
void f_18d0fb8(Cpu *c) {
    FN_ENTER(0x18d0fb8ull);
L_18d0fb8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x3da68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d103c; }
    g_ld32_u(c, 0x10268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18d1020; }
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd00u);
    g_addi64(c, 0x100261u);
    c->x[30] = 0x18d0ff4ull; f_18c36ec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d1020; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd00u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d1008ull; f_1887004(c);
    g_ld64_r(c, 8, 0x25fd820u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4e14ull;
    goto L_18d106c;
L_18d1020:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xc808u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    goto L_18d1054;
L_18d103c:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0xc808u);
    c->x[1] = (uint32_t)(0u | 0x6u);
L_18d1054:;
    c->x[30] = 0x18d1058ull; f_18c6ebc(c);
    g_ld64_r(c, 8, 0x25fd828u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4de6ull;
L_18d106c:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18d1080(Cpu *c) {
    FN_ENTER(0x18d1080ull);
L_18d1080:;
    g_ldst_s(c, 0x1e0cff3u);
L_18d1084:;
    g_stp64_d(c, 0x57fddu);
L_18d1088:;
    g_addi64(c, 0x103fdu);
L_18d108c:;
    c->x[19] = (uint64_t)(0x25fc000ull);
L_18d1090:;
    g_ld64_u(c, 0x5c273u);
L_18d1094:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
L_18d1098:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
L_18d109c:;
    g_addsub_is(c, 0x3695fu);
L_18d10a0:;
    if (COND_HI(c)) { goto L_18d123c; }
L_18d10a4:;
    g_ld64_u(c, 0x268u);
L_18d10a8:;
    g_ld64_u(c, 0x908u);
L_18d10ac:;
    c->x[11] = (uint64_t)(0x1d2f000ull);
L_18d10b0:;
    g_addi64(c, 0xdbc16bu);
L_18d10b4:;
    g_ldst_x(c, 0x5d296au);
L_18d10b8:;
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
L_18d10bc:;
    g_ld32_u(c, 0x9d09u);
L_18d10c0:;
    c->pc = c->x[10]; goto L_dispatch;
L_18d10c4:;
    c->x[10] = (uint32_t)(0x644au);
L_18d10c8:;
    g_addsub_rs(c, 0x1293fu);
L_18d10cc:;
    if (COND_EQ(c)) { goto L_18d123c; }
L_18d10d0:;
    c->x[9] = (uint32_t)(0x6445u);
L_18d10d4:;
    goto L_18d1238;
L_18d10d8:;
    c->x[10] = (uint32_t)(0xffff9bbeu);
L_18d10dc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_18d10e0:;
    g_addsub_is(c, 0x1093fu);
L_18d10e4:;
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18d10e8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
L_18d10ec:;
    c->x[10] = (uint32_t)(0x10fu);
L_18d10f0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
L_18d10f4:;
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
L_18d10f8:;
    if (COND_NE(c)) { goto L_18d123c; }
L_18d10fc:;
    c->x[9] = (uint32_t)(0x643fu);
L_18d1100:;
    goto L_18d1238;
L_18d1104:;
    c->x[10] = (uint32_t)(0xffff9bbdu);
L_18d1108:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_18d110c:;
    g_addsub_is(c, 0xe93fu);
L_18d1110:;
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18d1114:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
L_18d1118:;
    c->x[10] = (uint32_t)(0x87u);
L_18d111c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
L_18d1120:;
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
L_18d1124:;
    if (COND_NE(c)) { goto L_18d123c; }
L_18d1128:;
    c->x[9] = (uint32_t)(0x6442u);
L_18d112c:;
    goto L_18d1238;
L_18d1130:;
    c->x[10] = (uint32_t)(0x6445u);
L_18d1134:;
    g_addsub_rs(c, 0x1293fu);
L_18d1138:;
    c->x[10] = (uint32_t)(0x644au);
L_18d113c:;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
L_18d1140:;
    if (COND_EQ(c)) { goto L_18d123c; }
L_18d1144:;
    if (((c->x[3] >> 0) & 1) == 0) { goto L_18d1164; }
L_18d1148:;
    goto L_18d122c;
L_18d114c:;
    c->x[10] = (uint32_t)(0x6445u);
L_18d1150:;
    g_addsub_rs(c, 0x1293fu);
L_18d1154:;
    c->x[10] = (uint32_t)(0x644au);
L_18d1158:;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
L_18d115c:;
    if (COND_EQ(c)) { goto L_18d123c; }
L_18d1160:;
    if (((c->x[3] >> 0) & 1) == 0) { goto L_18d122c; }
L_18d1164:;
    c->x[9] = (uint32_t)(0x6443u);
L_18d1168:;
    goto L_18d1238;
L_18d116c:;
    c->x[9] = (uint32_t)(0x644au);
L_18d1170:;
    goto L_18d1238;
L_18d1174:;
    c->x[9] = (uint32_t)(0x6c0eu);
L_18d1178:;
    goto L_18d1238;
L_18d117c:;
    c->x[10] = (uint32_t)(0xffff9bbeu);
L_18d1180:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_18d1184:;
    g_addsub_is(c, 0x5093fu);
L_18d1188:;
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18d118c:;
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
L_18d1190:;
    c->x[10] = (uint64_t)(0ull | 0x1c0000001c0ull);
L_18d1194:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x10full);
L_18d1198:;
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
L_18d119c:;
    if (COND_LS(c)) (void)subs64(c, c->x[9], 0x0ull); else c->nzcv = 0x40000000ull;
L_18d11a0:;
    if (COND_NE(c)) { goto L_18d123c; }
L_18d11a4:;
    c->x[9] = (uint32_t)(0x6467u);
L_18d11a8:;
    goto L_18d1238;
L_18d11ac:;
    c->x[10] = (uint32_t)(0xffff9bbeu);
L_18d11b0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_18d11b4:;
    g_addsub_is(c, 0x5093fu);
L_18d11b8:;
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18d11bc:;
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
L_18d11c0:;
    c->x[10] = (uint64_t)(0ull | 0x10000000100ull);
L_18d11c4:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x10full);
L_18d11c8:;
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
L_18d11cc:;
    if (COND_LS(c)) (void)subs64(c, c->x[9], 0x0ull); else c->nzcv = 0x40000000ull;
L_18d11d0:;
    if (COND_NE(c)) { goto L_18d123c; }
L_18d11d4:;
    if (((c->x[3] >> 0) & 1) == 0) { goto L_18d1208; }
L_18d11d8:;
    goto L_18d1234;
L_18d11dc:;
    c->x[10] = (uint32_t)(0xffff9bbeu);
L_18d11e0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_18d11e4:;
    g_addsub_is(c, 0x5093fu);
L_18d11e8:;
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18d11ec:;
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
L_18d11f0:;
    c->x[10] = (uint64_t)(0ull | 0x10000000100ull);
L_18d11f4:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x10full);
L_18d11f8:;
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
L_18d11fc:;
    if (COND_LS(c)) (void)subs64(c, c->x[9], 0x0ull); else c->nzcv = 0x40000000ull;
L_18d1200:;
    if (COND_NE(c)) { goto L_18d123c; }
L_18d1204:;
    if (((c->x[3] >> 0) & 1) == 0) { goto L_18d1234; }
L_18d1208:;
    c->x[9] = (uint32_t)(0x6468u);
L_18d120c:;
    goto L_18d1238;
L_18d1210:;
    c->x[10] = (uint32_t)(0x6445u);
L_18d1214:;
    g_addsub_rs(c, 0x1293fu);
L_18d1218:;
    c->x[10] = (uint32_t)(0x644au);
L_18d121c:;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
L_18d1220:;
    if (COND_EQ(c)) { goto L_18d123c; }
L_18d1224:;
    c->x[9] = (uint32_t)(0x646au);
L_18d1228:;
    goto L_18d1238;
L_18d122c:;
    c->x[9] = (uint32_t)(0x6444u);
L_18d1230:;
    goto L_18d1238;
L_18d1234:;
    c->x[9] = (uint32_t)(0x6469u);
L_18d1238:;
    g_st32_u(c, 0x9d09u);
L_18d123c:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18d1240:;
    g_ld64_u(c, 0x10d08u);
L_18d1244:;
    g_ld64_u(c, 0x100u);
L_18d1248:;
    c->x[30] = 0x18d124cull; f_18ec7cc(c);
L_18d124c:;
    g_mov64(c, 0x8u);
L_18d1250:;
    if (c->x[8] == 0) { goto L_18d1278; }
L_18d1254:;
    c->x[9] = (uint64_t)(0x25fc000ull);
L_18d1258:;
    g_ld64_u(c, 0x5c529u);
L_18d125c:;
    g_ld64_u(c, 0x120u);
L_18d1260:;
    g_mov64(c, 0x101u);
L_18d1264:;
    c->x[30] = 0x18d1268ull; f_18eb1ac(c);
L_18d1268:;
    g_ld64_u(c, 0x268u);
L_18d126c:;
    g_ld64_u(c, 0x908u);
L_18d1270:;
    g_st64_u(c, 0x5100u);
L_18d1274:;
    goto L_18d1288;
L_18d1278:;
    g_ld64_u(c, 0x268u);
L_18d127c:;
    g_ld64_u(c, 0x908u);
L_18d1280:;
    c->x[9] = (uint64_t)(0xffffffffffffffffull);
L_18d1284:;
    g_st64_u(c, 0x5109u);
L_18d1288:;
    g_ldp64_d(c, 0x57fddu);
L_18d128c:;
    g_ldst_s(c, 0x205ff3u);
L_18d1290:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x18d1080u: goto L_18d1080; case 0x18d1084u: goto L_18d1084; case 0x18d1088u: goto L_18d1088; case 0x18d108cu: goto L_18d108c; case 0x18d1090u: goto L_18d1090; case 0x18d1094u: goto L_18d1094; case 0x18d1098u: goto L_18d1098; case 0x18d109cu: goto L_18d109c; case 0x18d10a0u: goto L_18d10a0; case 0x18d10a4u: goto L_18d10a4; case 0x18d10a8u: goto L_18d10a8; case 0x18d10acu: goto L_18d10ac; case 0x18d10b0u: goto L_18d10b0; case 0x18d10b4u: goto L_18d10b4; case 0x18d10b8u: goto L_18d10b8; case 0x18d10bcu: goto L_18d10bc; case 0x18d10c0u: goto L_18d10c0; case 0x18d10c4u: goto L_18d10c4; case 0x18d10c8u: goto L_18d10c8; case 0x18d10ccu: goto L_18d10cc; case 0x18d10d0u: goto L_18d10d0; case 0x18d10d4u: goto L_18d10d4; case 0x18d10d8u: goto L_18d10d8; case 0x18d10dcu: goto L_18d10dc; case 0x18d10e0u: goto L_18d10e0; case 0x18d10e4u: goto L_18d10e4; case 0x18d10e8u: goto L_18d10e8; case 0x18d10ecu: goto L_18d10ec; case 0x18d10f0u: goto L_18d10f0; case 0x18d10f4u: goto L_18d10f4; case 0x18d10f8u: goto L_18d10f8; case 0x18d10fcu: goto L_18d10fc; case 0x18d1100u: goto L_18d1100; case 0x18d1104u: goto L_18d1104; case 0x18d1108u: goto L_18d1108; case 0x18d110cu: goto L_18d110c; case 0x18d1110u: goto L_18d1110; case 0x18d1114u: goto L_18d1114; case 0x18d1118u: goto L_18d1118; case 0x18d111cu: goto L_18d111c; case 0x18d1120u: goto L_18d1120; case 0x18d1124u: goto L_18d1124; case 0x18d1128u: goto L_18d1128; case 0x18d112cu: goto L_18d112c; case 0x18d1130u: goto L_18d1130; case 0x18d1134u: goto L_18d1134; case 0x18d1138u: goto L_18d1138; case 0x18d113cu: goto L_18d113c; case 0x18d1140u: goto L_18d1140; case 0x18d1144u: goto L_18d1144; case 0x18d1148u: goto L_18d1148; case 0x18d114cu: goto L_18d114c; case 0x18d1150u: goto L_18d1150; case 0x18d1154u: goto L_18d1154; case 0x18d1158u: goto L_18d1158; case 0x18d115cu: goto L_18d115c; case 0x18d1160u: goto L_18d1160; case 0x18d1164u: goto L_18d1164; case 0x18d1168u: goto L_18d1168; case 0x18d116cu: goto L_18d116c; case 0x18d1170u: goto L_18d1170; case 0x18d1174u: goto L_18d1174; case 0x18d1178u: goto L_18d1178; case 0x18d117cu: goto L_18d117c; case 0x18d1180u: goto L_18d1180; case 0x18d1184u: goto L_18d1184; case 0x18d1188u: goto L_18d1188; case 0x18d118cu: goto L_18d118c; case 0x18d1190u: goto L_18d1190; case 0x18d1194u: goto L_18d1194; case 0x18d1198u: goto L_18d1198; case 0x18d119cu: goto L_18d119c; case 0x18d11a0u: goto L_18d11a0; case 0x18d11a4u: goto L_18d11a4; case 0x18d11a8u: goto L_18d11a8; case 0x18d11acu: goto L_18d11ac; case 0x18d11b0u: goto L_18d11b0; case 0x18d11b4u: goto L_18d11b4; case 0x18d11b8u: goto L_18d11b8; case 0x18d11bcu: goto L_18d11bc; case 0x18d11c0u: goto L_18d11c0; case 0x18d11c4u: goto L_18d11c4; case 0x18d11c8u: goto L_18d11c8; case 0x18d11ccu: goto L_18d11cc; case 0x18d11d0u: goto L_18d11d0; case 0x18d11d4u: goto L_18d11d4; case 0x18d11d8u: goto L_18d11d8; case 0x18d11dcu: goto L_18d11dc; case 0x18d11e0u: goto L_18d11e0; case 0x18d11e4u: goto L_18d11e4; case 0x18d11e8u: goto L_18d11e8; case 0x18d11ecu: goto L_18d11ec; case 0x18d11f0u: goto L_18d11f0; case 0x18d11f4u: goto L_18d11f4; case 0x18d11f8u: goto L_18d11f8; case 0x18d11fcu: goto L_18d11fc; case 0x18d1200u: goto L_18d1200; case 0x18d1204u: goto L_18d1204; case 0x18d1208u: goto L_18d1208; case 0x18d120cu: goto L_18d120c; case 0x18d1210u: goto L_18d1210; case 0x18d1214u: goto L_18d1214; case 0x18d1218u: goto L_18d1218; case 0x18d121cu: goto L_18d121c; case 0x18d1220u: goto L_18d1220; case 0x18d1224u: goto L_18d1224; case 0x18d1228u: goto L_18d1228; case 0x18d122cu: goto L_18d122c; case 0x18d1230u: goto L_18d1230; case 0x18d1234u: goto L_18d1234; case 0x18d1238u: goto L_18d1238; case 0x18d123cu: goto L_18d123c; case 0x18d1240u: goto L_18d1240; case 0x18d1244u: goto L_18d1244; case 0x18d1248u: goto L_18d1248; case 0x18d124cu: goto L_18d124c; case 0x18d1250u: goto L_18d1250; case 0x18d1254u: goto L_18d1254; case 0x18d1258u: goto L_18d1258; case 0x18d125cu: goto L_18d125c; case 0x18d1260u: goto L_18d1260; case 0x18d1264u: goto L_18d1264; case 0x18d1268u: goto L_18d1268; case 0x18d126cu: goto L_18d126c; case 0x18d1270u: goto L_18d1270; case 0x18d1274u: goto L_18d1274; case 0x18d1278u: goto L_18d1278; case 0x18d127cu: goto L_18d127c; case 0x18d1280u: goto L_18d1280; case 0x18d1284u: goto L_18d1284; case 0x18d1288u: goto L_18d1288; case 0x18d128cu: goto L_18d128c; case 0x18d1290u: goto L_18d1290; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_18d1294(Cpu *c) {
    FN_ENTER(0x18d1294ull);
L_18d1294:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 23, 0x25fb1b0u);
    g_mov64(c, 0x13u);
    c->x[24] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2e6au);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5c318u);
    g_ld64_u(c, 0x2509u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LS(c)) { goto L_18d1300; }
    g_ld32_u(c, 0xc114u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_LT(c)) { goto L_18d1350; }
    g_ld64_r(c, 8, 0x25fd800u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1a68u);
    goto L_18d131c;
L_18d1300:;
    c->x[10] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x4014au);
    c->x[9] = (uint32_t)(0x6c0eu);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x9d09u);
    g_st64_u(c, 0x1a6au);
L_18d131c:;
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_st64_u(c, 0x1e7fu);
    g_addi64(c, 0xd98108u);
L_18d1328:;
    g_st64_u(c, 0x2268u);
L_18d132c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_18d1350:;
    g_ld64_r(c, 25, 0x25fb228u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4115u);
    g_ld32_u(c, 0x42a8u);
    g_ld32_u(c, 0xf26au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_18d1410; }
    g_ld32_u(c, 0x3ea8u);
    g_ld32_u(c, 0xee6au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LS(c)) { goto L_18d1410; }
    g_ld16_u(c, 0x1ae68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d194c; }
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0xffu);
L_18d1390:;
    g_ld64_u(c, 0x5a6cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_ldst_x(c, 0x532d8bu);
    g_addsub_rs(c, 0x1517fu);
    if (COND_EQ(c)) { goto L_18d13d8; }
    c->x[11] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[11]);
    g_ldst_s(c, 0x80d16cu);
    g_ld16_u(c, 0x1426du);
    g_addsub_rs(c, 0x1359fu);
    if (COND_CS(c)) { goto L_18d13d8; }
    g_ld64_u(c, 0x3e6du);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1b31acu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x2u);
    g_addsub_is(c, 0x499fu);
    if (COND_HI(c)) { goto L_18d13d8; }
    g_st8_u(c, 0x16au);
    g_ld16_u(c, 0x1ae68u);
L_18d13d8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1390; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d194c; }
    g_st32_u(c, 0xfffu);
    c->x[27] = (uint64_t)(0x25fb000ull);
    c->x[23] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x10f7bu);
    g_ld64_u(c, 0x5c6f7u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0x78u);
    goto L_18d1800;
L_18d1410:;
    g_ld16_u(c, 0x1ae68u);
    c->x[22] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d132c; }
    g_ld64_u(c, 0x726au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_18d1980; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0x5u);
    c->x[25] = (uint32_t)(0x12u);
    c->x[26] = (uint32_t)(0x643fu);
    c->x[27] = (uint32_t)(0x1f4u);
L_18d143c:;
    g_ld64_u(c, 0x5a6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_ldst_x(c, 0x532542u);
    g_addsub_rs(c, 0x1505fu);
    if (COND_EQ(c)) { goto L_18d1564; }
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[2]);
    g_ld8_u(c, 0x20129u);
    g_ld16_u(c, 0x1426au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_18d1564; }
    g_ld64_u(c, 0x3e6au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1b2d4bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2u);
    g_addsub_is(c, 0x497fu);
    if (COND_HI(c)) { goto L_18d1564; }
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 5));
    g_ld32_u(c, 0x529u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d1564; }
    g_addsub_rs(c, 0x1693fu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (COND_EQ(c)) { goto L_18d1530; }
    c->x[8] = (uint32_t)(0x6442u);
    c->x[4] = (uint32_t)(0x13u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18d1530; }
    c->x[8] = (uint32_t)(0x6443u);
    c->x[4] = (uint32_t)(0x15u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18d1530; }
    c->x[8] = (uint32_t)(0x6444u);
    c->x[4] = (uint32_t)(0x16u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18d1530; }
    c->x[8] = (uint32_t)(0x6445u);
    c->x[4] = (uint32_t)(0x17u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18d1530; }
    c->x[8] = (uint32_t)(0x644au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18d14e8; }
    c->x[4] = (uint32_t)(0u | 0x18u);
    goto L_18d1530;
L_18d14e8:;
    c->x[8] = (uint32_t)(0x6467u);
    c->x[4] = (uint32_t)(0x1au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18d1530; }
    c->x[8] = (uint32_t)(0x6468u);
    c->x[4] = (uint32_t)(0x1bu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18d1530; }
    c->x[8] = (uint32_t)(0x6469u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18d151c; }
    c->x[4] = (uint32_t)(0u | 0x1cu);
    goto L_18d1530;
L_18d151c:;
    c->x[8] = (uint32_t)(0x646au);
    g_addsub_rs(c, 0x1213fu);
    c->x[8] = (uint32_t)(0x11u);
    c->x[9] = (uint32_t)(0x1du);
    g_csel(c, 0x2124u);
L_18d1530:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4d00u);
    g_ld32_u(c, 0xbd01u);
    g_ld32_u(c, 0xf265u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d1548ull; f_18cb340(c);
    g_ld64_u(c, 0x2fcu);
    c->x[30] = 0x18d1550ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2789u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[27]);
    g_st64_u(c, 0x7268u);
    g_ld16_u(c, 0x1ae68u);
L_18d1564:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d143c; }
    __asm__ volatile("" ::: "memory"); goto L_18d132c;
L_18d1578:;
    g_ld32_u(c, 0x1fe9u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_EQ(c)) { goto L_18d1928; }
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b6908u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18d1928; }
    if (c->x[22] == 0) { goto L_18d1614; }
    g_ld32_u(c, 0x2ac9u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18d1614; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d15acull; f_18ea134(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d1928; }
    g_ld64_u(c, 0x26c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x18d15c4u);
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d15d0ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d15e4ull; f_18e0080(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d15ecull; f_18e9d68(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d15f4ull; f_18e9f84(c);
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d1600ull; f_18ec620(c);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b6908u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xfe9u);
L_18d1614:;
    g_addsub_rs(c, 0x1229fu);
    if (COND_LE(c)) { goto L_18d1928; }
    if (c->x[22] != 0) { goto L_18d1670; }
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x18d1628ull; f_18ec9e0(c);
    g_ld64_u(c, 0x329u);
    g_ld16_u(c, 0x9129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_18d1928; }
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x18d1644ull; f_18ec534(c);
    g_ld64_u(c, 0x308u);
    g_ldp64_d(c, 0x2b4d49u);
    g_ld64_u(c, 0x5101u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[26] * c->x[28]);
    c->x[23] = (uint64_t)(ROR64(c->x[26], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b5d42u);
    g_addi64(c, 0x10103u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x18d1668ull; f_18e9b94(c);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x1b5d08u);
L_18d1670:;
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[8]);
    g_ld8_u(c, 0x20117u);
    g_ld16_u(c, 0x14268u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_CS(c)) { goto L_18d16dc; }
    g_ld64_u(c, 0x3e69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[23] << 5));
    g_ld32_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_18d16dc; }
    g_ld32_u(c, 0x2ac8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_18d16c8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(0x34u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_18d16c8; }
    g_ld64_r(c, 23, 0x25fcb88u);
    goto L_18d1928;
L_18d16c8:;
    c->x[30] = 0x18d16ccull; f_19917d4(c);
    g_ld64_u(c, 0x3e68u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[23] << 5));
    c->x[30] = 0x18d16d8ull; f_199172c(c);
    g_ld16_u(c, 0x14268u);
L_18d16dc:;
    g_ld64_u(c, 0x22d9u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d174c; }
    c->x[28] = (uint64_t)(0ull | 0ull);
L_18d16e8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18d16ec:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld8_u(c, 0x2014bu);
    g_addsub_rs(c, 0x1717fu);
    if (COND_EQ(c)) { goto L_18d1740; }
    g_ld8_u(c, 0x2054bu);
    g_addsub_rs(c, 0x1717fu);
    if (COND_EQ(c)) { goto L_18d1740; }
    g_ld8_u(c, 0x2094bu);
    g_addsub_rs(c, 0x1717fu);
    if (COND_EQ(c)) { goto L_18d1740; }
    g_ld8_u(c, 0x20d4au);
    g_addsub_rs(c, 0x1715fu);
    if (COND_EQ(c)) { goto L_18d1740; }
    g_addi64(c, 0x4129u);
    g_addsub_is(c, 0x40d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18d16ec; }
    g_ld64_u(c, 0x3e69u);
    c->x[10] = (uint64_t)(ROR64(c->x[28], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1b2929u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d1750; }
L_18d1740:;
    g_addi64(c, 0x139cu);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d16e8; }
L_18d174c:;
    c->x[28] = (uint32_t)(0u | 0xffu);
L_18d1750:;
    g_ld64_u(c, 0x3e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[23] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    c->x[9] = (uint64_t)(0ull + c->x[26] * c->x[23]);
    g_ld64_u(c, 0x5668u);
    c->x[3] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1ec8u);
    g_ld32_u(c, 0x2905u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d1788ull; f_18de860(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d17a0; }
    c->x[23] = (uint64_t)(0x25fc000ull);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x5c6f7u);
    goto L_18d17f4;
L_18d17a0:;
    g_ld64_r(c, 8, 0x25fcb88u);
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x5668u);
    g_ld64_u(c, 0x120u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[26] * c->x[23]);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x137u);
    c->x[30] = 0x18d17c8ull; f_18eab00(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2ac8u);
    g_ld64_u(c, 0x5a68u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1a2508u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2011cu);
    c->x[30] = 0x18d17f0ull; f_1887004(c);
    c->x[25] = (uint64_t)(0x25fb000ull);
L_18d17f4:;
    g_ld64_u(c, 0x11739u);
    c->x[28] = (uint32_t)(0u | 0x78u);
    goto L_18d1928;
L_18d1800:;
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x536901u);
    g_addsub_rs(c, 0x1503fu);
    if (COND_EQ(c)) { goto L_18d1928; }
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x18d181cull; f_18ec7cc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] != 0) { goto L_18d18ec; }
    g_ld64_u(c, 0x5668u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[26] * c->x[28]);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18d1834ull; f_18eacec(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18d18ec; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x200000000ull);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18d1850u);
    g_ld32_u(c, 0x2ac8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_18d18c4; }
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_18d18dc; }
    g_ld64_u(c, 0x26c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x18d1878u);
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d1884ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d1898ull; f_18e0080(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d18a0ull; f_18e9d68(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d18a8ull; f_18e9f84(c);
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d18b4ull; f_18ec620(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0xfe8u);
    goto L_18d18ec;
L_18d18c4:;
    g_ld32_u(c, 0x1ac8u);
    g_ld32_u(c, 0xfe9u);
    g_addsub_is(c, 0x3e91fu);
    g_csel(c, 0x26ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0xfe9u);
L_18d18dc:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b6901u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d18ecull; f_18e9b84(c);
L_18d18ec:;
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x5b6902u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x1c3e3u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d1908ull; f_18e68fc(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d1578; }
    if (c->x[22] == 0) { goto L_18d1928; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x200000000ull);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18d1928u);
L_18d1928:;
    g_ld16_u(c, 0x1ae6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1800; }
    g_ld32_u(c, 0xfe8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18d194c; }
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x18d194cull; f_18f2474(c);
L_18d194c:;
    g_ld32_u(c, 0x3ea8u);
    g_st32_u(c, 0xee68u);
    g_ld64_u(c, 0x308u);
    g_ld64_r(c, 10, 0x25fd810u);
    g_ld64_u(c, 0x908u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x5109u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4feau);
    g_addi64(c, 0xd6f108u);
    __asm__ volatile("" ::: "memory"); goto L_18d1328;
L_18d1980:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    g_addsub_is(c, 0xe95fu);
    if (COND_CC(c)) { goto L_18d19a0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
L_18d1994:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d1994; }
L_18d19a0:;
    c->x[22] = (uint32_t)(0x5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d132c; }
    c->x[22] = (uint32_t)(0x5u);
L_18d19b0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d19b0; }
    __asm__ volatile("" ::: "memory"); goto L_18d132c;
}
void f_18d19c0(Cpu *c) {
    FN_ENTER(0x18d19c0ull);
L_18d19c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18d19e0ull; f_18c621c(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18d19e8ull; f_18c5b6c(c);
    g_ld16_u(c, 0x14268u);
    g_st32_u(c, 0xf27fu);
    g_st8_u(c, 0x3d27fu);
    g_st32_u(c, 0xca7fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d1a48; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18d1a0c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3e68u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 5));
    g_ld32_u(c, 0x9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d1a2c; }
    c->x[30] = 0x18d1a28ull; f_19917d4(c);
    g_ld64_u(c, 0x3e68u);
L_18d1a2c:;
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 5));
    c->x[30] = 0x18d1a34ull; f_199172c(c);
    g_ld16_u(c, 0x1426au);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1a0c; }
L_18d1a48:;
    g_ld32_u(c, 0x10268u);
    g_addi64(c, 0x100274u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d1a60; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d1a60ull; f_19917d4(c);
L_18d1a60:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d1a68ull; f_199172c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18d1a78(Cpu *c) {
    FN_ENTER(0x18d1a78ull);
L_18d1a78:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld32_u(c, 0x10109u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_18d1aa8; }
    g_ld64_r(c, 9, 0x25fd828u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd23e9u);
    c->x[9] = 0x1cf4de6ull;
    g_st64_u(c, 0x2109u);
L_18d1aa8:;
    return;
}
void f_18d1aac(Cpu *c) {
    FN_ENTER(0x18d1aacull);
L_18d1aac:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x18d1ae4u);
    g_ld8_u(c, 0x6d5u);
    g_ld8_u(c, 0xadau);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x42c0u);
    c->x[30] = 0x18d1af8ull; f_18859a0(c);
    g_ld16_u(c, 0x14268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x122bfu);
    if (COND_HI(c)) { goto L_18d1b5c; }
    g_ld32_u(c, 0xf268u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_CS(c)) { goto L_18d1b5c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | 0xfffffffcu);
    c->x[24] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    g_ld8_u(c, 0x22c8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d1b80; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d1b60; }
    g_ld16_u(c, 0x19268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_18d1b48; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_18d1cc8; }
L_18d1b48:;
    g_ld32_u(c, 0xd268u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CS(c)) { goto L_18d1cb8; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_18d1b60;
L_18d1b5c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18d1b60:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_18d1b80:;
    g_ld8_u(c, 0x26cau);
    g_ld64_u(c, 0x6668u);
    c->x[9] = (uint64_t)(c->x[8] & 0xffffull);
    if (c->x[9] == 0) { goto L_18d1c00; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_addsub_rs(c, 0x1553fu);
    if (COND_NE(c)) { goto L_18d1bc8; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1691fu);
    if (COND_NE(c)) { goto L_18d1bc8; }
    g_ld64_u(c, 0x6a68u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_18d1bc8; }
    c->x[8] = (uint64_t)(c->x[8] & 0xff00000000ull);
    c->x[9] = (uint64_t)(0ull | 0x200000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d1bec; }
L_18d1bc8:;
    g_ld32_u(c, 0xd268u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1b60; }
    g_st16_u(c, 0x19675u);
    g_st8_u(c, 0x3327au);
    g_st32_u(c, 0xd274u);
    g_st8_u(c, 0x35260u);
    g_st16_u(c, 0x1927fu);
L_18d1bec:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld8_u(c, 0x32108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d1c14; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_18d1b60;
L_18d1c00:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x19675u);
    g_st8_u(c, 0x3327au);
    g_st32_u(c, 0xd274u);
    g_st8_u(c, 0x35268u);
L_18d1c14:;
    g_st64_u(c, 0x7eau);
    g_st32_u(c, 0x7f4u);
    g_ld8_u(c, 0x2adau);
    if ((uint32_t)c->x[26] == 0) { goto L_18d1c7c; }
    g_ld8_u(c, 0x2edbu);
    c->x[28] = (uint32_t)(0u | 0u);
L_18d1c2c:;
    c->x[20] = (uint64_t)(c->x[27] + (uint64_t)(uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0x78u);
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[9]);
    g_ld64_u(c, 0x5e68u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1109u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[28] * (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[25]);
    rt_blr(c, 9, 0x18d1c5cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[23]);
    g_ldst_x(c, 0x1222c8u);
    g_ld64_u(c, 0x6269u);
    g_ldst_x(c, 0x595128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x16b9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1c2c; }
L_18d1c7c:;
    g_ld64_u(c, 0x7e9u);
    g_addi64(c, 0xc8268u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182500u);
    g_ld16_u(c, 0x19268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d1b60; }
    g_ld32_u(c, 0x7f4u);
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1b60; }
    g_st32_u(c, 0xca7fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
    goto L_18d1d20;
L_18d1cb8:;
    g_st32_u(c, 0xca7fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
L_18d1cc8:;
    if ((uint32_t)c->x[21] == 0) { goto L_18d1d20; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x78u);
L_18d1cd4:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[25] * (uint32_t)c->x[24]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
    c->x[28] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[25] & 0xffull));
    c->x[10] = (uint64_t)(0ull + c->x[28] * c->x[26]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[1] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[8]);
    g_ldst_x(c, 0x1226dbu);
    g_ld64_u(c, 0x5e69u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18d1d08u);
    g_ld64_u(c, 0x6268u);
    g_ldst_x(c, 0x59711bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[25] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    g_addsub_rs(c, 0x1573fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1cd4; }
L_18d1d20:;
    g_ld8_u(c, 0x3f268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d1dd8; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18d1d34ull; f_18d1e28(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18d1d3cull; f_18cfe04(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x3f268u);
    c->x[30] = 0x18d1d50ull; f_18cfcf0(c);
    g_ld16_u(c, 0x14268u);
    g_st32_u(c, 0xf274u);
    g_st64_u(c, 0x767fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d1d84; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18d1d64:;
    g_ld64_u(c, 0x6e6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ld16_u(c, 0x1426au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1d64; }
L_18d1d84:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st64_u(c, 0x7268u);
    g_ld8_u(c, 0x3f268u);
    g_st8_u(c, 0x3d67fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d1de0; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xd108u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18d1df4; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18d1e08; }
    g_ld64_r(c, 8, 0x25fd7f8u);
    c->x[9] = 0x1cf4d19ull;
    goto L_18d1e18;
L_18d1dd8:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    __asm__ volatile("" ::: "memory"); goto L_18d1b60;
L_18d1de0:;
    g_ld64_r(c, 8, 0x25fd800u);
    c->x[9] = 0x1cf4d98ull;
    goto L_18d1e18;
L_18d1df4:;
    g_ld64_r(c, 8, 0x25fd808u);
    c->x[9] = 0x1cf4d44ull;
    goto L_18d1e18;
L_18d1e08:;
    g_ld64_r(c, 8, 0x25fd810u);
    c->x[9] = 0x1cf4d6full;
L_18d1e18:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
    __asm__ volatile("" ::: "memory"); goto L_18d1b60;
}
void f_18d1e28(Cpu *c) {
    FN_ENTER(0x18d1e28ull);
L_18d1e28:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x417f7cu);
    g_stp64_d(c, 0x457f3au);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x883e0u);
    g_ld16_u(c, 0x1ae75u);
    g_st16_u(c, 0x1ae61u);
    c->x[30] = 0x18d1e5cull; f_18ea180(c);
    g_ld16_u(c, 0x14268u);
    if (c->x[8] == 0) { goto L_18d1e94; }
    g_ld64_u(c, 0x5a6au);
    g_ld64_u(c, 0x626cu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83ebu);
L_18d1e74:;
    c->x[13] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    g_ldst_x(c, 0x1b354eu);
    g_ldst_x(c, 0x19356eu);
    g_ldst_x(c, 0x1b358eu);
    g_ldst_x(c, 0x19354eu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1e74; }
L_18d1e94:;
    if ((uint32_t)c->x[21] == 0) { goto L_18d20ac; }
    c->x[23] = (uint64_t)(0x25fc000ull);
    c->x[24] = (uint64_t)(0x25fb000ull);
    c->x[26] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x5c2f7u);
    g_ld64_u(c, 0x10f18u);
    g_ld64_u(c, 0x5c75au);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f9u);
    goto L_18d1ef4;
L_18d1ebc:;
    g_addsub_rs(c, 0x1239fu);
    if (COND_CS(c)) { goto L_18d20a0; }
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x368u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3500u);
    if (c->x[0] == 0) { goto L_18d20a0; }
    g_ld64_u(c, 0x5669u);
    g_ld64_u(c, 0x8u);
    c->x[10] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[22] * c->x[10]);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18d1ef0u);
    goto L_18d20a0;
L_18d1ef4:;
    g_ld16_u(c, 0x1ae68u);
    g_ldst_x(c, 0x5b5b34u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d1fb8; }
    g_ld64_u(c, 0x626bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18d1f0c:;
    g_ldst_x(c, 0x5b296cu);
    g_addsub_rs(c, 0x1329fu);
    if (COND_EQ(c)) { goto L_18d1f2c; }
    g_addi64(c, 0x78129u);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1f0c; }
    goto L_18d1fb8;
L_18d1f2c:;
    c->x[10] = (uint32_t)(0u | 0x78u);
    c->x[10] = (uint64_t)(0ull + c->x[22] * c->x[10]);
    g_ld64_u(c, 0x5668u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x5e68u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[30] = 0x18d1f48ull; f_18ea30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d1fb8; }
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d1f58ull; f_18ec7cc(c);
    if (c->x[0] != 0) { goto L_18d1f74; }
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18d1f70ull; f_18eacec(c);
    if (c->x[0] == 0) { goto L_18d1f80; }
L_18d1f74:;
    g_ld32_u(c, 0x2808u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_18d20a0; }
L_18d1f80:;
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[20]);
    g_ldst_s(c, 0x80d109u);
    g_ld16_u(c, 0x1426au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_18d20a0; }
    g_ld64_u(c, 0x3e6au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1b2549u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18d20a0; }
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x109u);
    goto L_18d20a0;
L_18d1fb8:;
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d1fc4ull; f_18c5d88(c);
    c->x[27] = (uint64_t)(c->x[19] + (uint64_t)(uint8_t)c->x[20]);
    g_ldst_s(c, 0x80d37cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d1fe8; }
    g_ld16_u(c, 0x14268u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_CS(c)) { goto L_18d20a0; }
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x368u);
    goto L_18d20a0;
L_18d1fe8:;
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d1ff4ull; f_18ec7cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18d2004; }
    g_ld16_u(c, 0x14268u);
    goto L_18d2024;
L_18d2004:;
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18d2018ull; f_18eacec(c);
    g_ld16_u(c, 0x14268u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d1ebc; }
L_18d2024:;
    g_addsub_rs(c, 0x1239fu);
    if (COND_CS(c)) { goto L_18d2040; }
    g_ld64_u(c, 0x3e68u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[28] << 5));
    c->x[30] = 0x18d2038ull; f_1991814(c);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x368u);
L_18d2040:;
    g_ld64_u(c, 0x2680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18d2054u);
    g_ld64_u(c, 0x340u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d2060ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d2074ull; f_18e0080(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d207cull; f_18e9d68(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d2084ull; f_18e9f84(c);
    g_ld64_u(c, 0x300u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d2090ull; f_18ec620(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18d20a0ull; f_18f2474(c);
L_18d20a0:;
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x156dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d1ef4; }
L_18d20ac:;
    g_ld16_u(c, 0x1ae68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d20e0; }
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0x78u);
L_18d20bc:;
    g_ld64_u(c, 0x5668u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[21]);
    g_ld64_u(c, 0x5e68u);
    c->x[1] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[21]);
    c->x[30] = 0x18d20d0ull; f_18ea2c8(c);
    g_ld16_u(c, 0x1ae68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d20bc; }
L_18d20e0:;
    g_addi64(c, 0x883e0u);
    c->x[30] = 0x18d20e8ull; f_18ea24c(c);
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3au);
    g_ldp64_d(c, 0x417f7cu);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_18d2108(Cpu *c) {
    FN_ENTER(0x18d2108ull);
L_18d2108:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18d212c; }
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint8_t)c->x[1]);
    g_ldst_s(c, 0x80d109u);
    g_ld16_u(c, 0x1400au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_18d212c; }
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x109u);
L_18d212c:;
    return;
}
void f_18d2130(Cpu *c) {
    FN_ENTER(0x18d2130ull);
L_18d2130:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0x14268u);
    g_st16_u(c, 0x1ae7fu);
    g_st64_u(c, 0x767fu);
    g_st32_u(c, 0xf27fu);
    g_st8_u(c, 0x3d27fu);
    g_st16_u(c, 0x1927fu);
    g_st16_u(c, 0x1967fu);
    g_st8_u(c, 0x3327fu);
    g_st32_u(c, 0xd27fu);
    g_st8_u(c, 0x3527fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d21ac; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18d2170:;
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3e68u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 5));
    g_ld32_u(c, 0x9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d2190; }
    c->x[30] = 0x18d218cull; f_19917d4(c);
    g_ld64_u(c, 0x3e68u);
L_18d2190:;
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 5));
    c->x[30] = 0x18d2198ull; f_199172c(c);
    g_ld16_u(c, 0x1426au);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d2170; }
L_18d21ac:;
    g_ld32_u(c, 0x10268u);
    g_addi64(c, 0x100274u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d21c4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d21c4ull; f_19917d4(c);
L_18d21c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d21ccull; f_199172c(c);
    g_addi64(c, 0x80260u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0x20u);
    hle_memset(c);
    g_st64_u(c, 0x2e7fu);
    g_st8_u(c, 0x3da7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18d21f0(Cpu *c) {
    FN_ENTER(0x18d21f0ull);
L_18d21f0:;
    g_ld16_u(c, 0x1ac09u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d2230; }
    g_ld64_u(c, 0x540bu);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x78u);
    c->x[8] = (uint32_t)(0xfdu);
L_18d2208:;
    c->x[13] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    c->x[14] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[13] * (uint64_t)(uint32_t)c->x[12]);
    g_ld64_u(c, 0x11ceu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_EQ(c)) { goto L_18d223c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_addsub_rs(c, 0x125bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d2208; }
    goto L_18d2244;
L_18d2230:;
    c->x[8] = (uint32_t)(0xfdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_18d223c:;
    g_ld64_u(c, 0x5808u);
    g_ldst_x(c, 0x5b3508u);
L_18d2244:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_18d224c(Cpu *c) {
    FN_ENTER(0x18d224cull);
L_18d224c:;
    g_ld16_u(c, 0x1ac08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d2284; }
    g_ld64_u(c, 0x580au);
    c->x[9] = (uint32_t)(0u | 0u);
L_18d225c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_ldst_x(c, 0x532d4cu);
    g_addsub_rs(c, 0x1059fu);
    if (COND_EQ(c)) { goto L_18d228c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d225c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d2284:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d228c:;
    c->x[9] = (uint32_t)(0u | 0x78u);
    c->x[9] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    g_ld64_u(c, 0x5408u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0xcd08u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_18d22ac(Cpu *c) {
    FN_ENTER(0x18d22acull);
L_18d22ac:;
    g_ld16_u(c, 0x14008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d22e8; }
    g_ld64_u(c, 0x580au);
    c->x[9] = (uint32_t)(0u | 0u);
L_18d22bc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_ldst_x(c, 0x532d4cu);
    g_addsub_rs(c, 0x1059fu);
    if (COND_EQ(c)) { goto L_18d22e0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d22bc; }
    goto L_18d22e8;
L_18d22e0:;
    g_ld64_u(c, 0x6c08u);
    g_ldst_x(c, 0x182d02u);
L_18d22e8:;
    return;
}
void f_18d22ec(Cpu *c) {
    FN_ENTER(0x18d22ecull);
L_18d22ec:;
    g_st32_u(c, 0xf81fu);
    return;
}
void f_18d22f4(Cpu *c) {
    FN_ENTER(0x18d22f4ull);
L_18d22f4:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0xf808u);
    g_ld64_u(c, 0x4f929u);
    g_st16_u(c, 0x5f928u);
    return;
}
void f_18d2308(Cpu *c) {
    FN_ENTER(0x18d2308ull);
L_18d2308:;
    return;
}
void f_18d230c(Cpu *c) {
    FN_ENTER(0x18d230cull);
L_18d230c:;
    TAIL_CALL(f_18819e4(c));
}
void f_18d2310(Cpu *c) {
    FN_ENTER(0x18d2310ull);
L_18d2310:;
    return;
}
void f_18d2314(Cpu *c) {
    FN_ENTER(0x18d2314ull);
L_18d2314:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d2328ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd830u);
    g_stp32_d(c, 0x2f4fffu);
    g_st64_u(c, 0x4a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9108u);
    g_st16_u(c, 0xb268u);
    c->x[20] = (uint64_t)(0ull + c->x[8] * c->x[8]);
    c->x[30] = 0x18d235cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d2368ull; f_18f6910(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_18d23cc; }
    if ((uint32_t)c->x[20] == 0) { goto L_18d23c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18d238c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18d23b0;
L_18d238c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[9]);
L_18d2394:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d2394; }
L_18d23b0:;
    if ((uint32_t)c->x[9] == 0) { goto L_18d23c8; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18d23b8:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d23b8; }
L_18d23c8:;
    g_mov64(c, 0x8u);
L_18d23cc:;
    g_ld16_u(c, 0xb274u);
    g_st64_u(c, 0x3668u);
    c->x[30] = 0x18d23d8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d23e4ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18d2440; }
    if ((uint32_t)c->x[20] == 0) { goto L_18d2440; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18d2404; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18d2428;
L_18d2404:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[9]);
L_18d240c:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d240c; }
L_18d2428:;
    if ((uint32_t)c->x[9] == 0) { goto L_18d2440; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18d2430:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d2430; }
L_18d2440:;
    g_ld16_u(c, 0xb274u);
    g_st64_u(c, 0x3a60u);
    c->x[30] = 0x18d244cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[20], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18d2458ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18d24b0; }
    if ((uint32_t)c->x[20] == 0) { goto L_18d24b0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18d2478; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18d2498;
L_18d2478:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18d2484:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d2484; }
L_18d2498:;
    if ((uint32_t)c->x[8] == 0) { goto L_18d24b0; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18d24a4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d24a4; }
L_18d24b0:;
    g_ld16_u(c, 0xb268u);
    c->x[2] = (uint64_t)(0ull + c->x[8] * c->x[8]);
    g_st64_u(c, 0x3e60u);
    g_ld64_u(c, 0x3660u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x3a60u);
    g_ld16_u(c, 0xb262u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld16_u(c, 0xb268u);
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    hle_memset(c);
    g_ld16_u(c, 0xb274u);
    g_st64_u(c, 0x427fu);
    c->x[30] = 0x18d24f8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d2504ull; f_18f6910(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_18d2568; }
    if ((uint32_t)c->x[20] == 0) { goto L_18d2564; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18d2528; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18d254c;
L_18d2528:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[9]);
L_18d2530:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d2530; }
L_18d254c:;
    if ((uint32_t)c->x[9] == 0) { goto L_18d2564; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18d2554:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d2554; }
L_18d2564:;
    g_mov64(c, 0x8u);
L_18d2568:;
    g_st64_u(c, 0x4668u);
    g_ld64_u(c, 0x3a60u);
    g_ld16_u(c, 0xb262u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memset(c));
}
void f_18d2584(Cpu *c) {
    FN_ENTER(0x18d2584ull);
L_18d2584:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x41908u);
    g_ld64_u(c, 0x3674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18d25bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d25b4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d25bcull; f_18f69d4(c);
L_18d25bc:;
    g_ld64_u(c, 0x3a74u);
    if (c->x[20] == 0) { goto L_18d25d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d25ccull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d25d4ull; f_18f69d4(c);
L_18d25d4:;
    g_ld64_u(c, 0x3e74u);
    if (c->x[20] == 0) { goto L_18d25ec; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d25e4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d25ecull; f_18f69d4(c);
L_18d25ec:;
    g_ld64_u(c, 0x4674u);
    if (c->x[20] == 0) { goto L_18d2604; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d25fcull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d2604ull; f_18f69d4(c);
L_18d2604:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_18d2614(Cpu *c) {
    FN_ENTER(0x18d2614ull);
L_18d2614:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d2628ull; f_18d2584(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18d2638(Cpu *c) {
    FN_ENTER(0x18d2638ull);
L_18d2638:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d2660ull; f_1887158(c);
    c->x[20] = (uint32_t)(0u | 0u);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_18d26ec; }
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d26ec; }
    c->x[20] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[23] == 0) { goto L_18d26ec; }
    g_ld16_u(c, 0xb268u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_LE(c)) { goto L_18d26ec; }
    g_ld32_u(c, 0x5e68u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_HI(c)) { goto L_18d26ec; }
    if (COND_NE(c)) { goto L_18d26a0; }
    g_ld64_u(c, 0x3e68u);
    g_ldst_x(c, 0x535908u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_CS(c)) { goto L_18d26e8; }
L_18d26a0:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st64_u(c, 0x4a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18d26ccu);
    g_ld64_r(c, 8, 0x25fd838u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4e38ull;
    g_st64_u(c, 0x2268u);
    goto L_18d26ec;
L_18d26e8:;
    c->x[20] = (uint32_t)(0u | 0u);
L_18d26ec:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18d2704(Cpu *c) {
    FN_ENTER(0x18d2704ull);
L_18d2704:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 23, 0x25fcb80u);
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0xc114u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x3ea9fu);
    if (COND_GT(c)) { goto L_18d28e8; }
    g_ld16_u(c, 0xb268u);
    c->x[24] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d28c0; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_18d275c:;
    g_addsub_rs(c, 0x1603fu);
    if (COND_EQ(c)) { goto L_18d2794; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18d276cull; f_18c5d88(c);
    g_ld64_u(c, 0x3e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_ldst_x(c, 0x532128u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_csel(c, 0x207fe9u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[9]);
    g_csel(c, 0x2516u);
L_18d2794:;
    g_ld16_u(c, 0xb268u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_addsub_rs(c, 0x1203fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d275c; }
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_18d28e8; }
    c->x[24] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    c->x[25] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    if ((uint32_t)c->x[8] == 0) { goto L_18d28c0; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x4a69u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_18d2908; }
    g_ld64_r(c, 28, 0x25fb218u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0xffu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xfe8u);
L_18d27f4:;
    g_ld64_u(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d2800ull; f_18ec7cc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18d2830; }
    g_ld32_u(c, 0x2ac8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d2830; }
    g_ld64_r(c, 8, 0x25fd778u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x82c1u);
    c->x[30] = 0x18d2828ull; f_18e0bd0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d2834;
L_18d2830:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18d2834:;
    g_addsub_rs(c, 0x1629fu);
    if (COND_EQ(c)) { goto L_18d2878; }
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d2848ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d2878; }
    g_mov64(c, 0x2c0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[30] = 0x18d2858ull; f_18ea134(c);
    if ((uint32_t)c->x[20] == 0) { goto L_18d2868; }
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xd7f5u);
    goto L_18d2878;
L_18d2868:;
    g_ld32_u(c, 0xfe8u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[0]);
    g_st32_u(c, 0xfe8u);
L_18d2878:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x691fu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 2) & 0x3fffu);
    g_ld64_u(c, 0x366au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x1a508u);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x1ed08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x102548u);
    g_ld16_u(c, 0xb268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d27f4; }
    goto L_18d2a3c;
L_18d28c0:;
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x32u);
    g_ldst_x(c, 0x106109u);
L_18d28cc:;
    g_ld64_r(c, 8, 0x25fd840u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4e6bull;
    g_st64_u(c, 0x2268u);
L_18d28e8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18d2908:;
    g_ld64_r(c, 26, 0x25fb218u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xfe8u);
L_18d2924:;
    g_ld64_u(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d2930ull; f_18ec7cc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18d2960; }
    g_ld32_u(c, 0x2ac8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d2960; }
    g_ld64_r(c, 8, 0x25fd778u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x82c1u);
    c->x[30] = 0x18d2958ull; f_18e0bd0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d2964;
L_18d2960:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18d2964:;
    g_addsub_rs(c, 0x1629fu);
    if (COND_EQ(c)) { goto L_18d29f8; }
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d2978ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d29f8; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x35bu);
    c->x[26] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[30] = 0x18d298cull; f_18ea134(c);
    if ((uint32_t)c->x[26] == 0) { goto L_18d299c; }
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xd7f5u);
    goto L_18d29f0;
L_18d299c:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d29b4; }
    g_ld32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[0]);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xfe8u);
    goto L_18d29f0;
L_18d29b4:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d29c4ull; f_18cc614(c);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x114u);
    c->x[30] = 0x18d29d4ull; f_1885738(c);
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2689u);
    c->x[10] = (uint32_t)(0x12cu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x4a68u);
L_18d29f0:;
    g_mov64(c, 0x37au);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18d29f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 2) & 0x3fffu);
    g_ld64_u(c, 0x366au);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x1a768u);
    g_addsub_is(c, 0x1fe91fu);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_csel(c, 0x1a508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_ldst_x(c, 0x102548u);
    g_ld16_u(c, 0xb268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[28] & 0xffffu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d2924; }
L_18d2a3c:;
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x32u);
    c->x[0] = (uint32_t)(0x5u);
    g_ldst_x(c, 0x106109u);
    g_ld32_u(c, 0xfe8u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d28cc; }
    __asm__ volatile("" ::: "memory"); goto L_18d28e8;
}
void f_18d2a58(Cpu *c) {
    FN_ENTER(0x18d2a58ull);
L_18d2a58:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_18d2b50; }
    g_addsub_is(c, 0x22a9fu);
    if (COND_CC(c)) { goto L_18d2b50; }
    g_ld16_u(c, 0xb268u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_LE(c)) { goto L_18d2b50; }
    g_addi64(c, 0x42a0u);
    c->x[30] = 0x18d2a9cull; f_18859a0(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x18d2aa8ull; f_18859a0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[24] == 0) { goto L_18d2b50; }
    g_ld32_u(c, 0x5e68u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { goto L_18d2ad4; }
    g_ld64_u(c, 0x3e68u);
    g_ldst_x(c, 0x535908u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_CC(c)) { goto L_18d2b20; }
    goto L_18d2b50;
L_18d2ad4:;
    if (COND_CS(c)) { goto L_18d2b50; }
    g_ld16_u(c, 0xb268u);
    c->x[2] = (uint64_t)(0ull + c->x[8] * c->x[8]);
    g_ld64_u(c, 0x3660u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5e78u);
    hle_memset(c);
    g_ld64_u(c, 0x3a60u);
    g_ld16_u(c, 0xb262u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld16_u(c, 0xb268u);
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x6268u);
L_18d2b20:;
    g_ld8_u(c, 0x32a8u);
    g_ld64_u(c, 0x3a69u);
    g_addi64(c, 0x102a1u);
    g_ldst_x(c, 0x186128u);
    g_ld16_u(c, 0xb268u);
    g_ld64_u(c, 0x3669u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[22]);
    c->x[0] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] - 0x10u);
    hle_memcpy(c);
    g_ld64_u(c, 0x3e68u);
    g_ldst_x(c, 0x596117u);
L_18d2b50:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18d2b64(Cpu *c) {
    FN_ENTER(0x18d2b64ull);
L_18d2b64:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x25fcb80u);
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0xc115u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x3eabfu);
    if (COND_GT(c)) { goto L_18d2c80; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x10000000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18d2bacu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4114u);
    c->x[1] = (uint32_t)(0u | 0x10000000u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d2bc8ull; f_18e6434(c);
    g_ld64_u(c, 0x3a61u);
    g_ld16_u(c, 0xb262u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d2bdcull; f_18e6438(c);
    g_ld32_u(c, 0xbe9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[9] != 0) { goto L_18d2c80; }
    g_ld16_u(c, 0xb268u);
    g_ld64_u(c, 0x3661u);
    g_addi64(c, 0x84264u);
    g_ld32_u(c, 0x8263u);
    g_mov64(c, 0x280u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x4666u);
    c->x[2] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[8]);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18d2c10ull; f_18e5c50(c);
    g_ld32_u(c, 0x3e9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbe9u);
    if ((uint32_t)c->x[9] != 0) { goto L_18d2c80; }
    g_ld32_u(c, 0x5e68u);
    g_st32_u(c, 0x4288u);
    g_ld32_u(c, 0x6268u);
    c->x[1] = (uint32_t)(0u | 0x10000000u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x3e88u);
    g_st32_u(c, 0x827fu);
    c->x[30] = 0x18d2c40ull; f_18e6434(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x18d2c4cull; f_18cc0b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d2c64; }
    g_ld32_u(c, 0x6268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18d2c80;
L_18d2c64:;
    g_ld64_r(c, 8, 0x25fd838u);
    c->x[9] = 0x1cf4e38ull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
L_18d2c80:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18d2c98(Cpu *c) {
    FN_ENTER(0x18d2c98ull);
L_18d2c98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4100u);
    g_ld32_u(c, 0x8261u);
    c->x[30] = 0x18d2cc0ull; f_18e6ab8(c);
    g_st32_u(c, 0x827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d2cd0(Cpu *c) {
    FN_ENTER(0x18d2cd0ull);
L_18d2cd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0xb268u);
    c->x[2] = (uint64_t)(0ull + c->x[8] * c->x[8]);
    g_ld64_u(c, 0x3660u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5e7fu);
    hle_memset(c);
    g_ld16_u(c, 0xb268u);
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    hle_memset(c);
    g_st64_u(c, 0x427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d2d1c(Cpu *c) {
    FN_ENTER(0x18d2d1cull);
L_18d2d1c:;
    return;
}
void f_18d2d20(Cpu *c) {
    FN_ENTER(0x18d2d20ull);
L_18d2d20:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x18d2d54ull; f_18bb59c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d2d78; }
    c->x[30] = 0x18d2d5cull; f_18bb67c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d2d80; }
    g_ld64_r(c, 23, 0x25fb1b8u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_18d2da8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x8u);
    goto L_18d2d84;
L_18d2d78:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x5u);
    goto L_18d2d84;
L_18d2d80:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
L_18d2d84:;
    g_st32_u(c, 0x268u);
L_18d2d88:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_18d2da8:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_18d2dd4; }
    g_ld64_u(c, 0x6a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d2ddc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x18d2dc4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d2e1c; }
    g_ld16_u(c, 0x1ab6u);
    g_ld64_u(c, 0x2a0u);
    goto L_18d2de0;
L_18d2dd4:;
    g_st32_u(c, 0x274u);
    __asm__ volatile("" ::: "memory"); goto L_18d2d88;
L_18d2ddc:;
    c->x[22] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
L_18d2de0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    rt_blr(c, 8, 0x18d2decu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_LS(c)) { goto L_18d2e00; }
    g_st32_u(c, 0x274u);
    __asm__ volatile("" ::: "memory"); goto L_18d2d88;
L_18d2e00:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    g_ld8_u(c, 0x3ab6u);
    rt_blr(c, 8, 0x18d2e14u);
    (void)(subs32(c, (uint32_t)c->x[22], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[0]))));
    if (COND_LS(c)) { goto L_18d2e24; }
L_18d2e1c:;
    g_st32_u(c, 0x274u);
    __asm__ volatile("" ::: "memory"); goto L_18d2d88;
L_18d2e24:;
    g_ld64_r(c, 8, 0x25fd848u);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x908u);
    g_st8_u(c, 0x67e8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x63e9u);
    c->x[30] = 0x18d2e48ull; f_18c4e70(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d2d84; }
    g_ld32_u(c, 0xaa8u);
    g_st32_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld32_u(c, 0x12a8u);
    g_st32_u(c, 0xfe8u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18d2e74ull; f_18c4ecc(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d2d84; }
    g_ld64_u(c, 0x2f9u);
    if (c->x[25] != 0) { goto L_18d34c8; }
    c->x[0] = (uint32_t)(0x260u);
    c->x[30] = 0x18d2e8cull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18d2e9c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d2e9cull; f_18d3528(c);
L_18d2e9c:;
    g_st64_u(c, 0x2f4u);
    g_st8_u(c, 0x5129fu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    g_ld16_u(c, 0x1aa1u);
    rt_blr(c, 8, 0x18d2eb8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xad00u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_ld8_u(c, 0x3aa1u);
    rt_blr(c, 8, 0x18d2ed4u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xb500u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9508u);
    rt_blr(c, 8, 0x18d2eecu);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xa500u);
    g_ld64_r(c, 24, 0x25fb228u);
    g_ld64_u(c, 0x308u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c109u);
    g_ld64_u(c, 0x2a0u);
    g_ld16_u(c, 0x9114u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x18d2f1cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d2f5c; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9508u);
    rt_blr(c, 8, 0x18d2f30u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d09u);
    g_st64_u(c, 0xa900u);
    if (c->x[9] != 0) { goto L_18d2f68; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18d2f50u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3d00u);
    goto L_18d2f68;
L_18d2f5c:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xa91fu);
    g_st64_u(c, 0x3d1fu);
L_18d2f68:;
    g_ld64_u(c, 0x6109u);
    if (c->x[9] != 0) { goto L_18d2f90; }
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x18d2f78ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18d2f88; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d2f88ull; f_18d8888(c);
L_18d2f88:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x6116u);
L_18d2f90:;
    g_ld64_u(c, 0x309u);
    g_ld8_u(c, 0xe12au);
    if ((uint32_t)c->x[10] == 0) { goto L_18d2fa4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18d2fe0;
L_18d2fa4:;
    g_addi64(c, 0x10136u);
    c->x[1] = (uint32_t)(0x140u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d2fb4ull; f_18e3074(c);
    if (c->x[0] == 0) { goto L_18d2fc8; }
    g_mov64(c, 0x19u);
    c->x[30] = 0x18d2fc0ull; f_18d6524(c);
    g_mov64(c, 0x321u);
    goto L_18d2fcc;
L_18d2fc8:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18d2fcc:;
    c->x[2] = (uint32_t)(0x72000000u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d2fd8ull; f_18e30fc(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x309u);
L_18d2fe0:;
    g_st32_u(c, 0xc900u);
    g_addi64(c, 0x10128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0x7200u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x18d2ff8ull; f_18e3614(c);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x6900u);
    g_ld64_u(c, 0x6100u);
    g_addi64(c, 0x183e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d3010ull; f_18d8a48(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x6900u);
    g_addi64(c, 0x183e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d3024ull; f_18d6590(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd09u);
    if (c->x[9] != 0) { goto L_18d3050; }
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x18d3038ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18d3048; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d3048ull; f_18d830c(c);
L_18d3048:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xd16u);
L_18d3050:;
    g_ld64_u(c, 0x1109u);
    if (c->x[9] != 0) { goto L_18d3070; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    rt_blr(c, 8, 0x18d3068u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x1100u);
L_18d3070:;
    g_ld64_u(c, 0x1509u);
    if (c->x[9] != 0) { goto L_18d3090; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x18d3088u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x1500u);
L_18d3090:;
    g_ld64_u(c, 0x1909u);
    if (c->x[9] != 0) { goto L_18d30b0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x18d30a8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x1900u);
L_18d30b0:;
    g_ld64_u(c, 0x1d09u);
    if (c->x[9] != 0) { goto L_18d30d0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    rt_blr(c, 8, 0x18d30c8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x1d00u);
L_18d30d0:;
    g_ld64_u(c, 0x2109u);
    if (c->x[9] != 0) { goto L_18d30f0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    rt_blr(c, 8, 0x18d30e8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x2100u);
L_18d30f0:;
    g_ld64_u(c, 0x2509u);
    if (c->x[9] != 0) { goto L_18d3110; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    rt_blr(c, 8, 0x18d3108u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x2500u);
L_18d3110:;
    g_ld64_u(c, 0x2909u);
    if (c->x[9] != 0) { goto L_18d3138; }
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x18d3120ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18d3130; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d3130ull; f_18dc4ec(c);
L_18d3130:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x2916u);
L_18d3138:;
    g_ld64_u(c, 0x2d09u);
    if (c->x[9] != 0) { goto L_18d3160; }
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x18d3148ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18d3158; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d3158ull; f_18dab6c(c);
L_18d3158:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x2d16u);
L_18d3160:;
    g_ld64_u(c, 0x3109u);
    if (c->x[9] != 0) { goto L_18d3180; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    rt_blr(c, 8, 0x18d3178u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3100u);
L_18d3180:;
    g_ld64_u(c, 0x3509u);
    if (c->x[9] != 0) { goto L_18d31a0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d3198u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3500u);
L_18d31a0:;
    g_ld64_u(c, 0x3909u);
    if (c->x[9] != 0) { goto L_18d31c0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x18d31b8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3900u);
L_18d31c0:;
    g_ld64_u(c, 0x4109u);
    if (c->x[9] != 0) { goto L_18d31e0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    rt_blr(c, 8, 0x18d31d8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x4100u);
L_18d31e0:;
    g_ld64_u(c, 0x4909u);
    if (c->x[9] != 0) { goto L_18d3200; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    rt_blr(c, 8, 0x18d31f8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x4900u);
L_18d3200:;
    g_ld64_u(c, 0x908u);
    if (c->x[8] != 0) { goto L_18d3220; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9908u);
    rt_blr(c, 8, 0x18d3218u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x900u);
L_18d3220:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    rt_blr(c, 8, 0x18d3230u);
    g_ld64_u(c, 0x2f9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x2328u);
    g_ld64_u(c, 0x9b28u);
    if (c->x[8] != 0) { goto L_18d3264; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x18d324cull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18d325c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d325cull; f_18db094(c);
L_18d325c:;
    g_ld64_u(c, 0x2f9u);
    g_st64_u(c, 0x9b35u);
L_18d3264:;
    g_ld64_u(c, 0xe728u);
    if (c->x[8] != 0) { goto L_18d334c; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint32_t)(0u + (uint32_t)c->x[20] * (uint32_t)c->x[8]);
    c->x[30] = 0x18d3278ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d3284ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18d32a8; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[21], 3) & 0x1fffffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18d32ec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 3) & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18d32b4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18d32d4;
L_18d32a8:;
    g_ld64_u(c, 0x2f9u);
    g_st64_u(c, 0xe73fu);
    goto L_18d334c;
L_18d32b4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_18d32c0:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d32c0; }
L_18d32d4:;
    if ((uint32_t)c->x[8] == 0) { goto L_18d32ec; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18d32e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d32e0; }
L_18d32ec:;
    g_ld64_u(c, 0x2f9u);
    g_st64_u(c, 0xe720u);
    if ((uint32_t)c->x[20] == 0) { goto L_18d334c; }
    if (c->x[0] == 0) { goto L_18d334c; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x198335u);
    g_addi64(c, 0x1a0336u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xdf20u);
    g_st32_u(c, 0x1c334u);
    goto L_18d3320;
L_18d3318:;
    g_ld64_u(c, 0xdf20u);
    g_addi64(c, 0x18318u);
L_18d3320:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    if (c->x[8] == 0) { goto L_18d332c; }
    g_stp64_d(c, 0x123ffu);
L_18d332c:;
    g_lds_u(c, 0x181b729u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d3340ull; f_18873d8(c);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d3318; }
    g_ld64_u(c, 0x2f9u);
L_18d334c:;
    g_ld64_u(c, 0x12f28u);
    if (c->x[8] != 0) { goto L_18d3374; }
    c->x[0] = (uint32_t)(0u | 0xf8u);
    c->x[30] = 0x18d335cull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18d336c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d336cull; f_18da4f8(c);
L_18d336c:;
    g_ld64_u(c, 0x2f9u);
    g_st64_u(c, 0x12f35u);
L_18d3374:;
    g_ld64_u(c, 0x10328u);
    if (c->x[8] != 0) { goto L_18d34c8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 30) & 0xfffffffcu);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    c->x[8] = (uint32_t)(0xa8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[24] * (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(0xdd67000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xc8a600000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xdd60000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x7c8bull);
    g_addi64(c, 0x93108u);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[21] = (uint64_t)(ROR64(c->x[8], 7) & 0x1ffffffffffffffull);
    c->x[30] = 0x18d33acull; f_18817f0(c);
    c->x[8] = (uint32_t)(0x94u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    c->x[30] = 0x18d33bcull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18d346c; }
    if ((uint32_t)c->x[21] == 0) { goto L_18d346c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18d33e0; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    goto L_18d3440;
L_18d33e0:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[25]);
    c->x[21] = (uint32_t)(0x94u);
    g_mov64(c, 0x296u);
L_18d33f0:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_addi64(c, 0x942c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_addi64(c, 0x1282c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_addi64(c, 0x1bc2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_addi64(c, 0x435au);
    g_addi64(c, 0x2502d6u);
    g_addsub_rs(c, 0x16b7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d33f0; }
L_18d3440:;
    if ((uint32_t)c->x[25] == 0) { goto L_18d346c; }
    c->x[21] = (uint32_t)(0x94u);
    c->x[22] = (uint64_t)(c->x[20] + c->x[26] * c->x[21]);
    c->x[25] = (uint32_t)(0u - (uint32_t)c->x[25]);
L_18d3450:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_addi64(c, 0x942d6u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d3450; }
L_18d346c:;
    g_ld64_u(c, 0x2f9u);
    g_st64_u(c, 0x10334u);
    if ((uint32_t)c->x[24] == 0) { goto L_18d34c8; }
    if (c->x[20] == 0) { goto L_18d34c8; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x228335u);
    g_addi64(c, 0x230336u);
    g_st64_u(c, 0x12734u);
    g_st32_u(c, 0x25338u);
    goto L_18d349c;
L_18d3494:;
    g_ld64_u(c, 0x12734u);
    g_addi64(c, 0xa835au);
L_18d349c:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[26]);
    if (c->x[8] == 0) { goto L_18d34a8; }
    g_stp64_d(c, 0x123ffu);
L_18d34a8:;
    g_lds_u(c, 0x1824729u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d34bcull; f_18873d8(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d3494; }
    g_ld64_u(c, 0x2f9u);
L_18d34c8:;
    g_st32_u(c, 0xdb3fu);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18d2d88;
}
void f_18d34d4(Cpu *c) {
    FN_ENTER(0x18d34d4ull);
L_18d34d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fb1b8u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18d3500; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18d34fcu);
    g_st64_u(c, 0x27fu);
L_18d3500:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18d351c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18c5458(c));
L_18d351c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d3528(Cpu *c) {
    FN_ENTER(0x18d3528ull);
L_18d3528:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd850u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x108260u);
    g_st8_u(c, 0x227fu);
    g_st64_u(c, 0x427fu);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x94fffu);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xd4fffu);
    g_st64_u(c, 0x4a7fu);
    g_st32_u(c, 0xca7fu);
    g_st32_u(c, 0xe27fu);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0x154fffu);
    g_stp64_d(c, 0x194fffu);
    g_stp64_d(c, 0x1d4fffu);
    g_stp64_d(c, 0x2b4fffu);
    g_stp64_d(c, 0x2f4fffu);
    g_stp64_d(c, 0x354fffu);
    g_stp64_d(c, 0x3b4fffu);
    g_stp64_d(c, 0x3f4fffu);
    c->x[30] = 0x18d3594ull; f_199171c(c);
    g_addi64(c, 0x178260u);
    g_st32_u(c, 0x12a7fu);
    g_st64_u(c, 0x9a7fu);
    g_st32_u(c, 0x13a7fu);
    g_st16_u(c, 0x27a7fu);
    g_st8_u(c, 0x4fa7fu);
    g_st8_u(c, 0x5127fu);
    g_st64_u(c, 0xae7fu);
    g_st64_u(c, 0xb67fu);
    g_stp64_d(c, 0x614fffu);
    c->x[30] = 0x18d35c0ull; f_18873c8(c);
    g_addi64(c, 0x198260u);
    g_stp64_d(c, 0x694fffu);
    c->x[30] = 0x18d35ccull; f_18873c8(c);
    g_addi64(c, 0x208260u);
    g_st64_u(c, 0xde7fu);
    g_st32_u(c, 0x1c27fu);
    g_st32_u(c, 0x1b67fu);
    g_st64_u(c, 0xe67fu);
    g_st8_u(c, 0x7527fu);
    g_st16_u(c, 0x3ee7fu);
    g_st16_u(c, 0x3f27fu);
    g_st64_u(c, 0x1027fu);
    g_st64_u(c, 0x10a7fu);
    g_st64_u(c, 0x10e7fu);
    c->x[30] = 0x18d35fcull; f_18873c8(c);
    g_addi64(c, 0x228260u);
    g_st64_u(c, 0x11a7fu);
    g_st64_u(c, 0x11e7fu);
    c->x[30] = 0x18d360cull; f_18873c8(c);
    g_st64_u(c, 0x1267fu);
    g_st32_u(c, 0x2527fu);
    g_addi64(c, 0x1d5260u);
    g_st32_u(c, 0x2467fu);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x12e7fu);
    g_st64_u(c, 0xb27fu);
    g_st32_u(c, 0x1427fu);
    g_st64_u(c, 0xba7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_18d3640(Cpu *c) {
    FN_ENTER(0x18d3640ull);
L_18d3640:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x42908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18d3680; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d367cu);
    g_st64_u(c, 0xe7fu);
L_18d3680:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18d3698; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d3694u);
    g_st64_u(c, 0x127fu);
L_18d3698:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18d36b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d36acu);
    g_st64_u(c, 0x167fu);
L_18d36b0:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18d36c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d36c4u);
    g_st64_u(c, 0x1a7fu);
L_18d36c8:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18d36e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d36dcu);
    g_st64_u(c, 0x1e7fu);
L_18d36e0:;
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18d36f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d36f4u);
    g_st64_u(c, 0x227fu);
L_18d36f8:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_18d3710; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d370cu);
    g_st64_u(c, 0x267fu);
L_18d3710:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_18d3728; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d3724u);
    g_st64_u(c, 0x2a7fu);
L_18d3728:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18d3740; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d373cu);
    g_st64_u(c, 0x2e7fu);
L_18d3740:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_18d3758; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d3754u);
    g_st64_u(c, 0x327fu);
L_18d3758:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18d3770; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d376cu);
    g_st64_u(c, 0x367fu);
L_18d3770:;
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_18d3788; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d3784u);
    g_st64_u(c, 0x3a7fu);
L_18d3788:;
    g_ld64_u(c, 0xa660u);
    if (c->x[0] == 0) { goto L_18d37a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d379cu);
    g_st64_u(c, 0xa67fu);
L_18d37a0:;
    g_ld64_u(c, 0xaa60u);
    if (c->x[0] == 0) { goto L_18d37b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d37b4u);
    g_st64_u(c, 0xaa7fu);
L_18d37b8:;
    g_ld64_u(c, 0xae60u);
    if (c->x[0] == 0) { goto L_18d37d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d37ccu);
    g_st64_u(c, 0xae7fu);
L_18d37d0:;
    g_ld64_u(c, 0xb660u);
    if (c->x[0] == 0) { goto L_18d37e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d37e4u);
    g_st64_u(c, 0xb67fu);
L_18d37e8:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_18d3800; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d37fcu);
    g_st64_u(c, 0x3e7fu);
L_18d3800:;
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_18d3818; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d3814u);
    g_st64_u(c, 0x427fu);
L_18d3818:;
    g_ld64_u(c, 0x4a60u);
    if (c->x[0] == 0) { goto L_18d3830; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d382cu);
    g_st64_u(c, 0x4a7fu);
L_18d3830:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_18d3848; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d3844u);
    g_st64_u(c, 0xa7fu);
L_18d3848:;
    g_ld64_u(c, 0x6260u);
    if (c->x[0] == 0) { goto L_18d3860; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d385cu);
    g_st64_u(c, 0x627fu);
L_18d3860:;
    g_ld64_u(c, 0x9a60u);
    if (c->x[0] == 0) { goto L_18d3878; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18d3874u);
    g_st64_u(c, 0x9a7fu);
L_18d3878:;
    g_ld64_u(c, 0x12e60u);
    if (c->x[0] == 0) { goto L_18d3890; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18d388cu);
    g_st64_u(c, 0x12e7fu);
L_18d3890:;
    g_ld64_u(c, 0xe674u);
    if (c->x[20] == 0) { goto L_18d3908; }
    g_ld64_u(c, 0xde68u);
    if (c->x[8] == 0) { goto L_18d38f0; }
    g_ld64_u(c, 0xc668u);
    g_addi64(c, 0x178274u);
    g_addi64(c, 0x180277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18d38e4; }
    g_addi64(c, 0x198275u);
    g_addi64(c, 0x1a0276u);
L_18d38bc:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x181b669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d38d8ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d38bc; }
L_18d38e4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d38ecull; f_18873c8(c);
    g_ld64_u(c, 0xe674u);
L_18d38f0:;
    if (c->x[20] == 0) { goto L_18d3904; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d38fcull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d3904ull; f_18f69d4(c);
L_18d3904:;
    g_st64_u(c, 0xe67fu);
L_18d3908:;
    g_ld64_u(c, 0x10274u);
    if (c->x[20] == 0) { goto L_18d3980; }
    g_ld64_u(c, 0x12668u);
    if (c->x[8] == 0) { goto L_18d3968; }
    g_ld64_u(c, 0x10e68u);
    g_addi64(c, 0x208274u);
    g_addi64(c, 0x210277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18d395c; }
    g_addi64(c, 0x228275u);
    g_addi64(c, 0x230276u);
L_18d3934:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1824669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d3950ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d3934; }
L_18d395c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d3964ull; f_18873c8(c);
    g_ld64_u(c, 0x10274u);
L_18d3968:;
    if (c->x[20] == 0) { goto L_18d397c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d3974ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d397cull; f_18f69d4(c);
L_18d397c:;
    g_st64_u(c, 0x1027fu);
L_18d3980:;
    g_ld64_u(c, 0x6a60u);
    if (c->x[0] == 0) { goto L_18d3990; }
    c->x[30] = 0x18d398cull; f_18d66b8(c);
    g_st64_u(c, 0x6a7fu);
L_18d3990:;
    g_ld32_u(c, 0xca61u);
    if ((uint32_t)c->x[1] == 0) { goto L_18d39b4; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18d39b0; }
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18d39b0ull; f_18e3558(c);
L_18d39b0:;
    g_st32_u(c, 0xca7fu);
L_18d39b4:;
    g_addi64(c, 0x108260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_199173c(c));
}
void f_18d39cc(Cpu *c) {
    FN_ENTER(0x18d39ccull);
L_18d39cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d39e0ull; f_18d3640(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18d39f0(Cpu *c) {
    FN_ENTER(0x18d39f0ull);
L_18d39f0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18d3a24ull; f_18bb67c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d3a30; }
    g_st32_u(c, 0x276u);
    goto L_18d3bdc;
L_18d3a30:;
    g_ld32_u(c, 0xda88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d3a40; }
    g_st32_u(c, 0x276u);
    goto L_18d3bdc;
L_18d3a40:;
    g_ld64_r(c, 8, 0x25fd848u);
    g_ld8_u(c, 0x908u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d3a6c; }
    g_ld32_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3e8u);
    c->x[9] = (uint32_t)(0x7149u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_18d3a6c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    goto L_18d3bd8;
L_18d3a6c:;
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x18d3a84u);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d3bd8; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x18d3a9cu);
    g_ld64_u(c, 0xe80u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xda88u);
    g_addi64(c, 0x83e8u);
    g_st16_u(c, 0x3ee9fu);
    g_st16_u(c, 0x3f29fu);
    c->x[30] = 0x18d3ab8ull; f_18d83b8(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d3bd8; }
    g_ld64_u(c, 0xe80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d3ad0ull; f_1887004(c);
    g_ld64_u(c, 0xc688u);
    g_addi64(c, 0x178295u);
    g_addi64(c, 0x180298u);
    g_st32_u(c, 0xe29fu);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_18d3b18; }
    g_addi64(c, 0x198296u);
    g_addi64(c, 0x1a0297u);
L_18d3af0:;
    g_ld64_u(c, 0x519u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x181b689u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d3b0cull; f_18873fc(c);
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x328u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d3af0; }
L_18d3b18:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d3b20ull; f_18873c8(c);
    g_ld64_u(c, 0x12e80u);
    if (c->x[0] == 0) { goto L_18d3b48; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18d3b30ull; f_18da554(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d3bd8; }
    g_ld64_u(c, 0x12e80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d3b48ull; f_1887004(c);
L_18d3b48:;
    g_ld64_u(c, 0x10e88u);
    g_addi64(c, 0x208295u);
    g_addi64(c, 0x210298u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_18d3b8c; }
    g_addi64(c, 0x228296u);
    g_addi64(c, 0x230297u);
L_18d3b64:;
    g_ld64_u(c, 0x519u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1824689u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d3b80ull; f_18873fc(c);
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x328u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d3b64; }
L_18d3b8c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d3b94ull; f_18873c8(c);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18d3ba8ull; f_18c7c30(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0xa88u);
    g_ld32_u(c, 0x24d01u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18d3bccull; f_18f1bf0(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d3bf8; }
L_18d3bd8:;
    g_st32_u(c, 0x268u);
L_18d3bdc:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_18d3bf8:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18d3bdc;
}
void f_18d3c00(Cpu *c) {
    FN_ENTER(0x18d3c00ull);
L_18d3c00:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 23, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_18d3c34; }
    c->x[30] = 0x18d3c34ull; f_18c549c(c);
L_18d3c34:;
    g_ld64_r(c, 20, 0x25fb228u);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_18d3c48; }
    c->x[30] = 0x18d3c48ull; f_18f1d58(c);
L_18d3c48:;
    g_ld64_u(c, 0xa660u);
    if (c->x[0] == 0) { goto L_18d3c5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18d3c5cu);
L_18d3c5c:;
    g_ld64_u(c, 0xaa60u);
    if (c->x[0] == 0) { goto L_18d3c70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18d3c70u);
L_18d3c70:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18d3c98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3c88u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d3c98u);
L_18d3c98:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18d3cc0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3cb0u);
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d3cc0u);
L_18d3cc0:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18d3ce8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3cd8u);
    g_ld64_u(c, 0x1a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d3ce8u);
L_18d3ce8:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18d3d10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3d00u);
    g_ld64_u(c, 0x1e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18d3d10u);
L_18d3d10:;
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18d3d30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3d28u);
    g_ld64_u(c, 0x2260u);
    c->x[30] = 0x18d3d30ull; f_18c4070(c);
L_18d3d30:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_18d3d58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3d48u);
    g_ld64_u(c, 0x2660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d3d58u);
L_18d3d58:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_18d3d78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3d70u);
    g_ld64_u(c, 0x2a60u);
    c->x[30] = 0x18d3d78ull; f_18dc5a0(c);
L_18d3d78:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18d3d98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3d90u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x18d3d98ull; f_18dac20(c);
L_18d3d98:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_18d3dc0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3db0u);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d3dc0u);
L_18d3dc0:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18d3de8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3dd8u);
    g_ld64_u(c, 0x3660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d3de8u);
L_18d3de8:;
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_18d3e10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3e00u);
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d3e10u);
L_18d3e10:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_18d3e30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3e28u);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x18d3e30ull; f_18c2b58(c);
L_18d3e30:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18d3e40u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18d3e4cull; f_18d3fa8(c);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x18d3e60ull; f_18f23f4(c);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18d3e80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d3e78u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x18d3e80ull; f_18d8824(c);
L_18d3e80:;
    g_ld64_u(c, 0x12e60u);
    if (c->x[0] == 0) { goto L_18d3e8c; }
    c->x[30] = 0x18d3e8cull; f_18daad4(c);
L_18d3e8c:;
    g_ld64_u(c, 0x10e68u);
    g_addi64(c, 0x208274u);
    g_addi64(c, 0x210278u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_18d3ed0; }
    g_addi64(c, 0x228275u);
    g_addi64(c, 0x230276u);
L_18d3ea8:;
    g_ld64_u(c, 0x519u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1824669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d3ec4ull; f_18873fc(c);
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x328u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d3ea8; }
L_18d3ed0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d3ed8ull; f_18873c8(c);
    g_addi64(c, 0x108260u);
    g_stp64_d(c, 0x3b4fffu);
    g_st64_u(c, 0x7e7fu);
    g_st32_u(c, 0xda7fu);
    c->x[30] = 0x18d3eecull; f_199172c(c);
    g_st32_u(c, 0x12a7fu);
    g_st32_u(c, 0x13a7fu);
    g_ld64_r(c, 0, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0u | 0xffu);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st8_u(c, 0x4f27fu);
    g_st8_u(c, 0x4e808u);
    g_st32_u(c, 0x13c09u);
    g_st32_u(c, 0x14009u);
    g_st32_u(c, 0x14409u);
    g_st8_u(c, 0x52008u);
    g_st8_u(c, 0x52408u);
    g_st8_u(c, 0x8a008u);
    g_st8_u(c, 0x8a408u);
    g_st8_u(c, 0x8a808u);
    g_st8_u(c, 0x8ac08u);
    g_st8_u(c, 0x8b008u);
    g_st8_u(c, 0x7dc08u);
    g_st8_u(c, 0x86c08u);
    g_st8_u(c, 0x87008u);
    g_st8_u(c, 0x87408u);
    g_st8_u(c, 0x87808u);
    g_st8_u(c, 0x87c08u);
    g_st32_u(c, 0x23c09u);
    c->x[30] = 0x18d3f54ull; f_1881fbc(c);
    g_ld64_r(c, 0, 0x25fc9f0u);
    c->x[30] = 0x18d3f60ull; f_18832c0(c);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18d3f68ull; f_18c6b3c(c);
    if (c->x[0] == 0) { goto L_18d3f80; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18d3f74ull; f_18c6b3c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18d3f80u);
L_18d3f80:;
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d3f8cull; f_18c7c30(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18d3fa8(Cpu *c) {
    FN_ENTER(0x18d3fa8ull);
L_18d3fa8:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x417f3cu);
    g_stp64_d(c, 0x457ef8u);
    g_stp64_d(c, 0x497eb6u);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st8_u(c, 0x4fa7fu);
    if (c->x[8] == 0) { goto L_18d40a4; }
    g_ld64_r(c, 22, 0x25fb228u);
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0x5520u);
    g_ld64_u(c, 0xc0au);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_18d4088; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3ecu);
L_18d4004:;
    g_ld64_u(c, 0x94du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_NE(c)) { goto L_18d4018; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18d4028;
L_18d4018:;
    if (c->x[13] == 0) { goto L_18d4028; }
    c->x[14] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_ldst_x(c, 0x51b98du);
L_18d4028:;
    g_ld64_u(c, 0x54au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d4004; }
    if (((c->x[11] >> 0) & 1) == 0) { goto L_18d4048; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    g_addi64(c, 0x3eau);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_ldst_x(c, 0x51a548u);
L_18d4048:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d4088; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3f9u);
    c->x[21] = (uint32_t)(0xfdu);
L_18d405c:;
    g_ldst_x(c, 0x5be321u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18d4070ull; f_18d413c(c);
    g_addi64(c, 0x1318u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[23]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d405c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
L_18d4088:;
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18d4090ull; f_18eb9bc(c);
    g_ld64_u(c, 0x6260u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18d409cull; f_18d98ec(c);
    g_ld64_u(c, 0x2c8u);
    goto L_18d40b0;
L_18d40a4:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
L_18d40b0:;
    g_ld64_u(c, 0x5500u);
    c->x[30] = 0x18d40b8ull; f_18eb5dc(c);
    g_ld64_u(c, 0x6260u);
    c->x[30] = 0x18d40c0ull; f_18d8b80(c);
    g_ldst_s(c, 0xdc0e7fu);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_18d40d0; }
    g_stp64_d(c, 0x3b4fffu);
    g_st64_u(c, 0x7e7fu);
L_18d40d0:;
    g_addi64(c, 0x1f6268u);
    g_addi64(c, 0x1d5260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xb27fu);
    g_st32_u(c, 0x1427fu);
    g_st64_u(c, 0xba7fu);
    g_st32_u(c, 0x11fu);
    hle_memset(c);
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_18d4120; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497eb6u);
    g_ldp64_d(c, 0x457ef8u);
    g_ldp64_d(c, 0x417f3cu);
    g_addi64(c, 0x1503ffu);
    TAIL_CALL(rt_br(c, 1));
L_18d4120:;
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497eb6u);
    g_ldp64_d(c, 0x457ef8u);
    g_ldp64_d(c, 0x417f3cu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_18d413c(Cpu *c) {
    FN_ENTER(0x18d413cull);
L_18d413c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[3] == 0) { goto L_18d418c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x187a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x62u);
    c->x[30] = 0x18d417cull; f_18eb918(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d41cc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18d42b4;
L_18d418c:;
    if (c->x[20] != 0) { goto L_18d41d4; }
    g_addsub_is(c, 0x1fa85fu);
    if (COND_NE(c)) { goto L_18d41a0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18d42b4;
L_18d41a0:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x187a8u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18d41bcull; f_18eb854(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d41cc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18d42b4;
L_18d41cc:;
    g_ld64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_18d424c; }
L_18d41d4:;
    g_ld64_u(c, 0x6260u);
    g_ld8_u(c, 0x4fa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d41f4; }
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d41ecull; f_18d8f44(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18d42b4;
L_18d41f4:;
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d41fcull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d427c; }
    g_ld64_u(c, 0x5668u);
    if (c->x[8] == 0) { goto L_18d4218; }
    g_ld64_u(c, 0x5a62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18d4218u);
L_18d4218:;
    g_ld64_u(c, 0xc669u);
    g_addi64(c, 0x180268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d4274; }
    g_addi64(c, 0x178260u);
L_18d422c:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10dd4bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_EQ(c)) { goto L_18d4254; }
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d422c; }
    goto L_18d4274;
L_18d424c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18d42b4;
L_18d4254:;
    g_addi64(c, 0x10555u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d4260ull; f_1887424(c);
    g_lds_u(c, 0x181b668u);
    g_addi64(c, 0x198260u);
    g_addi64(c, 0x1a0261u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18d4274ull; f_18873fc(c);
L_18d4274:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18d427cull; f_18d4c2c(c);
L_18d427c:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d4298ull; f_18eb704(c);
    g_ld64_u(c, 0x6260u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d42a8ull; f_18d8cb4(c);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
L_18d42b4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18d42c8(Cpu *c) {
    FN_ENTER(0x18d42c8ull);
L_18d42c8:;
    g_ld64_u(c, 0x3800u);
    if (c->x[0] == 0) { goto L_18d42dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
L_18d42dc:;
    return;
}
void f_18d42e0(Cpu *c) {
    FN_ENTER(0x18d42e0ull);
L_18d42e0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1680u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[0] == 0) { goto L_18d4388; }
    if (c->x[21] == 0) { goto L_18d4384; }
    g_ld32_u(c, 0x10a89u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_18d4388; }
    g_ld64_u(c, 0x6e89u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d4388; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    if (c->x[9] != 0) { goto L_18d4388; }
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108296u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d4350; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d4348ull; f_199172c(c);
    g_ld64_u(c, 0x1680u);
    g_st32_u(c, 0x12a9fu);
L_18d4350:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18d4360ull; f_18bb7fc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d4388; }
    g_ld64_u(c, 0x1680u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x12a88u);
    c->x[30] = 0x18d437cull; f_1887004(c);
    g_ld32_u(c, 0xbe8u);
    goto L_18d4388;
L_18d4384:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_18d4388:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18d43a0(Cpu *c) {
    FN_ENTER(0x18d43a0ull);
L_18d43a0:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d43c0; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18d43c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d43c8(Cpu *c) {
    FN_ENTER(0x18d43c8ull);
L_18d43c8:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d43f0; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18d43f0; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18d43f0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d4400(Cpu *c) {
    FN_ENTER(0x18d4400ull);
L_18d4400:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xae80u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_18d4434; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x18d4434u);
L_18d4434:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if (c->x[21] == 0) { goto L_18d44a4; }
    g_ld32_u(c, 0x10a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18d44b0; }
    g_ld32_u(c, 0xda88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d44b0; }
    g_ld64_u(c, 0xae80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18d4468u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d44b0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d4478ull; f_18d82f4(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_18d44c8; }
    g_ld64_u(c, 0xae80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18d4490u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d449cull; f_18d8304(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_CS(c)) { goto L_18d44c8; }
L_18d44a4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
L_18d44a8:;
    g_st32_u(c, 0x268u);
    goto L_18d44b4;
L_18d44b0:;
    g_st32_u(c, 0x276u);
L_18d44b4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18d44c8:;
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108296u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d44ec; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18d44ec; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d44e8ull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18d44ec:;
    g_ld8_u(c, 0x51288u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x1a80u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a3u);
    g_ld64_u(c, 0xa502u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18d450cull; f_18bc7d8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d44a8; }
    g_ld64_u(c, 0x1a80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d4520ull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x12a88u);
    g_ld32_u(c, 0xbe8u);
    __asm__ volatile("" ::: "memory"); goto L_18d44a8;
}
void f_18d4530(Cpu *c) {
    FN_ENTER(0x18d4530ull);
L_18d4530:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18d4550; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18d4550:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d4558(Cpu *c) {
    FN_ENTER(0x18d4558ull);
L_18d4558:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_18d4580; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18d4580; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18d4580:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d4590(Cpu *c) {
    FN_ENTER(0x18d4590ull);
L_18d4590:;
    g_ld8_u(c, 0x51008u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18d45a8(Cpu *c) {
    FN_ENTER(0x18d45a8ull);
L_18d45a8:;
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
    if (c->x[21] == 0) { goto L_18d45e8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d45dcull; f_18bdf28(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_18d4604; }
L_18d45e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
L_18d45ec:;
    g_st32_u(c, 0x268u);
L_18d45f0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_18d4604:;
    g_ld32_u(c, 0x10a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d4618; }
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_18d45f0;
L_18d4618:;
    g_ld64_u(c, 0x6e88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d467c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_18d467c; }
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108296u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d4644; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d4640ull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18d4644:;
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18d4658ull; f_18bd918(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d45ec; }
    g_ld64_u(c, 0x1280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d466cull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x12a88u);
    g_ld32_u(c, 0xbe8u);
    __asm__ volatile("" ::: "memory"); goto L_18d45ec;
L_18d467c:;
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_18d45f0;
}
void f_18d4684(Cpu *c) {
    FN_ENTER(0x18d4684ull);
L_18d4684:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18d46a4; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18d46a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d46ac(Cpu *c) {
    FN_ENTER(0x18d46acull);
L_18d46ac:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_18d46d4; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18d46d4; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18d46d4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d46e4(Cpu *c) {
    FN_ENTER(0x18d46e4ull);
L_18d46e4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[21] == 0) { goto L_18d4780; }
    g_ld32_u(c, 0x10a89u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_18d4784; }
    g_ld64_u(c, 0x6e89u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d4784; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    if (c->x[9] != 0) { goto L_18d4784; }
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108296u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d4748; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d4744ull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18d4748:;
    g_ld64_u(c, 0x1e80u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18d475cull; f_18c1164(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d4784; }
    g_ld64_u(c, 0x1e80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d4770ull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x12a88u);
    g_ld32_u(c, 0xbe8u);
    goto L_18d4784;
L_18d4780:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_18d4784:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18d479c(Cpu *c) {
    FN_ENTER(0x18d479cull);
L_18d479c:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18d47bc; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18d47bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d47c4(Cpu *c) {
    FN_ENTER(0x18d47c4ull);
L_18d47c4:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18d47ec; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18d47ec; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18d47ec:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d47fc(Cpu *c) {
    FN_ENTER(0x18d47fcull);
L_18d47fc:;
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
    if (COND_EQ(c)) { goto L_18d48c4; }
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108295u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d4844; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d4840ull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18d4844:;
    g_ld32_u(c, 0xda88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d48c4; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0xc008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18d487c; }
    g_ld32_u(c, 0xbc09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d487c; }
    c->x[30] = 0x18d4878ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d48dc; }
L_18d487c:;
    g_ld64_u(c, 0x2280u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d488cull; f_18c3cc0(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d48bc; }
    g_ld64_u(c, 0x2280u);
L_18d4898:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d48a0ull; f_1887004(c);
    g_ld64_u(c, 0xa80u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x12a88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x18d48b8u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18d48bc:;
    g_st32_u(c, 0x268u);
    goto L_18d48c8;
L_18d48c4:;
    g_st32_u(c, 0x276u);
L_18d48c8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_18d48dc:;
    g_ld64_u(c, 0x2680u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d48ecull; f_18be028(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d48bc; }
    g_ld64_u(c, 0x2680u);
    __asm__ volatile("" ::: "memory"); goto L_18d4898;
}
void f_18d48fc(Cpu *c) {
    FN_ENTER(0x18d48fcull);
L_18d48fc:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d491c; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18d491c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d4924(Cpu *c) {
    FN_ENTER(0x18d4924ull);
L_18d4924:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18d494c; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18d494c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18d494c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d495c(Cpu *c) {
    FN_ENTER(0x18d495cull);
L_18d495c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld32_u(c, 0x10a68u);
    c->x[26] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18d4a28; }
    g_ld32_u(c, 0xda68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d4a28; }
    g_ld64_u(c, 0x4260u);
    c->x[30] = 0x18d49b4ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d4a28; }
    g_ld32_u(c, 0x12a68u);
    g_addi64(c, 0x108279u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d49dc; }
    g_ld32_u(c, 0x328u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18d49dc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x18d49d8ull; f_199172c(c);
    g_st32_u(c, 0x12a7fu);
L_18d49dc:;
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_18d4a28; }
    c->x[5] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2a4u);
    c->x[30] = 0x18d4a00ull; f_18da368(c);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d4a2c; }
    g_ld64_u(c, 0x4260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_1887004(c));
L_18d4a28:;
    g_st32_u(c, 0x29au);
L_18d4a2c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_18d4a44(Cpu *c) {
    FN_ENTER(0x18d4a44ull);
L_18d4a44:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x3aa8u);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    if (c->x[8] == 0) { goto L_18d4aa0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d4a78ull; f_1885194(c);
    if (c->x[0] == 0) { goto L_18d4aac; }
    g_ld64_u(c, 0x3aa0u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x902u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 2));
L_18d4aa0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18d4ab0;
L_18d4aac:;
    g_st32_u(c, 0x276u);
L_18d4ab0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18d4ac0(Cpu *c) {
    FN_ENTER(0x18d4ac0ull);
L_18d4ac0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld8_u(c, 0x51268u);
    c->x[10] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_mov64(c, 0x29u);
    g_ld32_u(c, 0x16141u);
    g_ld64_u(c, 0xa502u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x123u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d4afcull; f_18d495c(c);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d4b0c; }
    c->x[8] = (uint32_t)(0x11u);
    g_st32_u(c, 0x12a68u);
L_18d4b0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18d4b18(Cpu *c) {
    FN_ENTER(0x18d4b18ull);
L_18d4b18:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x2291fu);
    if (COND_NE(c)) { goto L_18d4b38; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18d4b38:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d4b40(Cpu *c) {
    FN_ENTER(0x18d4b40ull);
L_18d4b40:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x2293fu);
    if (COND_NE(c)) { goto L_18d4b68; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18d4b68; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18d4b68:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d4b78(Cpu *c) {
    FN_ENTER(0x18d4b78ull);
L_18d4b78:;
    g_ld64_u(c, 0x7408u);
    if (c->x[8] == 0) { goto L_18d4bc0; }
    g_ld64_u(c, 0x7809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d4bc0; }
    g_ld8_u(c, 0x51008u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d4bc0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d4bb0u);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d4bc0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18d4bc0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d4bc8(Cpu *c) {
    FN_ENTER(0x18d4bc8ull);
L_18d4bc8:;
    g_ld32_u(c, 0xe008u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_18d4be4; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18d4bec; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
L_18d4be4:;
    c->x[0] = (uint32_t)(0x5u);
    return;
L_18d4bec:;
    g_ld32_u(c, 0xdc08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18d4c04; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    return;
L_18d4c04:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d4c0c(Cpu *c) {
    FN_ENTER(0x18d4c0cull);
L_18d4c0c:;
    g_ld32_u(c, 0x19000u);
    return;
}
void f_18d4c14(Cpu *c) {
    FN_ENTER(0x18d4c14ull);
L_18d4c14:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_18d4c28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d01u);
    TAIL_CALL(rt_br(c, 1));
L_18d4c28:;
    return;
}
void f_18d4c2c(Cpu *c) {
    FN_ENTER(0x18d4c2cull);
L_18d4c2c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xe268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d4db4; }
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x4908u);
    if (COND_NE(c)) { goto L_18d4c6c; }
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18d4c84; }
L_18d4c6c:;
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18d4db4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_18d4db4; }
L_18d4c84:;
    g_ld64_u(c, 0x2260u);
    c->x[30] = 0x18d4c8cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d4db4; }
    g_ld64_u(c, 0xc675u);
    g_addi64(c, 0x180274u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_18d4cec; }
    g_ld64_r(c, 23, 0x25fb218u);
    c->x[22] = (uint32_t)(0u | 0u);
L_18d4cac:;
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0xaa1u);
    c->x[30] = 0x18d4cb8ull; f_18ec764(c);
    if (c->x[0] == 0) { goto L_18d4cd8; }
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x1c3e1u);
    c->x[30] = 0x18d4cc8ull; f_18ea0cc(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d4cd8; }
    g_ld8_u(c, 0x73e8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[22]));
L_18d4cd8:;
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d4cac; }
    g_ld64_u(c, 0xc675u);
    goto L_18d4cf0;
L_18d4cec:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18d4cf0:;
    g_st16_u(c, 0x3ee76u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_18d4d44; }
    g_ld64_r(c, 23, 0x25fb218u);
    c->x[22] = (uint32_t)(0u | 0u);
L_18d4d08:;
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0xaa1u);
    c->x[30] = 0x18d4d14ull; f_18ec764(c);
    if (c->x[0] == 0) { goto L_18d4d34; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x18d4d24ull; f_18ea100(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d4d34; }
    g_ld8_u(c, 0x33e8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[22]));
L_18d4d34:;
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d4d08; }
    goto L_18d4d48;
L_18d4d44:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18d4d48:;
    g_ld32_u(c, 0xe268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_st16_u(c, 0x3f276u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d4db4; }
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x4908u);
    if (COND_NE(c)) { goto L_18d4d7c; }
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18d4d7c; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    goto L_18d4da4;
L_18d4d7c:;
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18d4db4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_18d4db4; }
    g_ld8_u(c, 0x51268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
L_18d4da4:;
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    rt_blr(c, 8, 0x18d4db4u);
L_18d4db4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18d4dcc(Cpu *c) {
    FN_ENTER(0x18d4dccull);
L_18d4dcc:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_18d4de0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    TAIL_CALL(rt_br(c, 1));
L_18d4de0:;
    return;
}
void f_18d4de4(Cpu *c) {
    FN_ENTER(0x18d4de4ull);
L_18d4de4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18d4e70; }
    g_ld64_u(c, 0x7668u);
    if (c->x[8] == 0) { goto L_18d4e70; }
    g_ld64_u(c, 0x7a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d4e70; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d4e70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d4e2cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d4e70; }
    g_ld64_u(c, 0x7668u);
    g_ld64_u(c, 0x7e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d4e70; }
    g_ld8_u(c, 0x51268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d4e70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d4e64u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d4e70; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18d4e74;
L_18d4e70:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18d4e74:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d4e80(Cpu *c) {
    FN_ENTER(0x18d4e80ull);
L_18d4e80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_18d4ec0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x18d4ea4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d4ec0; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_18d4ec0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d4ed0(Cpu *c) {
    FN_ENTER(0x18d4ed0ull);
L_18d4ed0:;
    g_ld64_u(c, 0x3c08u);
    if (c->x[8] == 0) { goto L_18d4efc; }
    g_ld32_u(c, 0xdc08u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18d4f04; }
    g_ld8_u(c, 0x51008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_ld32_u(c, 0x16100u);
    return;
L_18d4efc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d4f04:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d4f0c(Cpu *c) {
    FN_ENTER(0x18d4f0cull);
L_18d4f0c:;
    g_ld64_u(c, 0x3c08u);
    if (c->x[8] == 0) { goto L_18d4f1c; }
    g_ld64_u(c, 0x7c00u);
    return;
L_18d4f1c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18d4f24(Cpu *c) {
    FN_ENTER(0x18d4f24ull);
L_18d4f24:;
    g_ld64_u(c, 0x3c00u);
    if (c->x[0] == 0) { goto L_18d4f38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    TAIL_CALL(rt_br(c, 1));
L_18d4f38:;
    return;
}
void f_18d4f3c(Cpu *c) {
    FN_ENTER(0x18d4f3cull);
L_18d4f3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18d4f54u);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18d4f80; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18d4f6cull; f_18c82bc(c);
    g_addsub_is(c, 0x681fu);
    if (COND_HI(c)) { goto L_18d4f88; }
    c->x[8] = 0x1d02f08ull;
    g_ldst_x(c, 0x730100u);
L_18d4f80:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_18d4f88:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18d4f94(Cpu *c) {
    FN_ENTER(0x18d4f94ull);
L_18d4f94:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_18c82bc(c));
}
void f_18d4fa4(Cpu *c) {
    FN_ENTER(0x18d4fa4ull);
L_18d4fa4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18d4fbcu);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18d4fe8; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18d4fd4ull; f_18c82bc(c);
    g_addsub_is(c, 0x681fu);
    if (COND_HI(c)) { goto L_18d4ff0; }
    c->x[8] = 0x1d02f08ull;
    g_ldst_x(c, 0x730100u);
L_18d4fe8:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_18d4ff0:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18d4ffc(Cpu *c) {
    FN_ENTER(0x18d4ffcull);
L_18d4ffc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 23, 0x25fb228u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x3e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18d5038ull; f_18eb664(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d5054; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5500u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18d5050ull; f_18eb9bc(c);
    goto L_18d5114;
L_18d5054:;
    g_ld8_u(c, 0x4fa96u);
    g_ld64_u(c, 0x6280u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x20ffe4u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d5078ull; f_18d8bf4(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x3e8u);
    if ((uint32_t)c->x[22] != 0) { goto L_18d5114; }
    g_ld32_u(c, 0x1b288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d50c4; }
    g_addi64(c, 0x198280u);
    g_addi64(c, 0x178295u);
    c->x[30] = 0x18d5098ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18d50a8; }
    g_lds_u(c, 0x181b688u);
    c->x[22] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18d50ac;
L_18d50a8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18d50ac:;
    g_addi64(c, 0x180281u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0xadfu);
    c->x[30] = 0x18d50c0ull; f_18873d8(c);
    g_st64_u(c, 0xad3u);
L_18d50c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d50ccull; f_18d4c2c(c);
    g_ld64_u(c, 0x5688u);
    if (c->x[8] == 0) { goto L_18d50e4; }
    g_ld64_u(c, 0x5a82u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x18d50e4u);
L_18d50e4:;
    g_ld64_u(c, 0x2e0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18d50f8ull; f_18f2278(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d5114; }
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x1be1u);
    c->x[30] = 0x18d5114ull; f_18dca88(c);
L_18d5114:;
    g_ld32_u(c, 0x3e8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addsub_is(c, 0x91fu);
    g_ldp64_d(c, 0x97eb6u);
    g_ld64_u(c, 0xbf7u);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18d5138(Cpu *c) {
    FN_ENTER(0x18d5138ull);
L_18d5138:;
    g_ld8_u(c, 0x4f800u);
    return;
}
void f_18d5140(Cpu *c) {
    FN_ENTER(0x18d5140ull);
L_18d5140:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1b268u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d5198; }
    g_addi64(c, 0x198260u);
    g_addi64(c, 0x178275u);
    c->x[30] = 0x18d516cull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18d517c; }
    g_lds_u(c, 0x181b668u);
    c->x[22] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18d5180;
L_18d517c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18d5180:;
    g_addi64(c, 0x180261u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0xadfu);
    c->x[30] = 0x18d5194ull; f_18873d8(c);
    g_st64_u(c, 0xad4u);
L_18d5198:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18d4c2c(c));
}
void f_18d51ac(Cpu *c) {
    FN_ENTER(0x18d51acull);
L_18d51ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x5408u);
    g_mov64(c, 0x33u);
    if (c->x[8] == 0) { goto L_18d51d4; }
    g_ld64_u(c, 0x5802u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x18d51d4u);
L_18d51d4:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18d51f0ull; f_18f2278(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d520c; }
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    g_ldst_s(c, 0x1fc1ba1u);
    c->x[30] = 0x18d520cull; f_18dca88(c);
L_18d520c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d5218(Cpu *c) {
    FN_ENTER(0x18d5218ull);
L_18d5218:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc669u);
    g_addi64(c, 0x180268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d527c; }
    g_addi64(c, 0x178260u);
L_18d523c:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10dd4bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_EQ(c)) { goto L_18d525c; }
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d523c; }
    goto L_18d527c;
L_18d525c:;
    g_addi64(c, 0x10554u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d5268ull; f_1887424(c);
    g_lds_u(c, 0x181b668u);
    g_addi64(c, 0x198260u);
    g_addi64(c, 0x1a0261u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[30] = 0x18d527cull; f_18873fc(c);
L_18d527c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18d4c2c(c));
}
void f_18d528c(Cpu *c) {
    FN_ENTER(0x18d528cull);
L_18d528c:;
    g_ld64_u(c, 0x5409u);
    if (c->x[9] == 0) { goto L_18d52a4; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
L_18d52a4:;
    g_stp64_d(c, 0x2b0041u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d52b0(Cpu *c) {
    FN_ENTER(0x18d52b0ull);
L_18d52b0:;
    g_stp64_d(c, 0x2b03ffu);
    return;
}
void f_18d52b8(Cpu *c) {
    FN_ENTER(0x18d52b8ull);
L_18d52b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x18d52d0ull; f_18d8464(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    g_addsub_is(c, 0xad1fu);
    if (COND_NE(c)) { goto L_18d52e8; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18d52e8:;
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x902u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18d5304(Cpu *c) {
    FN_ENTER(0x18d5304ull);
L_18d5304:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18d537c; }
    g_ld64_u(c, 0x16a0u);
    if (c->x[0] == 0) { goto L_18d5340; }
    c->x[30] = 0x18d5338ull; f_1887158(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d5344;
L_18d5340:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18d5344:;
    g_ld64_u(c, 0x1ea0u);
    if (c->x[0] == 0) { goto L_18d535c; }
    c->x[30] = 0x18d5350ull; f_1887158(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18d5360; }
    goto L_18d53a0;
L_18d535c:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_18d53a0; }
L_18d5360:;
    g_ld64_u(c, 0x22a0u);
    c->x[30] = 0x18d5368ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d53a0; }
    g_ld32_u(c, 0xe2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d53a0; }
L_18d537c:;
    g_ld64_u(c, 0x56a3u);
    if (c->x[3] == 0) { goto L_18d53a0; }
    g_ld64_u(c, 0x5aa2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 3));
L_18d53a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18d53b0(Cpu *c) {
    FN_ENTER(0x18d53b0ull);
L_18d53b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_18d53d4; }
    c->x[30] = 0x18d53ccull; f_1887158(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d53d8;
L_18d53d4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_18d53d8:;
    g_ld64_u(c, 0x1e80u);
    if (c->x[0] == 0) { goto L_18d53e8; }
    c->x[30] = 0x18d53e4ull; f_1887158(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] | (uint32_t)c->x[0]);
L_18d53e8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18d53f8(Cpu *c) {
    FN_ENTER(0x18d53f8ull);
L_18d53f8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x116u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[22] == 0) { goto L_18d54c4; }
    g_st64_u(c, 0x7ffu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x18d5444ull; f_18f232c(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d54c4; }
    g_ld64_u(c, 0x7f4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] | 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18d54ac; }
    g_ld64_u(c, 0x16c0u);
    if (c->x[0] == 0) { goto L_18d5470; }
    c->x[30] = 0x18d5468ull; f_1887158(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d5474;
L_18d5470:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18d5474:;
    g_ld64_u(c, 0x1ec0u);
    if (c->x[0] == 0) { goto L_18d548c; }
    c->x[30] = 0x18d5480ull; f_1887158(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18d5490; }
    goto L_18d54c4;
L_18d548c:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18d54c4; }
L_18d5490:;
    g_ld64_u(c, 0x22c0u);
    c->x[30] = 0x18d5498ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d54c4; }
    g_ld32_u(c, 0xe2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d54c4; }
L_18d54ac:;
    g_ld64_u(c, 0x56c8u);
    if (c->x[8] == 0) { goto L_18d54c4; }
    g_ld64_u(c, 0x5ac2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18d54c4u);
L_18d54c4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18d54d8(Cpu *c) {
    FN_ENTER(0x18d54d8ull);
L_18d54d8:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5d01u);
    if (c->x[1] == 0) { goto L_18d54f0; }
    TAIL_CALL(rt_br(c, 1));
L_18d54f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18d54f8(Cpu *c) {
    FN_ENTER(0x18d54f8ull);
L_18d54f8:;
    g_ld64_u(c, 0x9800u);
    return;
}
void f_18d5500(Cpu *c) {
    FN_ENTER(0x18d5500ull);
L_18d5500:;
    c->x[0] = 0x18d550cull;
    return;
}
void f_18d550c(Cpu *c) {
    FN_ENTER(0x18d550cull);
L_18d550c:;
    g_ld64_r(c, 9, 0x25fb1b8u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x6120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_18d95a4(c));
}
void f_18d5528(Cpu *c) {
    FN_ENTER(0x18d5528ull);
L_18d5528:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 21, 0x25fb1b8u);
    g_ld64_u(c, 0x2b6u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xac0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_18d562c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x18d5564u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5628; }
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x18d5578u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5628; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x3d28u);
    if (c->x[8] == 0) { goto L_18d5628; }
    g_ld32_u(c, 0xdd29u);
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_18d55a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_18d562c; }
    g_ld8_u(c, 0x3ed08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d5628; }
L_18d55a8:;
    g_ld64_r(c, 22, 0x25fb228u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18d55c0ull; f_18eb9bc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6100u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18d55d0ull; f_18d98ec(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18d55e8ull; f_18eb854(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d55f8; }
    c->x[0] = (uint32_t)(0xfdu);
    goto L_18d562c;
L_18d55f8:;
    g_ld64_u(c, 0x2a8u);
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x6100u);
    g_ld64_u(c, 0xfe1u);
    g_addi64(c, 0xc3e2u);
    c->x[30] = 0x18d5610ull; f_18d9630(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5640; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xfe1u);
    g_ld32_u(c, 0x1d109u);
    g_addsub_rs(c, 0x1243fu);
    if (COND_NE(c)) { goto L_18d5648; }
L_18d5628:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18d562c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_18d5640:;
    c->x[0] = (uint32_t)(0u | 0xfcu);
    __asm__ volatile("" ::: "memory"); goto L_18d562c;
L_18d5648:;
    g_ld64_u(c, 0x6100u);
    c->x[30] = 0x18d5650ull; f_18d979c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st8_u(c, 0x23ffu);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18d5670; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6100u);
    g_ld64_u(c, 0xfe1u);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x18d5670ull; f_18d971c(c);
L_18d5670:;
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7929u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d5694; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e9u);
    goto L_18d569c;
L_18d5694:;
    g_ld8_u(c, 0x23e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
L_18d569c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[9] << 2));
    __asm__ volatile("" ::: "memory"); goto L_18d562c;
}
void f_18d56ac(Cpu *c) {
    FN_ENTER(0x18d56acull);
L_18d56ac:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18d56cc; }
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x16100u);
    return;
L_18d56cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d56d4(Cpu *c) {
    FN_ENTER(0x18d56d4ull);
L_18d56d4:;
    g_ld64_u(c, 0x2000u);
    if (c->x[0] == 0) { goto L_18d56e0; }
    TAIL_CALL(f_1887158(c));
L_18d56e0:;
    return;
}
void f_18d56e4(Cpu *c) {
    FN_ENTER(0x18d56e4ull);
L_18d56e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18d5710; }
    c->x[30] = 0x18d5700ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5710; }
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1cd09u);
L_18d5710:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18d572c; }
    c->x[30] = 0x18d571cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d572c; }
    g_ld64_u(c, 0x1e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x41109u);
L_18d572c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d5738(Cpu *c) {
    FN_ENTER(0x18d5738ull);
L_18d5738:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18d574c; }
    TAIL_CALL(f_18c7b80(c));
L_18d574c:;
    return;
}
void f_18d5750(Cpu *c) {
    FN_ENTER(0x18d5750ull);
L_18d5750:;
    g_ld32_u(c, 0xe009u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_18d5784; }
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_18d5778; }
    g_ld32_u(c, 0xdc09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18d5790; }
    if (COND_LS(c)) { goto L_18d5790; }
L_18d5778:;
    c->x[9] = (uint32_t)(0xc406u);
    g_st32_u(c, 0x109u);
    return;
L_18d5784:;
    c->x[9] = (uint32_t)(0x8c56u);
    g_st32_u(c, 0x109u);
    return;
L_18d5790:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18d5798(Cpu *c) {
    FN_ENTER(0x18d5798ull);
L_18d5798:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18d57ac; }
    TAIL_CALL(f_18c78f4(c));
L_18d57ac:;
    return;
}
void f_18d57b0(Cpu *c) {
    FN_ENTER(0x18d57b0ull);
L_18d57b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x16268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d5800; }
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x5c508u);
    g_ld64_u(c, 0x10d29u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x14101u);
    c->x[30] = 0x18d57e8ull; f_18eb1ac(c);
    if (c->x[0] == 0) { goto L_18d5804; }
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x491fu);
    g_stp64_d(c, 0x3b4c00u);
    g_csel(c, 0x20ffe0u);
    goto L_18d5804;
L_18d5800:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18d5804:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d5810(Cpu *c) {
    FN_ENTER(0x18d5810ull);
L_18d5810:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x25fc000ull);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x5c694u);
    g_ld64_u(c, 0x10eb5u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x14101u);
    c->x[30] = 0x18d5848ull; f_18eb1ac(c);
    if (c->x[0] == 0) { goto L_18d5934; }
    g_st64_u(c, 0x7660u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd01u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x294u);
    c->x[30] = 0x18d586cull; f_18ec7cc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d5878ull; f_18eb1ac(c);
    if (c->x[0] == 0) { goto L_18d5934; }
    g_ld32_u(c, 0xde68u);
    g_st32_u(c, 0x1d27fu);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18d5924; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_st64_u(c, 0x7e60u);
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18d58a8u);
    g_ld64_r(c, 20, 0x25fb228u);
    g_mov64(c, 0x9u);
    g_st64_u(c, 0x7a69u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x187a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x18d58d0ull; f_18eb8b4(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d5930; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x7e62u);
    g_addi64(c, 0x187a8u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18d58f0ull; f_18eb8b4(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d5930; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6100u);
    g_ld64_u(c, 0x7e1u);
    g_addi64(c, 0x187a2u);
    c->x[30] = 0x18d5914ull; f_18d9630(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5930; }
    g_ldst_s(c, 0x1e81ba8u);
    g_st32_u(c, 0x1d268u);
    goto L_18d5928;
L_18d5924:;
    g_st64_u(c, 0x7a60u);
L_18d5928:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18d5934;
L_18d5930:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18d5934:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18d5948(Cpu *c) {
    FN_ENTER(0x18d5948ull);
L_18d5948:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_LE(c)) { goto L_18d5958; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d5958:;
    g_addsub_is(c, 0x2828u);
    if (COND_LT(c)) { goto L_18d5974; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18d597c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18d5990;
L_18d5974:;
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    goto L_18d59a8;
L_18d597c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18d5984:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d5984; }
L_18d5990:;
    if ((uint32_t)c->x[9] == 0) { goto L_18d59a4; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18d5998:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d5998; }
L_18d59a4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
L_18d59a8:;
    g_ld32_u(c, 0x13809u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_st32_u(c, 0x13808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18d59bc(Cpu *c) {
    FN_ENTER(0x18d59bcull);
L_18d59bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_18d59e8; }
    g_ldst_s(c, 0x1f80bbfu);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x87a1u);
    goto L_18d59f8;
L_18d59e8:;
    c->x[8] = (uint32_t)(0x4c11u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x83e1u);
L_18d59f8:;
    c->x[30] = 0x18d59fcull; f_18f23f4(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18d5a08(Cpu *c) {
    FN_ENTER(0x18d5a08ull);
L_18d5a08:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x75008u);
    return;
}
void f_18d5a14(Cpu *c) {
    FN_ENTER(0x18d5a14ull);
L_18d5a14:;
    g_addi64(c, 0x1d5000u);
    return;
}
void f_18d5a1c(Cpu *c) {
    FN_ENTER(0x18d5a1cull);
L_18d5a1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1e80u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_18d5a50; }
    c->x[30] = 0x18d5a3cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5a50; }
    g_ld64_u(c, 0x1e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d02u);
    goto L_18d5aac;
L_18d5a50:;
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_18d5a70; }
    c->x[30] = 0x18d5a5cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5a70; }
    g_ld64_u(c, 0x1680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2502u);
    goto L_18d5aac;
L_18d5a70:;
    g_ld64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_18d5a80; }
    c->x[30] = 0x18d5a7cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d5abc; }
L_18d5a80:;
    g_ld32_u(c, 0xe288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d5abc; }
    g_ld64_u(c, 0x3e80u);
    if (c->x[0] == 0) { goto L_18d5abc; }
    c->x[30] = 0x18d5a9cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5abc; }
    g_ld64_u(c, 0x3e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d02u);
L_18d5aac:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_18d5abc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18d5ac8(Cpu *c) {
    FN_ENTER(0x18d5ac8ull);
L_18d5ac8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0xe2a8u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d5bd4; }
    g_ld64_u(c, 0x22a0u);
    if (c->x[0] == 0) { goto L_18d5b04; }
    c->x[30] = 0x18d5b00ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d5bd4; }
L_18d5b04:;
    g_ld64_u(c, 0x3ea0u);
    if (c->x[0] == 0) { goto L_18d5b2c; }
    c->x[30] = 0x18d5b10ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5b2c; }
    g_ld64_u(c, 0x3ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x18d5b2cu);
L_18d5b2c:;
    g_ld8_u(c, 0x512a8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe9u);
    c->x[9] = (uint64_t)(c->x[21] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_EQ(c)) { goto L_18d5b58; }
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 2));
    g_ld32_u(c, 0x16108u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_18d5bd4; }
L_18d5b58:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18d5b68ull; f_18c8324(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18d5bd4; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_lds_u(c, 0x1806809u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d5be4; }
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x70008u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[10] = (uint32_t)(0u | 0x6u);
L_18d5b94:;
    g_ld64_u(c, 0x10cu);
    g_ld64_u(c, 0x118du);
    g_addsub_rs(c, 0x1cdbfu);
    if (COND_NE(c)) { goto L_18d5bc4; }
    g_ld32_u(c, 0x298bu);
    g_addsub_is(c, 0xa97fu);
    if (COND_NE(c)) { goto L_18d5bbc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2418bu);
    goto L_18d5bc4;
L_18d5bbc:;
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x298au);
L_18d5bc4:;
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x8529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d5b94; }
    if (((c->x[11] >> 0) & 1) == 0) { goto L_18d5be4; }
L_18d5bd4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18d5be4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x902u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18d5c00(Cpu *c) {
    FN_ENTER(0x18d5c00ull);
L_18d5c00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x3ea0u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_18d5c50; }
    c->x[30] = 0x18d5c28ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5c50; }
    g_ld64_u(c, 0x3ea0u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x5503u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 3));
L_18d5c50:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18d5c60(Cpu *c) {
    FN_ENTER(0x18d5c60ull);
L_18d5c60:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e60u);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_18d5ca0; }
    c->x[30] = 0x18d5c8cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5ca0; }
    g_ld64_u(c, 0x1e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    goto L_18d5cbc;
L_18d5ca0:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18d5ccc; }
    c->x[30] = 0x18d5cacull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d5ccc; }
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
L_18d5cbc:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x18d5cc8u);
    goto L_18d6190;
L_18d5ccc:;
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18d5cdc; }
    c->x[30] = 0x18d5cd8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d6190; }
L_18d5cdc:;
    g_ld32_u(c, 0xe268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d6190; }
    g_ld64_r(c, 22, 0x25fb228u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18d5d0cull; f_18eb918(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d5d78; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2100u);
    g_ld8_u(c, 0x21c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d5d44; }
    g_ld8_u(c, 0x2c408u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d5d44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x18d5d40u);
    goto L_18d5d78;
L_18d5d44:;
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x16108u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_18d5d78; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18d615c; }
    g_ld32_u(c, 0x8109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d615c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e909u);
    c->x[9] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfd09u);
L_18d5d78:;
    g_ld8_u(c, 0x51268u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1553fu);
    if (COND_NE(c)) { goto L_18d5e34; }
    g_ld32_u(c, 0xde69u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_18d5eb4; }
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_18d5efc; }
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18d6190; }
    g_ld32_u(c, 0x1d269u);
    g_addsub_rs(c, 0x1553fu);
    if (COND_NE(c)) { goto L_18d5f78; }
    g_ld64_u(c, 0x3e69u);
    if (c->x[9] == 0) { goto L_18d6008; }
    g_ld64_u(c, 0x7669u);
    if (c->x[9] == 0) { goto L_18d6008; }
    g_ld64_u(c, 0x7a6au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_18d6008; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d6294; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d5de8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6234; }
    g_ld64_u(c, 0x7668u);
    g_ld64_u(c, 0x7e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d6234; }
    g_ld8_u(c, 0x51268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d6234; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d5e20u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6234; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18d6324; }
    g_ld64_u(c, 0x7e61u);
    goto L_18d6328;
L_18d5e34:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_ld32_u(c, 0x16108u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_18d6190; }
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_18d5f3c; }
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18d6190; }
    g_ld64_u(c, 0x7e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_18d6060; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18d5e84ull; f_18eb918(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d6190; }
    g_st32_u(c, 0x13ffu);
    g_ld64_u(c, 0x6260u);
    g_ld64_u(c, 0xfe1u);
    g_addi64(c, 0x103e2u);
    c->x[30] = 0x18d5ea0ull; f_18d9630(c);
    g_ld32_u(c, 0x13e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xfd08u);
    g_st32_u(c, 0x1d268u);
    goto L_18d608c;
L_18d5eb4:;
    g_ld64_u(c, 0x7669u);
    if (c->x[9] == 0) { goto L_18d6140; }
    g_ld64_u(c, 0x7a6au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_18d6140; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d6140; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d5ee0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d613c; }
    g_ld64_u(c, 0x7a74u);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18d629c; }
    c->x[30] = 0x18d5ef4ull; f_1887158(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d62a0;
L_18d5efc:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_18d6190; }
    c->x[30] = 0x18d5f08ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6190; }
    g_ld64_u(c, 0x7a68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_18d6110; }
    g_ld64_u(c, 0x7669u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_18d6110; }
    g_ld64_u(c, 0x3e60u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e808u);
    c->x[8] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfc08u);
    goto L_18d6228;
L_18d5f3c:;
    g_ld64_u(c, 0x7e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_18d6224; }
    g_ld64_u(c, 0x7669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d6224; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18d615c; }
    g_ld32_u(c, 0x8109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d615c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e909u);
    c->x[9] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfd09u);
    goto L_18d6224;
L_18d5f78:;
    g_ld64_u(c, 0x7a62u);
    g_addsub_rs(c, 0x1d05fu);
    if (COND_EQ(c)) { goto L_18d615c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18d5f98ull; f_18eb8b4(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d6150; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x21d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d5fc0; }
    g_ld8_u(c, 0x2e108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d6190; }
L_18d5fc0:;
    g_ld64_u(c, 0x7668u);
    g_st64_u(c, 0x7a74u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_18d5ff4; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d09u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x18d5ff0u);
    g_ld64_u(c, 0x7a74u);
L_18d5ff4:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18d623c; }
    c->x[30] = 0x18d6000ull; f_1887158(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d6240;
L_18d6008:;
    c->x[20] = (uint32_t)(0u | 0u);
L_18d600c:;
    g_ld64_u(c, 0x7668u);
    if (c->x[8] == 0) { goto L_18d6058; }
    g_ld64_u(c, 0x7a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d6058; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d6058; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d603cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6058; }
    g_ld64_u(c, 0x7a74u);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18d62b0; }
    c->x[30] = 0x18d6050ull; f_1887158(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18d62b4;
L_18d6058:;
    if ((uint32_t)c->x[20] == 0) { goto L_18d6190; }
    goto L_18d6304;
L_18d6060:;
    g_ld64_u(c, 0x7669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d608c; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18d615c; }
    g_ld32_u(c, 0x8109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d615c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e909u);
    c->x[9] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfd09u);
L_18d608c:;
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18d6190; }
    g_ld64_u(c, 0x7668u);
    if (c->x[8] == 0) { goto L_18d6190; }
    g_ld64_u(c, 0x7a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d6190; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d6190; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d60c4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6190; }
    g_ld64_u(c, 0x7668u);
    g_ld64_u(c, 0x7e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d6190; }
    g_ld8_u(c, 0x51268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d6190; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d60fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6190; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18d6344; }
    g_ld64_u(c, 0x7e61u);
    goto L_18d6348;
L_18d6110:;
    g_ld64_u(c, 0x3e60u);
    g_ld32_u(c, 0x8008u);
    g_addsub_is(c, 0x1291fu);
    if (COND_NE(c)) { goto L_18d6228; }
    g_ld64_u(c, 0x6260u);
    g_ld64_u(c, 0x7e61u);
    g_addi64(c, 0x103e2u);
    c->x[30] = 0x18d6130ull; f_18d9630(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d61a4; }
    g_ld32_u(c, 0x13e8u);
    goto L_18d61ac;
L_18d613c:;
    g_ld64_u(c, 0x7669u);
L_18d6140:;
    g_ld64_u(c, 0x7a68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_18d6154; }
    goto L_18d6190;
L_18d6150:;
    g_ldp64_d(c, 0x3b4d28u);
L_18d6154:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d6190; }
L_18d615c:;
    g_ld64_u(c, 0xe60u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe268u);
    g_stp64_d(c, 0x3d4fffu);
    c->x[30] = 0x18d6170ull; f_18d8464(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    g_addsub_is(c, 0xad1fu);
    if (COND_EQ(c)) { goto L_18d6190; }
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d6190u);
L_18d6190:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_18d61a4:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x13ffu);
L_18d61ac:;
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_18d6224; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x7a62u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18d61ccull; f_18eb8b4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d61e4; }
    g_ld64_u(c, 0x6260u);
    g_ld64_u(c, 0x7a61u);
    c->x[30] = 0x18d61e0ull; f_18d8ff0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d6224; }
L_18d61e4:;
    g_ld64_u(c, 0x7668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_18d6210; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d09u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x18d6210u);
L_18d6210:;
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18d6224u);
L_18d6224:;
    g_ld64_u(c, 0x3e60u);
L_18d6228:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    __asm__ volatile("" ::: "memory"); goto L_18d5cbc;
L_18d6234:;
    c->x[20] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18d600c;
L_18d623c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18d6240:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18d6258; }
    c->x[30] = 0x18d624cull; f_1887158(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d6190; }
    goto L_18d625c;
L_18d6258:;
    if (((c->x[21] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d6190; }
L_18d625c:;
    g_ld64_u(c, 0x2260u);
    c->x[30] = 0x18d6264ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d6190; }
    g_ld32_u(c, 0xe268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18d6190; }
    g_ld64_u(c, 0x5668u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d6190; }
    g_ld64_u(c, 0x5a62u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18d6290u);
    __asm__ volatile("" ::: "memory"); goto L_18d6190;
L_18d6294:;
    c->x[20] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18d600c;
L_18d629c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18d62a0:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] != 0) { goto L_18d62bc; }
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18d6304; }
    goto L_18d62d0;
L_18d62b0:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18d62b4:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18d62cc; }
L_18d62bc:;
    c->x[30] = 0x18d62c0ull; f_1887158(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18d6304; }
    goto L_18d62d0;
L_18d62cc:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18d6304; }
L_18d62d0:;
    g_ld64_u(c, 0x2260u);
    c->x[30] = 0x18d62d8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d6304; }
    g_ld32_u(c, 0xe268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18d6304; }
    g_ld64_u(c, 0x5668u);
    if (c->x[8] == 0) { goto L_18d6304; }
    g_ld64_u(c, 0x5a62u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18d6304u);
L_18d6304:;
    g_ld8_u(c, 0x4fa68u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d6190; }
    g_ld64_u(c, 0x6260u);
    g_st8_u(c, 0x4fa7fu);
    c->x[30] = 0x18d6318ull; f_18d9464(c);
    g_ld64_u(c, 0x6260u);
    c->x[30] = 0x18d6320ull; f_18d92c0(c);
    __asm__ volatile("" ::: "memory"); goto L_18d6190;
L_18d6324:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18d6328:;
    g_ld64_u(c, 0x5668u);
    if (c->x[8] == 0) { goto L_18d633c; }
    g_ld64_u(c, 0x5a62u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x18d633cu);
L_18d633c:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_18d600c;
L_18d6344:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18d6348:;
    g_ld64_u(c, 0x5668u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d6304; }
    g_ld64_u(c, 0x5a62u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x18d635cu);
    __asm__ volatile("" ::: "memory"); goto L_18d6304;
}
void f_18d6360(Cpu *c) {
    FN_ENTER(0x18d6360ull);
L_18d6360:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe268u);
    g_stp64_d(c, 0x3d4fffu);
    c->x[30] = 0x18d6384ull; f_18d8464(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    g_addsub_is(c, 0xad1fu);
    if (COND_NE(c)) { goto L_18d639c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18d639c:;
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x902u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18d63b8(Cpu *c) {
    FN_ENTER(0x18d63b8ull);
L_18d63b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xe268u);
    g_stp64_d(c, 0x3d4fffu);
    c->x[30] = 0x18d63dcull; f_18d8464(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    g_addsub_is(c, 0xad1fu);
    if (COND_NE(c)) { goto L_18d63f4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18d63f4:;
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x902u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18d6410(Cpu *c) {
    FN_ENTER(0x18d6410ull);
L_18d6410:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_18d6424; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4501u);
    TAIL_CALL(rt_br(c, 1));
L_18d6424:;
    return;
}
void f_18d6428(Cpu *c) {
    FN_ENTER(0x18d6428ull);
L_18d6428:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_18d643c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4101u);
    TAIL_CALL(rt_br(c, 1));
L_18d643c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18d6444(Cpu *c) {
    FN_ENTER(0x18d6444ull);
L_18d6444:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7668u);
    if (c->x[8] == 0) { goto L_18d6498; }
    g_ld64_u(c, 0x7a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d6498; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    if (c->x[0] == 0) { goto L_18d649c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18d6484u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6498; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x17100u);
    goto L_18d649c;
L_18d6498:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18d649c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d64a8(Cpu *c) {
    FN_ENTER(0x18d64a8ull);
L_18d64a8:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x3d09u);
    if (c->x[9] == 0) { goto L_18d64cc; }
    g_ld32_u(c, 0xe10au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffeu);
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_18d64d4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d64cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d64d4:;
    g_ld32_u(c, 0xdd08u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18d64f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_18d64f4; }
    g_ld32_u(c, 0x8120u);
L_18d64f4:;
    return;
}
void f_18d64f8(Cpu *c) {
    FN_ENTER(0x18d64f8ull);
L_18d64f8:;
    g_ld8_u(c, 0x51008u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 2));
    g_st32_u(c, 0x17101u);
    return;
}
void f_18d6508(Cpu *c) {
    FN_ENTER(0x18d6508ull);
L_18d6508:;
    g_ld8_u(c, 0x51008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_st32_u(c, 0x17101u);
    return;
}
void f_18d6520(Cpu *c) {
    FN_ENTER(0x18d6520ull);
L_18d6520:;
    return;
}
void f_18d6524(Cpu *c) {
    FN_ENTER(0x18d6524ull);
L_18d6524:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d6538ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fd858u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x2a69u);
    g_st64_u(c, 0x1a7fu);
    g_st16_u(c, 0x727fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st16_u(c, 0x5a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d6568(Cpu *c) {
    FN_ENTER(0x18d6568ull);
L_18d6568:;
    TAIL_CALL(f_18e2e84(c));
}
void f_18d656c(Cpu *c) {
    FN_ENTER(0x18d656cull);
L_18d656c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d6580ull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18d6590(Cpu *c) {
    FN_ENTER(0x18d6590ull);
L_18d6590:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x114u);
    c->x[8] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[1]));
    g_mov64(c, 0x13u);
    g_st16_u(c, 0x5a68u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[30] = 0x18d65c0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[23], 57) & 0xffffffffffffff80ull);
    c->x[30] = 0x18d65ccull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18d65f4; }
    if ((uint32_t)c->x[23] == 0) { goto L_18d65f4; }
    g_mov64(c, 0x2b6u);
L_18d65dc:;
    if (c->x[22] == 0) { goto L_18d65e8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d65e8ull; f_18e7e5c(c);
L_18d65e8:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addi64(c, 0x802d6u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d65dc; }
L_18d65f4:;
    g_ld16_u(c, 0x5a68u);
    g_st64_u(c, 0x1a75u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d66a0; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d6614ull; f_18e7fe8(c);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d6654; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_18d6620:;
    g_ld16_u(c, 0x5a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_18d66a0; }
    g_ld64_u(c, 0x1a69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x288u);
    c->x[30] = 0x18d6648ull; f_18e7fe8(c);
    g_ld32_u(c, 0x288u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d6620; }
L_18d6654:;
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_18d6698; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d6664ull; f_18f6a20(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 7) & 0x1ffffffffffffffull);
    if (c->x[21] == 0) { goto L_18d668c; }
    g_mov64(c, 0x280u);
L_18d6670:;
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x805ec8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18d6680u);
    g_addi64(c, 0x16b5u);
    g_mov64(c, 0x2c0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d6670; }
L_18d668c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d6694ull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18d6698:;
    g_st16_u(c, 0x5a7fu);
    goto L_18d66a4;
L_18d66a0:;
    g_st32_u(c, 0x29fu);
L_18d66a4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18d66b8(Cpu *c) {
    FN_ENTER(0x18d66b8ull);
L_18d66b8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_18d6710; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d66dcull; f_18f6a20(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 7) & 0x1ffffffffffffffull);
    if (c->x[21] == 0) { goto L_18d6704; }
    g_mov64(c, 0x280u);
L_18d66e8:;
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x805ec8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18d66f8u);
    g_addi64(c, 0x16b5u);
    g_mov64(c, 0x2c0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d66e8; }
L_18d6704:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d670cull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18d6710:;
    g_st16_u(c, 0x5a7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18d6724(Cpu *c) {
    FN_ENTER(0x18d6724ull);
L_18d6724:;
    g_ld64_u(c, 0x180au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[10] == 0) { goto L_18d6754; }
    g_ld64_u(c, 0x140au);
    g_addsub_is(c, 0x1fa95fu);
    if (COND_NE(c)) { goto L_18d6760; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffull);
    g_addsub_rs(c, 0x1055fu);
    if (COND_CS(c)) { goto L_18d676c; }
    g_st32_u(c, 0x109u);
    return;
L_18d6754:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x5u);
    g_st32_u(c, 0x109u);
    return;
L_18d6760:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_18d676c:;
    g_st32_u(c, 0x2801u);
    g_st16_u(c, 0x701fu);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18d677c(Cpu *c) {
    FN_ENTER(0x18d677cull);
L_18d677c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18d67dc; }
    c->x[9] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x2a69u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffff00000000ull);
    if (c->x[8] == 0) { goto L_18d67dc; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18d67ac:;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1a68u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 7));
    c->x[30] = 0x18d67bcull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d67cc; }
    g_ld64_u(c, 0x1a68u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[20] << 7));
    c->x[30] = 0x18d67ccull; f_18e830c(c);
L_18d67cc:;
    g_ld16_u(c, 0x5a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d67ac; }
L_18d67dc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18d67e8(Cpu *c) {
    FN_ENTER(0x18d67e8ull);
L_18d67e8:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a89u);
    g_addsub_is(c, 0x1fa93fu);
    if (COND_NE(c)) { goto L_18d6820; }
    g_st32_u(c, 0x11fu);
    goto L_18d6b24;
L_18d6820:;
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x10115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d6834ull; f_1884c04(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x1296u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18d6848u);
    g_st16_u(c, 0x27e0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    g_st16_u(c, 0x23e8u);
    c->x[30] = 0x18d6860ull; f_18e1bc4(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    goto L_18d6880;
L_18d6874:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
L_18d6880:;
    rt_blr(c, 8, 0x18d6884u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18d6894u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d68f4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d68a0ull; f_18e1bac(c);
    g_mov64(c, 0x17u);
    g_ld8_u(c, 0x66e8u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18d6874; }
    g_ld32_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18d6874; }
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1a89u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[24] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x300u);
    c->x[30] = 0x18d68dcull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18d6874; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18d68f0ull; f_18e8354(c);
    __asm__ volatile("" ::: "memory"); goto L_18d6874;
L_18d68f4:;
    g_ld16_u(c, 0x5a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d6a14; }
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x8137u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x10f39u);
    g_ld64_u(c, 0x53129u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3a296u);
    g_addi64(c, 0x1013au);
L_18d6920:;
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[27] << 7));
    c->x[30] = 0x18d6930ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d69fc; }
    g_ld64_u(c, 0x1a88u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[27] << 7));
    g_ld64_u(c, 0x320u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x18d6948ull; f_18ec7cc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18d69fc; }
    g_ld32_u(c, 0x2b08u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18d69fc; }
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[27] << 7));
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x243e2u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d6978ull; f_18e8ab0(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d69fc; }
    g_addi64(c, 0x8318u);
L_18d6984:;
    g_ld64_u(c, 0x1a88u);
    c->x[28] = (uint64_t)(ROR64(c->x[27], 57) & 0xffffffffffffff80ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28]);
    g_ld32_u(c, 0x1113u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18d69a0ull; f_1884c18(c);
    g_ld32_u(c, 0x27e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x17f6u);
    g_stp32_d(c, 0x197e68u);
    c->x[30] = 0x18d69b8ull; f_1884d28(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x4bffu);
    g_st8_u(c, 0x133ffu);
    c->x[30] = 0x18d69ccull; f_18d6b44(c);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xbfau);
    c->x[30] = 0x18d69d8ull; f_1886db4(c);
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[28]);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x243e2u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d69f4ull; f_18e8ab0(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d6984; }
L_18d69fc:;
    g_ld16_u(c, 0x5a89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d6920; }
    goto L_18d6a18;
L_18d6a14:;
    c->x[9] = (uint32_t)(0u | 0u);
L_18d6a18:;
    g_ld16_u(c, 0x7288u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0x2123e8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_st16_u(c, 0x7288u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_18d6a84; }
    g_ld64_u(c, 0x7f3u);
L_18d6a40:;
    c->x[21] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    c->x[30] = 0x18d6a50ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6a68; }
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x1281u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18d6a68ull; f_18e8698(c);
L_18d6a68:;
    g_ld16_u(c, 0x5a8au);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d6a40; }
    g_ld16_u(c, 0x7288u);
    goto L_18d6a88;
L_18d6a84:;
    g_ld64_u(c, 0x7f3u);
L_18d6a88:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d6ad0; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18d6a94:;
    c->x[21] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    c->x[30] = 0x18d6aa4ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d6abc; }
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x1281u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18d6abcull; f_18e8698(c);
L_18d6abc:;
    g_ld16_u(c, 0x728au);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d6a94; }
L_18d6ad0:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x4d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d6b04; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xdd09u);
    g_addsub_is(c, 0x93fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x3u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18d6b04; }
    g_st32_u(c, 0xdd1fu);
L_18d6b04:;
    g_st32_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x18d6b24ull; f_1886db4(c);
L_18d6b24:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18d6b44(Cpu *c) {
    FN_ENTER(0x18d6b44ull);
L_18d6b44:;
    g_addi64(c, 0x407ffu);
L_18d6b48:;
    g_stp64_d(c, 0x97e74u);
L_18d6b4c:;
    g_stp64_d(c, 0xd7fddu);
L_18d6b50:;
    g_addi64(c, 0x303fdu);
L_18d6b54:;
    g_ld32_u(c, 0x828u);
L_18d6b58:;
    if ((uint32_t)c->x[8] == 0) { goto L_18d6c84; }
L_18d6b5c:;
    g_ld64_u(c, 0x28u);
L_18d6b60:;
    g_ld8_u(c, 0x109u);
L_18d6b64:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x3u);
L_18d6b68:;
    g_addsub_is(c, 0x2693fu);
L_18d6b6c:;
    if (COND_HI(c)) { goto L_18d6c84; }
L_18d6b70:;
    c->x[10] = (uint64_t)(0x1d2f000ull);
L_18d6b74:;
    g_addi64(c, 0xedc14au);
L_18d6b78:;
    g_ldst_x(c, 0x5d2549u);
L_18d6b7c:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
L_18d6b80:;
    c->pc = c->x[9]; goto L_dispatch;
L_18d6b84:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6b88:;
    g_ldp64_d(c, 0x97e74u);
L_18d6b8c:;
    g_addi64(c, 0x403ffu);
L_18d6b90:;
    TAIL_CALL(f_18d7548(c));
L_18d6b94:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6b98:;
    g_ldp64_d(c, 0x97e74u);
L_18d6b9c:;
    g_addi64(c, 0x403ffu);
L_18d6ba0:;
    TAIL_CALL(f_18d6d7c(c));
L_18d6ba4:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6ba8:;
    g_ldp64_d(c, 0x97e74u);
L_18d6bac:;
    g_addi64(c, 0x403ffu);
L_18d6bb0:;
    TAIL_CALL(f_18d6f08(c));
L_18d6bb4:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6bb8:;
    g_ldp64_d(c, 0x97e74u);
L_18d6bbc:;
    g_addi64(c, 0x403ffu);
L_18d6bc0:;
    TAIL_CALL(f_18d6fe4(c));
L_18d6bc4:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6bc8:;
    g_ldp64_d(c, 0x97e74u);
L_18d6bcc:;
    g_addi64(c, 0x403ffu);
L_18d6bd0:;
    TAIL_CALL(f_18d720c(c));
L_18d6bd4:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6bd8:;
    g_ldp64_d(c, 0x97e74u);
L_18d6bdc:;
    g_addi64(c, 0x403ffu);
L_18d6be0:;
    TAIL_CALL(f_18d73cc(c));
L_18d6be4:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6be8:;
    g_ldp64_d(c, 0x97e74u);
L_18d6bec:;
    g_addi64(c, 0x403ffu);
L_18d6bf0:;
    TAIL_CALL(f_18d760c(c));
L_18d6bf4:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6bf8:;
    g_ldp64_d(c, 0x97e74u);
L_18d6bfc:;
    g_addi64(c, 0x403ffu);
L_18d6c00:;
    TAIL_CALL(f_18d7738(c));
L_18d6c04:;
    g_ld32_u(c, 0xc33u);
L_18d6c08:;
    g_addsub_is(c, 0x3ea7fu);
L_18d6c0c:;
    if (COND_HI(c)) { goto L_18d6c84; }
L_18d6c10:;
    g_addi64(c, 0x2100u);
L_18d6c14:;
    c->x[30] = 0x18d6c18ull; f_188593c(c);
L_18d6c18:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18d6c1c:;
    g_ld64_u(c, 0x11508u);
L_18d6c20:;
    g_ld64_u(c, 0x108u);
L_18d6c24:;
    g_mov64(c, 0x14u);
L_18d6c28:;
    g_ld64_u(c, 0x5500u);
L_18d6c2c:;
    g_addi64(c, 0x3e8u);
L_18d6c30:;
    g_addi64(c, 0x83e1u);
L_18d6c34:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_18d6c38:;
    c->x[30] = 0x18d6c3cull; f_18eb854(c);
L_18d6c3c:;
    g_ld32_u(c, 0x3e8u);
L_18d6c40:;
    if ((uint32_t)c->x[8] != 0) { goto L_18d6c84; }
L_18d6c44:;
    g_ld64_u(c, 0x7e8u);
L_18d6c48:;
    g_addsub_rs(c, 0x1d11fu);
L_18d6c4c:;
    if (COND_NE(c)) { goto L_18d6c84; }
L_18d6c50:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18d6c54:;
    g_ld64_u(c, 0xdd08u);
L_18d6c58:;
    g_ld64_u(c, 0x108u);
L_18d6c5c:;
    g_ld64_u(c, 0x3d08u);
L_18d6c60:;
    if (c->x[8] == 0) { goto L_18d6c84; }
L_18d6c64:;
    g_ld8_u(c, 0x3e909u);
L_18d6c68:;
    if ((uint32_t)c->x[9] != 0) { goto L_18d6c84; }
L_18d6c6c:;
    g_ld32_u(c, 0x8109u);
L_18d6c70:;
    if ((uint32_t)c->x[9] == 0) { goto L_18d6c84; }
L_18d6c74:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_18d6c78:;
    g_st8_u(c, 0x3e909u);
L_18d6c7c:;
    c->x[9] = (uint32_t)(0x6c59u);
L_18d6c80:;
    g_st32_u(c, 0xfd09u);
L_18d6c84:;
    g_ldp64_d(c, 0xd7fddu);
L_18d6c88:;
    g_ldp64_d(c, 0x97e74u);
L_18d6c8c:;
    g_addi64(c, 0x403ffu);
L_18d6c90:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x18d6b44u: goto L_18d6b44; case 0x18d6b48u: goto L_18d6b48; case 0x18d6b4cu: goto L_18d6b4c; case 0x18d6b50u: goto L_18d6b50; case 0x18d6b54u: goto L_18d6b54; case 0x18d6b58u: goto L_18d6b58; case 0x18d6b5cu: goto L_18d6b5c; case 0x18d6b60u: goto L_18d6b60; case 0x18d6b64u: goto L_18d6b64; case 0x18d6b68u: goto L_18d6b68; case 0x18d6b6cu: goto L_18d6b6c; case 0x18d6b70u: goto L_18d6b70; case 0x18d6b74u: goto L_18d6b74; case 0x18d6b78u: goto L_18d6b78; case 0x18d6b7cu: goto L_18d6b7c; case 0x18d6b80u: goto L_18d6b80; case 0x18d6b84u: goto L_18d6b84; case 0x18d6b88u: goto L_18d6b88; case 0x18d6b8cu: goto L_18d6b8c; case 0x18d6b90u: goto L_18d6b90; case 0x18d6b94u: goto L_18d6b94; case 0x18d6b98u: goto L_18d6b98; case 0x18d6b9cu: goto L_18d6b9c; case 0x18d6ba0u: goto L_18d6ba0; case 0x18d6ba4u: goto L_18d6ba4; case 0x18d6ba8u: goto L_18d6ba8; case 0x18d6bacu: goto L_18d6bac; case 0x18d6bb0u: goto L_18d6bb0; case 0x18d6bb4u: goto L_18d6bb4; case 0x18d6bb8u: goto L_18d6bb8; case 0x18d6bbcu: goto L_18d6bbc; case 0x18d6bc0u: goto L_18d6bc0; case 0x18d6bc4u: goto L_18d6bc4; case 0x18d6bc8u: goto L_18d6bc8; case 0x18d6bccu: goto L_18d6bcc; case 0x18d6bd0u: goto L_18d6bd0; case 0x18d6bd4u: goto L_18d6bd4; case 0x18d6bd8u: goto L_18d6bd8; case 0x18d6bdcu: goto L_18d6bdc; case 0x18d6be0u: goto L_18d6be0; case 0x18d6be4u: goto L_18d6be4; case 0x18d6be8u: goto L_18d6be8; case 0x18d6becu: goto L_18d6bec; case 0x18d6bf0u: goto L_18d6bf0; case 0x18d6bf4u: goto L_18d6bf4; case 0x18d6bf8u: goto L_18d6bf8; case 0x18d6bfcu: goto L_18d6bfc; case 0x18d6c00u: goto L_18d6c00; case 0x18d6c04u: goto L_18d6c04; case 0x18d6c08u: goto L_18d6c08; case 0x18d6c0cu: goto L_18d6c0c; case 0x18d6c10u: goto L_18d6c10; case 0x18d6c14u: goto L_18d6c14; case 0x18d6c18u: goto L_18d6c18; case 0x18d6c1cu: goto L_18d6c1c; case 0x18d6c20u: goto L_18d6c20; case 0x18d6c24u: goto L_18d6c24; case 0x18d6c28u: goto L_18d6c28; case 0x18d6c2cu: goto L_18d6c2c; case 0x18d6c30u: goto L_18d6c30; case 0x18d6c34u: goto L_18d6c34; case 0x18d6c38u: goto L_18d6c38; case 0x18d6c3cu: goto L_18d6c3c; case 0x18d6c40u: goto L_18d6c40; case 0x18d6c44u: goto L_18d6c44; case 0x18d6c48u: goto L_18d6c48; case 0x18d6c4cu: goto L_18d6c4c; case 0x18d6c50u: goto L_18d6c50; case 0x18d6c54u: goto L_18d6c54; case 0x18d6c58u: goto L_18d6c58; case 0x18d6c5cu: goto L_18d6c5c; case 0x18d6c60u: goto L_18d6c60; case 0x18d6c64u: goto L_18d6c64; case 0x18d6c68u: goto L_18d6c68; case 0x18d6c6cu: goto L_18d6c6c; case 0x18d6c70u: goto L_18d6c70; case 0x18d6c74u: goto L_18d6c74; case 0x18d6c78u: goto L_18d6c78; case 0x18d6c7cu: goto L_18d6c7c; case 0x18d6c80u: goto L_18d6c80; case 0x18d6c84u: goto L_18d6c84; case 0x18d6c88u: goto L_18d6c88; case 0x18d6c8cu: goto L_18d6c8c; case 0x18d6c90u: goto L_18d6c90; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_18d6c94(Cpu *c) {
    FN_ENTER(0x18d6c94ull);
L_18d6c94:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x16a9u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x4093fu);
    if (COND_LT(c)) { goto L_18d6cd0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18d6d54;
L_18d6cd0:;
    g_ld32_u(c, 0xe8au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[11]))));
    if (COND_HI(c)) { goto L_18d6d54; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_18d6d54; }
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x267fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1aaau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[22] = (uint64_t)(c->x[10] + (c->x[9] << 7));
    g_ld32_u(c, 0xa89u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_18d6d6c; }
    if ((uint32_t)c->x[9] != 0) { goto L_18d6d54; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x12b7u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18d6d24u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0x0u) | ((((uint32_t)c->x[2] & 0xffffu) | (ROR32((uint32_t)c->x[0], 16) & 0xffff0000u)) & 0xffffffffu));
    g_ld32_u(c, 0x2aa3u);
    g_ld32_u(c, 0xe84u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x2e1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_18e8234(c));
L_18d6d54:;
    g_st32_u(c, 0x268u);
L_18d6d58:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18d6d6c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d6d74ull; f_18e830c(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18d6d58;
}
void f_18d6d7c(Cpu *c) {
    FN_ENTER(0x18d6d7cull);
L_18d6d7c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x37u);
    g_ld32_u(c, 0xefcu);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x3eb9fu);
    if (COND_HI(c)) { goto L_18d6ee8; }
    g_ld64_u(c, 0x2f9u);
    g_ld8_u(c, 0x728u);
    g_ld8_u(c, 0x333u);
    g_addi64(c, 0x2320u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x18d6dc8ull; f_18859a0(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x6320u);
    c->x[30] = 0x18d6dd4ull; f_18859a0(c);
    g_st32_u(c, 0x3e0u);
    g_addi64(c, 0xa320u);
    c->x[30] = 0x18d6de0ull; f_188593c(c);
    g_ld8_u(c, 0x4b35u);
    g_ld32_u(c, 0xae8u);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x2691fu);
    if (COND_CC(c)) { goto L_18d6e10; }
    g_addi64(c, 0x13320u);
    c->x[30] = 0x18d6dfcull; f_188593c(c);
    g_ld8_u(c, 0x6f38u);
    g_addi64(c, 0x1d33au);
    g_ld8_u(c, 0x7339u);
    g_mov64(c, 0x17u);
    goto L_18d6e20;
L_18d6e10:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0xffu);
L_18d6e20:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x18d6e40ull; f_18eb854(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d6ee8; }
    if ((uint32_t)c->x[21] == 0) { goto L_18d6ee8; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { goto L_18d6ee8; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    c->x[10] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    g_addsub_rs(c, 0x12b7fu);
    if (COND_NE(c)) { goto L_18d6ee8; }
    g_ld64_u(c, 0x3d00u);
    if (c->x[0] == 0) { goto L_18d6ee8; }
    g_ld32_u(c, 0x800au);
    if ((uint32_t)c->x[10] == 0) { goto L_18d6ec8; }
    g_ld32_u(c, 0x880au);
    g_addsub_rs(c, 0x14d5fu);
    if (COND_NE(c)) { goto L_18d6ee8; }
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 1));
    g_st16_u(c, 0x28115u);
    g_ldp32_d(c, 0x17c22u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x345u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x2c7u);
    c->x[30] = 0x18d6ec4ull; f_18c2c54(c);
    goto L_18d6ee0;
L_18d6ec8:;
    g_ldp32_d(c, 0x17c23u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d6ee0ull; f_18d7830(c);
L_18d6ee0:;
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x13e8u);
L_18d6ee8:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_18d6f08(Cpu *c) {
    FN_ENTER(0x18d6f08ull);
L_18d6f08:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld32_u(c, 0xc35u);
    g_addsub_is(c, 0x3eabfu);
    if (COND_HI(c)) { goto L_18d6fcc; }
    g_ld64_u(c, 0x33u);
    g_ld8_u(c, 0x677u);
    g_ld8_u(c, 0xa76u);
    g_addi64(c, 0x3260u);
    c->x[30] = 0x18d6f40ull; f_18859a0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x7260u);
    c->x[30] = 0x18d6f4cull; f_188593c(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18d6f70ull; f_18eb854(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d6fcc; }
    g_ld64_u(c, 0x7e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_18d6fcc; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x5110au);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - 0x9u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x493fu);
    g_csel(c, 0x9ad49u);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1269fu);
    if (COND_NE(c)) { goto L_18d6fcc; }
    g_ld64_u(c, 0x6100u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x207fe2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18d6fccull; f_18d8db4(c);
L_18d6fcc:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18d6fe4(Cpu *c) {
    FN_ENTER(0x18d6fe4ull);
L_18d6fe4:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x4d7f7cu);
    g_stp64_d(c, 0x517f3au);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0xe62u);
    g_mov64(c, 0x18u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_HI(c)) { goto L_18d71ec; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x18d7034ull; f_18eb854(c);
    g_ldst_s(c, 0x1901ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d71ec; }
    g_ld64_u(c, 0x27au);
    g_ld8_u(c, 0x357u);
    g_ld8_u(c, 0x754u);
    g_addi64(c, 0x2340u);
    c->x[30] = 0x18d7050ull; f_188593c(c);
    g_ld64_r(c, 25, 0x25fb1b8u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3d13u);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_18d71ec; }
    g_ld8_u(c, 0x3ea68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d71ec; }
    g_ld8_u(c, 0x2b56u);
    g_ld32_u(c, 0x8268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d70fc; }
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_18d71b0; }
    g_ld64_u(c, 0x4a68u);
    g_addsub_is(c, 0x12a9fu);
    if (COND_NE(c)) { goto L_18d7180; }
    if (c->x[8] != 0) { goto L_18d7180; }
    g_addsub_is(c, 0x40adfu);
    if (COND_HI(c)) { goto L_18d71b0; }
    if ((uint32_t)c->x[22] == 0) { goto L_18d70d0; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0xbu);
    g_addi64(c, 0x103fbu);
L_18d70ac:;
    c->x[0] = (uint64_t)(c->x[26] + (uint64_t)(uint32_t)c->x[24]);
    c->x[30] = 0x18d70b4ull; f_188593c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x8u);
    g_ldst_x(c, 0x51a360u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d70ac; }
L_18d70d0:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a4u);
    c->x[30] = 0x18d70ecull; f_18c2d84(c);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1900ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d71b0; }
    goto L_18d71ec;
L_18d70fc:;
    g_ldst_s(c, 0x1981fa8u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_18d71b0; }
    g_addsub_is(c, 0x40adfu);
    if (COND_HI(c)) { goto L_18d71b0; }
    if ((uint32_t)c->x[22] == 0) { goto L_18d7144; }
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0xbu);
    g_addi64(c, 0x103fcu);
L_18d7120:;
    c->x[0] = (uint64_t)(c->x[26] + (uint64_t)(uint32_t)c->x[27]);
    c->x[30] = 0x18d7128ull; f_188593c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x8u);
    g_ldst_x(c, 0x51a380u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d7120; }
L_18d7144:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a5u);
    c->x[30] = 0x18d7164ull; f_18c2994(c);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1900ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d71b0; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d717cull; f_1887004(c);
    goto L_18d71ec;
L_18d7180:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_18d71b0; }
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x18d71a4ull; f_18d7ac0(c);
    g_ld32_u(c, 0x13e8u);
    g_ldst_s(c, 0x1900ba8u);
    goto L_18d71ec;
L_18d71b0:;
    g_ld32_u(c, 0x8268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d71cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3ea68u);
    c->x[8] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfe68u);
    goto L_18d71ec;
L_18d71cc:;
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x18d71d4ull; f_18d53b0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x320u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18d71e8; }
    c->x[30] = 0x18d71e4ull; f_18d56e4(c);
    goto L_18d71ec;
L_18d71e8:;
    c->x[30] = 0x18d71ecull; f_18d6360(c);
L_18d71ec:;
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3au);
    g_ldp64_d(c, 0x4d7f7cu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_18d720c(Cpu *c) {
    FN_ENTER(0x18d720cull);
L_18d720c:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x4d7f7cu);
    g_stp64_d(c, 0x517f3au);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0xe62u);
    g_mov64(c, 0x17u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_HI(c)) { goto L_18d739c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x18d725cull; f_18eb854(c);
    g_ldst_s(c, 0x1901ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d739c; }
    g_ld64_u(c, 0x279u);
    g_ld8_u(c, 0x335u);
    g_ld8_u(c, 0x736u);
    g_addi64(c, 0x2320u);
    c->x[30] = 0x18d7278ull; f_188593c(c);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x12adfu);
    if (COND_NE(c)) { goto L_18d739c; }
    g_ld64_r(c, 24, 0x25fb1b8u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x3c14u);
    if (c->x[20] == 0) { goto L_18d739c; }
    g_ld8_u(c, 0x3ea88u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d739c; }
    g_ld32_u(c, 0x8288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_18d72e4; }
    c->x[30] = 0x18d72b4ull; f_18d4f0c(c);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_NE(c)) { goto L_18d739c; }
    c->x[1] = (uint32_t)(0x9u);
    g_addi64(c, 0x103e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x263u);
    c->x[30] = 0x18d72d8ull; f_18d7ac0(c);
    g_ld32_u(c, 0x13e8u);
    g_ldst_s(c, 0x1900ba8u);
    goto L_18d739c;
L_18d72e4:;
    if ((uint32_t)c->x[8] != 0) { goto L_18d7364; }
    g_ldst_s(c, 0x1981fa8u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_NE(c)) { goto L_18d737c; }
    g_ld8_u(c, 0x2b37u);
    g_addsub_is(c, 0x40affu);
    if (COND_HI(c)) { goto L_18d737c; }
    if ((uint32_t)c->x[23] == 0) { goto L_18d7334; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0xbu);
    g_addi64(c, 0x103fcu);
L_18d7310:;
    c->x[0] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[27]);
    c->x[30] = 0x18d7318ull; f_188593c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x8u);
    g_ldst_x(c, 0x51a380u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d7310; }
L_18d7334:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    c->x[30] = 0x18d7354ull; f_18c2994(c);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1900ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d73bc; }
    g_ld32_u(c, 0x8288u);
L_18d7364:;
    if ((uint32_t)c->x[8] == 0) { goto L_18d737c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3ea88u);
    c->x[8] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfe88u);
    goto L_18d739c;
L_18d737c:;
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18d7384ull; f_18d53b0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x300u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18d7398; }
    c->x[30] = 0x18d7394ull; f_18d56e4(c);
    goto L_18d739c;
L_18d7398:;
    c->x[30] = 0x18d739cull; f_18d6360(c);
L_18d739c:;
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3au);
    g_ldp64_d(c, 0x4d7f7cu);
    g_addi64(c, 0x1903ffu);
    return;
L_18d73bc:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d73c8ull; f_1887004(c);
    __asm__ volatile("" ::: "memory"); goto L_18d739c;
}
void f_18d73cc(Cpu *c) {
    FN_ENTER(0x18d73ccull);
L_18d73cc:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x4d7f7cu);
    g_stp64_d(c, 0x517f3au);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0xe82u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_HI(c)) { goto L_18d7528; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x18d741cull; f_18eb854(c);
    g_ldst_s(c, 0x1901ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7528; }
    g_ld64_u(c, 0x297u);
    g_ld8_u(c, 0x2f8u);
    g_ld8_u(c, 0x6f4u);
    g_addi64(c, 0x22e0u);
    c->x[30] = 0x18d7438ull; f_188593c(c);
    g_ld8_u(c, 0x2af6u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[22] == 0) { goto L_18d7474; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0xbu);
    g_addi64(c, 0x103fbu);
L_18d7450:;
    c->x[0] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[26]);
    c->x[30] = 0x18d7458ull; f_188593c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x8u);
    g_ldst_x(c, 0x51a360u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d7450; }
L_18d7474:;
    g_ld64_r(c, 23, 0x25fb1b8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d00u);
    if (c->x[0] == 0) { goto L_18d7528; }
    g_ld8_u(c, 0x3e808u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7528; }
    g_ld32_u(c, 0x8008u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[20]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_18d7528; }
    g_ld64_u(c, 0x4808u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_18d7528; }
    g_ld32_u(c, 0x8808u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { goto L_18d7528; }
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18d74c8ull; f_18c2e40(c);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1900ba8u);
    if ((uint32_t)c->x[22] == 0) { goto L_18d7504; }
    c->x[24] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103f9u);
L_18d74dc:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x6100u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    g_ldst_x(c, 0x53a321u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18d74f4ull; f_18d8db4(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d74dc; }
L_18d7504:;
    c->x[1] = (uint32_t)(0xbu);
    g_addi64(c, 0x83e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x18d7520ull; f_18d7ac0(c);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1900ba8u);
L_18d7528:;
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3au);
    g_ldp64_d(c, 0x4d7f7cu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_18d7548(Cpu *c) {
    FN_ENTER(0x18d7548ull);
L_18d7548:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0xe62u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_HI(c)) { goto L_18d75f8; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x187a8u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18d7588ull; f_18eb854(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d75f8; }
    g_ld64_u(c, 0x268u);
    g_ld8_u(c, 0x114u);
    g_ld8_u(c, 0x515u);
    g_ld8_u(c, 0x913u);
    g_addi64(c, 0x3100u);
    c->x[30] = 0x18d75a8ull; f_188593c(c);
    g_ld64_u(c, 0x7e9u);
    g_mov64(c, 0x8u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18d75f8; }
    g_ld64_r(c, 9, 0x25fb1b8u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x3d2au);
    if (c->x[10] == 0) { goto L_18d75f8; }
    g_ld32_u(c, 0x814bu);
    g_ld32_u(c, 0x894au);
    g_addsub_is(c, 0x97fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[11], (uint32_t)c->x[21]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], (uint32_t)c->x[20]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_18d75f8; }
    g_ld64_u(c, 0x6120u);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x207fe2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18d75f8ull; f_18d9198(c);
L_18d75f8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18d760c(Cpu *c) {
    FN_ENTER(0x18d760cull);
L_18d760c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld32_u(c, 0xc36u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_HI(c)) { goto L_18d7720; }
    g_ld64_u(c, 0x28u);
    g_ld8_u(c, 0x514u);
    g_ld8_u(c, 0x917u);
    g_addi64(c, 0x3100u);
    c->x[30] = 0x18d7648ull; f_188593c(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1d80fb5u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18d7670ull; f_18eb854(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7720; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_18d7720; }
    g_ld64_r(c, 22, 0x25fb1b8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6100u);
    g_addsub_is(c, 0xaffu);
    g_csel(c, 0x207fe2u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d76a4ull; f_18d90e8(c);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x3c08u);
    if (c->x[8] == 0) { goto L_18d7720; }
    g_ld8_u(c, 0x3e909u);
    if ((uint32_t)c->x[9] != 0) { goto L_18d7720; }
    g_ld32_u(c, 0x8109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d76d0; }
    g_ld8_u(c, 0x3e108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d7720; }
    g_ld64_u(c, 0x7405u);
    goto L_18d76e4;
L_18d76d0:;
    c->x[30] = 0x18d76d4ull; f_18d4bc8(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_18d770c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7505u);
L_18d76e4:;
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x287a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d7708ull; f_18d7f80(c);
    goto L_18d7720;
L_18d770c:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18d7720ull; f_18d7994(c);
L_18d7720:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18d7738(Cpu *c) {
    FN_ENTER(0x18d7738ull);
L_18d7738:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0xe82u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_HI(c)) { goto L_18d781c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18d777cull; f_18eb854(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d781c; }
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x116u);
    g_ld8_u(c, 0x514u);
    g_addi64(c, 0x2100u);
    c->x[30] = 0x18d7798ull; f_188593c(c);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x3d00u);
    if (c->x[0] == 0) { goto L_18d781c; }
    g_ld8_u(c, 0x3e808u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d781c; }
    g_ld32_u(c, 0x8008u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[20]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_18d77f8; }
    g_ld64_u(c, 0x4808u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_18d77f8; }
    g_ld32_u(c, 0x8808u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_18d77f8; }
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18d77f0ull; f_18c2e98(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x13e8u);
L_18d77f8:;
    c->x[1] = (uint32_t)(0x15u);
    g_addi64(c, 0x83e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x18d7814ull; f_18d7ac0(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x13e8u);
L_18d781c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18d7830(Cpu *c) {
    FN_ENTER(0x18d7830ull);
L_18d7830:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 26, 0x25fb228u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x348u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x59u);
    g_ld32_u(c, 0x2a82u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83e1u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x3e8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x18d7884ull; f_18eb854(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d7894; }
    g_st32_u(c, 0x268u);
    goto L_18d7940;
L_18d7894:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x7f8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x18d78b0ull; f_18eb8b4(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d78c0; }
    g_st32_u(c, 0x268u);
    goto L_18d7940;
L_18d78c0:;
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1a89u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[25] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc08u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18d78f0ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d793c; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x3ac288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_addi64(c, 0x3280u);
    g_st8_u(c, 0x697u);
    g_st8_u(c, 0xa88u);
    c->x[30] = 0x18d7914ull; f_1885980(c);
    g_addi64(c, 0x7280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18d7920ull; f_18858fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_18d793c; }
    c->x[2] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d7938ull; f_18e8c74(c);
    goto L_18d7940;
L_18d793c:;
    g_st32_u(c, 0x27au);
L_18d7940:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18d795c(Cpu *c) {
    FN_ENTER(0x18d795cull);
L_18d795c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xaau);
    g_mov64(c, 0x8bu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x4du);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_mov64(c, 0x1a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_mov64(c, 0x165u);
    g_mov64(c, 0x146u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_18d7f80(c));
}
void f_18d7994(Cpu *c) {
    FN_ENTER(0x18d7994ull);
L_18d7994:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 24, 0x25fb228u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x57u);
    g_ld32_u(c, 0x2a82u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83e1u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18d79dcull; f_18eb854(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7a6c; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x7f6u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18d7a00ull; f_18eb8b4(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7a6c; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1a89u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[23] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18d7a30ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d7a64; }
    c->x[8] = (uint32_t)(0x16u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x3ac288u);
    g_addi64(c, 0x2280u);
    g_st8_u(c, 0x695u);
    c->x[30] = 0x18d7a4cull; f_18858fc(c);
    c->x[2] = (uint32_t)(0xau);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d7a60ull; f_18e8c74(c);
    goto L_18d7a70;
L_18d7a64:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18d7a6c:;
    g_st32_u(c, 0x268u);
L_18d7a70:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18d7a88(Cpu *c) {
    FN_ENTER(0x18d7a88ull);
L_18d7a88:;
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x123u);
    TAIL_CALL(f_18d7ac0(c));
}
void f_18d7aa4(Cpu *c) {
    FN_ENTER(0x18d7aa4ull);
L_18d7aa4:;
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[1] = (uint32_t)(0x9u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x123u);
    TAIL_CALL(f_18d7ac0(c));
}
void f_18d7ac0(Cpu *c) {
    FN_ENTER(0x18d7ac0ull);
L_18d7ac0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 26, 0x25fb228u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x348u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld32_u(c, 0x2a82u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83e1u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x3e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x79u);
    c->x[30] = 0x18d7b14ull; f_18eb854(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7ba8; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x7f8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x18d7b38ull; f_18eb8b4(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7ba8; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1a89u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[25] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x320u);
    c->x[30] = 0x18d7b68ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d7ba0; }
    g_ldst_s(c, 0x3ac297u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x3280u);
    g_mov64(c, 0x301u);
    g_st8_u(c, 0x696u);
    g_st8_u(c, 0xa88u);
    c->x[30] = 0x18d7b88ull; f_18858fc(c);
    c->x[2] = (uint32_t)(0xbu);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d7b9cull; f_18e8c74(c);
    goto L_18d7bac;
L_18d7ba0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18d7ba8:;
    g_st32_u(c, 0x268u);
L_18d7bac:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18d7bc8(Cpu *c) {
    FN_ENTER(0x18d7bc8ull);
L_18d7bc8:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x517f7cu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x114u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x16u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld32_u(c, 0x2ac2u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x93u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ld64_u(c, 0x5517u);
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xbcu);
    c->x[30] = 0x18d7c30ull; f_18eb854(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d7c40; }
    g_st32_u(c, 0x288u);
    goto L_18d7e34;
L_18d7c40:;
    g_st32_u(c, 0x17f8u);
    g_st64_u(c, 0xff4u);
    g_ldst_s(c, 0x1981fb8u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2d4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldst_s(c, 0x3ac288u);
    g_addi64(c, 0x2280u);
    g_st8_u(c, 0x699u);
    c->x[30] = 0x18d7c68ull; f_1885980(c);
    g_addi64(c, 0x6280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x18d7c74ull; f_1885980(c);
    g_addi64(c, 0xa280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18d7c80ull; f_18858fc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x6u);
    g_ld64_r(c, 25, 0x25fb1b8u);
    g_ld64_u(c, 0x329u);
    g_ld8_u(c, 0x5112au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x9a968u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 1));
    g_ld8_u(c, 0x50108u);
    g_addi64(c, 0x13280u);
    g_mov64(c, 0x261u);
    g_st8_u(c, 0x4a88u);
    c->x[30] = 0x18d7cc0ull; f_18858fc(c);
    g_ld32_u(c, 0xb89u);
    g_st8_u(c, 0x6e89u);
    g_ld32_u(c, 0x1b89u);
    g_st8_u(c, 0x7289u);
    g_ld64_u(c, 0xb89u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18d7cd8:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x14bu);
    c->x[12] = (uint64_t)(c->x[22] + c->x[8]);
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x40d1fu);
    g_st8_u(c, 0x15d8bu);
    g_ld8_u(c, 0x54au);
    g_st8_u(c, 0x1618au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d7cd8; }
    if ((uint32_t)c->x[27] == 0) { goto L_18d7e1c; }
    if ((uint32_t)c->x[26] == 0) { goto L_18d7e1c; }
    g_addi64(c, 0x283e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld32_u(c, 0x17e8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[26] == 0) { goto L_18d7e28; }
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0u);
L_18d7d28:;
    g_ldst_x(c, 0x5bf2a2u);
    g_addsub_rs(c, 0x1e05fu);
    if (COND_EQ(c)) { goto L_18d7db4; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18d7d44ull; f_18eb8b4(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7db4; }
    g_ldst_s(c, 0x1a01ba8u);
    g_addsub_is(c, 0x4091fu);
    if (COND_GT(c)) { goto L_18d7db4; }
    g_ld32_u(c, 0x2ac9u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1ac9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[19] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    g_addi64(c, 0x283e9u);
    g_mov64(c, 0x260u);
    g_ldst_x(c, 0x51a133u);
    c->x[30] = 0x18d7d88ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d7db4; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x3du);
    c->x[30] = 0x18d7d98ull; f_18e8e4c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d7e5c; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x6100u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x5bf2a1u);
    c->x[30] = 0x18d7db0ull; f_18d9038(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
L_18d7db4:;
    g_addi64(c, 0x139cu);
    g_addsub_rs(c, 0x1eb9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d7d28; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d7e28; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x283f7u);
    c->x[19] = (uint32_t)(0x3du);
L_18d7dd8:;
    g_ldst_x(c, 0x5bdae0u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18d7decull; f_18e8c74(c);
    g_ld32_u(c, 0x23e8u);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x12d6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_csel(c, 0x20d6b5u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[27]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d7dd8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d7e54; }
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x11fu);
    goto L_18d7e34;
L_18d7e1c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_18d7e2c;
L_18d7e28:;
    c->x[8] = (uint32_t)(0x2c0au);
L_18d7e2c:;
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x128u);
L_18d7e34:;
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    return;
L_18d7e54:;
    c->x[8] = (uint32_t)(0xc406u);
    __asm__ volatile("" ::: "memory"); goto L_18d7e2c;
L_18d7e5c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18d7e70u);
    c->x[8] = (uint32_t)(0x4c0du);
    __asm__ volatile("" ::: "memory"); goto L_18d7e2c;
}
void f_18d7e78(Cpu *c) {
    FN_ENTER(0x18d7e78ull);
L_18d7e78:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x58u);
    g_ld32_u(c, 0x2a82u);
    g_ld64_u(c, 0x11739u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5500u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x83e1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x18d7ec8ull; f_18eb854(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7f60; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x7f7u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x18d7eecull; f_18eb8b4(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d7f60; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1a89u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[24] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x300u);
    c->x[30] = 0x18d7f1cull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d7f58; }
    c->x[8] = (uint32_t)(0x13u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x3ac288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x3280u);
    g_st8_u(c, 0x696u);
    g_st8_u(c, 0xa88u);
    c->x[30] = 0x18d7f40ull; f_18858fc(c);
    c->x[2] = (uint32_t)(0xbu);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18d7f54ull; f_18e8c74(c);
    goto L_18d7f64;
L_18d7f58:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18d7f60:;
    g_st32_u(c, 0x268u);
L_18d7f64:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18d7f80(Cpu *c) {
    FN_ENTER(0x18d7f80ull);
L_18d7f80:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x517f7cu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2f4u);
    g_mov64(c, 0xb6u);
    g_ldst_s(c, 0x3ac281u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[28] = (uint32_t)(0x10000u);
    g_st8_u(c, 0x682u);
    g_addi64(c, 0x2280u);
    g_mov64(c, 0x2c1u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x115u);
    c->x[19] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18d7fe0ull; f_18858fc(c);
    g_st8_u(c, 0x2a9au);
    g_addsub_is(c, 0x40a7fu);
    if (COND_LS(c)) { goto L_18d7ff4; }
    g_st32_u(c, 0x2bcu);
    goto L_18d81a4;
L_18d7ff4:;
    g_st64_u(c, 0xff5u);
    c->x[21] = (uint32_t)(0xbu);
    if ((uint32_t)c->x[19] == 0) { goto L_18d8050; }
    g_st64_u(c, 0x7f9u);
    g_st32_u(c, 0x17f8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    g_addi64(c, 0x452fcu);
L_18d8018:;
    g_addi64(c, 0xf5268u);
    g_addsub_is(c, 0xed1fu);
    if (COND_LS(c)) { goto L_18d8194; }
    g_ldst_x(c, 0x5be361u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x18d8030ull; f_18858fc(c);
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x839cu);
    g_addi64(c, 0x8673u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8018; }
    g_ld32_u(c, 0x17f8u);
    g_ld64_u(c, 0x7f9u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[19]);
L_18d8050:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_addsub_is(c, 0xf3fu);
    g_csel(c, 0x6348u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x5518u);
    g_addi64(c, 0x283e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_csel(c, 0x8677bu);
    hle_memset(c);
    if ((uint32_t)c->x[28] == 0) { goto L_18d8184; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0u);
L_18d808c:;
    g_ldst_x(c, 0x5bcf62u);
    g_addsub_rs(c, 0x1d85fu);
    if (COND_EQ(c)) { goto L_18d8120; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18d80a8ull; f_18eb8b4(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d8120; }
    g_ldst_s(c, 0x1a01ba8u);
    g_addsub_is(c, 0x4091fu);
    if (COND_GT(c)) { goto L_18d8120; }
    g_ld32_u(c, 0x2ae9u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1ae9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[25] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    g_addi64(c, 0x283e9u);
    g_mov64(c, 0x320u);
    g_ldst_x(c, 0x51a139u);
    c->x[30] = 0x18d80ecull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d8120; }
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18d80fcull; f_18e8e4c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d81cc; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bcf61u);
    g_ld64_u(c, 0x6100u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18d811cull; f_18d9038(c);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
L_18d8120:;
    g_addi64(c, 0x1273u);
    g_addsub_rs(c, 0x1f27fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d808c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d8184; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x283f7u);
L_18d8140:;
    g_ldst_x(c, 0x5bdae0u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18d8154ull; f_18e8c74(c);
    g_ld32_u(c, 0x23e8u);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x12d6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_csel(c, 0x20ce73u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[26]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8140; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d81c4; }
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x11fu);
    goto L_18d81a4;
L_18d8184:;
    c->x[8] = (uint32_t)(0x2c0au);
L_18d8188:;
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x128u);
    goto L_18d81a4;
L_18d8194:;
    g_ld64_u(c, 0xfe8u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
L_18d81a4:;
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    return;
L_18d81c4:;
    c->x[8] = (uint32_t)(0xc406u);
    __asm__ volatile("" ::: "memory"); goto L_18d8188;
L_18d81cc:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x18d81e0u);
    c->x[8] = (uint32_t)(0x4c0du);
    __asm__ volatile("" ::: "memory"); goto L_18d8188;
}
void f_18d81e8(Cpu *c) {
    FN_ENTER(0x18d81e8ull);
L_18d81e8:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xaau);
    g_mov64(c, 0x8bu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x4du);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_mov64(c, 0x1a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_mov64(c, 0x165u);
    g_mov64(c, 0x146u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_18d7f80(c));
}
void f_18d8220(Cpu *c) {
    FN_ENTER(0x18d8220ull);
L_18d8220:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xaau);
    g_mov64(c, 0x8bu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x4du);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_mov64(c, 0x1a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_mov64(c, 0x165u);
    g_mov64(c, 0x146u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_18d7f80(c));
}
void f_18d8258(Cpu *c) {
    FN_ENTER(0x18d8258ull);
L_18d8258:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xaau);
    g_mov64(c, 0x8bu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x4du);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_mov64(c, 0x1a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_mov64(c, 0x165u);
    g_mov64(c, 0x146u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_18d7f80(c));
}
void f_18d8290(Cpu *c) {
    FN_ENTER(0x18d8290ull);
L_18d8290:;
    return;
}
void f_18d8294(Cpu *c) {
    FN_ENTER(0x18d8294ull);
L_18d8294:;
    c->x[0] = (uint32_t)(0x7200u);
    return;
}
void f_18d829c(Cpu *c) {
    FN_ENTER(0x18d829cull);
L_18d829c:;
    g_ld64_r(c, 8, 0x25fd860u);
    g_st32_u(c, 0x101fu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint64_t)(0x1400000000ull);
    g_stp64_d(c, 0x10128u);
    return;
}
void f_18d82b8(Cpu *c) {
    FN_ENTER(0x18d82b8ull);
L_18d82b8:;
    return;
}
void f_18d82bc(Cpu *c) {
    FN_ENTER(0x18d82bcull);
L_18d82bc:;
    TAIL_CALL(f_18819e4(c));
}
void f_18d82c0(Cpu *c) {
    FN_ENTER(0x18d82c0ull);
L_18d82c0:;
    g_ld32_u(c, 0x1028u);
    g_st32_u(c, 0x1008u);
    g_ld64_u(c, 0x428u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x50128u);
    return;
}
void f_18d82d8(Cpu *c) {
    FN_ENTER(0x18d82d8ull);
L_18d82d8:;
    c->x[8] = (uint64_t)(0x1400000000ull);
    g_st32_u(c, 0x101fu);
    g_st64_u(c, 0x408u);
    return;
}
void f_18d82e8(Cpu *c) {
    FN_ENTER(0x18d82e8ull);
L_18d82e8:;
    g_stp32_d(c, 0x50041u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18d82f4(Cpu *c) {
    FN_ENTER(0x18d82f4ull);
L_18d82f4:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_18d82fc(Cpu *c) {
    FN_ENTER(0x18d82fcull);
L_18d82fc:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_18d8304(Cpu *c) {
    FN_ENTER(0x18d8304ull);
L_18d8304:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_18d830c(Cpu *c) {
    FN_ENTER(0x18d830cull);
L_18d830c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d8320ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd868u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x58260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18d8338ull; f_199171c(c);
    g_st16_u(c, 0xf27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d8348(Cpu *c) {
    FN_ENTER(0x18d8348ull);
L_18d8348:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd868u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x584c08u);
    c->x[30] = 0x18d836cull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18d837c(Cpu *c) {
    FN_ENTER(0x18d837cull);
L_18d837c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd868u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x584c08u);
    c->x[30] = 0x18d83a0ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18d83a8ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18d83b8(Cpu *c) {
    FN_ENTER(0x18d83b8ull);
L_18d83b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb1b8u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d83ecu);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_18d8400; }
    c->x[8] = (uint32_t)(0xc406u);
    g_st32_u(c, 0x268u);
    goto L_18d8454;
L_18d8400:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18d8414u);
    g_ld64_r(c, 8, 0x25fd870u);
    g_ld64_u(c, 0x2a9u);
    g_ld64_r(c, 10, 0x25fd878u);
    c->x[11] = 0x1cf4e99ull;
    g_ld64_u(c, 0x3d29u);
    c->x[12] = 0x1cf4ed0ull;
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82148u);
    g_stp64_d(c, 0xd53e8u);
    g_csel(c, 0x82d88u);
    g_st64_u(c, 0x2288u);
    g_st32_u(c, 0x27fu);
L_18d8454:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18d8464(Cpu *c) {
    FN_ENTER(0x18d8464ull);
L_18d8464:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 22, 0x25fb1b8u);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0xaa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d8498u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_18d8544; }
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0x4d29u);
    if ((uint32_t)c->x[9] != 0) { goto L_18d8544; }
    g_ld32_u(c, 0xe2a9u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18d854c; }
    g_ld8_u(c, 0x512a9u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffeau);
    g_addi64(c, 0x1602abu);
    g_ld32_u(c, 0xdeb7u);
    g_addsub_is(c, 0x8affu);
    g_ldst_x(c, 0x5b2573u);
    g_ldst_x(c, 0x532974u);
    if (COND_EQ(c)) { goto L_18d84fc; }
    g_addsub_is(c, 0x6affu);
    if (COND_EQ(c)) { goto L_18d8564; }
    g_addsub_is(c, 0x4affu);
    if (COND_NE(c)) { goto L_18d8588; }
L_18d84fc:;
    g_ld64_r(c, 24, 0x25fcb80u);
    g_ld64_u(c, 0x300u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18d8510ull; f_18c78dc(c);
    g_ld32_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d85a4; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18d8528ull; f_18c78f4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_18d8544; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18d8594; }
    goto L_18d854c;
L_18d8544:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xe2a0u);
L_18d854c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_18d8564:;
    g_ld64_u(c, 0x3ea8u);
    if (c->x[8] == 0) { goto L_18d862c; }
    g_ld8_u(c, 0x3e508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[19]);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x93fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    goto L_18d8638;
L_18d8588:;
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
L_18d8594:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe2a8u);
L_18d859c:;
    c->x[0] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_18d854c;
L_18d85a4:;
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x8affu);
    if (COND_EQ(c)) { goto L_18d8648; }
    g_addsub_is(c, 0x4affu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    if ((uint32_t)c->x[19] == 0) { goto L_18d85d8; }
    g_ld64_u(c, 0xaa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18d85d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d85e0; }
L_18d85d8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe2a8u);
L_18d85e0:;
    g_ld64_r(c, 8, 0x25fd848u);
    g_ld8_u(c, 0x508u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18d85fcull; f_18d4b78(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18d8610ull; f_18d5a14(c);
    c->x[30] = 0x18d8614ull; f_18d54d8(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    g_ld8_u(c, 0x512a8u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    goto L_18d86c4;
L_18d862c:;
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
L_18d8638:;
    g_ld64_u(c, 0x2c8u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xe100u);
    __asm__ volatile("" ::: "memory"); goto L_18d854c;
L_18d8648:;
    if ((uint32_t)c->x[19] == 0) { goto L_18d866c; }
    if ((uint32_t)c->x[20] == 0) { goto L_18d866c; }
    g_ld64_u(c, 0xaa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x18d8668u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18d8674; }
L_18d866c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe2a8u);
L_18d8674:;
    g_ld64_r(c, 8, 0x25fd848u);
    g_ld8_u(c, 0x508u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18d8690ull; f_18d4de4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18d86a4ull; f_18d5a14(c);
    c->x[30] = 0x18d86a8ull; f_18d54d8(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d854c; }
    g_ld8_u(c, 0x512a8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(uint32_t)c->x[8] << 3));
L_18d86c4:;
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9908u);
    rt_blr(c, 8, 0x18d86d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18d86e0u);
    __asm__ volatile("" ::: "memory"); goto L_18d859c;
}
void f_18d86e4(Cpu *c) {
    FN_ENTER(0x18d86e4ull);
L_18d86e4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fb1b8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18d8710u);
    g_addsub_is(c, 0x481fu);
    if (COND_CC(c)) { goto L_18d8724; }
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0xe100u);
    goto L_18d8744;
L_18d8724:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x4d09u);
    g_ld64_u(c, 0x268u);
    if ((uint32_t)c->x[9] == 0) { goto L_18d8758; }
    c->x[9] = (uint32_t)(0u | 0x3u);
L_18d8740:;
    g_st32_u(c, 0xe109u);
L_18d8744:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18d8748:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_18d8758:;
    g_ld32_u(c, 0xdd08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18d87b4; }
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18d8778ull; f_18c78dc(c);
    g_ld32_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d87b4; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18d8790ull; f_18c78f4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8748; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8748; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18d8740;
L_18d87b4:;
    g_ld64_r(c, 8, 0x25fd848u);
    g_ld8_u(c, 0x508u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18d8748; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x18d87d0ull; f_18d4b78(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18d8748; }
    g_ld64_u(c, 0x268u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa513u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18d87f4ull; f_18d54d8(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18d8748; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18d8810u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18d881cu);
    c->x[0] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_18d8748;
}
void f_18d8824(Cpu *c) {
    FN_ENTER(0x18d8824ull);
L_18d8824:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x58da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18d884c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d884cull; f_19917d4(c);
L_18d884c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d8854ull; f_199172c(c);
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x1e27fu);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18d8868u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x902u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18d8884(Cpu *c) {
    FN_ENTER(0x18d8884ull);
L_18d8884:;
    return;
}
void f_18d8888(Cpu *c) {
    FN_ENTER(0x18d8888ull);
L_18d8888:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd880u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18d88b4ull; f_18873c8(c);
    g_addi64(c, 0x28260u);
    g_stp64_d(c, 0xd4fffu);
    c->x[30] = 0x18d88c0ull; f_18873c8(c);
    g_st64_u(c, 0x267fu);
    g_st32_u(c, 0x527fu);
    g_st32_u(c, 0x467fu);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d88dc(Cpu *c) {
    FN_ENTER(0x18d88dcull);
L_18d88dc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x44108u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18d897c; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18d8964; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18d8958; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_18d8930:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d894cull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8930; }
L_18d8958:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d8960ull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
L_18d8964:;
    if (c->x[20] == 0) { goto L_18d8978; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d8970ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d8978ull; f_18f69d4(c);
L_18d8978:;
    g_st64_u(c, 0x2e7fu);
L_18d897c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18d8990(Cpu *c) {
    FN_ENTER(0x18d8990ull);
L_18d8990:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x44108u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18d8a30; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18d8a18; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18d8a0c; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_18d89e4:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d8a00ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d89e4; }
L_18d8a0c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d8a14ull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
L_18d8a18:;
    if (c->x[20] == 0) { goto L_18d8a2c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d8a24ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d8a2cull; f_18f69d4(c);
L_18d8a2c:;
    g_st64_u(c, 0x2e7fu);
L_18d8a30:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18819e4(c));
}
void f_18d8a48(Cpu *c) {
    FN_ENTER(0x18d8a48ull);
L_18d8a48:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { goto L_18d8a88; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18d8b6c;
L_18d8a88:;
    g_ld64_u(c, 0x2e88u);
    if (c->x[8] != 0) { goto L_18d8b68; }
    c->x[23] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x38u);
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[8]);
    c->x[30] = 0x18d8aa0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18d8aacull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18d8ad0; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[22], 3) & 0x1fffffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18d8b10; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 3) & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18d8ad8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18d8af8;
L_18d8ad0:;
    g_st64_u(c, 0x2e9fu);
    goto L_18d8b68;
L_18d8ad8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_18d8ae4:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8ae4; }
L_18d8af8:;
    if ((uint32_t)c->x[8] == 0) { goto L_18d8b10; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18d8b04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d8b04; }
L_18d8b10:;
    g_st64_u(c, 0x2e80u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d8b68; }
    if (c->x[0] == 0) { goto L_18d8b68; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x28295u);
    g_addi64(c, 0x30296u);
    g_st64_u(c, 0x2680u);
    g_st32_u(c, 0x5297u);
    goto L_18d8b40;
L_18d8b38:;
    g_ld64_u(c, 0x2680u);
    g_addi64(c, 0x38318u);
L_18d8b40:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    if (c->x[8] == 0) { goto L_18d8b4c; }
    g_stp64_d(c, 0x123ffu);
L_18d8b4c:;
    g_lds_u(c, 0x1804689u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d8b60ull; f_18873d8(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d8b38; }
L_18d8b68:;
    g_st32_u(c, 0x27fu);
L_18d8b6c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18d8b80(Cpu *c) {
    FN_ENTER(0x18d8b80ull);
L_18d8b80:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x8293u);
    g_addi64(c, 0x10297u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18d8bdc; }
    g_addi64(c, 0x28295u);
    g_addi64(c, 0x30296u);
L_18d8bb4:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804689u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d8bd0ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8bb4; }
L_18d8bdc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18873c8(c));
}
void f_18d8bf4(Cpu *c) {
    FN_ENTER(0x18d8bf4ull);
L_18d8bf4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x4308u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d8c48; }
    g_addi64(c, 0x28300u);
    g_addi64(c, 0x831au);
    c->x[30] = 0x18d8c38ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18d8c54; }
    g_lds_u(c, 0x1804708u);
    c->x[25] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18d8c58;
L_18d8c48:;
    c->x[8] = (uint32_t)(0xc10u);
    g_st32_u(c, 0x268u);
    goto L_18d8c9c;
L_18d8c54:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18d8c58:;
    g_addi64(c, 0x10301u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x322u);
    g_stp64_d(c, 0xb67ffu);
    g_st64_u(c, 0xb3fu);
    g_stp64_d(c, 0x767ffu);
    c->x[30] = 0x18d8c74ull; f_18873d8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1337u);
    g_st8_u(c, 0x6728u);
    g_st8_u(c, 0x6329u);
    g_stp32_d(c, 0x967f5u);
    g_st32_u(c, 0x2b34u);
    g_st8_u(c, 0xb33fu);
    g_st16_u(c, 0x6b3fu);
    g_st32_u(c, 0x27fu);
L_18d8c9c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_18d8cb4(Cpu *c) {
    FN_ENTER(0x18d8cb4ull);
L_18d8cb4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe95u);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x10288u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_18d8cf8; }
    g_addi64(c, 0x8280u);
L_18d8ce0:;
    g_ld64_u(c, 0x12a9u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_18d8d04; }
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8ce0; }
L_18d8cf8:;
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x268u);
    goto L_18d8d44;
L_18d8d04:;
    c->x[8] = (uint32_t)(0xfdu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xabfu);
    g_st16_u(c, 0x32bfu);
    g_st16_u(c, 0x6abfu);
    g_st8_u(c, 0xb2bfu);
    g_st32_u(c, 0x2abfu);
    g_st64_u(c, 0x12bfu);
    g_st32_u(c, 0x32a8u);
    c->x[30] = 0x18d8d2cull; f_1887424(c);
    g_lds_u(c, 0x1804688u);
    g_addi64(c, 0x28280u);
    g_addi64(c, 0x30281u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18d8d40ull; f_18873fc(c);
    g_st32_u(c, 0x27fu);
L_18d8d44:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18d8d54(Cpu *c) {
    FN_ENTER(0x18d8d54ull);
L_18d8d54:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d8d84; }
L_18d8d64:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d8d8c; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8d64; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18d8d84:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18d8d8c:;
    g_addi64(c, 0x10100u);
    return;
}
void f_18d8d94(Cpu *c) {
    FN_ENTER(0x18d8d94ull);
L_18d8d94:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_18d8da8;
L_18d8da0:;
    g_st32_u(c, 0x113fu);
    g_ld64_u(c, 0x529u);
L_18d8da8:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8da0; }
    return;
}
void f_18d8db4(Cpu *c) {
    FN_ENTER(0x18d8db4ull);
L_18d8db4:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    goto L_18d8dc4;
L_18d8dc0:;
    g_ld64_u(c, 0x508u);
L_18d8dc4:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d8de8; }
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8dc0; }
    (void)(logic32(c, (uint32_t)c->x[2] & 0x1u));
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202529u);
    g_st32_u(c, 0x1109u);
L_18d8de8:;
    return;
}
void f_18d8dec(Cpu *c) {
    FN_ENTER(0x18d8decull);
L_18d8dec:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d8e60; }
    if (c->x[1] == 0) { goto L_18d8e6c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18d8e6c; }
    c->x[10] = (uint32_t)(0u | 0u);
L_18d8e0c:;
    g_ld64_u(c, 0x112cu);
    c->x[11] = (uint32_t)(0u | 0u);
L_18d8e14:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    g_ldst_x(c, 0x53b42du);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { goto L_18d8e38; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[2]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8e14; }
    goto L_18d8e50;
L_18d8e38:;
    g_ld32_u(c, 0x112bu);
    g_addsub_is(c, 0x297fu);
    if (COND_EQ(c)) { goto L_18d8ecc; }
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x20ffebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
L_18d8e50:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8e0c; }
    goto L_18d8ec4;
L_18d8e60:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    return;
L_18d8e6c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18d8ea0; }
    c->x[10] = (uint32_t)(0u | 0u);
L_18d8e78:;
    g_ld32_u(c, 0x112bu);
    g_addsub_is(c, 0x297fu);
    if (COND_EQ(c)) { goto L_18d8ed4; }
    g_ld64_u(c, 0x529u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x20ffebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8e78; }
    goto L_18d8ec4;
L_18d8ea0:;
    g_ld32_u(c, 0x112bu);
    g_addsub_is(c, 0x297fu);
    if (COND_EQ(c)) { goto L_18d8edc; }
    g_ld64_u(c, 0x529u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x20ffebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8ea0; }
L_18d8ec4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    return;
L_18d8ecc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_18d8ed4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_18d8edc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_18d8ee4(Cpu *c) {
    FN_ENTER(0x18d8ee4ull);
L_18d8ee4:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d8f14; }
L_18d8ef4:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d8f1c; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8ef4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d8f14:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d8f1c:;
    g_ld32_u(c, 0x1100u);
    return;
}
void f_18d8f24(Cpu *c) {
    FN_ENTER(0x18d8f24ull);
L_18d8f24:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_18d8f38;
L_18d8f30:;
    g_st8_u(c, 0x613fu);
    g_ld64_u(c, 0x529u);
L_18d8f38:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8f30; }
    return;
}
void f_18d8f44(Cpu *c) {
    FN_ENTER(0x18d8f44ull);
L_18d8f44:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d8f74; }
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
L_18d8f58:;
    g_ld64_u(c, 0x112bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_NE(c)) { goto L_18d8f68; }
    g_st8_u(c, 0x612au);
L_18d8f68:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8f58; }
L_18d8f74:;
    return;
}
void f_18d8f78(Cpu *c) {
    FN_ENTER(0x18d8f78ull);
L_18d8f78:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d8fe0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18d8fd4; }
L_18d8f90:;
    g_ld64_u(c, 0x112bu);
    c->x[10] = (uint32_t)(0u | 0u);
L_18d8f98:;
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_ldst_x(c, 0x53b02cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_EQ(c)) { goto L_18d8fbc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[2]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8f98; }
    goto L_18d8fc4;
L_18d8fbc:;
    g_ld8_u(c, 0x612au);
    if ((uint32_t)c->x[10] == 0) { goto L_18d8fe8; }
L_18d8fc4:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8f90; }
    goto L_18d8fe0;
L_18d8fd4:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d8fd4; }
L_18d8fe0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18d8fe8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d8ff0(Cpu *c) {
    FN_ENTER(0x18d8ff0ull);
L_18d8ff0:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d9020; }
L_18d9000:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d9028; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9000; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9020:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9028:;
    g_ld8_u(c, 0x6108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_18d9038(Cpu *c) {
    FN_ENTER(0x18d9038ull);
L_18d9038:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d9068; }
L_18d9048:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d9070; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9048; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9068:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9070:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xd109u);
    return;
}
void f_18d9080(Cpu *c) {
    FN_ENTER(0x18d9080ull);
L_18d9080:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d90b0; }
L_18d9090:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d90b8; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9090; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d90b0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d90b8:;
    g_ld8_u(c, 0xd108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_18d90c8(Cpu *c) {
    FN_ENTER(0x18d90c8ull);
L_18d90c8:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_18d90dc;
L_18d90d4:;
    g_st8_u(c, 0xd13fu);
    g_ld64_u(c, 0x529u);
L_18d90dc:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d90d4; }
    return;
}
void f_18d90e8(Cpu *c) {
    FN_ENTER(0x18d90e8ull);
L_18d90e8:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d9118; }
L_18d90f8:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d9120; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d90f8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9118:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9120:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xd509u);
    return;
}
void f_18d9130(Cpu *c) {
    FN_ENTER(0x18d9130ull);
L_18d9130:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d9160; }
L_18d9140:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d9168; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9140; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9160:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9168:;
    g_ld8_u(c, 0xd508u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_18d9178(Cpu *c) {
    FN_ENTER(0x18d9178ull);
L_18d9178:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_18d918c;
L_18d9184:;
    g_st8_u(c, 0xd53fu);
    g_ld64_u(c, 0x529u);
L_18d918c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9184; }
    return;
}
void f_18d9198(Cpu *c) {
    FN_ENTER(0x18d9198ull);
L_18d9198:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d91c8; }
L_18d91a8:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d91d0; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d91a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d91c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d91d0:;
    (void)(logic32(c, (uint32_t)c->x[2] & 0x1u));
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x208009u);
    g_st32_u(c, 0x1509u);
    return;
}
void f_18d91e4(Cpu *c) {
    FN_ENTER(0x18d91e4ull);
L_18d91e4:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d9214; }
L_18d91f4:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d921c; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d91f4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9214:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d921c:;
    g_ld32_u(c, 0x1500u);
    return;
}
void f_18d9224(Cpu *c) {
    FN_ENTER(0x18d9224ull);
L_18d9224:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_18d9238;
L_18d9230:;
    g_st32_u(c, 0x153fu);
    g_ld64_u(c, 0x529u);
L_18d9238:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9230; }
    return;
}
void f_18d9244(Cpu *c) {
    FN_ENTER(0x18d9244ull);
L_18d9244:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d9274; }
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
L_18d9258:;
    g_ld64_u(c, 0x112bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_NE(c)) { goto L_18d9268; }
    g_st8_u(c, 0x652au);
L_18d9268:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9258; }
L_18d9274:;
    return;
}
void f_18d9278(Cpu *c) {
    FN_ENTER(0x18d9278ull);
L_18d9278:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d92a8; }
L_18d9288:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d92b0; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9288; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d92a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d92b0:;
    g_ld8_u(c, 0x6508u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_18d92c0(Cpu *c) {
    FN_ENTER(0x18d92c0ull);
L_18d92c0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe97u);
    g_addi64(c, 0x10296u);
    g_addsub_rs(c, 0x1daffu);
    g_ld64_u(c, 0x7675u);
    if (COND_EQ(c)) { goto L_18d9320; }
    g_mov64(c, 0x2e8u);
L_18d92fc:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_18d9318; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d92fc; }
    goto L_18d9320;
L_18d9318:;
    g_ld8_u(c, 0x6508u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d9368; }
L_18d9320:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d932cull; f_18d5140(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d9338ull; f_18d51ac(c);
    g_ld64_u(c, 0xe97u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_18d9450; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e9u);
L_18d934c:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { goto L_18d935c; }
    g_st8_u(c, 0x6528u);
L_18d935c:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d934c; }
L_18d9368:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_18d9450; }
    g_ld64_u(c, 0x7a75u);
    g_mov64(c, 0x2e8u);
L_18d9378:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_18d9394; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9378; }
    goto L_18d939c;
L_18d9394:;
    g_ld8_u(c, 0x6508u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d9414; }
L_18d939c:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_18d9450; }
    g_mov64(c, 0x2e8u);
L_18d93a8:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_18d93c4; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d93a8; }
    goto L_18d9414;
L_18d93c4:;
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d9414; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d93d8ull; f_18d5140(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18d93e4ull; f_18d51ac(c);
    g_ld64_u(c, 0xe97u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_18d9450; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e9u);
L_18d93f8:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { goto L_18d9408; }
    g_st8_u(c, 0x6528u);
L_18d9408:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d93f8; }
L_18d9414:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_18d9450; }
    c->x[20] = (uint32_t)(0u | 0x1u);
L_18d9420:;
    g_ld8_u(c, 0x66e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18d9444; }
    g_ld64_u(c, 0x12e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18d9434ull; f_18d5140(c);
    g_ld64_u(c, 0x12e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18d9440ull; f_18d51ac(c);
    g_st8_u(c, 0x66f4u);
L_18d9444:;
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9420; }
L_18d9450:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18d9464(Cpu *c) {
    FN_ENTER(0x18d9464ull);
L_18d9464:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x417f7cu);
    g_stp64_d(c, 0x457f3au);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_ld64_u(c, 0xc16u);
    g_addi64(c, 0x10014u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_18d9584; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x113u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x10f5au);
    g_ld64_u(c, 0x7679u);
    g_ld64_u(c, 0x1177bu);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3f8u);
L_18d94c0:;
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x12c1u);
    c->x[30] = 0x18d94ccull; f_18ec764(c);
    if (c->x[0] == 0) { goto L_18d94e4; }
    g_ld32_u(c, 0x2808u);
    g_ld8_u(c, 0x62c9u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18d9528; }
L_18d94e4:;
    g_ld64_u(c, 0x12c1u);
    g_addsub_rs(c, 0x1e43fu);
    if (COND_NE(c)) { goto L_18d94f8; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_18d9504;
L_18d94f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_ldst_x(c, 0x51a301u);
L_18d9504:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x5500u);
    c->x[30] = 0x18d9510ull; f_18eb794(c);
    if (c->x[0] == 0) { goto L_18d9528; }
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_18d9528; }
    g_ld32_u(c, 0x32c8u);
    g_st32_u(c, 0x808u);
L_18d9528:;
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d94c0; }
    if (((c->x[23] >> 0) & 1) == 0) { goto L_18d9548; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_addi64(c, 0x3e9u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_ldst_x(c, 0x51a139u);
L_18d9548:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18d9584; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3f7u);
    c->x[20] = (uint32_t)(0xfdu);
L_18d955c:;
    g_ldst_x(c, 0x5bdae1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18d9574ull; f_18d413c(c);
    g_addi64(c, 0x12d6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d955c; }
L_18d9584:;
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3au);
    g_ldp64_d(c, 0x417f7cu);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_18d95a4(Cpu *c) {
    FN_ENTER(0x18d95a4ull);
L_18d95a4:;
    if (c->x[1] == 0) { goto L_18d9620; }
    g_ld32_u(c, 0x828u);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_EQ(c)) { goto L_18d9620; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x109u);
    g_ld8_u(c, 0x4f528u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d9620; }
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x1000au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_18d9620; }
    g_ld64_u(c, 0x2bu);
L_18d95dc:;
    g_ld64_u(c, 0x110cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_18d95f8; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d95dc; }
    goto L_18d9620;
L_18d95f8:;
    g_ld64_u(c, 0x3d29u);
    if (c->x[9] == 0) { goto L_18d9620; }
    g_ld32_u(c, 0x8129u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x6u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18d9628; }
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffe0u);
    return;
L_18d9620:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9628:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18d9630(Cpu *c) {
    FN_ENTER(0x18d9630ull);
L_18d9630:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d9660; }
L_18d9640:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d9668; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9640; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9660:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9668:;
    g_ld32_u(c, 0x2908u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x48u);
    return;
}
void f_18d9678(Cpu *c) {
    FN_ENTER(0x18d9678ull);
L_18d9678:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    goto L_18d9688;
L_18d9684:;
    g_ld64_u(c, 0x508u);
L_18d9688:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d96a0; }
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9684; }
    g_st32_u(c, 0x3102u);
L_18d96a0:;
    return;
}
void f_18d96a4(Cpu *c) {
    FN_ENTER(0x18d96a4ull);
L_18d96a4:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d96d4; }
L_18d96b4:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d96dc; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d96b4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d96d4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d96dc:;
    g_ld32_u(c, 0x3108u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x48u);
    return;
}
void f_18d96ec(Cpu *c) {
    FN_ENTER(0x18d96ecull);
L_18d96ec:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    goto L_18d96fc;
L_18d96f8:;
    g_ld64_u(c, 0x508u);
L_18d96fc:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d9718; }
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d96f8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_st8_u(c, 0xb109u);
L_18d9718:;
    return;
}
void f_18d971c(Cpu *c) {
    FN_ENTER(0x18d971cull);
L_18d971c:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18d974c; }
L_18d972c:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18d9754; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d972c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d974c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18d9754:;
    g_ld8_u(c, 0xb108u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x48u);
    return;
}
void f_18d9764(Cpu *c) {
    FN_ENTER(0x18d9764ull);
L_18d9764:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d9794; }
    c->x[0] = (uint32_t)(0u | 0u);
L_18d9778:;
    g_ld32_u(c, 0x292au);
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1055fu);
    g_csel(c, 0x208000u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9778; }
    goto L_18d9798;
L_18d9794:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18d9798:;
    return;
}
void f_18d979c(Cpu *c) {
    FN_ENTER(0x18d979cull);
L_18d979c:;
    g_addi64(c, 0x807ffu);
    g_ld64_u(c, 0xc0au);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_18d981c; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3ebu);
L_18d97b8:;
    g_ld32_u(c, 0x294du);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[12] == 0) { goto L_18d97e8; }
    c->x[14] = (uint32_t)(0u | 0u);
L_18d97c8:;
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    g_ldst_x(c, 0x533d6fu);
    g_addsub_rs(c, 0x135ffu);
    if (COND_EQ(c)) { goto L_18d97f0; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[15], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d97c8; }
L_18d97e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x51316du);
L_18d97f0:;
    g_ld64_u(c, 0x54au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d97b8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18d9828; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_18d9834; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18d986c;
L_18d981c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x803ffu);
    return;
L_18d9828:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x803ffu);
    return;
L_18d9834:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3ebu);
L_18d9844:;
    c->x[12] = (uint64_t)(c->x[11] + (c->x[10] << 2));
    g_addi64(c, 0x214au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_ldp32_d(c, 0x1318du);
    g_addsub_rs(c, 0x105bfu);
    g_csel(c, 0x21000du);
    g_addsub_rs(c, 0x1059fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_csel(c, 0x2135a0u);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18d9844; }
L_18d986c:;
    if ((uint32_t)c->x[9] == 0) { goto L_18d9880; }
    g_addi64(c, 0x3e8u);
    g_ldst_x(c, 0x5b2908u);
    g_addsub_rs(c, 0x1051fu);
    g_csel(c, 0x210000u);
L_18d9880:;
    g_addi64(c, 0x803ffu);
    return;
}
void f_18d9888(Cpu *c) {
    FN_ENTER(0x18d9888ull);
L_18d9888:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18d98e4; }
    c->x[0] = (uint32_t)(0u | 0u);
L_18d989c:;
    g_ld32_u(c, 0x292bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18d98cc; }
    c->x[12] = (uint32_t)(0u | 0u);
L_18d98ac:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_ldst_x(c, 0x53342du);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_EQ(c)) { goto L_18d98d4; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[0]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d98ac; }
L_18d98cc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_ldst_x(c, 0x51282bu);
L_18d98d4:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18d989c; }
    return;
L_18d98e4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18d98ec(Cpu *c) {
    FN_ENTER(0x18d98ecull);
L_18d98ec:;
    return;
}
void f_18d98f0(Cpu *c) {
    FN_ENTER(0x18d98f0ull);
L_18d98f0:;
    g_st64_u(c, 0x41fu);
    g_st8_u(c, 0x401fu);
    return;
}
void f_18d98fc(Cpu *c) {
    FN_ENTER(0x18d98fcull);
L_18d98fc:;
    return;
}
void f_18d9900(Cpu *c) {
    FN_ENTER(0x18d9900ull);
L_18d9900:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18d9940; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18d9924ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x669u);
    c->x[19] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18d9934ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint64_t)(sdiv64(c->x[19], c->x[8]));
    goto L_18d9944;
L_18d9940:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_18d9944:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d9950(Cpu *c) {
    FN_ENTER(0x18d9950ull);
L_18d9950:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x408u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4008u);
    return;
}
void f_18d9964(Cpu *c) {
    FN_ENTER(0x18d9964ull);
L_18d9964:;
    g_st8_u(c, 0x401fu);
    g_st64_u(c, 0x41fu);
    return;
}
void f_18d9970(Cpu *c) {
    FN_ENTER(0x18d9970ull);
L_18d9970:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18d9984ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fd888u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x28260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18d999cull; f_18d98f0(c);
    c->x[8] = (uint32_t)(0xfdu);
    c->x[9] = (uint32_t)(0x7d0u);
    g_stp32_d(c, 0x214d28u);
    g_st64_u(c, 0x267fu);
    g_st16_u(c, 0xa27fu);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18d99c0(Cpu *c) {
    FN_ENTER(0x18d99c0ull);
L_18d99c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd888u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x284c08u);
    c->x[30] = 0x18d99e4ull; f_18d98fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e2e84(c));
}
void f_18d99f4(Cpu *c) {
    FN_ENTER(0x18d99f4ull);
L_18d99f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd888u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x284c08u);
    c->x[30] = 0x18d9a18ull; f_18d98fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18d9a20ull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18d9a30(Cpu *c) {
    FN_ENTER(0x18d9a30ull);
L_18d9a30:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x4083fu);
    if (COND_CC(c)) { goto L_18d9a48; }
    g_st32_u(c, 0x109u);
    return;
L_18d9a48:;
    g_ld32_u(c, 0x400au);
    g_addsub_is(c, 0x1fa95fu);
    if (COND_NE(c)) { goto L_18d9a60; }
    g_st32_u(c, 0x4001u);
    g_st32_u(c, 0x11fu);
    return;
L_18d9a60:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d9a6c(Cpu *c) {
    FN_ENTER(0x18d9a6cull);
L_18d9a6c:;
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x4008u);
    g_st64_u(c, 0x2c1fu);
    return;
}
void f_18d9a7c(Cpu *c) {
    FN_ENTER(0x18d9a7cull);
L_18d9a7c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x117u);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    if (c->x[23] == 0) { goto L_18d9c00; }
    g_ld16_u(c, 0xa288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18d9b38; }
    g_ld32_u(c, 0x4689u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18d9b38; }
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x136u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_18d9b00; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d9aecull; f_18d9c1c(c);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x2688u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x14688u);
    goto L_18d9b38;
L_18d9b00:;
    g_ld64_u(c, 0x6c8u);
    g_ld64_u(c, 0x2689u);
    c->x[24] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18d9b10ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[24], c->x[8]));
    g_lds_u(c, 0x1804689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_18d9b38; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d9b30ull; f_18d9c1c(c);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x2688u);
L_18d9b38:;
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_18d9c00; }
    g_ld32_u(c, 0x1a88u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18d9b50ull; f_18e1bc4(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18d9b64u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18d9bf8; }
    g_ld64_r(c, 8, 0x25fd890u);
    g_addi64(c, 0x10118u);
L_18d9b74:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18d9b7cull; f_18e1bac(c);
    g_ld32_u(c, 0xc2e8u);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18d9bc8; }
    g_ld32_u(c, 0xbee9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18d9bc8; }
    g_st64_u(c, 0x7f8u);
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x14101u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18d9bb0ull; f_18d9efc(c);
    g_ld8_u(c, 0x66c1u);
    g_ld64_u(c, 0xbe2u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d9bc4ull; f_18d9fa4(c);
    goto L_18d9bd4;
L_18d9bc8:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18d9bd4ull; f_18d9d3c(c);
L_18d9bd4:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18d9be4u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18d9bf4u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18d9b74; }
L_18d9bf8:;
    g_st32_u(c, 0x27fu);
    goto L_18d9c04;
L_18d9c00:;
    g_st32_u(c, 0x275u);
L_18d9c04:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18d9c1c(Cpu *c) {
    FN_ENTER(0x18d9c1cull);
L_18d9c1c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x136u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[22] == 0) { goto L_18d9d1c; }
    g_ld32_u(c, 0xc2c9u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_18d9c68; }
    g_ld32_u(c, 0xbecau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_18d9d1c; }
L_18d9c68:;
    g_ld64_u(c, 0x12b4u);
    if (c->x[20] == 0) { goto L_18d9d1c; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18d9c7cull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 56) & 0xffull);
    g_st8_u(c, 0x23e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    g_st8_u(c, 0x27e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st8_u(c, 0x2be9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x2fe9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 24) & 0xffffffffffull);
    g_st8_u(c, 0x33e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x37e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x3be9u);
    g_st8_u(c, 0x3fe8u);
    g_st16_u(c, 0x23ffu);
    g_st16_u(c, 0x27ffu);
    g_st16_u(c, 0x2bffu);
    g_st16_u(c, 0x2fffu);
    g_ld32_u(c, 0xbec2u);
    g_addsub_is(c, 0x1fa85fu);
    if (COND_EQ(c)) { goto L_18d9d24; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1aa9u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e9u);
    rt_blr(c, 8, 0x18d9d00u);
    if (c->x[0] == 0) { goto L_18d9d24; }
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18d9d0cull; f_18e432c(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18d9d18ull; f_18e1b68(c);
    g_ld32_u(c, 0x3e8u);
L_18d9d1c:;
    g_st32_u(c, 0x268u);
    goto L_18d9d28;
L_18d9d24:;
    g_st32_u(c, 0x27fu);
L_18d9d28:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18d9d3c(Cpu *c) {
    FN_ENTER(0x18d9d3cull);
L_18d9d3c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_r(c, 8, 0x25fd890u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x428u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x14101u);
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x18d9d7cull; f_18d9efc(c);
    g_ldp64_d(c, 0x77e96u);
    c->x[30] = 0x18d9d84ull; f_1885738(c);
    g_ld64_u(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18d9d94ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[30] = 0x18d9da0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[11] = (uint64_t)(sdiv64(c->x[22], c->x[8]));
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x58d989u);
    g_ld32_u(c, 0x588u);
    c->x[10] = (uint32_t)(0xcccc0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcccdu);
    c->x[22] = (uint32_t)(0xau);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[14] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[13] * (uint64_t)(uint32_t)c->x[10]);
    g_addsub_is(c, 0x1493fu);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 35) & 0x1fffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[14] * (uint32_t)c->x[22]);
    c->x[12] = (uint64_t)(c->x[12] + ((uint64_t)(uint32_t)c->x[13] << 2));
    g_st32_u(c, 0x98bu);
    if (COND_NE(c)) { goto L_18d9dfc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 35) & 0x1fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[22]);
    g_st32_u(c, 0x5e68u);
    goto L_18d9e14;
L_18d9dfc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x5a6au);
    if ((uint32_t)c->x[10] == 0) { goto L_18d9ea4; }
    g_addsub_is(c, 0x1495fu);
    g_csel(c, 0x1d956u);
    if ((uint32_t)c->x[22] == 0) { goto L_18d9ef4; }
L_18d9e14:;
    c->x[12] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[13] = (uint32_t)(0xau);
    g_addi64(c, 0x283eeu);
L_18d9e34:;
    c->x[15] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[16] = (uint64_t)(umulh64(c->x[15], c->x[12]));
    c->x[16] = (uint64_t)(ROR64(c->x[16], 3) & 0x1fffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[15] - c->x[16] * c->x[13]);
    c->x[15] = (uint64_t)(c->x[19] + (c->x[15] << 2));
    g_ld32_u(c, 0x61efu);
    g_ldst_x(c, 0x5925cfu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18d9e34; }
L_18d9e60:;
    g_addi64(c, 0x283f7u);
    c->x[1] = (uint64_t)(c->x[23] + (c->x[8] << 2));
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x287a2u);
    c->x[30] = 0x18d9e74ull; f_1993f78(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 1) & 0x7fffffffu);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_18d9e9c; }
    c->x[9] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    g_ldst_x(c, 0x5322e8u);
    g_ldst_s(c, 0x1fc1929u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    goto L_18d9ea8;
L_18d9e9c:;
    g_ldst_x(c, 0x5322e8u);
    goto L_18d9ea8;
L_18d9ea4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18d9ea8:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252116u);
    c->x[30] = 0x18d9eb4ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[11] = (uint64_t)(0ull + c->x[21] * c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[22], 1) & 0x7fffffffull));
    c->x[8] = (uint64_t)(c->x[11] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x7eau);
    g_addi64(c, 0x28260u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x18d9edcull; f_18d9950(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
L_18d9ef4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_18d9e60;
}
void f_18d9efc(Cpu *c) {
    FN_ENTER(0x18d9efcull);
L_18d9efc:;
    if (c->x[1] == 0) { goto L_18d9f94; }
    g_ld8_u(c, 0x2au);
    g_ld8_u(c, 0x42bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 8) & 0xff00000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xff00000000000000ull) | (((c->x[10] & 0xff00ffffffffffffull) | (ROR64(c->x[11], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    g_ld8_u(c, 0x82bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0xc2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x102bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x142bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0x182bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x1c2bu);
    c->x[10] = (uint64_t)(c->x[10] | c->x[11]);
    g_st64_u(c, 0x40au);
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
L_18d9f94:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18d9fa4(Cpu *c) {
    FN_ENTER(0x18d9fa4ull);
L_18d9fa4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[25] = (uint32_t)(0x10000u);
    g_mov64(c, 0x57u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x40abfu);
    if (COND_CC(c)) { goto L_18d9fec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18da0dc;
L_18d9fec:;
    g_ld64_u(c, 0x12d4u);
    if (c->x[20] == 0) { goto L_18da0d0; }
    g_addi64(c, 0x282d8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18da000ull; f_18d9900(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_18da0d0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18da010ull; f_18d9900(c);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 56) & 0xffull);
    g_st8_u(c, 0x3e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 48) & 0xffffull);
    g_st8_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 40) & 0xffffffull);
    g_st8_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    g_st8_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 24) & 0xffffffffffull);
    g_st8_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x17e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x1be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 56) & 0xffull);
    g_st8_u(c, 0x23e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 48) & 0xffffull);
    g_st8_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 40) & 0xffffffull);
    g_st8_u(c, 0x2be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_st8_u(c, 0x2fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 24) & 0xffffffffffull);
    g_st8_u(c, 0x33e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[0], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x1ff7u);
    g_st8_u(c, 0x3fe0u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x3be9u);
    g_st8_u(c, 0x37e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1ac9u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18da0b4u);
    if (c->x[0] == 0) { goto L_18da0d8; }
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x18da0c0ull; f_18e432c(c);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18da0ccull; f_18e1b68(c);
    goto L_18da0dc;
L_18da0d0:;
    g_st32_u(c, 0x279u);
    goto L_18da0dc;
L_18da0d8:;
    g_st32_u(c, 0x27fu);
L_18da0dc:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18da0f8(Cpu *c) {
    FN_ENTER(0x18da0f8ull);
L_18da0f8:;
    return;
}
void f_18da0fc(Cpu *c) {
    FN_ENTER(0x18da0fcull);
L_18da0fc:;
    g_ld32_u(c, 0x400au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x1fa95fu);
    if (COND_EQ(c)) { goto L_18da178; }
    g_ld32_u(c, 0xc2bu);
    g_addsub_is(c, 0x4097fu);
    if (COND_CS(c)) { goto L_18da17c; }
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_18da17c; }
    g_ld64_r(c, 10, 0x25fcb80u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_18da178; }
    g_ld32_u(c, 0xc14bu);
    g_addsub_is(c, 0x3e97fu);
    if (COND_GT(c)) { goto L_18da14c; }
    g_ld32_u(c, 0xbd4cu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_EQ(c)) { goto L_18da194; }
L_18da14c:;
    g_ldp32_d(c, 0x5056cu);
    g_addsub_is(c, 0x299fu);
    if (COND_EQ(c)) { goto L_18da184; }
    if ((uint32_t)c->x[12] != 0) { goto L_18da17c; }
    g_ld32_u(c, 0xbd49u);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_18da194; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xa009u);
    g_st32_u(c, 0x11fu);
    return;
L_18da178:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_18da17c:;
    g_st32_u(c, 0x109u);
    return;
L_18da184:;
    g_ld32_u(c, 0xbd49u);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_18da194; }
    g_st8_u(c, 0x1401fu);
L_18da194:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18da19c(Cpu *c) {
    FN_ENTER(0x18da19cull);
L_18da19c:;
    return;
}
void f_18da1a0(Cpu *c) {
    FN_ENTER(0x18da1a0ull);
L_18da1a0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18da240; }
    if (c->x[2] == 0) { goto L_18da248; }
    g_ld64_u(c, 0x409u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 56) & 0xffull);
    g_st8_u(c, 0x2au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 48) & 0xffffull);
    g_st8_u(c, 0x42au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 40) & 0xffffffull);
    g_st8_u(c, 0x82au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st8_u(c, 0xc2au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 24) & 0xffffffffffull);
    g_st8_u(c, 0x102au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x1c29u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x142au);
    g_st8_u(c, 0x1829u);
    g_ld64_u(c, 0x809u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 56) & 0xffull);
    g_st8_u(c, 0x202au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 40) & 0xffffffull);
    g_st8_u(c, 0x282au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 24) & 0xffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 48) & 0xffffull);
    g_st8_u(c, 0x242bu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st8_u(c, 0x3c29u);
    g_st8_u(c, 0x2c2bu);
    g_st8_u(c, 0x302au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x342au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x382au);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x11fu);
    return;
L_18da240:;
    g_st32_u(c, 0x109u);
    return;
L_18da248:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18da250(Cpu *c) {
    FN_ENTER(0x18da250ull);
L_18da250:;
    c->x[0] = (uint32_t)(0x210u);
    return;
}
void f_18da258(Cpu *c) {
    FN_ENTER(0x18da258ull);
L_18da258:;
    TAIL_CALL(f_19935d8(c));
}
void f_18da25c(Cpu *c) {
    FN_ENTER(0x18da25cull);
L_18da25c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_18da264(Cpu *c) {
    FN_ENTER(0x18da264ull);
L_18da264:;
    g_ld64_r(c, 8, 0x25fd898u);
    g_st32_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_18da27c(Cpu *c) {
    FN_ENTER(0x18da27cull);
L_18da27c:;
    g_st32_u(c, 0x81fu);
    return;
}
void f_18da284(Cpu *c) {
    FN_ENTER(0x18da284ull);
L_18da284:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_18da28c(Cpu *c) {
    FN_ENTER(0x18da28cull);
L_18da28c:;
    g_ld32_u(c, 0x808u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[1] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9])));
    g_csel(c, 0x207fe0u);
    return;
}
void f_18da2a4(Cpu *c) {
    FN_ENTER(0x18da2a4ull);
L_18da2a4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d02u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18da2b4(Cpu *c) {
    FN_ENTER(0x18da2b4ull);
L_18da2b4:;
    return;
}
void f_18da2b8(Cpu *c) {
    FN_ENTER(0x18da2b8ull);
L_18da2b8:;
    return;
}
void f_18da2bc(Cpu *c) {
    FN_ENTER(0x18da2bcull);
L_18da2bc:;
    TAIL_CALL(f_18819e4(c));
}
void f_18da2c0(Cpu *c) {
    FN_ENTER(0x18da2c0ull);
L_18da2c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18da2d4ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd8a0u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x60260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199171c(c));
}
void f_18da2f8(Cpu *c) {
    FN_ENTER(0x18da2f8ull);
L_18da2f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd8a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18da31cull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18da32c(Cpu *c) {
    FN_ENTER(0x18da32cull);
L_18da32c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd8a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18da350ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18da358ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18da368(Cpu *c) {
    FN_ENTER(0x18da368ull);
L_18da368:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[26] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_18da418; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18da3bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18da420; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d09u);
    c->x[4] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 9, 0x18da3e4u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18da424; }
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2e96u);
    c->x[30] = 0x18da3f8ull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x8295u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18da410u);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18da424;
L_18da418:;
    g_st32_u(c, 0x27au);
    goto L_18da428;
L_18da420:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
L_18da424:;
    g_st32_u(c, 0x268u);
L_18da428:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18da444(Cpu *c) {
    FN_ENTER(0x18da444ull);
L_18da444:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18da464ull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18da478(Cpu *c) {
    FN_ENTER(0x18da478ull);
L_18da478:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18da4a4; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18da4a0; }
    c->x[30] = 0x18da4a0ull; f_19917d4(c);
L_18da4a0:;
    g_st64_u(c, 0x2e7fu);
L_18da4a4:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18da4bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18da4bcull; f_19917d4(c);
L_18da4bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18da4c4ull; f_199172c(c);
    g_st32_u(c, 0x827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18da4d4(Cpu *c) {
    FN_ENTER(0x18da4d4ull);
L_18da4d4:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_18d64f8(c));
}
void f_18da4e4(Cpu *c) {
    FN_ENTER(0x18da4e4ull);
L_18da4e4:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_18d6508(c));
}
void f_18da4f4(Cpu *c) {
    FN_ENTER(0x18da4f4ull);
L_18da4f4:;
    return;
}
void f_18da4f8(Cpu *c) {
    FN_ENTER(0x18da4f8ull);
L_18da4f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18da50cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd8a8u);
    g_st8_u(c, 0x3b27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18da52c(Cpu *c) {
    FN_ENTER(0x18da52cull);
L_18da52c:;
    TAIL_CALL(f_1992de8(c));
}
void f_18da530(Cpu *c) {
    FN_ENTER(0x18da530ull);
L_18da530:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18da544ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18da554(Cpu *c) {
    FN_ENTER(0x18da554ull);
L_18da554:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58260u);
    c->x[2] = (uint32_t)(0x51u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x114u);
    hle_memset(c);
    g_addi64(c, 0xac260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x2ae68u);
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x2a67fu);
    g_st8_u(c, 0x2aa7fu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3b27fu);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18da5b0u);
    g_ld64_r(c, 8, 0x25fd8b0u);
    c->x[9] = 0x1cf4efaull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    g_st32_u(c, 0x29fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18da5d8(Cpu *c) {
    FN_ENTER(0x18da5d8ull);
L_18da5d8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0x3b268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18da6cc; }
    g_ld64_r(c, 24, 0x25fb1b8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x10d14u);
    g_addi64(c, 0x210109u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_EQ(c)) { goto L_18da6cc; }
    g_addi64(c, 0x10295u);
    c->x[22] = (uint32_t)(0x51u);
    g_addi64(c, 0x58260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_addi64(c, 0x64297u);
    g_addi64(c, 0xac260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    g_ld8_u(c, 0x18688u);
    g_st8_u(c, 0x2a668u);
    g_ld8_u(c, 0x18a88u);
    g_st8_u(c, 0x2aa68u);
    g_ld8_u(c, 0x18e88u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_st8_u(c, 0x2ae68u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_ldst_s(c, 0x61069fu);
    g_mov64(c, 0x281u);
    g_st8_u(c, 0x18e88u);
    g_ld64_u(c, 0x315u);
    g_addi64(c, 0x2082a0u);
    c->x[30] = 0x18da69cull; f_1887424(c);
    g_lds_u(c, 0x18246a8u);
    g_addi64(c, 0x2282a0u);
    g_addi64(c, 0x2302a1u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[30] = 0x18da6b0ull; f_18873fc(c);
    g_ld64_r(c, 8, 0x25fd8b8u);
    c->x[9] = 0x1cf4f24ull;
    c->x[0] = (uint32_t)(0u | 0x7u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
L_18da6cc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18da6e0(Cpu *c) {
    FN_ENTER(0x18da6e0ull);
L_18da6e0:;
    g_addi64(c, 0x1707ffu);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18da724u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18daa38; }
    g_addi64(c, 0xab268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 28, 0x25fcb80u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xa927bu);
    g_addi64(c, 0x58275u);
    g_addi64(c, 0xac274u);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18da750:;
    g_ld8_u(c, 0x3b268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18daa30; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x18da76cu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x380u);
    g_addi64(c, 0x587a8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18da784ull; f_18c6a00(c);
    g_ldst_s(c, 0x1a81ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18daa10; }
    g_ld64_u(c, 0x3f08u);
    g_ldst_s(c, 0x1980fa8u);
    g_ld64_u(c, 0x4308u);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x1a00fa8u);
    c->x[30] = 0x18da7a4ull; f_188519c(c);
    g_addsub_is(c, 0x7e81fu);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_csel(c, 0x40119u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18da7b8ull; f_18851a4(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_addi64(c, 0xb03e8u);
    g_ldst_x(c, 0x18651fu);
    g_ld8_u(c, 0x1c308u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_18da7e8; }
    g_addsub_is(c, 0x1e91fu);
    g_csel(c, 0x1e918u);
    goto L_18da970;
L_18da7e8:;
    c->x[30] = 0x18da7ecull; f_19940e8(c);
    g_st64_u(c, 0x37e0u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bffu);
    c->x[30] = 0x18da800ull; f_19940f8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da81cull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da834ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da84cull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da864ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[8] = (uint32_t)(0x5u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da880ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da898ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0x7u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da8b0ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da8c8ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[8] = (uint32_t)(0x9u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da8e4ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[8] = (uint32_t)(0xau);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da900ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[8] = (uint32_t)(0xbu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da91cull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da934ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[8] = (uint32_t)(0xdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da950ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18da970; }
    c->x[24] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x683e1u);
    g_st32_u(c, 0x2bf8u);
    c->x[30] = 0x18da968ull; f_19940f8(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xeb18u);
L_18da970:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18da978ull; f_1994cd8(c);
    g_st64_u(c, 0x7be0u);
    g_ld8_u(c, 0x378u);
    g_addsub_is(c, 0x80f1fu);
    if (COND_CC(c)) { goto L_18da990; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st8_u(c, 0x368u);
L_18da990:;
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_addi64(c, 0x683e8u);
    g_ldst_x(c, 0x18611fu);
    g_ld8_u(c, 0x2ae68u);
    g_addsub_is(c, 0x1e91fu);
    g_csel(c, 0x1e900u);
    c->x[30] = 0x18da9b8ull; f_1994cd8(c);
    g_st64_u(c, 0x57e0u);
    g_addi64(c, 0x283e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_addi64(c, 0x203e0u);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x18da9d8ull; f_1885714(c);
    g_addi64(c, 0x687a0u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x683e2u);
    g_addi64(c, 0xb03e3u);
    c->x[30] = 0x18da9ecull; f_1994ce8(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18da9f8ull; f_1885714(c);
    g_ldp64_d(c, 0x77d28u);
    c->x[24] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18daa04ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[24], c->x[8]));
    g_st32_u(c, 0xf268u);
L_18daa10:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4108u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    rt_blr(c, 8, 0x18daa28u);
    (void)(subs32(c, (uint32_t)c->x[24], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[0]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18da750; }
L_18daa30:;
    g_ld64_u(c, 0xbf6u);
    goto L_18daa48;
L_18daa38:;
    g_addi64(c, 0x58275u);
    g_addi64(c, 0xac274u);
    g_addi64(c, 0xa927bu);
    g_addi64(c, 0xab276u);
L_18daa48:;
    c->x[2] = (uint32_t)(0x51u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st8_u(c, 0x37fu);
    g_ld64_r(c, 8, 0x25fd8c0u);
    c->x[9] = 0x1cf4f46ull;
    c->x[10] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x2aa7fu);
    g_st8_u(c, 0x2cau);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_18daab4(Cpu *c) {
    FN_ENTER(0x18daab4ull);
L_18daab4:;
    g_ld64_r(c, 8, 0x25fd8b0u);
    c->x[9] = 0x1cf4efaull;
    g_st64_u(c, 0x2009u);
    g_stp64_d(c, 0xd03e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18daad4(Cpu *c) {
    FN_ENTER(0x18daad4ull);
L_18daad4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x18daaf4ull; f_1885714(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x3b268u);
    c->x[30] = 0x18dab04ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dab4c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dab10ull; f_1887210(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dab38; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x12268u);
L_18dab1c:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dab28ull; f_1992ea4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dab30ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18dab1c; }
    goto L_18dab4c;
L_18dab38:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18dab4cu);
L_18dab4c:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18dab58ull; f_1885714(c);
    c->x[30] = 0x18dab5cull; f_1885738(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18dab6c(Cpu *c) {
    FN_ENTER(0x18dab6cull);
L_18dab6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18dab80ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd8c8u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18dab9cull; f_199171c(c);
    g_st32_u(c, 0x827fu);
    g_stp64_d(c, 0x234fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18dabb0(Cpu *c) {
    FN_ENTER(0x18dabb0ull);
L_18dabb0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd8c8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18dabd4ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18dabe4(Cpu *c) {
    FN_ENTER(0x18dabe4ull);
L_18dabe4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd8c8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18dac08ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dac10ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18dac20(Cpu *c) {
    FN_ENTER(0x18dac20ull);
L_18dac20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18dac4c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dac48; }
    c->x[30] = 0x18dac48ull; f_19917d4(c);
L_18dac48:;
    g_st64_u(c, 0x2e7fu);
L_18dac4c:;
    g_ldst_s(c, 0x60da68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dac60; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dac60ull; f_19917d4(c);
L_18dac60:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199172c(c));
}
void f_18dac70(Cpu *c) {
    FN_ENTER(0x18dac70ull);
L_18dac70:;
    return;
}
void f_18dac74(Cpu *c) {
    FN_ENTER(0x18dac74ull);
L_18dac74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18dac88ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd8d0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x174fffu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x1388u);
    g_addi64(c, 0x6c260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6a68u);
    hle_memset(c);
    g_st16_u(c, 0x11a7fu);
    g_st8_u(c, 0x23a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18dacc8(Cpu *c) {
    FN_ENTER(0x18dacc8ull);
L_18dacc8:;
    TAIL_CALL(f_1992de8(c));
}
void f_18daccc(Cpu *c) {
    FN_ENTER(0x18dacccull);
L_18daccc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18dace0ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18dacf0(Cpu *c) {
    FN_ENTER(0x18dacf0ull);
L_18dacf0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if ((uint32_t)c->x[8] == 0) { goto L_18dad18; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_18dadb0;
L_18dad18:;
    if (c->x[1] == 0) { goto L_18dad28; }
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x2e61u);
    c->x[30] = 0x18dad28ull; f_1991748(c);
L_18dad28:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x115u);
    g_lds_u(c, 0x1806a76u);
    c->x[30] = 0x18dad3cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_u(c, 0x26a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0x23a68u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18dad78; }
    g_ld32_u(c, 0xc801u);
    goto L_18dad7c;
L_18dad78:;
    c->x[1] = (uint32_t)(0u | 0x2u);
L_18dad7c:;
    c->x[30] = 0x18dad80ull; f_18c6ebc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18dad98u);
    g_ld64_r(c, 8, 0x25fd8d8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4f6aull;
    g_st64_u(c, 0x2268u);
L_18dadb0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18dadc4(Cpu *c) {
    FN_ENTER(0x18dadc4ull);
L_18dadc4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xc116u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_LE(c)) { goto L_18dae14; }
    g_ld64_r(c, 8, 0x25fd8e0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4f8aull;
    g_st64_u(c, 0x2268u);
    goto L_18dae84;
L_18dae14:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x6c277u);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18dae20:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_18dae50; }
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18dae34ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dae50; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18dae48ull; f_18cb66c(c);
    g_ldst_x(c, 0x1852f8u);
    goto L_18dae54;
L_18dae50:;
    g_ldst_x(c, 0x1852ffu);
L_18dae54:;
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x40e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18dae20; }
    g_ld64_r(c, 8, 0x25fd8e8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23269u);
    c->x[9] = 0x1cf4fa6ull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[0] = (uint32_t)(0x5u);
L_18dae84:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18dae98(Cpu *c) {
    FN_ENTER(0x18dae98ull);
L_18dae98:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb218u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x6909u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[9] == 0) { goto L_18daef0; }
    g_addi64(c, 0x70115u);
L_18daec4:;
    g_ldst_s(c, 0x85ea1u);
    g_ld64_u(c, 0x2420u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18daed8u);
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18daec4; }
L_18daef0:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18daf00ull; f_18c621c(c);
    g_ld64_u(c, 0x280u);
    g_ld8_u(c, 0x23a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18daf14; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xc808u);
L_18daf14:;
    c->x[30] = 0x18daf18ull; f_18c5b6c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18daf30; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18daf2cull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
L_18daf30:;
    g_addi64(c, 0x6c260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2e7fu);
    hle_memset(c);
    g_st16_u(c, 0x11a7fu);
    g_st8_u(c, 0x23a7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18daf60(Cpu *c) {
    FN_ENTER(0x18daf60ull);
L_18daf60:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18daf64:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld8_u(c, 0x1b12au);
    if ((uint32_t)c->x[10] != 0) { goto L_18daf88; }
    g_ld8_u(c, 0x1b529u);
    if ((uint32_t)c->x[9] != 0) { goto L_18daf88; }
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x40d1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18daf64; }
    goto L_18dafa8;
L_18daf88:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3009u);
    g_ld64_u(c, 0x250au);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18dafc8; }
L_18dafa8:;
    g_ld64_r(c, 9, 0x25fd8e0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd03e9u);
    c->x[9] = 0x1cf4f8aull;
    g_st8_u(c, 0x2301fu);
    g_st64_u(c, 0x2009u);
L_18dafc8:;
    g_mov64(c, 0x100u);
    return;
}
void f_18dafd0(Cpu *c) {
    FN_ENTER(0x18dafd0ull);
L_18dafd0:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18dafe0; }
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1]);
    g_st8_u(c, 0x1b11fu);
L_18dafe0:;
    return;
}
void f_18dafe4(Cpu *c) {
    FN_ENTER(0x18dafe4ull);
L_18dafe4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_st64_u(c, 0x327fu);
    if (c->x[0] == 0) { goto L_18db01c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18db018; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18db018ull; f_199175c(c);
L_18db018:;
    g_st64_u(c, 0x2e7fu);
L_18db01c:;
    g_addi64(c, 0x6c260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2e7fu);
    hle_memset(c);
    g_st16_u(c, 0x11a7fu);
    g_st8_u(c, 0x23a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18db044(Cpu *c) {
    FN_ENTER(0x18db044ull);
L_18db044:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18db080; }
    g_ld8_u(c, 0x23a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18db080; }
    if (c->x[1] == 0) { goto L_18db074; }
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x2e61u);
    c->x[30] = 0x18db074ull; f_1991748(c);
L_18db074:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23a7fu);
    goto L_18db084;
L_18db080:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18db084:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18db090(Cpu *c) {
    FN_ENTER(0x18db090ull);
L_18db090:;
    return;
}
void f_18db094(Cpu *c) {
    FN_ENTER(0x18db094ull);
L_18db094:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18db0a8ull; f_18dc5f4(c);
    g_ld64_r(c, 8, 0x25fd8f0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18db0c4(Cpu *c) {
    FN_ENTER(0x18db0c4ull);
L_18db0c4:;
    TAIL_CALL(f_18dc608(c));
}
void f_18db0c8(Cpu *c) {
    FN_ENTER(0x18db0c8ull);
L_18db0c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18db0dcull; f_18dc608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18db0ec(Cpu *c) {
    FN_ENTER(0x18db0ecull);
L_18db0ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18db10cull; f_18db230(c);
    g_ld64_r(c, 8, 0x25fd848u);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_18db134; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18db134; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db134ull; f_18d5a08(c);
L_18db134:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18db18c; }
    c->x[30] = 0x18db140ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18db18c; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x2c91fu);
    if (COND_EQ(c)) { goto L_18db170; }
    g_addsub_is(c, 0x2891fu);
    if (COND_EQ(c)) { goto L_18db180; }
    g_addsub_is(c, 0x2691fu);
    if (COND_NE(c)) { goto L_18db18c; }
    g_ld64_u(c, 0x1e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x40909u);
    goto L_18db18c;
L_18db170:;
    g_ld64_u(c, 0x1e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x41909u);
    goto L_18db18c;
L_18db180:;
    g_ld64_u(c, 0x1e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x40d09u);
L_18db18c:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18db1e4; }
    c->x[30] = 0x18db198ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18db1e4; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x2c91fu);
    if (COND_EQ(c)) { goto L_18db1c8; }
    g_addsub_is(c, 0x2891fu);
    if (COND_EQ(c)) { goto L_18db1d8; }
    g_addsub_is(c, 0x2691fu);
    if (COND_NE(c)) { goto L_18db1e4; }
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1c509u);
    goto L_18db1e4;
L_18db1c8:;
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1d509u);
    goto L_18db1e4;
L_18db1d8:;
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1c909u);
L_18db1e4:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_18db224; }
    c->x[30] = 0x18db1f0ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18db224; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x2891fu);
    if (COND_EQ(c)) { goto L_18db218; }
    g_addsub_is(c, 0x2691fu);
    if (COND_NE(c)) { goto L_18db224; }
    g_ld64_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x40109u);
    goto L_18db224;
L_18db218:;
    g_ld64_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x40509u);
L_18db224:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18db230(Cpu *c) {
    FN_ENTER(0x18db230ull);
L_18db230:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4607ffu);
    g_mov64(c, 0x35u);
    c->x[27] = (uint64_t)(0x25fb000ull);
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x6a1u);
    g_ld64_u(c, 0xdf7bu);
    g_ld64_u(c, 0x1175au);
    g_ld64_u(c, 0x348u);
    c->x[28] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x373u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x5514u);
    g_ld64_u(c, 0x10f9cu);
    g_ld64_u(c, 0x380u);
    c->x[30] = 0x18db288ull; f_18ec7cc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18db2ac; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18db2a4ull; f_18eb1ac(c);
    g_mov64(c, 0x17u);
    goto L_18db2b0;
L_18db2ac:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_18db2b0:;
    g_ld64_u(c, 0x2a8u);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_18dc110; }
    c->x[9] = (uint64_t)(0x1d30000ull);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_addi64(c, 0x154129u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18db2d8u: goto L_18db2d8; case 0x18db414u: goto L_18db414; case 0x18db538u: goto L_18db538; case 0x18db60cu: goto L_18db60c; case 0x18db638u: goto L_18db638; case 0x18db644u: goto L_18db644; case 0x18db6a4u: goto L_18db6a4; case 0x18db720u: goto L_18db720; case 0x18db77cu: goto L_18db77c; case 0x18db978u: goto L_18db978; case 0x18dc110u: goto L_18dc110; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18db2d8:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18db2e8ull; f_18eb854(c);
    g_ld32_u(c, 0x23f9u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x807a1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18db300ull; f_18eb918(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18db358; }
    g_ld32_u(c, 0x6a8u);
    g_ldst_s(c, 0x1881ba9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18db358; }
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1801fa1u);
    c->x[30] = 0x18db324ull; f_18d8ff0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18db358; }
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1801fa1u);
    c->x[30] = 0x18db334ull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18db358; }
    g_ldst_s(c, 0x1801fa1u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18db348ull; f_18eb704(c);
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1801fa1u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x18db358ull; f_18d8cb4(c);
L_18db358:;
    if ((uint32_t)c->x[25] != 0) { goto L_18dbb1c; }
    if (c->x[23] == 0) { goto L_18dbb1c; }
    g_ldst_s(c, 0x1a81fa8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18dbb1c; }
    g_ld32_u(c, 0x6a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18db378ull; f_18eb7d4(c);
    g_ld32_u(c, 0x6a8u);
    g_st32_u(c, 0x808u);
    g_st64_u(c, 0x17u);
    g_st64_u(c, 0x817u);
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1981fa1u);
    c->x[30] = 0x18db394ull; f_18d8d54(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18db3a0ull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18db3bcull; f_18dfd1c(c);
    if (c->x[25] == 0) { goto L_18dbb0c; }
    g_ld32_u(c, 0x1be8u);
    g_ld32_u(c, 0x42be9u);
    g_st64_u(c, 0x33fu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x7d28u);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2328u);
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x18db3e8ull; f_18d5138(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st8_u(c, 0x2728u);
    g_st64_u(c, 0xb37u);
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x1b28u);
    g_st8_u(c, 0x733fu);
    g_ld32_u(c, 0x6a8u);
    g_st32_u(c, 0x2328u);
    g_st16_u(c, 0x4b3fu);
    goto L_18dbb1c;
L_18db414:;
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18db43c; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18db430ull; f_18eb854(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18db984; }
    g_ld32_u(c, 0x6a2u);
L_18db43c:;
    g_ld64_u(c, 0x380u);
    c->x[8] = (uint32_t)(0xfdu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ldst_s(c, 0x1980fbfu);
    g_ldst_s(c, 0x1a00ba8u);
    c->x[30] = 0x18db454ull; f_18ec7cc(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18db48c; }
    g_ld64_r(c, 9, 0x25fcb88u);
    g_ld64_u(c, 0x120u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18db470ull; f_18eb1ac(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_18db48c; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x18db48cull; f_18eb918(c);
L_18db48c:;
    g_ldst_s(c, 0x1a01ba8u);
    g_ld32_u(c, 0x6a2u);
    g_addsub_rs(c, 0x1091fu);
    if (COND_EQ(c)) { goto L_18db4bc; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18db4acull; f_18eb854(c);
    g_ldst_s(c, 0x1a01ba8u);
    g_ld32_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dc110; }
L_18db4bc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db4c4ull; f_18d53b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18db8bc; }
    g_ld32_u(c, 0x6a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db4d4ull; f_18d5948(c);
    g_ld64_u(c, 0x376u);
    g_ldst_s(c, 0x1981fb5u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x62c0u);
    c->x[30] = 0x18db4e8ull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18db510; }
    g_ld64_u(c, 0x56c8u);
    if (c->x[8] == 0) { goto L_18db504; }
    g_ld64_u(c, 0x5ac2u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18db504u);
L_18db504:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18db510ull; f_18d5218(c);
L_18db510:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18db524ull; f_18eb704(c);
    g_ld64_u(c, 0x62c0u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18db534ull; f_18d8cb4(c);
    goto L_18db8f0;
L_18db538:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db540ull; f_18d53b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dc110; }
    g_ld64_u(c, 0x2260u);
    c->x[30] = 0x18db54cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dc110; }
    g_ld32_u(c, 0xe268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18dc110; }
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18dbd48; }
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_18dbd9c; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18dbdb8; }
    g_ld32_u(c, 0x6a2u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18db590ull; f_18eb854(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dc110; }
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_18dc110; }
    g_ld32_u(c, 0x8008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dc110; }
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1981fa1u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x18db5b8u);
    g_ld64_u(c, 0x7668u);
    g_ldst_s(c, 0x1981fa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18dc110; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18db5e0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dc110; }
    g_ld8_u(c, 0x51268u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld64_u(c, 0xa520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6d29u);
    g_ld32_u(c, 0x16101u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x18db608u);
    goto L_18dc110;
L_18db60c:;
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18db834; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18db850; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e909u);
    c->x[9] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfd09u);
    g_st8_u(c, 0x4fa7fu);
    goto L_18dc110;
L_18db638:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4fa68u);
    goto L_18dc110;
L_18db644:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd16u);
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18db66cu);
    g_ld32_u(c, 0x6a8u);
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[22], (uint32_t)c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18dc110; }
    g_ld64_u(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18db688ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18dc110; }
    g_ld32_u(c, 0x2808u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18dba30; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x24008u);
    goto L_18dc110;
L_18db6a4:;
    g_ld32_u(c, 0xab7u);
    g_ld64_u(c, 0x3e60u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[23], 8) & 0xffu);
    if (c->x[0] == 0) { goto L_18db858; }
    c->x[30] = 0x18db6b8ull; f_1887158(c);
    g_ld8_u(c, 0x51268u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 1));
    g_addi64(c, 0x14012au);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18db868; }
    g_ld16_u(c, 0x14bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    if ((uint32_t)c->x[11] != 0) { goto L_18db6dc; }
    g_st16_u(c, 0x156u);
    g_ld8_u(c, 0x51268u);
L_18db6dc:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 1));
    g_st16_u(c, 0x28109u);
    g_ld64_u(c, 0x3e68u);
    g_ld32_u(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x6u);
    g_ld64_u(c, 0x348u);
    g_addsub_is(c, 0x495fu);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x368u);
    g_ld8_u(c, 0x51109u);
    if (COND_HI(c)) { goto L_18db87c; }
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 1));
    goto L_18db880;
L_18db720:;
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18dc110; }
    g_ld64_u(c, 0xc677u);
    g_addi64(c, 0x180276u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_18db9f8; }
    c->x[24] = (uint32_t)(0u | 0u);
L_18db740:;
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0xae1u);
    c->x[30] = 0x18db74cull; f_18ec764(c);
    if (c->x[0] == 0) { goto L_18db76c; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18db75cull; f_18ea100(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18db76c; }
    g_ld8_u(c, 0x83e8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[24]));
L_18db76c:;
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18db740; }
    goto L_18db9fc;
L_18db77c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db784ull; f_18d4bc8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_18db7f0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db794ull; f_18d4bc8(c);
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_18db7dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db7a4ull; f_18d4bc8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18dc110; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db7b4ull; f_18d64a8(c);
    g_addsub_is(c, 0xc81fu);
    if (COND_EQ(c)) { goto L_18db7dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db7c4ull; f_18d64a8(c);
    g_addsub_is(c, 0xe81fu);
    if (COND_EQ(c)) { goto L_18db7dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db7d4ull; f_18d64a8(c);
    g_addsub_is(c, 0x1081fu);
    if (COND_NE(c)) { goto L_18db7f0; }
L_18db7dc:;
    g_ld8_u(c, 0x51268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 2));
    goto L_18db7f8;
L_18db7f0:;
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
L_18db7f8:;
    g_addi64(c, 0x160108u);
    g_ld32_u(c, 0x101u);
    if ((uint32_t)c->x[1] == 0) { goto L_18dc110; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6a2u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18db818u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dc110; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18db830ull; f_18c832c(c);
    goto L_18dc110;
L_18db834:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_stp32_d(c, 0x6f4d1fu);
    g_stp64_d(c, 0x3d4fffu);
    c->x[30] = 0x18db850ull; f_18d5304(c);
L_18db850:;
    g_st8_u(c, 0x4fa7fu);
    goto L_18dc110;
L_18db858:;
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 1));
    g_st16_u(c, 0x28116u);
    goto L_18db86c;
L_18db868:;
    g_st16_u(c, 0x156u);
L_18db86c:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x368u);
    g_ld8_u(c, 0x51109u);
L_18db87c:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 1));
L_18db880:;
    g_ld16_u(c, 0x28101u);
    c->x[30] = 0x18db888ull; f_18eb9a8(c);
    g_ld8_u(c, 0x2aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dc110; }
    g_ld64_u(c, 0x349u);
    g_ld16_u(c, 0x9129u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18dc110; }
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x18db8a8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc110; }
    g_ld64_u(c, 0x1e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x41109u);
    goto L_18dc110;
L_18db8bc:;
    g_ld8_u(c, 0x4fa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18db8d8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db8ccull; f_18d56d4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18db8d8; }
    g_ld8_u(c, 0x4f668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dbd20; }
L_18db8d8:;
    g_ldst_s(c, 0x1981fa1u);
    g_ldst_s(c, 0x1a01ba2u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x1a81fa3u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18db8f0ull; f_18d413c(c);
L_18db8f0:;
    g_ldst_s(c, 0x1981fa8u);
    g_ld64_u(c, 0x7a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18db90c; }
    g_ld64_u(c, 0x7e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18db960; }
L_18db90c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db914ull; f_18d4e80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18db958; }
    g_ld32_u(c, 0xe268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18db960; }
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_ld8_u(c, 0x19108u);
    if ((uint32_t)c->x[8] != 0) { goto L_18db960; }
    g_ld64_u(c, 0x6260u);
    g_ld64_u(c, 0x7e61u);
    g_addi64(c, 0x203e2u);
    c->x[30] = 0x18db94cull; f_18d9630(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc148; }
    g_ld32_u(c, 0x23e9u);
    goto L_18dc150;
L_18db958:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe268u);
L_18db960:;
    g_ldst_s(c, 0x1981fa8u);
    g_ld64_u(c, 0x7669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18dc110; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe268u);
L_18db978:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18db980ull; f_18d52b8(c);
    goto L_18dc110;
L_18db984:;
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1981fa1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18db994ull; f_18d8f44(c);
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1981fa1u);
    g_addi64(c, 0x807a2u);
    c->x[30] = 0x18db9a4ull; f_18d9630(c);
    g_ld32_u(c, 0x6a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18db9b0ull; f_18eb7d4(c);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x808u);
    g_ld8_u(c, 0x51269u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 2));
    g_ldst_s(c, 0x1801ba8u);
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dba3c; }
    g_ld8_u(c, 0x4f668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dba9c; }
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_18dc110; }
    c->x[30] = 0x18db9e4ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc110; }
    g_ld64_u(c, 0x3e60u);
    g_ldst_s(c, 0x1981fa1u);
    c->x[30] = 0x18db9f4ull; f_18c2ee4(c);
    goto L_18dc110;
L_18db9f8:;
    c->x[24] = (uint32_t)(0u | 0u);
L_18db9fc:;
    g_ld8_u(c, 0x51269u);
    g_ld16_u(c, 0x12a8u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 1));
    g_ld16_u(c, 0x28129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[24]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_18dc110; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18dba2cull; f_18c8504(c);
    goto L_18dc110;
L_18dba30:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2808u);
    goto L_18dc110;
L_18dba3c:;
    g_ld64_u(c, 0x376u);
    g_ldst_s(c, 0x1981fb5u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x62c0u);
    c->x[30] = 0x18dba50ull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dba78; }
    g_ld64_u(c, 0x56c8u);
    if (c->x[8] == 0) { goto L_18dba6c; }
    g_ld64_u(c, 0x5ac2u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18dba6cu);
L_18dba6c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18dba78ull; f_18d5218(c);
L_18dba78:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18dba8cull; f_18eb704(c);
    g_ld64_u(c, 0x62c0u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18dba9cull; f_18d8cb4(c);
L_18dba9c:;
    g_ldst_s(c, 0x1981fa8u);
    g_ld64_u(c, 0x7a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18dbcbc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dbab4ull; f_18d4e80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dbcec; }
    g_ld32_u(c, 0xe268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1d08u);
    g_ld8_u(c, 0x19108u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_ld32_u(c, 0x8108u);
    g_addsub_is(c, 0x1291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_ld64_u(c, 0x6260u);
    g_ld64_u(c, 0x7e61u);
    g_addi64(c, 0x203e2u);
    c->x[30] = 0x18dbb00ull; f_18d9630(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc44c; }
    g_ld32_u(c, 0x23e8u);
    goto L_18dc454;
L_18dbb0c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xe268u);
    c->x[30] = 0x18dbb1cull; f_18d52b8(c);
L_18dbb1c:;
    c->x[25] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x6a8u);
    g_ld64_u(c, 0x5c339u);
    g_ld64_u(c, 0x329u);
    g_ld32_u(c, 0xc129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dbbcc; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x14101u);
    c->x[30] = 0x18dbb50ull; f_18eb1ac(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18dbfa4; }
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x14100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18dbb68ull; f_18e9b8c(c);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18dbb7cull; f_18eb918(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dbc78; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18dbb8cull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x807a8u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18dbba4ull; f_18df6fc(c);
    g_ldst_s(c, 0x1801ba8u);
    g_ld32_u(c, 0x42be9u);
    g_addsub_is(c, 0x91fu);
    g_ld32_u(c, 0x6a2u);
    g_csel(c, 0x7d24u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x18dbbc8ull; f_18d4ffc(c);
    goto L_18dbfa4;
L_18dbbcc:;
    if (c->x[22] == 0) { goto L_18dbfa4; }
    if (c->x[23] == 0) { goto L_18dbfa4; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18dbbe8ull; f_18eb918(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dbf20; }
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18dbd00; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18dbc04ull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x807a8u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18dbc20ull; f_18dfd1c(c);
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1981fa1u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x18dbc30ull; f_18d9630(c);
    g_ld32_u(c, 0x1be8u);
    g_ld32_u(c, 0x42be9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dbe20; }
    g_ldst_s(c, 0x1a01ba8u);
    g_ld32_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18dbc64; }
    g_ldst_s(c, 0x1981fa1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dbc5cull; f_18eb794(c);
    g_ld32_u(c, 0x6a8u);
    g_st32_u(c, 0x808u);
L_18dbc64:;
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1981fa1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18dbc74ull; f_18d8f44(c);
    goto L_18dbd10;
L_18dbc78:;
    g_ldst_s(c, 0x1a01ba8u);
    g_ld32_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18dbc9c; }
    g_ldst_s(c, 0x1981fa1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dbc94ull; f_18eb794(c);
    g_ld32_u(c, 0x6a8u);
    g_st32_u(c, 0x808u);
L_18dbc9c:;
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18dbfa4; }
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1981fa1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18dbcb8ull; f_18d8f44(c);
    goto L_18dbfa4;
L_18dbcbc:;
    g_ld64_u(c, 0x7e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dbcd0ull; f_18d4e80(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_ld8_u(c, 0x51269u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 2));
    g_ldst_s(c, 0x1801ba8u);
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
L_18dbcec:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xe268u);
    c->x[30] = 0x18dbcfcull; f_18d52b8(c);
    __asm__ volatile("" ::: "memory"); goto L_18db960;
L_18dbd00:;
    g_ldst_s(c, 0x1a01ba8u);
    g_ld32_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dbe7c; }
L_18dbd10:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18dbd1cull; f_18e9b8c(c);
    goto L_18dbfa4;
L_18dbd20:;
    g_st8_u(c, 0x4fa7fu);
    g_ldst_s(c, 0x1981fa1u);
    g_ldst_s(c, 0x1a01ba2u);
    g_ldst_s(c, 0x1a81fa3u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18dbd3cull; f_18d413c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4fa68u);
    __asm__ volatile("" ::: "memory"); goto L_18db8f0;
L_18dbd48:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18dbd5cull; f_18eb918(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dbdb8; }
    g_ldst_s(c, 0x1981fa8u);
    g_ld64_u(c, 0x7669u);
    g_st64_u(c, 0x7a68u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_18dc254; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18dbd90u);
    c->x[21] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dbdbc; }
    goto L_18dc434;
L_18dbd9c:;
    g_addi64(c, 0x807a8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18dbdb0ull; f_18eb918(c);
    g_ldst_s(c, 0x1801ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dc1d8; }
L_18dbdb8:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18dbdbc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18dbdc0:;
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18dc110; }
    g_ld64_u(c, 0x2129u);
    if (c->x[9] == 0) { goto L_18dc110; }
    g_ld8_u(c, 0x21d29u);
    if ((uint32_t)c->x[9] == 0) { goto L_18dc110; }
    g_ld32_u(c, 0xde69u);
    g_addsub_is(c, 0x493fu);
    g_csel(c, 0x207feau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dbe08; }
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18dc110; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18dc110; }
L_18dbe08:;
    g_ld64_u(c, 0x6260u);
    g_st8_u(c, 0x4fa7fu);
    c->x[30] = 0x18dbe14ull; f_18d9464(c);
    g_ld64_u(c, 0x6260u);
    c->x[30] = 0x18dbe1cull; f_18d92c0(c);
    goto L_18dc110;
L_18dbe20:;
    g_ld64_u(c, 0x37cu);
    g_ldst_s(c, 0x1981fb8u);
    g_mov64(c, 0x301u);
    g_ld64_u(c, 0x6380u);
    c->x[30] = 0x18dbe34ull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dbe5c; }
    g_ld64_u(c, 0x5788u);
    if (c->x[8] == 0) { goto L_18dbe50; }
    g_ld64_u(c, 0x5b82u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x18dbe50u);
L_18dbe50:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18dbe5cull; f_18d5218(c);
L_18dbe5c:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x807a8u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18dbe70ull; f_18eb704(c);
    g_ld64_u(c, 0x6380u);
    g_addi64(c, 0x807a8u);
    goto L_18dbf18;
L_18dbe7c:;
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18dbf20; }
    g_ld64_u(c, 0x6260u);
    g_ldst_s(c, 0x1981fa1u);
    c->x[30] = 0x18dbe90ull; f_18d8ff0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dbea8; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    g_ldst_s(c, 0x1a01ba1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18dbea8u);
L_18dbea8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dbeb0ull; f_18d53b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc25c; }
    g_ldst_s(c, 0x1a01ba1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dbec0ull; f_18d5948(c);
    g_ld64_u(c, 0x37cu);
    g_ldst_s(c, 0x1981fb8u);
    g_mov64(c, 0x301u);
    g_ld64_u(c, 0x6380u);
    c->x[30] = 0x18dbed4ull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dbefc; }
    g_ld64_u(c, 0x5788u);
    if (c->x[8] == 0) { goto L_18dbef0; }
    g_ld64_u(c, 0x5b82u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x18dbef0u);
L_18dbef0:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18dbefcull; f_18d5218(c);
L_18dbefc:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18dbf10ull; f_18eb704(c);
    g_ld64_u(c, 0x6380u);
    g_addi64(c, 0x203e8u);
L_18dbf18:;
    g_mov64(c, 0x301u);
    c->x[30] = 0x18dbf20ull; f_18d8cb4(c);
L_18dbf20:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18dbf2cull; f_18e9b8c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18dbf34ull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x807a8u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18dbf50ull; f_18dfd1c(c);
    g_ldst_s(c, 0x1801ba8u);
    g_ld32_u(c, 0x42be9u);
    g_addsub_is(c, 0x91fu);
    g_ld32_u(c, 0x6a2u);
    g_csel(c, 0x7d24u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x18dbf74ull; f_18d4ffc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dbfa4; }
    g_ld32_u(c, 0xde68u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18dbfa4; }
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_18dbfa4; }
    g_ld32_u(c, 0x8109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18dbfa4; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e909u);
    c->x[9] = (uint32_t)(0x6c59u);
    g_st32_u(c, 0xfd09u);
L_18dbfa4:;
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_18dc110; }
    g_ld64_u(c, 0x329u);
    g_ld32_u(c, 0x6a8u);
    g_ld32_u(c, 0xc129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18dc110; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18dbfc8ull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x807a8u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18dbfe4ull; f_18dfd1c(c);
    g_ldst_s(c, 0x1801ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dc110; }
    g_ld16_u(c, 0x84be8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18dc110; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18dc110; }
    c->x[28] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203f5u);
L_18dc00c:;
    g_ld64_u(c, 0x37au);
    g_ld32_u(c, 0x24349u);
    if ((uint32_t)c->x[9] == 0) { goto L_18dc100; }
    g_addi64(c, 0x228340u);
    g_addi64(c, 0x208358u);
    c->x[30] = 0x18dc024ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18dc034; }
    g_lds_u(c, 0x1824748u);
    c->x[23] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18dc038;
L_18dc034:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_18dc038:;
    g_addi64(c, 0x102f9u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0x94u);
    hle_memset(c);
    g_addi64(c, 0x210341u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18dc05cull; f_18873d8(c);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0x51u);
    hle_memset(c);
    g_addi64(c, 0x642f8u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x18ee8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[8] = (uint32_t)(0u | 0x70u);
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x12011au);
    g_mov64(c, 0x340u);
    g_ldst_s(c, 0x6106ffu);
    c->x[30] = 0x18dc0a4ull; f_188519c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc0u);
    g_addsub_is(c, 0x7e91fu);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_csel(c, 0x40108u);
    g_mov64(c, 0x340u);
    g_st8_u(c, 0x186e8u);
    c->x[30] = 0x18dc0c0ull; f_1885194(c);
    g_ld8_u(c, 0x186e2u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x320u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 6));
    g_addi64(c, 0x20101u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x300u);
    hle_memcpy(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x18dc0ecull; f_1885428(c);
    g_st8_u(c, 0x18ae0u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ld8_u(c, 0x100108u);
    g_st8_u(c, 0x18ee8u);
    g_ld8_u(c, 0x1097e8u);
L_18dc100:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18dc00c; }
L_18dc110:;
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dc11cull; f_18eb9bc(c);
    g_ld64_u(c, 0x6260u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18dc128ull; f_18d98ec(c);
    g_addi64(c, 0x4603ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18dc148:;
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x23ffu);
L_18dc150:;
    g_ld8_u(c, 0x51268u);
    c->x[10] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x1614bu);
    g_ldst_s(c, 0x1981facu);
    g_ld64_u(c, 0x7e6du);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x207fe9u);
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[13]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2129u);
    g_ld64_u(c, 0x7a76u);
    g_ld8_u(c, 0x21d2au);
    if ((uint32_t)c->x[10] == 0) { goto L_18dc1a0; }
    g_ld8_u(c, 0x2e129u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
L_18dc1a0:;
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18dc1b4u);
    g_mov64(c, 0x8u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x7a68u);
    c->x[30] = 0x18dc1d4ull; f_18d5304(c);
    __asm__ volatile("" ::: "memory"); goto L_18db960;
L_18dc1d8:;
    g_ldst_s(c, 0x1981fa1u);
    g_ld64_u(c, 0x6260u);
    g_addi64(c, 0x203e2u);
    g_st64_u(c, 0x7e61u);
    c->x[30] = 0x18dc1ecull; f_18d9630(c);
    g_ld32_u(c, 0x23e8u);
    g_st32_u(c, 0x1d268u);
    g_ld64_u(c, 0x7e75u);
    g_ld64_u(c, 0x7668u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_18dc278; }
    g_ld8_u(c, 0x51268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18dc224u);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_18dc280; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_ld64_u(c, 0x7e75u);
    rt_blr(c, 8, 0x18dc248u);
    g_addsub_rs(c, 0x182bfu);
    g_csel(c, 0x20fff5u);
    goto L_18dc284;
L_18dc254:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18dc434;
L_18dc25c:;
    g_ldst_s(c, 0x1981fa1u);
    g_ldst_s(c, 0x1a01ba2u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x1a81fa3u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18dc274ull; f_18d413c(c);
    __asm__ volatile("" ::: "memory"); goto L_18dbf20;
L_18dc278:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_18dc284;
L_18dc280:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18dc284:;
    g_ld8_u(c, 0x51269u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 2));
    g_ld32_u(c, 0x1d268u);
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dc2cc; }
    g_ld64_u(c, 0x7a62u);
    g_ldst_s(c, 0x1981fa8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_EQ(c)) { goto L_18dc310; }
    g_ld64_u(c, 0x7668u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_NE(c)) { goto L_18dc368; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xe268u);
    c->x[30] = 0x18dc2c8ull; f_18d52b8(c);
    goto L_18dc310;
L_18dc2cc:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x7a62u);
    g_addi64(c, 0x807a8u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x18dc2e4ull; f_18eb8b4(c);
    g_ldst_s(c, 0x1801ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dc310; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_ld64_u(c, 0x7a76u);
    rt_blr(c, 8, 0x18dc308u);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_18dc318; }
L_18dc310:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_18dc40c;
L_18dc318:;
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18dc330u);
    g_ld64_u(c, 0x7668u);
    g_st64_u(c, 0x7a60u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_18dc408; }
    g_ld8_u(c, 0x51268u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld64_u(c, 0xa520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6d29u);
    g_ld32_u(c, 0x16101u);
    g_addi64(c, 0x807a8u);
    rt_blr(c, 9, 0x18dc364u);
    goto L_18dc408;
L_18dc368:;
    g_ld64_u(c, 0x340u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x807a1u);
    c->x[30] = 0x18dc378ull; f_18f2278(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dc3ac; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_ldst_s(c, 0x1801ba1u);
    c->x[30] = 0x18dc394ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc3ac; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    g_ldst_s(c, 0x1801ba1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18dc3acu);
L_18dc3ac:;
    g_ldst_s(c, 0x1981fa8u);
    g_ld64_u(c, 0x7669u);
    g_st64_u(c, 0x7a68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18dc408; }
    g_ld8_u(c, 0x51268u);
    g_addi64(c, 0x148276u);
    g_ldst_x(c, 0x5ba2c0u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x16101u);
    g_addi64(c, 0x183e8u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6d29u);
    rt_blr(c, 9, 0x18dc3e4u);
    g_ld8_u(c, 0x51268u);
    g_ldst_x(c, 0x5ba2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_ld64_u(c, 0x7a76u);
    rt_blr(c, 8, 0x18dc3fcu);
    g_addsub_rs(c, 0x182dfu);
    g_csel(c, 0x20fff6u);
    goto L_18dc40c;
L_18dc408:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_18dc40c:;
    if ((uint32_t)c->x[21] == 0) { goto L_18dc430; }
    g_ld64_u(c, 0x7e62u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dc420ull; f_18d5304(c);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[22] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18dbdc0; }
    goto L_18dc434;
L_18dc430:;
    if ((uint32_t)c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_18dbdbc; }
L_18dc434:;
    g_ld64_u(c, 0x7a62u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dc444ull; f_18d5304(c);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18dbdc0;
L_18dc44c:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x23ffu);
L_18dc454:;
    g_ld8_u(c, 0x51269u);
    c->x[10] = (uint64_t)(c->x[19] + (c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_ld64_u(c, 0x7a75u);
    rt_blr(c, 8, 0x18dc480u);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18db960; }
    g_ld8_u(c, 0x51268u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18dc4a0u);
    g_ld64_u(c, 0x7668u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_18dc4d4; }
    g_ld8_u(c, 0x51268u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld64_u(c, 0xa520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6d29u);
    g_ld32_u(c, 0x16101u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18dc4d4u);
L_18dc4d4:;
    g_ld64_u(c, 0x3e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18dc4e8u);
    __asm__ volatile("" ::: "memory"); goto L_18db960;
}
void f_18dc4ec(Cpu *c) {
    FN_ENTER(0x18dc4ecull);
L_18dc4ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18dc500ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd8f8u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18dc51cull; f_199171c(c);
    g_st32_u(c, 0x827fu);
    g_st64_u(c, 0x467fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18dc530(Cpu *c) {
    FN_ENTER(0x18dc530ull);
L_18dc530:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd8f8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18dc554ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18dc564(Cpu *c) {
    FN_ENTER(0x18dc564ull);
L_18dc564:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd8f8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18dc588ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dc590ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18dc5a0(Cpu *c) {
    FN_ENTER(0x18dc5a0ull);
L_18dc5a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18dc5cc; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dc5c8; }
    c->x[30] = 0x18dc5c8ull; f_19917d4(c);
L_18dc5c8:;
    g_st64_u(c, 0x2e7fu);
L_18dc5cc:;
    g_ldst_s(c, 0x60da68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dc5e0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dc5e0ull; f_19917d4(c);
L_18dc5e0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199172c(c));
}
void f_18dc5f0(Cpu *c) {
    FN_ENTER(0x18dc5f0ull);
L_18dc5f0:;
    return;
}
void f_18dc5f4(Cpu *c) {
    FN_ENTER(0x18dc5f4ull);
L_18dc5f4:;
    g_ld64_r(c, 8, 0x25fd900u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_18dc608(Cpu *c) {
    FN_ENTER(0x18dc608ull);
L_18dc608:;
    return;
}
void f_18dc60c(Cpu *c) {
    FN_ENTER(0x18dc60cull);
L_18dc60c:;
    return;
}
void f_18dc610(Cpu *c) {
    FN_ENTER(0x18dc610ull);
L_18dc610:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18dc630ull; f_18c5dd4(c);
    g_ld64_r(c, 20, 0x25fb218u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18dc644ull; f_18ec7cc(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18dc6bc; }
    g_ld64_u(c, 0x2660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x18dc660u);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18dc674ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18dc688ull; f_18e0080(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dc690ull; f_18e9f84(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dc698ull; f_18e9d68(c);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18dc6a4ull; f_18ec620(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18f2474(c));
L_18dc6bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18dc6c8(Cpu *c) {
    FN_ENTER(0x18dc6c8ull);
L_18dc6c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x18dc6e0ull; f_18defe4(c);
    c->x[20] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xb2288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18dc6f8; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    goto L_18dc73c;
L_18dc6f8:;
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = 0x1cf4fcaull;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18dc724ull; f_18816e4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xb2288u);
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18dc738ull; f_1885d2c(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_18dc73c:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18dc750(Cpu *c) {
    FN_ENTER(0x18dc750ull);
L_18dc750:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xb2268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dc7cc; }
    c->x[20] = 0x2e822c8ull;
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dc7a0; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18dc78cull; f_18817c4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18dc798u);
    c->x[30] = 0x18dc79cull; f_188183c(c);
    g_st8_u(c, 0x69fu);
L_18dc7a0:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18dc7b4; }
    c->x[30] = 0x18dc7b4ull; f_18f1ad8(c);
L_18dc7b4:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18dc7bcull; f_188175c(c);
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0xb227fu);
    c->x[30] = 0x18dc7ccull; f_1885de4(c);
L_18dc7cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18dc7dc(Cpu *c) {
    FN_ENTER(0x18dc7dcull);
L_18dc7dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xb2129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18dc834; }
    c->x[20] = 0x2e822c8ull;
    g_ld8_u(c, 0x689u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18dc838; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18dc818ull; f_18817c4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18dc824u);
    c->x[30] = 0x18dc828ull; f_188183c(c);
    g_st8_u(c, 0x69fu);
    g_st32_u(c, 0x27fu);
    goto L_18dc83c;
L_18dc834:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
L_18dc838:;
    g_st32_u(c, 0x268u);
L_18dc83c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18dc848(Cpu *c) {
    FN_ENTER(0x18dc848ull);
L_18dc848:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xb2129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18dc888; }
    c->x[20] = 0x2e822c8ull;
    g_ld8_u(c, 0x689u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18dc894; }
    g_st32_u(c, 0x268u);
    goto L_18dc8a8;
L_18dc888:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18dc8a8;
L_18dc894:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18dc89cull; f_188180c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x688u);
    g_st32_u(c, 0x27fu);
L_18dc8a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18dc8b4(Cpu *c) {
    FN_ENTER(0x18dc8b4ull);
L_18dc8b4:;
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xb2100u);
    return;
}
void f_18dc8c0(Cpu *c) {
    FN_ENTER(0x18dc8c0ull);
L_18dc8c0:;
    c->x[8] = 0x2e822c8ull;
    g_ld8_u(c, 0x500u);
    return;
}
void f_18dc8d0(Cpu *c) {
    FN_ENTER(0x18dc8d0ull);
L_18dc8d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18dc8f0ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc918; }
    c->x[30] = 0x18dc8f8ull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dc924; }
    g_ld64_r(c, 20, 0x25fd640u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18dc92c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18dc94c;
L_18dc918:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18dc94c;
L_18dc924:;
    g_st32_u(c, 0x275u);
    goto L_18dc94c;
L_18dc92c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x18dc934ull; f_1881994(c);
    if (c->x[0] == 0) { goto L_18dc944; }
    g_st64_u(c, 0x1fu);
    g_st32_u(c, 0x81fu);
    g_st16_u(c, 0x181fu);
L_18dc944:;
    g_st64_u(c, 0x280u);
    g_st32_u(c, 0x27fu);
L_18dc94c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18dc95c(Cpu *c) {
    FN_ENTER(0x18dc95cull);
L_18dc95c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fd640u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18dc980; }
    c->x[30] = 0x18dc97cull; f_18819e4(c);
    g_st64_u(c, 0x27fu);
L_18dc980:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18dc98c(Cpu *c) {
    FN_ENTER(0x18dc98cull);
L_18dc98c:;
    g_ld8_u(c, 0x3009u);
    if ((uint32_t)c->x[9] == 0) { goto L_18dc9a4; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc02u);
    g_st32_u(c, 0x109u);
    return;
L_18dc9a4:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1fu);
    g_st32_u(c, 0x81fu);
    g_st16_u(c, 0x180au);
    g_st32_u(c, 0x109u);
    return;
}
void f_18dc9bc(Cpu *c) {
    FN_ENTER(0x18dc9bcull);
L_18dc9bc:;
    g_st8_u(c, 0x301fu);
    return;
}
void f_18dc9c4(Cpu *c) {
    FN_ENTER(0x18dc9c4ull);
L_18dc9c4:;
    g_ld16_u(c, 0x180au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if ((uint32_t)c->x[11] == 0) { goto L_18dc9f8; }
    g_addsub_is(c, 0x20095fu);
    if (COND_CS(c)) { goto L_18dca04; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1fu);
    g_st32_u(c, 0x81fu);
    g_st8_u(c, 0x3409u);
    g_st32_u(c, 0x11fu);
    return;
L_18dc9f8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    g_st32_u(c, 0x109u);
    return;
L_18dca04:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18dca0c(Cpu *c) {
    FN_ENTER(0x18dca0cull);
L_18dca0c:;
    g_st8_u(c, 0x341fu);
    g_st64_u(c, 0x1fu);
    g_st32_u(c, 0x81fu);
    return;
}
void f_18dca1c(Cpu *c) {
    FN_ENTER(0x18dca1cull);
L_18dca1c:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18dca3c; }
    g_ld32_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x207fe0u);
    return;
L_18dca3c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18dca44(Cpu *c) {
    FN_ENTER(0x18dca44ull);
L_18dca44:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18dca84; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    if (((c->x[2] >> 0) & 1) == 0) { goto L_18dca68; }
    g_ld32_u(c, 0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x8u);
    return;
L_18dca68:;
    g_ldp32_d(c, 0x10149u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)~(uint32_t)c->x[8]);
    g_stp32_d(c, 0x10149u);
    g_ld32_u(c, 0x809u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[8]);
    g_st32_u(c, 0x808u);
L_18dca84:;
    return;
}
void f_18dca88(Cpu *c) {
    FN_ENTER(0x18dca88ull);
L_18dca88:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18dcaa4; }
    g_ld32_u(c, 0x409u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x408u);
L_18dcaa4:;
    return;
}
void f_18dcaa8(Cpu *c) {
    FN_ENTER(0x18dcaa8ull);
L_18dcaa8:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18dcac8; }
    g_ld32_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x207fe0u);
    return;
L_18dcac8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18dcad0(Cpu *c) {
    FN_ENTER(0x18dcad0ull);
L_18dcad0:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18dcaec; }
    g_ld32_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x808u);
L_18dcaec:;
    return;
}
void f_18dcaf0(Cpu *c) {
    FN_ENTER(0x18dcaf0ull);
L_18dcaf0:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18dcb1c; }
    g_ld32_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[9] == 0) { goto L_18dcb24; }
    g_ld32_u(c, 0x409u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x20ffe0u);
    return;
L_18dcb1c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18dcb24:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18dcb2c(Cpu *c) {
    FN_ENTER(0x18dcb2cull);
L_18dcb2c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18dcbcc; }
    if (c->x[2] == 0) { goto L_18dcbd4; }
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
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x3c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x3829u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x302au);
    g_st8_u(c, 0x342bu);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x11fu);
    return;
L_18dcbcc:;
    g_st32_u(c, 0x109u);
    return;
L_18dcbd4:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18dcbdc(Cpu *c) {
    FN_ENTER(0x18dcbdcull);
L_18dcbdc:;
    if (c->x[1] == 0) { goto L_18dcc7c; }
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
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x140au);
    g_st32_u(c, 0x109u);
    return;
L_18dcc7c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18dcc8c(Cpu *c) {
    FN_ENTER(0x18dcc8cull);
L_18dcc8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18dcca0ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fd908u);
    g_st8_u(c, 0xa27fu);
    g_st32_u(c, 0x2e7fu);
    g_st16_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xa8260u);
    g_st64_u(c, 0x1e7fu);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x367fu);
    g_stp64_d(c, 0x234fffu);
    g_st64_u(c, 0x4e7fu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x267fu);
    c->x[30] = 0x18dccdcull; f_1884c04(c);
    g_st64_u(c, 0x667fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18dccec(Cpu *c) {
    FN_ENTER(0x18dccecull);
L_18dccec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd908u);
    g_ld64_r(c, 9, 0x25fca60u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb0260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x5668u);
    c->x[30] = 0x18dcd24ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e2e84(c));
}
void f_18dcd34(Cpu *c) {
    FN_ENTER(0x18dcd34ull);
L_18dcd34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd908u);
    g_ld64_r(c, 9, 0x25fca60u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb0260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x5668u);
    c->x[30] = 0x18dcd6cull; f_1886db4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dcd74ull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18dcd84(Cpu *c) {
    FN_ENTER(0x18dcd84ull);
L_18dcd84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xa288u);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc01u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dcdb8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18dce74;
L_18dcdb8:;
    c->x[30] = 0x18dcdbcull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x5a0u);
    c->x[30] = 0x18dcdc8ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18dce6c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18dcdd0:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x6108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0xb40d1fu);
    g_st8_u(c, 0x153fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18dcdd0; }
    g_st64_u(c, 0x1e80u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9108u);
    c->x[21] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0xfdu);
    g_stp32_d(c, 0x395135u);
    c->x[9] = (uint64_t)(0xfd00000000ull);
    g_addi64(c, 0xa8280u);
    g_stp64_d(c, 0x27513fu);
    g_st32_u(c, 0x529fu);
    g_st64_u(c, 0x2e9fu);
    g_st8_u(c, 0x1829fu);
    g_st64_u(c, 0x369fu);
    g_stp32_d(c, 0x3d52bfu);
    g_st8_u(c, 0x2029fu);
    g_st32_u(c, 0x869fu);
    g_st32_u(c, 0x2e88u);
    g_stp64_d(c, 0x2353ffu);
    c->x[30] = 0x18dce40ull; f_1884c30(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x5d52bfu);
    g_st32_u(c, 0xc295u);
    g_st64_u(c, 0x669fu);
    g_st8_u(c, 0x3429fu);
    g_stp32_d(c, 0x2153f5u);
    g_st64_u(c, 0x269fu);
    g_st16_u(c, 0x629fu);
    g_st8_u(c, 0xa288u);
    g_st32_u(c, 0x27fu);
    goto L_18dce74;
L_18dce6c:;
    g_st64_u(c, 0x1e9fu);
    g_st32_u(c, 0x275u);
L_18dce74:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18dce84(Cpu *c) {
    FN_ENTER(0x18dce84ull);
L_18dce84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dcec0; }
    g_ld64_u(c, 0x1e74u);
    g_st8_u(c, 0xa27fu);
    g_st8_u(c, 0xc27fu);
    if (c->x[20] == 0) { goto L_18dcebc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dceb4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dcebcull; f_18f69d4(c);
L_18dcebc:;
    g_st64_u(c, 0x1e7fu);
L_18dcec0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18dcecc(Cpu *c) {
    FN_ENTER(0x18dceccull);
L_18dcecc:;
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x423fu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_18dcf04; }
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x3u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dcf04; }
    g_ld64_r(c, 8, 0x25fca40u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1cu);
    g_addsub_rs(c, 0x1093fu);
    if (COND_CS(c)) { goto L_18dcf0c; }
L_18dcf04:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18dcf0c:;
    g_ld32_u(c, 0x1108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4cu);
    g_addsub_is(c, 0x87fu);
    g_csel(c, 0x26ffe9u);
    g_addsub_rs(c, 0x1091fu);
    g_csel(c, 0x247fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    return;
}
void f_18dcf2c(Cpu *c) {
    FN_ENTER(0x18dcf2cull);
L_18dcf2c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[11] = (uint32_t)(0xf0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x423fu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_HI(c)) { goto L_18dcfc4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0x3u);
    if ((uint32_t)c->x[10] != 0) { goto L_18dcfc4; }
    g_ld64_r(c, 10, 0x25fca40u);
    g_ld64_u(c, 0x14au);
    g_ld32_u(c, 0x14bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1cu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_CC(c)) { goto L_18dcfc4; }
    g_addsub_is(c, 0x289fu);
    if (COND_LT(c)) { goto L_18dcfc4; }
    g_ld32_u(c, 0x114au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x4cu);
    g_addsub_rs(c, 0x1095fu);
    if (COND_HI(c)) { goto L_18dcfc4; }
    g_ld8_u(c, 0xa00au);
    if ((uint32_t)c->x[10] == 0) { goto L_18dcfcc; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0x4001u);
    c->x[10] = (uint32_t)((uint32_t)c->x[4] + 0xfau);
    g_st32_u(c, 0x23521u);
    c->x[11] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_st32_u(c, 0x4402u);
    g_st16_u(c, 0x45d22u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x25008au);
    g_st8_u(c, 0xc40bu);
    g_st8_u(c, 0xc009u);
    g_st32_u(c, 0x11fu);
    return;
L_18dcfc4:;
    g_st32_u(c, 0x109u);
    return;
L_18dcfcc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x5u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18dcfd8(Cpu *c) {
    FN_ENTER(0x18dcfd8ull);
L_18dcfd8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint32_t)(0xfdu);
    g_stp32_d(c, 0x394d14u);
    c->x[8] = (uint64_t)(0xfd00000000ull);
    g_addi64(c, 0xa8260u);
    g_st16_u(c, 0x627fu);
    g_stp32_d(c, 0x214ff4u);
    g_st64_u(c, 0x267fu);
    g_st32_u(c, 0x527fu);
    g_st64_u(c, 0x2e7fu);
    g_st8_u(c, 0x1827fu);
    g_st64_u(c, 0x367fu);
    g_stp32_d(c, 0x3d4e9fu);
    g_st8_u(c, 0x2027fu);
    g_st32_u(c, 0x867fu);
    g_stp64_d(c, 0x274d1fu);
    g_stp64_d(c, 0x234fffu);
    c->x[30] = 0x18dd030ull; f_1884c30(c);
    g_stp32_d(c, 0x5d4e9fu);
    g_st32_u(c, 0xc274u);
    g_st64_u(c, 0x667fu);
    g_st8_u(c, 0x3427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18dd04c(Cpu *c) {
    FN_ENTER(0x18dd04cull);
L_18dd04c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x4083fu);
    if (COND_LT(c)) { goto L_18dd064; }
    g_st32_u(c, 0x109u);
    return;
L_18dd064:;
    g_ld8_u(c, 0xa00au);
    if ((uint32_t)c->x[10] == 0) { goto L_18dd09c; }
    g_ld8_u(c, 0xc00au);
    if ((uint32_t)c->x[10] == 0) { goto L_18dd090; }
    g_ld32_u(c, 0x500au);
    g_addsub_is(c, 0xa95fu);
    if (COND_HI(c)) { goto L_18dd090; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    c->x[11] = (uint32_t)(0x31u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[10] & 31));
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18dd0a8; }
L_18dd090:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_18dd09c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x5u);
    g_st32_u(c, 0x109u);
    return;
L_18dd0a8:;
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x501fu);
    g_st64_u(c, 0x2c1fu);
    g_st8_u(c, 0x1801fu);
    g_st64_u(c, 0x341fu);
    g_stp32_d(c, 0x3d013fu);
    g_st8_u(c, 0x2001fu);
    g_stp32_d(c, 0x390029u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18dd0d0(Cpu *c) {
    FN_ENTER(0x18dd0d0ull);
L_18dd0d0:;
    g_ld8_u(c, 0xa008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dd100; }
    g_ld8_u(c, 0xc008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dd100; }
    g_ld32_u(c, 0x5008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_18dd100; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[9] = (uint32_t)(0x31u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_18dd100:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18dd108(Cpu *c) {
    FN_ENTER(0x18dd108ull);
L_18dd108:;
    g_ld32_u(c, 0x5008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_18dd120; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20008u);
L_18dd120:;
    return;
}
void f_18dd124(Cpu *c) {
    FN_ENTER(0x18dd124ull);
L_18dd124:;
    g_ld8_u(c, 0xa008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dd140; }
    g_ld32_u(c, 0x5008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x20ffe0u);
    return;
L_18dd140:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18dd148(Cpu *c) {
    FN_ENTER(0x18dd148ull);
L_18dd148:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dd184; }
    g_ld8_u(c, 0xc288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dd17c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dd174ull; f_18dd19c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dd17cull; f_18dd4a4(c);
L_18dd17c:;
    g_st32_u(c, 0x27fu);
    goto L_18dd190;
L_18dd184:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc0cu);
    g_st32_u(c, 0x268u);
L_18dd190:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18dd19c(Cpu *c) {
    FN_ENTER(0x18dd19cull);
L_18dd19c:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x337d4bu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x5268u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18dd234; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dd3a0; }
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x18dd1d8ull; f_1885714(c);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2e69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd1e8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_addsub_is(c, 0x12e91fu);
    if (COND_LT(c)) { goto L_18dd3a0; }
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd204ull; f_18ddae8(c);
    g_ld32_u(c, 0x23e8u);
    c->x[9] = (uint32_t)(0x2c0au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd21c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20268u);
L_18dd21c:;
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18dd228ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x2e68u);
    goto L_18dd3a0;
L_18dd234:;
    g_addi64(c, 0x103e0u);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x18dd240ull; f_1885714(c);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x3669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd250ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x7a6bu);
    g_ldp32_d(c, 0x214d48u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    fp_fromint_s(c, 8, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x4ae929u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x20692au);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x19692bu);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2c20u | ((uint32_t)FOP_DIV << 15));
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1513fu);
    if (COND_LE(c)) { goto L_18dd2cc; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd2b0ull; f_18ddba4(c);
    g_ld32_u(c, 0x1be8u);
    c->x[9] = (uint32_t)(0x2c0au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd2c8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20268u);
L_18dd2c8:;
    g_ld32_u(c, 0x4268u);
L_18dd2cc:;
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2c20u | ((uint32_t)FOP_DIV << 15));
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1513fu);
    if (COND_LE(c)) { goto L_18dd314; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd2f8ull; f_18ddba4(c);
    g_ld32_u(c, 0x1be8u);
    c->x[9] = (uint32_t)(0x2c0au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd310; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20268u);
L_18dd310:;
    g_ld32_u(c, 0x4268u);
L_18dd314:;
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2c20u | ((uint32_t)FOP_DIV << 15));
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1513fu);
    if (COND_LE(c)) { goto L_18dd35c; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd340ull; f_18ddba4(c);
    g_ld32_u(c, 0x1be8u);
    c->x[9] = (uint32_t)(0x2c0au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd358; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20268u);
L_18dd358:;
    g_ld32_u(c, 0x4268u);
L_18dd35c:;
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2c20u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1511fu);
    if (COND_LE(c)) { goto L_18dd3a0; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd388ull; f_18ddba4(c);
    g_ld32_u(c, 0x1be8u);
    c->x[9] = (uint32_t)(0x2c0au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd3a0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20268u);
L_18dd3a0:;
    g_ld32_u(c, 0x8668u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_18dd404; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dd48c; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18dd3c0ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd3d0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_addsub_is(c, 0xca91fu);
    if (COND_LT(c)) { goto L_18dd48c; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd3ecull; f_18ddd0c(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18dd3f8ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x6668u);
    goto L_18dd48c;
L_18dd404:;
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x18dd410ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x4e69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd420ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_addsub_is(c, 0xca91fu);
    if (COND_LT(c)) { goto L_18dd48c; }
    v_ld_u(c, 0x50a60u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_imm_s(c, 1, 0x41000000u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ld32_u(c, 0xba65u);
    c->x[4] = (uint32_t)(0xffffffffu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x196901u);
    g_addi64(c, 0x183e8u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x26a61u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_DIV << 15));
    c->x[3] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_ld32_u(c, 0xa661u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd478ull; f_18dddc8(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18dd484ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x4e68u);
L_18dd48c:;
    v_ldp_p(c, 0x437d09u);
    v_ldp_p(c, 0x337d4bu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18dd4a4(Cpu *c) {
    FN_ENTER(0x18dd4a4ull);
L_18dd4a4:;
    g_addi64(c, 0xa07ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld32_u(c, 0x1a68u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18dd4e4ull; f_18e1bc4(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18dd4f8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dd788; }
    c->x[24] = (uint64_t)(0x25fd000ull);
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[27] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x32318u);
    g_ld64_u(c, 0x48908u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x196929u);
    g_addi64(c, 0x1011au);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1e690au);
    g_ld64_u(c, 0x4f77bu);
    fp_imm_s(c, 8, 0x3e000000u);
    c->x[25] = (uint64_t)(0x1d30000ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x248339u);
    g_addi64(c, 0xa8275u);
    c->x[28] = (uint32_t)(0x2710u);
L_18dd540:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dd548ull; f_18e1bac(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x300u);
    g_ld8_u(c, 0x66c1u);
    c->x[30] = 0x18dd558ull; f_18dca1c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dd584; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18dd56cu);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18dd57cu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18dd540; }
    goto L_18dd784;
L_18dd584:;
    g_st64_u(c, 0x7fau);
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x14101u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18dd59cull; f_18dcbdc(c);
    g_ld32_u(c, 0x13e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_18dd748; }
    g_ldst_x(c, 0x5d2328u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18dd5b8u: goto L_18dd5b8; case 0x18dd5f8u: goto L_18dd5f8; case 0x18dd630u: goto L_18dd630; case 0x18dd6a0u: goto L_18dd6a0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18dd5b8:;
    g_ld32_u(c, 0x8668u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18dd6d8; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dd748; }
    g_ld32_u(c, 0xa668u);
    g_ld8_u(c, 0x66c9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd748; }
    g_addi64(c, 0x382c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18dd5e8ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dd748; }
    g_ld32_u(c, 0x1be8u);
    g_stp32_d(c, 0x5f4d08u);
    goto L_18dd6c4;
L_18dd5f8:;
    g_ld32_u(c, 0x8668u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dd748; }
    g_ld64_u(c, 0x300u);
    g_ld8_u(c, 0x66c1u);
    c->x[30] = 0x18dd60cull; f_18dcaa8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18dd748; }
    g_ld8_u(c, 0x66c8u);
    g_addi64(c, 0x382c1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xa668u);
    c->x[30] = 0x18dd624ull; f_1884d28(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x34268u);
    goto L_18dd6c4;
L_18dd630:;
    g_ld32_u(c, 0x5268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18dd748; }
    g_ld32_u(c, 0x17e8u);
    g_st32_u(c, 0x7268u);
    g_st32_u(c, 0x23b68u);
    v_ldp_p(c, 0x814c20u);
    g_ld32_u(c, 0x1fe8u);
    fp_scalar_fromint_s(c, 0, 1, 1, 1);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[28]);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x26a61u);
    fp_op_p(c, 0x2803u | ((uint32_t)FOP_MUL << 15));
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x2421u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xc20u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a3e8u);
    g_st32_u(c, 0x7e68u);
    g_st16_u(c, 0x46368u);
    goto L_18dd748;
L_18dd6a0:;
    g_ld32_u(c, 0x5268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dd748; }
    g_ld32_u(c, 0x7668u);
    g_ld8_u(c, 0x66c9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd6c4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18268u);
L_18dd6c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x260u);
    goto L_18dd744;
L_18dd6d8:;
    g_ld32_u(c, 0xa668u);
    g_ld8_u(c, 0x66c9u);
    g_addi64(c, 0x382d7u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dd734; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18dd6f8ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18dd734; }
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x2c8u);
    g_ld64_u(c, 0x52129u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0x1129u);
    g_ld32_u(c, 0xa26au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3cu);
    g_st32_u(c, 0xa268u);
    g_ld32_u(c, 0xba68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xba68u);
    goto L_18dd748;
L_18dd734:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x2e0u);
L_18dd744:;
    rt_blr(c, 8, 0x18dd748u);
L_18dd748:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd750ull; f_18dd7c0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd758ull; f_18dd8f8(c);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18dd768u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18dd778u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18dd540; }
    goto L_18dd798;
L_18dd784:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_18dd798; }
L_18dd788:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd790ull; f_18dd7c0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18dd798ull; f_18dd8f8(c);
L_18dd798:;
    v_ldp_p(c, 0x337d09u);
    v_ld_u(c, 0x8feau);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18dd7c0(Cpu *c) {
    FN_ENTER(0x18dd7c0ull);
L_18dd7c0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x5268u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_18dd8ac; }
    c->x[9] = 0x1d30258ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18dd7f4u: goto L_18dd7f4; case 0x18dd808u: goto L_18dd808; case 0x18dd834u: goto L_18dd834; case 0x18dd880u: goto L_18dd880; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18dd7f4:;
    g_ld32_u(c, 0x7668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18dd8ac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18dd8a8;
L_18dd808:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dd888; }
    g_ld8_u(c, 0x18268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dd8ac; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18dd824ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x3668u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_18dd8a8;
L_18dd834:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dd888; }
    g_ld32_u(c, 0x7268u);
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_18dd8a4; }
    g_addi64(c, 0x103e0u);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x18dd854ull; f_1885714(c);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x3669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd864ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x4a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_18dd8ac; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_18dd8a8;
L_18dd880:;
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dd898; }
L_18dd888:;
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x5268u);
    g_st8_u(c, 0x2027fu);
    goto L_18dd8ac;
L_18dd898:;
    g_ld32_u(c, 0x7268u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_18dd8bc; }
L_18dd8a4:;
    c->x[8] = (uint32_t)(0u | 0x4u);
L_18dd8a8:;
    g_st32_u(c, 0x5268u);
L_18dd8ac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_18dd8bc:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18dd8c8ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd8d8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x4a69u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7d0u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18dd8ac; }
    c->x[8] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_18dd8a8;
}
void f_18dd8f8(Cpu *c) {
    FN_ENTER(0x18dd8f8ull);
L_18dd8f8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8668u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_18ddad8; }
    c->x[9] = 0x1d30268ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18dd92cu: goto L_18dd92c; case 0x18dd954u: goto L_18dd954; case 0x18dd980u: goto L_18dd980; case 0x18dd9bcu: goto L_18dd9bc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18dd92c:;
    g_ld8_u(c, 0x34268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ddad8; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18dd940ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x4668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8668u);
    goto L_18ddad8;
L_18dd954:;
    g_ld32_u(c, 0xbe68u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_18dda80; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18dd96cull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x4a68u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x8668u);
    goto L_18ddad8;
L_18dd980:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18dd98cull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x4a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd99cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_18ddad8; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x8668u);
    goto L_18ddad8;
L_18dd9bc:;
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x18dd9c8ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x4a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dd9d8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld32_u(c, 0x4e69u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x3e8u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_18ddad8; }
    g_ld64_u(c, 0x3a68u);
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_18dda68; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_is(c, 0x1fad1fu);
    if (COND_NE(c)) { goto L_18dda68; }
    g_ld8_u(c, 0xc668u);
    if ((uint32_t)c->x[8] != 0) { goto L_18dda68; }
    g_ld32_u(c, 0xa668u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18dda68; }
    g_ld8_u(c, 0xa269u);
    if ((uint32_t)c->x[9] == 0) { goto L_18dda68; }
    g_ld8_u(c, 0xc269u);
    if ((uint32_t)c->x[9] == 0) { goto L_18dda68; }
    g_ld32_u(c, 0x5269u);
    g_addsub_is(c, 0xa93fu);
    if (COND_HI(c)) { goto L_18dda68; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[10] = (uint32_t)(0x31u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[9] & 31));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18dda68; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x527fu);
    g_st64_u(c, 0x2e7fu);
    g_st8_u(c, 0x1827fu);
    g_st64_u(c, 0x367fu);
    g_stp32_d(c, 0x3d4d3fu);
    g_st8_u(c, 0x2027fu);
    g_stp32_d(c, 0x394d09u);
L_18dda68:;
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0xa661u);
    c->x[30] = 0x18dda7cull; f_18dcad0(c);
    goto L_18ddaac;
L_18dda80:;
    g_addi64(c, 0x103e0u);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x18dda8cull; f_1885714(c);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x4669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18dda9cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_addsub_is(c, 0xfa291fu);
    if (COND_LT(c)) { goto L_18ddad8; }
L_18ddaac:;
    c->x[8] = (uint64_t)(0xfd00000000ull);
    g_addi64(c, 0xa8260u);
    g_st32_u(c, 0x867fu);
    g_stp64_d(c, 0x234fffu);
    g_stp64_d(c, 0x274d1fu);
    c->x[30] = 0x18ddac4ull; f_1884c30(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x5d4d1fu);
    g_st32_u(c, 0xc268u);
    g_st64_u(c, 0x667fu);
    g_st8_u(c, 0x3427fu);
L_18ddad8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ddae8(Cpu *c) {
    FN_ENTER(0x18ddae8ull);
L_18ddae8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0xffffffff0300ffffull);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x0ull);
    g_ld32_u(c, 0x76d5u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x12d4u);
    g_ld64_u(c, 0x10d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18ddb34ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18ddb80; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1ac9u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18ddb64u);
    if (c->x[0] == 0) { goto L_18ddb8c; }
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18ddb70ull; f_18e432c(c);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ddb7cull; f_18e1b68(c);
    goto L_18ddb90;
L_18ddb80:;
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x268u);
    goto L_18ddb90;
L_18ddb8c:;
    g_st32_u(c, 0x27fu);
L_18ddb90:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ddba4(Cpu *c) {
    FN_ENTER(0x18ddba4ull);
L_18ddba4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x1e88u);
    if (c->x[8] == 0) { goto L_18ddc0c; }
    g_ld32_u(c, 0x7a89u);
    c->x[10] = (uint64_t)(0xffffffff0100ffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x0ull);
    g_st64_u(c, 0x10au);
    c->x[10] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x310au);
    g_st8_u(c, 0x350au);
    g_st8_u(c, 0x390au);
    g_st8_u(c, 0x3d0au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x2d09u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x210bu);
    g_st8_u(c, 0x250cu);
    g_st8_u(c, 0x2909u);
L_18ddc0c:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1295u);
    g_ld32_u(c, 0x4688u);
    g_ld64_u(c, 0x52129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3cu);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0x1129u);
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[30] = 0x18ddc34ull; f_18e18f8(c);
    g_addsub_rs(c, 0x1581fu);
    if (COND_CS(c)) { goto L_18ddc5c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ddc50u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ddc58ull; f_18e18f8(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18ddc5c:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x7698u);
    g_ld64_u(c, 0x1e97u);
    g_ld64_u(c, 0x1295u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ld64_u(c, 0x10d08u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18ddc7cull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18ddcd0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a89u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18ddcacu);
    if (c->x[0] == 0) { goto L_18ddcdc; }
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18ddcb8ull; f_18e432c(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ddcc4ull; f_18e1b68(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ddcf0; }
    goto L_18ddce0;
L_18ddcd0:;
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x3e8u);
    goto L_18ddcf0;
L_18ddcdc:;
    g_st32_u(c, 0x3ffu);
L_18ddce0:;
    g_ld32_u(c, 0x7a89u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x7a89u);
L_18ddcf0:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ddd0c(Cpu *c) {
    FN_ENTER(0x18ddd0cull);
L_18ddd0c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0xffffffff0400ffffull);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x0ull);
    g_ld32_u(c, 0xa6d5u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x12d4u);
    g_ld64_u(c, 0x10d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18ddd58ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18ddda4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1ac9u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18ddd88u);
    if (c->x[0] == 0) { goto L_18dddb0; }
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18ddd94ull; f_18e432c(c);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ddda0ull; f_18e1b68(c);
    goto L_18dddb4;
L_18ddda4:;
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x268u);
    goto L_18dddb4;
L_18dddb0:;
    g_st32_u(c, 0x27fu);
L_18dddb4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18dddc8(Cpu *c) {
    FN_ENTER(0x18dddc8ull);
L_18dddc8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[2], 24) & 0xffu);
    g_st8_u(c, 0x23e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[2], 16) & 0xffffu);
    g_st8_u(c, 0x27e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[2], 8) & 0xffffffu);
    g_st8_u(c, 0x2be8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[3], 24) & 0xffu);
    g_st8_u(c, 0x33e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[3], 16) & 0xffffu);
    g_st8_u(c, 0x37e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[3], 8) & 0xffffffu);
    g_st8_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[4], 24) & 0xffu);
    g_st8_u(c, 0x43e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[4], 16) & 0xffffu);
    g_st8_u(c, 0x47e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[4], 8) & 0xffffffu);
    g_st8_u(c, 0x4be8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[5], 24) & 0xffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[5], 16) & 0xffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[5], 8) & 0xffffffu);
    g_mov64(c, 0x15u);
    g_st8_u(c, 0x2fe2u);
    g_st8_u(c, 0x3fe3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st8_u(c, 0x4fe4u);
    g_st8_u(c, 0x57e9u);
    g_st8_u(c, 0x5beau);
    g_st8_u(c, 0x5fe5u);
    g_st8_u(c, 0x53e8u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x12b6u);
    g_ld64_u(c, 0x10d08u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18dde6cull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18ddeb8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1aa9u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18dde9cu);
    if (c->x[0] == 0) { goto L_18ddec4; }
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18ddea8ull; f_18e432c(c);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18ddeb4ull; f_18e1b68(c);
    goto L_18ddec8;
L_18ddeb8:;
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x268u);
    goto L_18ddec8;
L_18ddec4:;
    g_st32_u(c, 0x27fu);
L_18ddec8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ddedc(Cpu *c) {
    FN_ENTER(0x18ddedcull);
L_18ddedc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_ld32_u(c, 0xea9u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_18ddf64; }
    g_ld32_u(c, 0x2e8au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_18ddf64; }
    g_ld64_u(c, 0x6aau);
    if ((uint32_t)c->x[10] == 0) { goto L_18ddf9c; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_18ddf64; }
    g_ld32_u(c, 0xa688u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18ddf6c; }
    c->x[8] = (uint64_t)(0xfd00000000ull);
    g_addi64(c, 0xa8280u);
    g_st32_u(c, 0x869fu);
    g_stp64_d(c, 0x2353ffu);
    g_stp64_d(c, 0x27511fu);
    c->x[30] = 0x18ddf48ull; f_1884c30(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x5d511fu);
    g_st32_u(c, 0xc288u);
    g_st64_u(c, 0x669fu);
    g_st8_u(c, 0x3429fu);
    g_ld32_u(c, 0xea8u);
    goto L_18ddf70;
L_18ddf64:;
    g_st32_u(c, 0x268u);
    goto L_18ddfa0;
L_18ddf6c:;
    c->x[8] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
L_18ddf70:;
    g_ld32_u(c, 0x7689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18ddf9c; }
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ddf94; }
    g_ld32_u(c, 0x5288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_18ddf9c; }
L_18ddf94:;
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x5288u);
L_18ddf9c:;
    g_st32_u(c, 0x27fu);
L_18ddfa0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18ddfb0(Cpu *c) {
    FN_ENTER(0x18ddfb0ull);
L_18ddfb0:;
    return;
}
void f_18ddfb4(Cpu *c) {
    FN_ENTER(0x18ddfb4ull);
L_18ddfb4:;
    TAIL_CALL(f_19935d8(c));
}
void f_18ddfb8(Cpu *c) {
    FN_ENTER(0x18ddfb8ull);
L_18ddfb8:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_18ddfc0(Cpu *c) {
    FN_ENTER(0x18ddfc0ull);
L_18ddfc0:;
    c->x[0] = (uint32_t)(0x500u);
    return;
}
void f_18ddfc8(Cpu *c) {
    FN_ENTER(0x18ddfc8ull);
L_18ddfc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ddfdcull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd918u);
    c->x[9] = (uint32_t)(0x3a98u);
    g_stp32_d(c, 0x314fe9u);
    g_stp64_d(c, 0x1b4fffu);
    g_st8_u(c, 0x1e67fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18de00c(Cpu *c) {
    FN_ENTER(0x18de00cull);
L_18de00c:;
    TAIL_CALL(f_1992de8(c));
}
void f_18de010(Cpu *c) {
    FN_ENTER(0x18de010ull);
L_18de010:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18de024ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18de034(Cpu *c) {
    FN_ENTER(0x18de034ull);
L_18de034:;
    g_ld64_u(c, 0x9u);
    g_st32_u(c, 0x6005u);
    g_ld64_u(c, 0x1925u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    TAIL_CALL(rt_br(c, 5));
}
void f_18de048(Cpu *c) {
    FN_ENTER(0x18de048ull);
L_18de048:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[25] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_18de134; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18de098u);
    g_ld64_u(c, 0x3a80u);
    if (c->x[0] == 0) { goto L_18de0b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    rt_blr(c, 8, 0x18de0b0u);
L_18de0b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18de0b8ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18de0cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18de0c4ull; f_18870f8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18de13c; }
L_18de0cc:;
    if (c->x[24] == 0) { goto L_18de134; }
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x3698u);
    c->x[30] = 0x18de0dcull; f_1991748(c);
    g_addi64(c, 0x102e1u);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0x3a96u);
    c->x[30] = 0x18de0ecull; f_1884d28(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e288u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18de10cu);
    g_ld64_u(c, 0x3a88u);
    g_st8_u(c, 0x1e915u);
    g_ld64_r(c, 8, 0x25fce48u);
    c->x[9] = 0x1cf22ddull;
    g_stp64_d(c, 0xd53e8u);
    g_st64_u(c, 0x2289u);
    g_st32_u(c, 0x27fu);
    goto L_18de158;
L_18de134:;
    g_st32_u(c, 0x279u);
    goto L_18de158;
L_18de13c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18de150u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0x268u);
L_18de158:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18de170(Cpu *c) {
    FN_ENTER(0x18de170ull);
L_18de170:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18de1d8; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18de1d8; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de1a8; }
    c->x[30] = 0x18de1a8ull; f_19917d4(c);
L_18de1a8:;
    g_ld64_u(c, 0x3a68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x367fu);
    if (c->x[8] == 0) { goto L_18de2cc; }
    g_ld32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18de2cc; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18de2cc;
L_18de1d8:;
    g_ld64_u(c, 0x3a68u);
    g_ld8_u(c, 0x1e108u);
    if ((uint32_t)c->x[8] != 0) { goto L_18de224; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18de1f0ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    c->x[10] = (uint64_t)(0x4081000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x20400000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x8100000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2041ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint32_t)(0u | 0xfeu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_ld64_u(c, 0x3a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st8_u(c, 0x1e128u);
L_18de224:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18de234u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18de2b0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18de240ull; f_18de2dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18de2b0; }
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x1909u);
    g_addsub_is(c, 0x4093fu);
    if (COND_LT(c)) { goto L_18de268; }
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x529u);
    g_st64_u(c, 0x4109u);
L_18de268:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_st8_u(c, 0x1e67fu);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1806275u);
    c->x[30] = 0x18de280ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_r(c, 9, 0x25fd920u);
    g_ld64_u(c, 0x268au);
    g_stp64_d(c, 0xd4fe9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_st64_u(c, 0x2e68u);
    c->x[8] = 0x1cf4fddull;
    goto L_18de2c8;
L_18de2b0:;
    g_ld64_r(c, 8, 0x25fce30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf21eeull;
L_18de2c8:;
    g_st64_u(c, 0x2268u);
L_18de2cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18de2dc(Cpu *c) {
    FN_ENTER(0x18de2dcull);
L_18de2dc:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3a80u);
    g_ld64_u(c, 0x1c13u);
    if (c->x[19] == 0) { goto L_18de3fc; }
    g_addi64(c, 0x387a8u);
    g_addi64(c, 0x287a1u);
    c->x[30] = 0x18de310ull; f_18ea008(c);
    g_ldst_s(c, 0x1c81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18de320; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_18de3fc;
L_18de320:;
    c->x[2] = (uint32_t)(0x7au);
    g_addi64(c, 0x1c3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x3a88u);
    g_ldst_s(c, 0x1d81fa3u);
    g_addi64(c, 0x1c3e1u);
    g_ld8_u(c, 0x1e285u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld8_u(c, 0x1e102u);
    c->x[30] = 0x18de350ull; f_18f0224(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18de358ull; f_1884c04(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4109u);
    g_ld64_u(c, 0x3a88u);
    if (c->x[9] != 0) { goto L_18de384; }
    g_ld32_u(c, 0x1915u);
    g_addsub_is(c, 0x1fcabfu);
    if (COND_EQ(c)) { goto L_18de384; }
    g_addsub_is(c, 0x40abfu);
    if (COND_LT(c)) { goto L_18de394; }
L_18de384:;
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18de390ull; f_1884d28(c);
    c->x[21] = (uint32_t)(0xfdu);
L_18de394:;
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x64294u);
    c->x[30] = 0x18de3acull; f_18f032c(c);
    g_ld32_u(c, 0x1a66u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x1c3e2u);
    g_addi64(c, 0x83e5u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[7] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x18de3d8ull; f_18e9660(c);
    g_ld32_u(c, 0x3e8u);
    g_addsub_is(c, 0x91fu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82e0u);
    g_csel(c, 0x20fff3u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18de3fcull; f_1886db4(c);
L_18de3fc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_18de418(Cpu *c) {
    FN_ENTER(0x18de418ull);
L_18de418:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fcc60u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6661u);
    c->x[30] = 0x18de440ull; f_18e9824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18de4a8; }
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18de4c8; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18de4c8; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de468; }
    c->x[30] = 0x18de468ull; f_19917d4(c);
L_18de468:;
    g_st64_u(c, 0x367fu);
L_18de46c:;
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6661u);
    c->x[30] = 0x18de478ull; f_18e9888(c);
    g_ld64_u(c, 0x3a68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x667fu);
    if (c->x[8] == 0) { goto L_18de588; }
    g_ld32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18de588; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18de588;
L_18de4a8:;
    g_ld64_r(c, 8, 0x25fd928u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf5000ull);
    g_st32_u(c, 0x667fu);
    g_addi64(c, 0x26108u);
    goto L_18de584;
L_18de4c8:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_18de534; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18de4f4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18de55c; }
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x2908u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18de598; }
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6661u);
    c->x[30] = 0x18de514ull; f_18e9888(c);
    g_ld64_r(c, 8, 0x25fd930u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_st32_u(c, 0x667fu);
    g_addi64(c, 0xfff108u);
    goto L_18de584;
L_18de534:;
    if (c->x[0] == 0) { goto L_18de55c; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de558; }
    c->x[8] = (uint32_t)(0x6c0eu);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18de558ull; f_1991798(c);
L_18de558:;
    g_st64_u(c, 0x367fu);
L_18de55c:;
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6661u);
    c->x[30] = 0x18de568ull; f_18e9888(c);
    g_ld64_r(c, 8, 0x25fce30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf2000ull);
    g_st32_u(c, 0x667fu);
    g_addi64(c, 0x1ee108u);
L_18de584:;
    g_st64_u(c, 0x2268u);
L_18de588:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_18de598:;
    g_ld8_u(c, 0x1e668u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18de588; }
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_18de46c; }
    g_ld32_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18de468; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18de5e0; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18de5f8; }
    c->x[8] = (uint32_t)(0xc24u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x18de5dcull; f_1991798(c);
    __asm__ volatile("" ::: "memory"); goto L_18de468;
L_18de5e0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc25u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18de5f4ull; f_1991798(c);
    __asm__ volatile("" ::: "memory"); goto L_18de468;
L_18de5f8:;
    c->x[8] = (uint32_t)(0xc23u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x18de608ull; f_1991798(c);
    __asm__ volatile("" ::: "memory"); goto L_18de468;
}
void f_18de60c(Cpu *c) {
    FN_ENTER(0x18de60cull);
L_18de60c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a68u);
    if (c->x[8] == 0) { goto L_18de638; }
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18de638; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2909u);
L_18de638:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18de664; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de664; }
    c->x[8] = (uint32_t)(0xc23u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18de660ull; f_1991798(c);
    g_st64_u(c, 0x367fu);
L_18de664:;
    g_st64_u(c, 0x367fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18de678(Cpu *c) {
    FN_ENTER(0x18de678ull);
L_18de678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18de6b0; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18de6b0; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de728; }
    c->x[30] = 0x18de6acull; f_19917d4(c);
    goto L_18de728;
L_18de6b0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18de6c0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18de6e4; }
    g_ld64_r(c, 8, 0x25fce30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf21eeull;
    g_st64_u(c, 0x2268u);
    goto L_18de730;
L_18de6e4:;
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x1908u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18de704; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18de704ull; f_18f2474(c);
L_18de704:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18de728; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de728; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18de728ull; f_199175c(c);
L_18de728:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x367fu);
L_18de730:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18de73c(Cpu *c) {
    FN_ENTER(0x18de73cull);
L_18de73c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18de778; }
    g_ld64_r(c, 8, 0x25fd930u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4fffull;
    goto L_18de848;
L_18de778:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18de7cc; }
    g_ld8_u(c, 0x6009u);
    if ((uint32_t)c->x[9] == 0) { goto L_18de7cc; }
    g_ld32_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_18de7a0; }
    c->x[30] = 0x18de79cull; f_19917d4(c);
    g_ld64_u(c, 0x3a68u);
L_18de7a0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x367fu);
    if (c->x[8] == 0) { goto L_18de84c; }
    g_ld32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18de84c; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18de84c;
L_18de7cc:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_18de808; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18de7f8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18de830; }
    goto L_18de84c;
L_18de808:;
    if (c->x[0] == 0) { goto L_18de830; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de82c; }
    c->x[8] = (uint32_t)(0x6c0eu);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18de82cull; f_1991798(c);
L_18de82c:;
    g_st64_u(c, 0x367fu);
L_18de830:;
    g_ld64_r(c, 8, 0x25fce30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf21eeull;
L_18de848:;
    g_st64_u(c, 0x2268u);
L_18de84c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18de858(Cpu *c) {
    FN_ENTER(0x18de858ull);
L_18de858:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18de860(Cpu *c) {
    FN_ENTER(0x18de860ull);
L_18de860:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x6285u);
    g_ld64_u(c, 0x1909u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18de890u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18de8b8; }
    g_ld64_r(c, 9, 0x25fd938u);
    g_ld64_u(c, 0x3a8au);
    g_st8_u(c, 0x1e95fu);
    g_stp64_d(c, 0xd53e9u);
    c->x[9] = 0x1cf504bull;
    g_st64_u(c, 0x2289u);
L_18de8b8:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18de8cc(Cpu *c) {
    FN_ENTER(0x18de8ccull);
L_18de8cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18de934; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18de934; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18de904; }
    c->x[30] = 0x18de904ull; f_19917d4(c);
L_18de904:;
    g_ld64_u(c, 0x3a68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x367fu);
    if (c->x[8] == 0) { goto L_18de990; }
    g_ld32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18de990; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2909u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18de990;
L_18de934:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18de93cull; f_18de9a0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18de990; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_st8_u(c, 0x1e67fu);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1806275u);
    c->x[30] = 0x18de960ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_r(c, 9, 0x25fd920u);
    g_ld64_u(c, 0x268au);
    g_stp64_d(c, 0xd4fe9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_st64_u(c, 0x2e68u);
    c->x[8] = 0x1cf4fddull;
    g_st64_u(c, 0x2268u);
L_18de990:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18de9a0(Cpu *c) {
    FN_ENTER(0x18de9a0ull);
L_18de9a0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3a80u);
    g_ld64_u(c, 0x1c13u);
    if (c->x[19] == 0) { goto L_18de9d0; }
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) { goto L_18de9d8; }
L_18de9d0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18dea78;
L_18de9d8:;
    g_addi64(c, 0x307a8u);
    g_addi64(c, 0x287a1u);
    c->x[30] = 0x18de9e4ull; f_18ea008(c);
    g_ldst_s(c, 0x1d01ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18de9f4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18dea78;
L_18de9f4:;
    c->x[2] = (uint32_t)(0x7au);
    g_addi64(c, 0x43e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x3a88u);
    g_ldst_s(c, 0x1d81fa3u);
    g_addi64(c, 0x43e1u);
    g_ld8_u(c, 0x1e285u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_ld8_u(c, 0x1e102u);
    c->x[30] = 0x18dea24ull; f_18f0224(c);
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x64296u);
    c->x[30] = 0x18dea3cull; f_18f032c(c);
    g_ld64_u(c, 0x3a88u);
    g_ld32_u(c, 0x1904u);
    g_ld32_u(c, 0x1a66u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x8105u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x43e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[7] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18dea68ull; f_18e9660(c);
    g_ld32_u(c, 0x3e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    g_ldst_s(c, 0x1d00ba8u);
L_18dea78:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18dea8c(Cpu *c) {
    FN_ENTER(0x18dea8cull);
L_18dea8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18deaa8u);
    g_ld32_u(c, 0x6661u);
    g_st64_u(c, 0x3a7fu);
    if ((uint32_t)c->x[1] == 0) { goto L_18deacc; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18deac8; }
    c->x[30] = 0x18deac8ull; f_18e9888(c);
L_18deac8:;
    g_st32_u(c, 0x667fu);
L_18deacc:;
    g_ld64_u(c, 0x3660u);
    g_st64_u(c, 0x2e7fu);
    if (c->x[0] == 0) { goto L_18deaf0; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18deaec; }
    c->x[30] = 0x18deaecull; f_19917d4(c);
L_18deaec:;
    g_st64_u(c, 0x367fu);
L_18deaf0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18deaf8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18deb18; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x902u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_18deb18:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18deb24(Cpu *c) {
    FN_ENTER(0x18deb24ull);
L_18deb24:;
    return;
}
void f_18deb28(Cpu *c) {
    FN_ENTER(0x18deb28ull);
L_18deb28:;
    return;
}
void f_18deb2c(Cpu *c) {
    FN_ENTER(0x18deb2cull);
L_18deb2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18deb40ull; f_1992d9c(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fd940u);
    g_stp64_d(c, 0x1b4fffu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint32_t)(0xfa0u);
    g_st32_u(c, 0x6269u);
    g_st8_u(c, 0x1f27fu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x1f4u);
    g_st32_u(c, 0x7a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18deb78(Cpu *c) {
    FN_ENTER(0x18deb78ull);
L_18deb78:;
    TAIL_CALL(f_1992de8(c));
}
void f_18deb7c(Cpu *c) {
    FN_ENTER(0x18deb7cull);
L_18deb7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18deb90ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18deba0(Cpu *c) {
    FN_ENTER(0x18deba0ull);
L_18deba0:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d22u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18debac(Cpu *c) {
    FN_ENTER(0x18debacull);
L_18debac:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18decb8; }
    g_ld32_u(c, 0x2829u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18decb4; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x3681u);
    g_st8_u(c, 0x1f29fu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18debf4ull; f_1885714(c);
    g_lds_u(c, 0x1806295u);
    c->x[30] = 0x18debfcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[21]);
    g_st64_u(c, 0x2e88u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18dec20u);
    g_ld64_r(c, 8, 0x25fd948u);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    g_stp64_d(c, 0xd53e8u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_addi64(c, 0x79129u);
    g_st64_u(c, 0x2289u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18decac; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18decac; }
    g_ld32_u(c, 0x1901u);
    g_ld64_u(c, 0x3688u);
    g_addi64(c, 0xc3e3u);
    g_ld32_u(c, 0x1902u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18dec78ull; f_18e68fc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18decac; }
    g_ld64_u(c, 0x3689u);
    g_ld32_u(c, 0xfe8u);
    g_ld32_u(c, 0x1929u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18decac; }
    g_ld64_r(c, 8, 0x25fd950u);
    g_stp64_d(c, 0xd53e8u);
    c->x[8] = 0x1cf50a8ull;
    g_st64_u(c, 0x2288u);
L_18decac:;
    g_st32_u(c, 0x27fu);
    goto L_18decbc;
L_18decb4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18decb8:;
    g_st32_u(c, 0x268u);
L_18decbc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18decd0(Cpu *c) {
    FN_ENTER(0x18decd0ull);
L_18decd0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3668u);
    g_ld32_u(c, 0x1901u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18ded04; }
    g_ld64_u(c, 0x1d00u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ded00ull; f_18f0144(c);
    goto L_18ded20;
L_18ded04:;
    g_addi64(c, 0x8100u);
    c->x[30] = 0x18ded0cull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ded6c; }
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x1d00u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x18ded20ull; f_18f01b4(c);
L_18ded20:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1807a75u);
    c->x[30] = 0x18ded34ull; f_1885738(c);
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x2688u);
    g_ld64_u(c, 0x4ad29u);
    g_ld64_u(c, 0xbu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1f26au);
    c->x[10] = (uint64_t)(0ull + c->x[11] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_st64_u(c, 0x3a68u);
    c->x[8] = 0x1cf5105ull;
    c->x[0] = (uint32_t)(0x5u);
    g_stp64_d(c, 0xd4fe9u);
    goto L_18ded84;
L_18ded6c:;
    g_ld64_r(c, 8, 0x25fd960u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf50d8ull;
L_18ded84:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18ded98(Cpu *c) {
    FN_ENTER(0x18ded98ull);
L_18ded98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3668u);
    g_ld32_u(c, 0x1901u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18deddc; }
    g_ld64_u(c, 0x1d00u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18dedc4ull; f_18f0144(c);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x1d00u);
    g_ld32_u(c, 0x1901u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18dedd8ull; f_18f0144(c);
    g_ld64_u(c, 0x3668u);
L_18deddc:;
    g_ld64_r(c, 9, 0x25fd960u);
    c->x[11] = (uint64_t)(0x1cf5000ull);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0xd816bu);
    g_st32_u(c, 0x290au);
    g_stp64_d(c, 0xd4fe9u);
    g_st64_u(c, 0x226bu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18dee0c(Cpu *c) {
    FN_ENTER(0x18dee0cull);
L_18dee0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3661u);
    g_ld64_u(c, 0x2420u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18dee30u);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x3661u);
    c->x[30] = 0x18dee44ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x3661u);
    c->x[30] = 0x18dee58ull; f_18e0080(c);
    g_ld64_u(c, 0x3660u);
    g_ld64_u(c, 0x2014u);
    if (c->x[20] == 0) { goto L_18dee84; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dee6cull; f_18dea8c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18dee80u);
    g_ld64_u(c, 0x3660u);
L_18dee84:;
    g_ld64_u(c, 0x2814u);
    if (c->x[20] == 0) { goto L_18deeac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18dee94ull; f_18e2dd8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18deea8u);
    g_ld64_u(c, 0x3660u);
L_18deeac:;
    c->x[30] = 0x18deeb0ull; f_18e9d68(c);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x3661u);
    c->x[30] = 0x18deec4ull; f_18ec620(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18deed4(Cpu *c) {
    FN_ENTER(0x18deed4ull);
L_18deed4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1f268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18def64; }
    g_ld64_r(c, 20, 0x25fb1b0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_18def60; }
    g_ld64_u(c, 0x3669u);
    g_ld32_u(c, 0x192au);
    g_addsub_is(c, 0x4095fu);
    if (COND_LT(c)) { goto L_18def30; }
    g_addi64(c, 0x8120u);
    c->x[30] = 0x18def24ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18def60; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
L_18def30:;
    g_ld64_u(c, 0x3a69u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_18def8c; }
    g_ld64_u(c, 0x3668u);
    g_ld32_u(c, 0x1901u);
    g_ld64_u(c, 0x1d00u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18def9c; }
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18def5cull; f_18f0144(c);
    goto L_18defa4;
L_18def60:;
    g_st8_u(c, 0x1f27fu);
L_18def64:;
    g_ld64_u(c, 0x3668u);
    g_ld64_r(c, 10, 0x25fd960u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2909u);
    c->x[8] = (uint64_t)(0x1cf5000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd8108u);
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0xd4feau);
L_18def8c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18def9c:;
    g_addi64(c, 0x8101u);
    c->x[30] = 0x18defa4ull; f_18f01b4(c);
L_18defa4:;
    g_ld64_u(c, 0x294u);
    g_lds_u(c, 0x1807a75u);
    c->x[30] = 0x18defb0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x2689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3a68u);
    __asm__ volatile("" ::: "memory"); goto L_18def8c;
}
void f_18defcc(Cpu *c) {
    FN_ENTER(0x18defccull);
L_18defcc:;
    g_st64_u(c, 0x341fu);
    g_st8_u(c, 0x1f01fu);
    g_st64_u(c, 0x2c1fu);
    return;
}
void f_18defdc(Cpu *c) {
    FN_ENTER(0x18defdcull);
L_18defdc:;
    return;
}
void f_18defe0(Cpu *c) {
    FN_ENTER(0x18defe0ull);
L_18defe0:;
    return;
}
void f_18defe4(Cpu *c) {
    FN_ENTER(0x18defe4ull);
L_18defe4:;
    c->x[0] = 0x1ede6a5ull;
    TAIL_CALL(f_1994b18(c));
}
void f_18deff0(Cpu *c) {
    FN_ENTER(0x18deff0ull);
L_18deff0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18df010ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18df038; }
    c->x[30] = 0x18df018ull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18df044; }
    g_ld64_r(c, 21, 0x25fd548u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18df04c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18df06c;
L_18df038:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18df06c;
L_18df044:;
    g_st32_u(c, 0x274u);
    goto L_18df06c;
L_18df04c:;
    c->x[0] = (uint32_t)(0x8a90u);
    c->x[30] = 0x18df054ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18df064; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18df064ull; f_18df0b4(c);
L_18df064:;
    g_st64_u(c, 0x2b4u);
    g_st32_u(c, 0x27fu);
L_18df06c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18df07c(Cpu *c) {
    FN_ENTER(0x18df07cull);
L_18df07c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fd548u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18df0a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18df0a4u);
    g_st64_u(c, 0x27fu);
L_18df0a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18df0b4(Cpu *c) {
    FN_ENTER(0x18df0b4ull);
L_18df0b4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fd968u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x18df0e8ull; f_18bd448(c);
    g_addi64(c, 0x418280u);
    g_st64_u(c, 0x2129fu);
    g_st64_u(c, 0x2169fu);
    c->x[30] = 0x18df0f8ull; f_18873c8(c);
    g_addi64(c, 0x438295u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x440296u);
    g_st64_u(c, 0x2229fu);
    g_st64_u(c, 0x2269fu);
    c->x[30] = 0x18df110ull; f_18873c8(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x464288u);
    c->x[24] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x4569fu);
    g_st64_u(c, 0x22e88u);
    g_st32_u(c, 0x46298u);
    goto L_18df134;
L_18df12c:;
    g_ld64_u(c, 0x22e88u);
    g_addi64(c, 0x4302f7u);
L_18df134:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    if (c->x[8] == 0) { goto L_18df140; }
    g_stp64_d(c, 0x123ffu);
L_18df140:;
    g_lds_u(c, 0x1845689u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18df154ull; f_18873d8(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18df12c; }
    c->x[8] = (uint32_t)(0x8a68u);
    g_ldst_x(c, 0x18a29fu);
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x18df174ull; f_1886a3c(c);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18df18c(c));
}
void f_18df18c(Cpu *c) {
    FN_ENTER(0x18df18cull);
L_18df18c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x17268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x2e0260u);
    rt_blr(c, 8, 0x18df1bcu);
    g_ld64_u(c, 0x9268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x120260u);
    rt_blr(c, 8, 0x18df1ccu);
    c->x[20] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x20260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x100274u);
    hle_memset(c);
    g_ld64_u(c, 0x19668u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x328260u);
    rt_blr(c, 8, 0x18df1f4u);
    g_ld64_u(c, 0xca68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x190260u);
    rt_blr(c, 8, 0x18df204u);
    g_addi64(c, 0x60260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x100674u);
    hle_memset(c);
    g_ld64_u(c, 0x1ba68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x370260u);
    rt_blr(c, 8, 0x18df228u);
    g_ld64_u(c, 0x10268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x200260u);
    rt_blr(c, 8, 0x18df238u);
    g_addi64(c, 0xa0260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x100a74u);
    hle_memset(c);
    g_ld64_u(c, 0x1de68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x3b8260u);
    rt_blr(c, 8, 0x18df25cu);
    g_ld64_u(c, 0x13a68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x270260u);
    rt_blr(c, 8, 0x18df26cu);
    g_addi64(c, 0xe0260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x100e74u);
    hle_memset(c);
    g_st16_u(c, 0x80a7fu);
    g_st8_u(c, 0x101a7fu);
    g_st32_u(c, 0x40a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18df298(Cpu *c) {
    FN_ENTER(0x18df298ull);
L_18df298:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fd968u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0x43268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18df304; }
    g_addi64(c, 0x418274u);
    g_addi64(c, 0x438275u);
    g_addi64(c, 0x440276u);
L_18df2d4:;
    g_ld64_u(c, 0x21277u);
    if (c->x[23] == 0) { goto L_18df304; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18df2e8ull; f_1887424(c);
    g_lds_u(c, 0x1845668u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18df2fcull; f_18873fc(c);
    g_ld32_u(c, 0x43268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18df2d4; }
L_18df304:;
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1886a48(c));
}
void f_18df320(Cpu *c) {
    FN_ENTER(0x18df320ull);
L_18df320:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fd968u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0x43268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18df38c; }
    g_addi64(c, 0x418274u);
    g_addi64(c, 0x438275u);
    g_addi64(c, 0x440276u);
L_18df35c:;
    g_ld64_u(c, 0x21277u);
    if (c->x[23] == 0) { goto L_18df38c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18df370ull; f_1887424(c);
    g_lds_u(c, 0x1845668u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18df384ull; f_18873fc(c);
    g_ld32_u(c, 0x43268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18df35c; }
L_18df38c:;
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x18df398ull; f_1886a48(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_18819e4(c));
}
void f_18df3b0(Cpu *c) {
    FN_ENTER(0x18df3b0ull);
L_18df3b0:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[10] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x4291fu);
    if (COND_CC(c)) { goto L_18df3f0; }
    g_st32_u(c, 0x26au);
    goto L_18df49c;
L_18df3f0:;
    c->x[9] = (uint32_t)(0x8a68u);
    c->x[28] = (uint64_t)(c->x[20] + c->x[9]);
    g_st16_u(c, 0x381u);
    if ((uint32_t)c->x[8] == 0) { goto L_18df484; }
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x418295u);
    g_addi64(c, 0x438296u);
    g_addi64(c, 0x420297u);
    c->x[24] = (uint32_t)(0x420u);
L_18df414:;
    g_ld32_u(c, 0x45288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18df48c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18df424ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18df434; }
    g_lds_u(c, 0x1845688u);
    c->x[25] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18df438;
L_18df434:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18df438:;
    g_addi64(c, 0x1033au);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x18df454ull; f_18bd448(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x18df464ull; f_18873d8(c);
    g_mov64(c, 0x341u);
    g_st64_u(c, 0x2173fu);
    g_st8_u(c, 0x10833fu);
    c->x[30] = 0x18df474ull; f_18df18c(c);
    g_ld16_u(c, 0x388u);
    g_addi64(c, 0x137bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18df414; }
L_18df484:;
    g_st32_u(c, 0x27fu);
    goto L_18df49c;
L_18df48c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x268u);
L_18df49c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_18df4b8(Cpu *c) {
    FN_ENTER(0x18df4b8ull);
L_18df4b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_18df6e8; }
    g_addi64(c, 0x8260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_ld64_u(c, 0x17668u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x2e8275u);
    g_addi64(c, 0x2e0281u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x18df504u);
    g_ld64_u(c, 0x9668u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x128276u);
    g_addi64(c, 0x120281u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x18df520u);
    g_ld8_u(c, 0x100288u);
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x20281u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x102268u);
    hle_memcpy(c);
    g_ld64_u(c, 0x17668u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18df54cu);
    g_ld64_u(c, 0x9668u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18df560u);
    g_ld64_u(c, 0x19a68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x330275u);
    g_addi64(c, 0x328281u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x18df57cu);
    g_ld64_u(c, 0xce68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x198276u);
    g_addi64(c, 0x190281u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x18df598u);
    g_ld8_u(c, 0x100688u);
    g_addi64(c, 0x68260u);
    g_addi64(c, 0x60281u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x102668u);
    hle_memcpy(c);
    g_ld64_u(c, 0x19a68u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18df5c4u);
    g_ld64_u(c, 0xce68u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18df5d8u);
    g_ld64_u(c, 0x1be68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x378275u);
    g_addi64(c, 0x370281u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x18df5f4u);
    g_ld64_u(c, 0x10668u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x208276u);
    g_addi64(c, 0x200281u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x18df610u);
    g_ld8_u(c, 0x100a88u);
    g_addi64(c, 0xa8260u);
    g_addi64(c, 0xa0281u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x102a68u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1be68u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18df63cu);
    g_ld64_u(c, 0x10668u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18df650u);
    g_ld64_u(c, 0x1e268u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x3c0275u);
    g_addi64(c, 0x3b8281u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x18df66cu);
    g_ld64_u(c, 0x13e68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x278276u);
    g_addi64(c, 0x270281u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x18df688u);
    g_ld8_u(c, 0x100e88u);
    g_addi64(c, 0xe8260u);
    g_addi64(c, 0xe0281u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x102e68u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1e268u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18df6b4u);
    g_ld64_u(c, 0x13e68u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18df6c8u);
    g_ld32_u(c, 0x40688u);
    g_st8_u(c, 0x103268u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x103669u);
    g_st8_u(c, 0x103a68u);
    g_ld32_u(c, 0x40a88u);
    g_st32_u(c, 0x41268u);
L_18df6e8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18df6fc(Cpu *c) {
    FN_ENTER(0x18df6fcull);
L_18df6fc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_18df878; }
    g_addi64(c, 0x82a1u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_ld64_u(c, 0x17288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x2e0280u);
    g_addi64(c, 0x2e82a1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18df748u);
    g_ld64_u(c, 0x9288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x120280u);
    g_addi64(c, 0x1282a1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18df760u);
    g_ld8_u(c, 0x1022a8u);
    g_addi64(c, 0x20280u);
    g_addi64(c, 0x282a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100288u);
    hle_memcpy(c);
    g_ld64_u(c, 0x19688u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x328280u);
    g_addi64(c, 0x3302a1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18df790u);
    g_ld64_u(c, 0xca88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x190280u);
    g_addi64(c, 0x1982a1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18df7a8u);
    g_ld8_u(c, 0x1026a8u);
    g_addi64(c, 0x60280u);
    g_addi64(c, 0x682a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100688u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1ba88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x370280u);
    g_addi64(c, 0x3782a1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18df7d8u);
    g_ld64_u(c, 0x10288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x200280u);
    g_addi64(c, 0x2082a1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18df7f0u);
    g_ld8_u(c, 0x102aa8u);
    g_addi64(c, 0xa0280u);
    g_addi64(c, 0xa82a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100a88u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1de88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x3b8280u);
    g_addi64(c, 0x3c02a1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18df820u);
    g_ld64_u(c, 0x13a88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x270280u);
    g_addi64(c, 0x2782a1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18df838u);
    g_ld8_u(c, 0x102ea8u);
    g_addi64(c, 0xe0280u);
    g_addi64(c, 0xe82a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100e88u);
    hle_memcpy(c);
    g_ld32_u(c, 0x40ea8u);
    g_st8_u(c, 0x101288u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x101689u);
    g_st8_u(c, 0x101a88u);
    g_ld32_u(c, 0x412a8u);
    g_st32_u(c, 0x40a88u);
    g_st32_u(c, 0x27fu);
    goto L_18df884;
L_18df878:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
L_18df884:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18df898(Cpu *c) {
    FN_ENTER(0x18df898ull);
L_18df898:;
    g_addi64(c, 0x8001u);
    TAIL_CALL(f_18df18c(c));
}
void f_18df8a0(Cpu *c) {
    FN_ENTER(0x18df8a0ull);
L_18df8a0:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[26] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x113u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc08u);
    if (c->x[22] == 0) { goto L_18df994; }
    if (c->x[20] == 0) { goto L_18df994; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18df994; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18df904u);
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[21] = (uint64_t)(c->x[24] + c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18df914ull; f_1886a4c(c);
    g_ld64_u(c, 0x21719u);
    g_addi64(c, 0x420308u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_18dfaa8; }
    g_mov64(c, 0x338u);
L_18df928:;
    g_ld64_u(c, 0x21709u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_EQ(c)) { goto L_18df9a0; }
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18df928; }
    goto L_18df948;
L_18df944:;
    g_ld64_u(c, 0x739u);
L_18df948:;
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_18dfaa8; }
    g_ld64_u(c, 0x21729u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18df944; }
    g_addi64(c, 0x10320u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x21736u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_stp64_d(c, 0x17e75u);
    if ((uint32_t)c->x[8] == 0) { goto L_18dfab0; }
    g_ld8_u(c, 0x108329u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18dfac4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x108329u);
    goto L_18dfad0;
L_18df994:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18dfcfc;
L_18df9a0:;
    g_addi64(c, 0x10316u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18dfa30; }
    g_ld8_u(c, 0x108308u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18dfa48; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_18dfa1c; }
    g_ld32_u(c, 0x41708u);
    g_ld32_u(c, 0x40689u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_18dfaa8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffu);
    g_addsub_rs(c, 0x43297fu);
    if (COND_NE(c)) { goto L_18dfaa8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_18dfaa8; }
    g_ld32_u(c, 0x41b08u);
    g_ld32_u(c, 0x40a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dfaa8; }
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18dfaa8; }
    g_ld8_u(c, 0x108308u);
L_18dfa1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_stp64_d(c, 0x17e75u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x108308u);
    goto L_18dfbe0;
L_18dfa30:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x17e75u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x108308u);
    c->x[19] = (uint32_t)(0u | 0x4u);
    goto L_18dfbe4;
L_18dfa48:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18dfbd0; }
    g_ld32_u(c, 0x41708u);
    g_ld32_u(c, 0x40689u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_18dfaa8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffu);
    g_addsub_rs(c, 0x43297fu);
    if (COND_NE(c)) { goto L_18dfaa8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_18dfaa8; }
    g_ld32_u(c, 0x41b08u);
    g_ld32_u(c, 0x40a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18dfaa8; }
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18dfbcc; }
L_18dfaa8:;
    g_st32_u(c, 0x27au);
    goto L_18dfcf4;
L_18dfab0:;
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x108329u);
    goto L_18dfad4;
L_18dfac4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0x2u);
    g_st8_u(c, 0x108328u);
    c->x[8] = (uint32_t)(0u | 0x2u);
L_18dfad0:;
    c->x[19] = (uint32_t)(0u | 0x2u);
L_18dfad4:;
    c->x[9] = (uint32_t)(0x48u);
    c->x[10] = (uint32_t)(0u | 0x70u);
    c->x[10] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[12] = (uint64_t)(c->x[20] + c->x[8]);
    g_st64_u(c, 0x13ecu);
    c->x[12] = (uint64_t)(c->x[20] + c->x[9]);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint64_t)(ROR64(c->x[8], 58) & 0xffffffffffffffc0ull);
    c->x[22] = (uint64_t)(c->x[25] + c->x[9]);
    g_mov64(c, 0x295u);
    c->x[27] = (uint64_t)(c->x[25] + c->x[8]);
    g_st64_u(c, 0xfecu);
    c->x[12] = (uint64_t)(c->x[20] + c->x[10]);
    c->x[20] = (uint64_t)(c->x[25] + c->x[10]);
    g_st64_u(c, 0xbecu);
L_18dfb1c:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    g_addi64(c, 0x2f0100u);
    g_ld64_u(c, 0x17908u);
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    g_addi64(c, 0x2e0101u);
    g_addi64(c, 0x283e8u);
    rt_blr(c, 9, 0x18dfb40u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23]);
    g_addi64(c, 0x130100u);
    g_ld64_u(c, 0x9908u);
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x120101u);
    g_addi64(c, 0x283e8u);
    rt_blr(c, 9, 0x18dfb64u);
    g_ld64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_ld8_u(c, 0x100108u);
    c->x[9] = (uint64_t)(c->x[27] + c->x[26]);
    c->x[10] = (uint64_t)(c->x[25] + c->x[28]);
    g_addi64(c, 0x30140u);
    g_st8_u(c, 0x104128u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[28]);
    g_addi64(c, 0x20101u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x135au);
    g_addi64(c, 0x48318u);
    g_addi64(c, 0x702f7u);
    g_addi64(c, 0x4039cu);
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18dfb1c; }
    g_ld32_u(c, 0x406a8u);
    g_st8_u(c, 0x105328u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x105729u);
    g_st8_u(c, 0x105b28u);
    g_ld32_u(c, 0x40aa8u);
    g_st32_u(c, 0x41b28u);
    goto L_18dfce8;
L_18dfbcc:;
    g_ld8_u(c, 0x108308u);
L_18dfbd0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_stp64_d(c, 0x17e75u);
    g_st8_u(c, 0x108308u);
    c->x[27] = (uint32_t)(0u | 0x2u);
L_18dfbe0:;
    c->x[19] = (uint32_t)(0u | 0x2u);
L_18dfbe4:;
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x48u);
    c->x[9] = (uint32_t)(0u | 0x70u);
    c->x[9] = (uint64_t)(0ull + c->x[27] * c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[27] * c->x[8]);
    c->x[10] = (uint64_t)(c->x[20] + c->x[27]);
    g_st64_u(c, 0x13eau);
    c->x[10] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint64_t)(ROR64(c->x[27], 58) & 0xffffffffffffffc0ull);
    g_mov64(c, 0x295u);
    c->x[23] = (uint64_t)(c->x[24] + c->x[9]);
    c->x[27] = (uint64_t)(c->x[24] + c->x[27]);
    g_st64_u(c, 0xfeau);
    c->x[10] = (uint64_t)(c->x[20] + c->x[9]);
    c->x[20] = (uint64_t)(c->x[24] + c->x[8]);
    g_st64_u(c, 0xbeau);
L_18dfc3c:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[25]);
    g_addi64(c, 0x2f0100u);
    g_ld64_u(c, 0x17908u);
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addi64(c, 0x2e0101u);
    g_addi64(c, 0x283e8u);
    rt_blr(c, 9, 0x18dfc60u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    g_addi64(c, 0x130100u);
    g_ld64_u(c, 0x9908u);
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_addi64(c, 0x120101u);
    g_addi64(c, 0x283e8u);
    rt_blr(c, 9, 0x18dfc84u);
    g_ld64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_ld8_u(c, 0x100108u);
    c->x[9] = (uint64_t)(c->x[27] + c->x[26]);
    c->x[10] = (uint64_t)(c->x[24] + c->x[28]);
    g_addi64(c, 0x30140u);
    g_st8_u(c, 0x104128u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[28]);
    g_addi64(c, 0x20101u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x135au);
    g_addi64(c, 0x48339u);
    g_addi64(c, 0x702d6u);
    g_addi64(c, 0x4039cu);
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18dfc3c; }
    g_ld32_u(c, 0x406a8u);
    g_st8_u(c, 0x105308u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x105709u);
    g_st8_u(c, 0x105b08u);
    g_ld32_u(c, 0x40aa8u);
    g_st32_u(c, 0x41b08u);
L_18dfce8:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3f5u);
    g_st32_u(c, 0x11fu);
L_18dfcf4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18dfcfcull; f_1886a50(c);
L_18dfcfc:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_18dfd1c(Cpu *c) {
    FN_ENTER(0x18dfd1cull);
L_18dfd1c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_18dfeec; }
    if (c->x[20] == 0) { goto L_18dfeec; }
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18dfd5cull; f_1886a4c(c);
    g_addi64(c, 0x4202e8u);
    g_ld64_u(c, 0x216f7u);
    goto L_18dfd6c;
L_18dfd68:;
    g_ld64_u(c, 0x6f7u);
L_18dfd6c:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_18dfef8; }
    g_ld64_u(c, 0x216e9u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18dfd68; }
    g_ld8_u(c, 0x1082e9u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18dfd68; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18dfd94ull; f_1886a50(c);
    g_addi64(c, 0x102e1u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_ld64_u(c, 0x17288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x2e0280u);
    g_addi64(c, 0x2f02e1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18dfdbcu);
    g_ld64_u(c, 0x9288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x120280u);
    g_addi64(c, 0x1302e1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18dfdd4u);
    g_ld8_u(c, 0x1042e8u);
    g_addi64(c, 0x20280u);
    g_addi64(c, 0x302e1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100288u);
    hle_memcpy(c);
    g_ld64_u(c, 0x19688u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x328280u);
    g_addi64(c, 0x3382e1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18dfe04u);
    g_ld64_u(c, 0xca88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x190280u);
    g_addi64(c, 0x1a02e1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18dfe1cu);
    g_ld8_u(c, 0x1046e8u);
    g_addi64(c, 0x60280u);
    g_addi64(c, 0x702e1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100688u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1ba88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x370280u);
    g_addi64(c, 0x3802e1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18dfe4cu);
    g_ld64_u(c, 0x10288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x200280u);
    g_addi64(c, 0x2102e1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18dfe64u);
    g_ld8_u(c, 0x104ae8u);
    g_addi64(c, 0xa0280u);
    g_addi64(c, 0xb02e1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100a88u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1de88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x3b8280u);
    g_addi64(c, 0x3c82e1u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x18dfe94u);
    g_ld64_u(c, 0x13a88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x270280u);
    g_addi64(c, 0x2802e1u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18dfeacu);
    g_ld8_u(c, 0x104ee8u);
    g_addi64(c, 0xe0280u);
    g_addi64(c, 0xf02e1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0x100e88u);
    hle_memcpy(c);
    g_ld32_u(c, 0x416e8u);
    g_st8_u(c, 0x101288u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x101689u);
    g_st8_u(c, 0x101a88u);
    g_ld32_u(c, 0x41ae8u);
    g_st32_u(c, 0x40a88u);
    g_st32_u(c, 0x27fu);
    goto L_18dff08;
L_18dfeec:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_18dff04;
L_18dfef8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18dff00ull; f_1886a50(c);
    c->x[8] = (uint32_t)(0x2c09u);
L_18dff04:;
    g_st32_u(c, 0x268u);
L_18dff08:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18dff20(Cpu *c) {
    FN_ENTER(0x18dff20ull);
L_18dff20:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18dffb8; }
    if (c->x[20] == 0) { goto L_18dffb8; }
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18dff64ull; f_1886a4c(c);
    g_addi64(c, 0x4202e8u);
    g_ld64_u(c, 0x216f7u);
    goto L_18dff74;
L_18dff70:;
    g_ld64_u(c, 0x6f7u);
L_18dff74:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_18dffac; }
    g_ld64_u(c, 0x216e9u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18dff70; }
    g_ld8_u(c, 0x1082e9u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18dff70; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18dff9cull; f_1886a50(c);
    g_ld8_u(c, 0x1056e8u);
    g_st8_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    goto L_18dffbc;
L_18dffac:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18dffb4ull; f_1886a50(c);
    c->x[8] = (uint32_t)(0x2c09u);
L_18dffb8:;
    g_st32_u(c, 0x268u);
L_18dffbc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18dffd0(Cpu *c) {
    FN_ENTER(0x18dffd0ull);
L_18dffd0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18e0068; }
    if (c->x[20] == 0) { goto L_18e0068; }
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18e0014ull; f_1886a4c(c);
    g_addi64(c, 0x4202e8u);
    g_ld64_u(c, 0x216f7u);
    goto L_18e0024;
L_18e0020:;
    g_ld64_u(c, 0x6f7u);
L_18e0024:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_18e005c; }
    g_ld64_u(c, 0x216e9u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0020; }
    g_ld8_u(c, 0x1082e9u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0020; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18e004cull; f_1886a50(c);
    g_ld8_u(c, 0x105ae8u);
    g_st8_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    goto L_18e006c;
L_18e005c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18e0064ull; f_1886a50(c);
    c->x[8] = (uint32_t)(0x2c09u);
L_18e0068:;
    g_st32_u(c, 0x268u);
L_18e006c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18e0080(Cpu *c) {
    FN_ENTER(0x18e0080ull);
L_18e0080:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_18e00f4; }
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[19] = (uint64_t)(c->x[21] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e00acull; f_1886a4c(c);
    g_ld64_u(c, 0x216a8u);
    g_addi64(c, 0x4202a9u);
    goto L_18e00bc;
L_18e00b8:;
    g_ld64_u(c, 0x508u);
L_18e00bc:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18e00e0; }
    g_ld64_u(c, 0x2150au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e00b8; }
    g_addi64(c, 0x10101u);
    g_st64_u(c, 0x2151fu);
    g_st8_u(c, 0x10811fu);
    c->x[30] = 0x18e00e0ull; f_18df18c(c);
L_18e00e0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886a50(c));
L_18e00f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e0104(Cpu *c) {
    FN_ENTER(0x18e0104ull);
L_18e0104:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0x8a70u);
    c->x[19] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e0128ull; f_1886a4c(c);
    g_addi64(c, 0x420295u);
    g_ld64_u(c, 0x21694u);
    goto L_18e0148;
L_18e0134:;
    g_addi64(c, 0x10281u);
    g_st64_u(c, 0x2169fu);
    g_st8_u(c, 0x10829fu);
    c->x[30] = 0x18e0144ull; f_18df18c(c);
    g_ld64_u(c, 0x694u);
L_18e0148:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0134; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886a50(c));
}
void f_18e0164(Cpu *c) {
    FN_ENTER(0x18e0164ull);
L_18e0164:;
    return;
}
void f_18e0168(Cpu *c) {
    FN_ENTER(0x18e0168ull);
L_18e0168:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_18e01f4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e0190ull; f_18f6ac8(c);
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_18e01f0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e01a0ull; f_18f6a20(c);
    g_addsub_is(c, 0x30c1fu);
    if (COND_CC(c)) { goto L_18e01e8; }
    c->x[8] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[23] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_ld64_r(c, 8, 0x25fca60u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8295u);
    g_addi64(c, 0x10118u);
L_18e01cc:;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f80eb8u);
    c->x[30] = 0x18e01d8ull; f_1886db4(c);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x182b5u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e01cc; }
L_18e01e8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e01f0ull; f_18f69d4(c);
L_18e01f0:;
    g_st64_u(c, 0xa7fu);
L_18e01f4:;
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18e0270; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x18e0204ull; f_18f6ac8(c);
    g_ld64_u(c, 0x2674u);
    if (c->x[20] == 0) { goto L_18e026c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e0214ull; f_18f6a20(c);
    g_addsub_is(c, 0x230c1fu);
    if (COND_CC(c)) { goto L_18e0264; }
    c->x[8] = (uint64_t)(0xea0e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xa0ea00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xea00000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xea0full);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[23] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffffffffffull);
    g_ld64_r(c, 8, 0x25fca60u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8295u);
    g_addi64(c, 0x10118u);
L_18e0248:;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f80eb8u);
    c->x[30] = 0x18e0254ull; f_1886db4(c);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x1182b5u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0248; }
L_18e0264:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e026cull; f_18f69d4(c);
L_18e026c:;
    g_st64_u(c, 0x267fu);
L_18e0270:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18e0284(Cpu *c) {
    FN_ENTER(0x18e0284ull);
L_18e0284:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fd778u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18e02b8; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc0fu);
    g_st32_u(c, 0x268u);
    goto L_18e0300;
L_18e02b8:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x18e02c0ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18e02f8; }
    c->x[21] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x18280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x153ffu);
    g_st64_u(c, 0xa9fu);
    c->x[30] = 0x18e02e0ull; f_1886a3c(c);
    g_addi64(c, 0x50280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x269fu);
    g_stp64_d(c, 0xf53ffu);
    c->x[30] = 0x18e02f4ull; f_1886a3c(c);
    g_st64_u(c, 0x3a9fu);
L_18e02f8:;
    g_st64_u(c, 0x2d4u);
    g_st32_u(c, 0x27fu);
L_18e0300:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18e0310(Cpu *c) {
    FN_ENTER(0x18e0310ull);
L_18e0310:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fd778u);
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_18e0350; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e0334ull; f_18e0168(c);
    g_addi64(c, 0x50260u);
    c->x[30] = 0x18e033cull; f_1886a48(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x18e0344ull; f_1886a48(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e034cull; f_18819e4(c);
    g_st64_u(c, 0x29fu);
L_18e0350:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e035c(Cpu *c) {
    FN_ENTER(0x18e035cull);
L_18e035c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2288u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] != 0) { goto L_18e0394; }
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_18e03b8; }
L_18e0394:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    g_st32_u(c, 0x268u);
L_18e03a0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_18e03b8:;
    g_addi64(c, 0x38298u);
    c->x[30] = 0x18e03c0ull; f_18817f0(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x18e03d4ull; f_18e0448(c);
    if ((uint32_t)c->x[21] == 0) { goto L_18e0434; }
    c->x[30] = 0x18e03dcull; f_18817f0(c);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[8]);
    c->x[30] = 0x18e03ecull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18e0418; }
    g_mov64(c, 0x2f8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_18e03fc:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x18e0404ull; f_1884c04(c);
    g_st32_u(c, 0x131fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    g_st16_u(c, 0x2b1fu);
    g_addi64(c, 0x18318u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e03fc; }
L_18e0418:;
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0xa97u);
    c->x[30] = 0x18e0430ull; f_18f6a54(c);
    goto L_18e0438;
L_18e0434:;
    g_st64_u(c, 0xa9fu);
L_18e0438:;
    g_addi64(c, 0x70280u);
    c->x[30] = 0x18e0440ull; f_1885714(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18e03a0;
}
void f_18e0448(Cpu *c) {
    FN_ENTER(0x18e0448ull);
L_18e0448:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[21] == 0) { goto L_18e0510; }
    c->x[30] = 0x18e0470ull; f_18817f0(c);
    c->x[8] = (uint32_t)(0x118u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[8]);
    c->x[30] = 0x18e0480ull; f_18f6910(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18e04e8; }
    g_mov64(c, 0x2d7u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_18e0490:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e0498ull; f_1884c04(c);
    g_stp64_d(c, 0x55fffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_stp64_d(c, 0x95fffu);
    g_st64_u(c, 0x8affu);
    g_stp64_d(c, 0xd5fffu);
    g_stp64_d(c, 0x115fffu);
    g_stp64_d(c, 0x155fffu);
    g_stp64_d(c, 0x195fffu);
    g_stp64_d(c, 0x1d5fffu);
    g_stp64_d(c, 0x215fffu);
    g_stp64_d(c, 0x255fffu);
    g_stp64_d(c, 0x295fffu);
    g_stp64_d(c, 0x2d5fffu);
    g_stp64_d(c, 0x315fffu);
    g_stp64_d(c, 0x355fffu);
    g_stp64_d(c, 0x395fffu);
    g_stp64_d(c, 0x3d5fffu);
    g_stp64_d(c, 0x415fffu);
    g_addi64(c, 0x1182f7u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e0490; }
L_18e04e8:;
    g_st64_u(c, 0xa96u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18f6a54(c));
L_18e0510:;
    g_st64_u(c, 0xa9fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18e0528(Cpu *c) {
    FN_ENTER(0x18e0528ull);
L_18e0528:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18e0554ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3aa9u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18e0564ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[23] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld64_u(c, 0x22a8u);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0x5e8276u);
    g_mov64(c, 0x2c0u);
    g_csel(c, 0x5fe8u);
    g_st16_u(c, 0x2268u);
    c->x[30] = 0x18e0588ull; f_1884ce8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e0608; }
    g_addi64(c, 0x182b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e059cull; f_1886a4c(c);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_18e05fc; }
    g_ld64_r(c, 2, 0x25fd970u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18e05b8ull; f_18f6d20(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_18e05fc; }
    g_ld32_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1011fu);
    if (COND_LS(c)) { goto L_18e05fc; }
    g_ld64_u(c, 0x6a8u);
    g_ldst_x(c, 0x738108u);
    if (c->x[8] == 0) { goto L_18e05fc; }
    g_ld64_u(c, 0x908u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    g_addsub_is(c, 0x4e095fu);
    if (COND_HI(c)) { goto L_18e05fc; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffffu));
    g_csel(c, 0x10fd18u);
    goto L_18e0600;
L_18e05fc:;
    c->x[24] = (uint32_t)(0u | 0u);
L_18e0600:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e0608ull; f_1886a50(c);
L_18e0608:;
    g_st16_u(c, 0x2678u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18e0624(Cpu *c) {
    FN_ENTER(0x18e0624ull);
L_18e0624:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x6002d3u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e064cull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e06ac; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18e065cull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3aa9u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18e066cull; f_1885738(c);
    g_ld64_u(c, 0x9u);
    c->x[20] = (uint64_t)(sdiv64(c->x[20], c->x[9]));
    g_ld32_u(c, 0x12c8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18e06d0; }
    g_addi64(c, 0x182b7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e068cull; f_1886a4c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e069cull; f_18e07a0(c);
    if (c->x[0] == 0) { goto L_18e06d8; }
    g_ld16_u(c, 0x22c8u);
    g_st16_u(c, 0x2808u);
    goto L_18e06ec;
L_18e06ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x902u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[1] = (uint32_t)(0u | 0x400000u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 2));
L_18e06d0:;
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    goto L_18e06f8;
L_18e06d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18e06ecu);
L_18e06ec:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e06f4ull; f_1886a50(c);
    g_ld16_u(c, 0x26d7u);
L_18e06f8:;
    if ((uint32_t)c->x[23] == 0) { goto L_18e078c; }
    g_addi64(c, 0x382b6u);
    g_addi64(c, 0x502b5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e070cull; f_1886a4c(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e071cull; f_18e098c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x16u);
    c->x[1] = (uint32_t)(0u | 0x400000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18e0734u);
    if (c->x[22] == 0) { goto L_18e0784; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[23]);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[30] = 0x18e074cull; f_18e0ca8(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xfu);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(uint32_t)c->x[9] << 4));
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[19]);
    g_ldst_s(c, 0x1cd90bu);
    g_addsub_rs(c, 0x296au);
    if (COND_CS(c)) { goto L_18e0784; }
    c->x[9] = (uint64_t)(c->x[22] + (c->x[9] << 4));
    g_ld32_u(c, 0x192bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[19]);
    g_stp32_d(c, 0xb2573u);
    g_st32_u(c, 0x10au);
    g_ld32_u(c, 0x2128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2128u);
L_18e0784:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e078cull; f_1886a50(c);
L_18e078c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18e07a0(Cpu *c) {
    FN_ENTER(0x18e07a0ull);
L_18e07a0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[8] == 0) { goto L_18e07ec; }
    g_ld64_r(c, 2, 0x25fd970u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18e07d8ull; f_18f6d20(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_18e0804; }
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x738116u);
    g_st32_u(c, 0x12d5u);
    goto L_18e07f0;
L_18e07ec:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18e07f0:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_18e0804:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_18e0824; }
    g_ld64_u(c, 0xa69u);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[22] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    goto L_18e08f4;
L_18e0824:;
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_18e0860; }
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x154du);
    c->x[11] = (uint64_t)(c->x[13] & 0x1ull);
    g_ld64_u(c, 0x12au);
    g_ld32_u(c, 0x114au);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[14] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_addsub_is(c, 0x4ddfu);
    if (COND_NE(c)) { goto L_18e0868; }
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_18e08b8;
L_18e0860:;
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_18e08d0;
L_18e0868:;
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(c->x[13] - c->x[11]);
L_18e0874:;
    c->x[14] = (uint64_t)(c->x[9] + (c->x[12] << 3));
    g_ldp64_d(c, 0x339d0u);
    g_ld32_u(c, 0x1210u);
    g_ld32_u(c, 0x11ceu);
    c->x[16] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[16]);
    g_addsub_rs(c, 0x12a1fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[14]);
    g_csel(c, 0x42a0au);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_csel(c, 0x24b030u);
    g_addsub_rs(c, 0x129dfu);
    g_csel(c, 0x441e1u);
    g_csel(c, 0x429cau);
    g_addi64(c, 0x218cu);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0874; }
    g_addi64(c, 0x118cu);
L_18e08b8:;
    if (c->x[11] == 0) { goto L_18e08d0; }
    g_ldst_x(c, 0x5bb129u);
    g_ld32_u(c, 0x1129u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x40581u);
L_18e08d0:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_LS(c)) { goto L_18e08e4; }
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x738516u);
    goto L_18e08e8;
L_18e08e4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18e08e8:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e08f4ull; f_18f6b00(c);
L_18e08f4:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18e0900ull; f_1884d28(c);
    g_st32_u(c, 0x12d5u);
    g_st16_u(c, 0x2adfu);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18e0950; }
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18e0918:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_LS(c)) { goto L_18e0930; }
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x5bd501u);
    goto L_18e0934;
L_18e0930:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18e0934:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e093cull; f_1884d84(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e0978; }
    g_lds_u(c, 0x1800268u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0918; }
L_18e0950:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e07f0; }
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x19a936u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18e07f0;
L_18e0978:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x18e0988ull; f_18f6b5c(c);
    __asm__ volatile("" ::: "memory"); goto L_18e07f0;
}
void f_18e098c(Cpu *c) {
    FN_ENTER(0x18e098cull);
L_18e098c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[8] == 0) { goto L_18e09e0; }
    g_ld64_r(c, 2, 0x25fd978u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18e09c4ull; f_18f6d20(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_18e09e8; }
    g_ld32_u(c, 0x268u);
    g_addsub_rs(c, 0x1011fu);
    if (COND_LS(c)) { goto L_18e0a08; }
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x738115u);
    goto L_18e0a0c;
L_18e09e0:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18e0a18;
L_18e09e8:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_18e0a2c; }
    g_ld64_u(c, 0xa69u);
    c->x[10] = (uint32_t)(0x118u);
    c->x[21] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    goto L_18e0afc;
L_18e0a08:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18e0a0c:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18e0a18ull; f_18e0ca8(c);
L_18e0a18:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_18e0a2c:;
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_18e0a68; }
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x154du);
    c->x[11] = (uint64_t)(c->x[13] & 0x1ull);
    g_ld64_u(c, 0x12au);
    g_ld32_u(c, 0x114au);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[14] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_addsub_is(c, 0x4ddfu);
    if (COND_NE(c)) { goto L_18e0a70; }
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_18e0ac0;
L_18e0a68:;
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_18e0ad8;
L_18e0a70:;
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(c->x[13] - c->x[11]);
L_18e0a7c:;
    c->x[14] = (uint64_t)(c->x[9] + (c->x[12] << 3));
    g_ldp64_d(c, 0x339d0u);
    g_ld32_u(c, 0x1210u);
    g_ld32_u(c, 0x11ceu);
    c->x[16] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[16]);
    g_addsub_rs(c, 0x12a1fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[14]);
    g_csel(c, 0x42a0au);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_csel(c, 0x24b030u);
    g_addsub_rs(c, 0x129dfu);
    g_csel(c, 0x441e1u);
    g_csel(c, 0x429cau);
    g_addi64(c, 0x218cu);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0a7c; }
    g_addi64(c, 0x118cu);
L_18e0ac0:;
    if (c->x[11] == 0) { goto L_18e0ad8; }
    g_ldst_x(c, 0x5bb129u);
    g_ld32_u(c, 0x1129u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x40581u);
L_18e0ad8:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_LS(c)) { goto L_18e0aec; }
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x738515u);
    goto L_18e0af0;
L_18e0aec:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18e0af0:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e0afcull; f_18f6b00(c);
L_18e0afc:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18e0b08ull; f_1884d28(c);
    g_stp32_d(c, 0x957f6u);
    g_stp64_d(c, 0x757ffu);
    g_stp64_d(c, 0xb57ffu);
    g_stp64_d(c, 0xf57ffu);
    g_stp64_d(c, 0x1357ffu);
    g_stp64_d(c, 0x1757ffu);
    g_stp64_d(c, 0x1b57ffu);
    g_stp64_d(c, 0x1f57ffu);
    g_stp64_d(c, 0x2357ffu);
    g_stp64_d(c, 0x2757ffu);
    g_stp64_d(c, 0x2b57ffu);
    g_stp64_d(c, 0x2f57ffu);
    g_stp64_d(c, 0x3357ffu);
    g_stp64_d(c, 0x3757ffu);
    g_stp64_d(c, 0x3b57ffu);
    g_stp64_d(c, 0x3f57ffu);
    g_stp64_d(c, 0x4357ffu);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18e0b94; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18e0b5c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_18e0b74; }
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x5bd901u);
    goto L_18e0b78;
L_18e0b74:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18e0b78:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e0b80ull; f_1884d84(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e0bbc; }
    g_lds_u(c, 0x1800268u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0b5c; }
L_18e0b94:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e0a18; }
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x19a935u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18e0a18;
L_18e0bbc:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18e0bccull; f_18f6b5c(c);
    __asm__ volatile("" ::: "memory"); goto L_18e0a18;
}
void f_18e0bd0(Cpu *c) {
    FN_ENTER(0x18e0bd0ull);
L_18e0bd0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x50293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18e0bf8ull; f_1886a4c(c);
    g_ld64_u(c, 0x2288u);
    if (c->x[8] == 0) { goto L_18e0c70; }
    g_ld64_r(c, 2, 0x25fd978u);
    g_addi64(c, 0x38296u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18e0c18ull; f_18f6d20(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_18e0c70; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1011fu);
    if (COND_LS(c)) { goto L_18e0c70; }
    g_ld64_u(c, 0x2288u);
    g_ldst_x(c, 0x738116u);
    if (c->x[22] == 0) { goto L_18e0c70; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18e0c40ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3a89u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18e0c50ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    c->x[30] = 0x18e0c60ull; f_18e0ca8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18e0c68ull; f_18e0dac(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18e0c88;
L_18e0c70:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18e0c84u);
    c->x[20] = (uint32_t)(0u | 0u);
L_18e0c88:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e0c90ull; f_1886a50(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18e0ca8(Cpu *c) {
    FN_ENTER(0x18e0ca8ull);
L_18e0ca8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[1], 8) & 0xffffffu);
    g_ld32_u(c, 0x1150au);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    g_addsub_rs(c, 0x1240bu);
    if (COND_EQ(c)) { goto L_18e0da4; }
    g_addsub_is(c, 0x2097fu);
    if (COND_CC(c)) { goto L_18e0d14; }
    g_st32_u(c, 0x151fu);
    g_stp64_d(c, 0x723ffu);
    g_stp64_d(c, 0xb23ffu);
    g_stp64_d(c, 0xf23ffu);
    g_stp64_d(c, 0x1323ffu);
    g_stp64_d(c, 0x1723ffu);
    g_stp64_d(c, 0x1b23ffu);
    g_stp64_d(c, 0x1f23ffu);
    g_stp64_d(c, 0x2323ffu);
    g_stp64_d(c, 0x2723ffu);
    g_stp64_d(c, 0x2b23ffu);
    g_stp64_d(c, 0x2f23ffu);
    g_stp64_d(c, 0x3323ffu);
    g_stp64_d(c, 0x3723ffu);
    g_stp64_d(c, 0x3b23ffu);
    g_stp64_d(c, 0x3f23ffu);
    g_stp64_d(c, 0x4323ffu);
    g_st32_u(c, 0x11501u);
    return;
L_18e0d14:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[1], 8) & 0xfu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xfu);
    g_addsub_rs(c, 0x1298bu);
    if (COND_CS(c)) { goto L_18e0d78; }
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addi64(c, 0x2010cu);
L_18e0d2c:;
    g_ldst_s(c, 0x1f40d9fu);
    g_ldst_s(c, 0x1fc0d9fu);
    g_addi64(c, 0x1018cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e0d2c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_is(c, 0x1e97fu);
    if (COND_HI(c)) { goto L_18e0da4; }
    c->x[9] = (uint64_t)(c->x[9] & 0xfull);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    c->x[11] = (uint32_t)(0u | 0xfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_addi64(c, 0x30129u);
L_18e0d60:;
    g_ldst_s(c, 0x1f40d3fu);
    g_ldst_s(c, 0x1fc0d3fu);
    g_addi64(c, 0x10129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e0d60; }
    goto L_18e0da4;
L_18e0d78:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1315fu);
    if (COND_HI(c)) { goto L_18e0da4; }
    c->x[9] = (uint64_t)(c->x[9] & 0xfull);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_addi64(c, 0x30129u);
L_18e0d90:;
    g_ldst_s(c, 0x1f40d3fu);
    g_ldst_s(c, 0x1fc0d3fu);
    g_addi64(c, 0x10129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e0d90; }
L_18e0da4:;
    g_st32_u(c, 0x11501u);
    return;
}
void f_18e0dac(Cpu *c) {
    FN_ENTER(0x18e0dacull);
L_18e0dac:;
    g_ld32_u(c, 0x2008u);
    g_ld32_u(c, 0x3009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x4009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x5009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x6009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x7009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x8009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x9009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0xa009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0xb009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0xc009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0xd009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0xe009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0xf009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x10009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x11009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e0eb0; }
    g_ld32_u(c, 0x2804u);
    g_ld32_u(c, 0x1805u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[5]);
    g_ld32_u(c, 0x10809u);
    g_ld32_u(c, 0xf80au);
    g_ld32_u(c, 0xe80bu);
    g_ld32_u(c, 0xd80cu);
    g_ld32_u(c, 0xc80du);
    g_ld32_u(c, 0xb80eu);
    g_ld32_u(c, 0xa80fu);
    g_ld32_u(c, 0x9810u);
    g_ld32_u(c, 0x8811u);
    g_ld32_u(c, 0x7812u);
    g_ld32_u(c, 0x6801u);
    g_ld32_u(c, 0x5802u);
    g_ld32_u(c, 0x4803u);
    g_ld32_u(c, 0x3800u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[4]);
    c->x[0] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[0]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[0]);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[18]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[17]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)(udiv32((uint32_t)c->x[9], (uint32_t)c->x[8]));
    return;
L_18e0eb0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18e0eb8(Cpu *c) {
    FN_ENTER(0x18e0eb8ull);
L_18e0eb8:;
    TAIL_CALL(f_1884dbc(c));
}
void f_18e0ebc(Cpu *c) {
    FN_ENTER(0x18e0ebcull);
L_18e0ebc:;
    TAIL_CALL(f_1884dbc(c));
}
void f_18e0ec0(Cpu *c) {
    FN_ENTER(0x18e0ec0ull);
L_18e0ec0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd980u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[30] = 0x18e0eecull; f_18e400c(c);
    g_addi64(c, 0x320260u);
    c->x[30] = 0x18e0ef4ull; f_18e3cc4(c);
    g_st64_u(c, 0x1c27fu);
    g_st64_u(c, 0x1ce73u);
    g_addi64(c, 0x3c0260u);
    g_st64_u(c, 0x1d27fu);
    g_st64_u(c, 0x1d67fu);
    g_st64_u(c, 0x1da7fu);
    g_st64_u(c, 0x1de7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19919b8(c));
}
void f_18e0f1c(Cpu *c) {
    FN_ENTER(0x18e0f1cull);
L_18e0f1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd980u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x320260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    c->x[30] = 0x18e0f44ull; f_18e3ce8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e4028(c));
}
void f_18e0f54(Cpu *c) {
    FN_ENTER(0x18e0f54ull);
L_18e0f54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd980u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x320260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e88u);
    c->x[30] = 0x18e0f80ull; f_18e3ce8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e0f88ull; f_18e4028(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18e0f98(Cpu *c) {
    FN_ENTER(0x18e0f98ull);
L_18e0f98:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc01u);
    if ((uint32_t)c->x[1] == 0) { goto L_18e1084; }
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[0] = (uint32_t)(0x370u);
    g_st32_u(c, 0x37281u);
    g_st8_u(c, 0xdd288u);
    g_stp64_d(c, 0x353ffu);
    g_st64_u(c, 0x1be9fu);
    c->x[30] = 0x18e0fe0ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18e1090; }
    c->x[1] = 0x1cf5130ull;
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e0ffcull; f_18f4ef4(c);
    c->x[0] = (uint32_t)(0x370u);
    g_st64_u(c, 0x1d296u);
    c->x[30] = 0x18e1008ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18e1098; }
    c->x[1] = 0x1cf5139ull;
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e1024ull; f_18f4ef4(c);
    c->x[0] = (uint32_t)(0x370u);
    g_st64_u(c, 0x1d696u);
    c->x[30] = 0x18e1030ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18e10a0; }
    c->x[1] = 0x1cf514aull;
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e104cull; f_18f4ef4(c);
    c->x[0] = (uint32_t)(0x370u);
    g_st64_u(c, 0x1da96u);
    c->x[30] = 0x18e1058ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18e10a8; }
    c->x[1] = 0x1cf515dull;
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e1074ull; f_18f4ef4(c);
    g_st64_u(c, 0x1de96u);
    g_st32_u(c, 0x3c29fu);
    g_st32_u(c, 0x27fu);
    goto L_18e10b0;
L_18e1084:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x6u);
    g_st32_u(c, 0x268u);
    goto L_18e10b0;
L_18e1090:;
    g_st64_u(c, 0x1d29fu);
    goto L_18e10ac;
L_18e1098:;
    g_st64_u(c, 0x1d69fu);
    goto L_18e10ac;
L_18e10a0:;
    g_st64_u(c, 0x1da9fu);
    goto L_18e10ac;
L_18e10a8:;
    g_st64_u(c, 0x1de9fu);
L_18e10ac:;
    g_st32_u(c, 0x277u);
L_18e10b0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18e10c4(Cpu *c) {
    FN_ENTER(0x18e10c4ull);
L_18e10c4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1de74u);
    if (c->x[20] == 0) { goto L_18e10f4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e10e8ull; f_18f5000(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e10f0ull; f_18819e4(c);
    g_st64_u(c, 0x1de7fu);
L_18e10f4:;
    g_ld64_u(c, 0x1da74u);
    if (c->x[20] == 0) { goto L_18e1110; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e1104ull; f_18f5000(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e110cull; f_18819e4(c);
    g_st64_u(c, 0x1da7fu);
L_18e1110:;
    g_ld64_u(c, 0x1d674u);
    if (c->x[20] == 0) { goto L_18e112c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e1120ull; f_18f5000(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e1128ull; f_18819e4(c);
    g_st64_u(c, 0x1d67fu);
L_18e112c:;
    g_ld64_u(c, 0x1d274u);
    if (c->x[20] == 0) { goto L_18e1148; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e113cull; f_18f5000(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e1144ull; f_18819e4(c);
    g_st64_u(c, 0x1d27fu);
L_18e1148:;
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x1be7fu);
    c->x[30] = 0x18e1158ull; f_19919b8(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x3d268u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x1e668u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1e268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18e1180(Cpu *c) {
    FN_ENTER(0x18e1180ull);
L_18e1180:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x96u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18e1208; }
    if (c->x[2] == 0) { goto L_18e1208; }
    if (c->x[22] == 0) { goto L_18e11c8; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_18e1208; }
L_18e11c8:;
    g_ld64_u(c, 0x688u);
    if (c->x[8] != 0) { goto L_18e11d8; }
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_18e11e4; }
L_18e11d8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18e120c;
L_18e11e4:;
    g_addi64(c, 0x18280u);
    g_stp64_d(c, 0x35041u);
    c->x[1] = (uint32_t)(0xfdu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18e11f8ull; f_18e402c(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[21] - 0xcu);
    g_st64_u(c, 0x1c29fu);
    g_addsub_is(c, 0xb6ab1fu);
    if (COND_CC(c)) { goto L_18e1224; }
L_18e1208:;
    g_st32_u(c, 0x277u);
L_18e120c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_18e1224:;
    g_addi64(c, 0x3c0297u);
    if (c->x[22] == 0) { goto L_18e1244; }
    g_ld32_u(c, 0x12c8u);
    g_st32_u(c, 0x12e8u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x6e8u);
    g_ld64_u(c, 0x2c8u);
    goto L_18e1260;
L_18e1244:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18e124cull; f_19919b8(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x12e8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6e8u);
    g_ld64_u(c, 0x7e8u);
L_18e1260:;
    g_st64_u(c, 0x2e8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_18e1288; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e1290; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18e127cull; f_19919a8(c);
    c->x[8] = (uint32_t)(udiv32((uint32_t)c->x[24], (uint32_t)c->x[0]));
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8] * (uint32_t)c->x[0]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
L_18e1288:;
    g_st32_u(c, 0x37e95u);
    goto L_18e1294;
L_18e1290:;
    g_ld32_u(c, 0x37e95u);
L_18e1294:;
    g_ld64_u(c, 0x1d280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0xcu);
    g_st32_u(c, 0x37a88u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e12a8ull; f_18f5008(c);
    g_ld64_u(c, 0x1d280u);
    c->x[30] = 0x18e12b0ull; f_18f5290(c);
    g_ld64_u(c, 0x1d680u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e12bcull; f_18f5008(c);
    g_ld64_u(c, 0x1d680u);
    c->x[30] = 0x18e12c4ull; f_18f5290(c);
    g_ld64_u(c, 0x1da80u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e12d0ull; f_18f5008(c);
    g_ld64_u(c, 0x1da80u);
    c->x[30] = 0x18e12d8ull; f_18f5290(c);
    g_ld64_u(c, 0x1de80u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e12e4ull; f_18f5008(c);
    g_ld64_u(c, 0x1de80u);
    c->x[30] = 0x18e12ecull; f_18f5290(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18e120c;
}
void f_18e12f4(Cpu *c) {
    FN_ENTER(0x18e12f4ull);
L_18e12f4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[2] == 0) { goto L_18e133c; }
    g_ld32_u(c, 0x48u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_18e138c; }
    g_ld32_u(c, 0x1048u);
    g_st32_u(c, 0x3d288u);
    g_ld64_u(c, 0x448u);
    g_st64_u(c, 0x1e688u);
    g_ld64_u(c, 0x48u);
    goto L_18e1358;
L_18e133c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18e1344ull; f_19919b8(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x3d288u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x1e688u);
    g_ld64_u(c, 0x7e8u);
L_18e1358:;
    g_st64_u(c, 0x1e288u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_18e1384; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e139c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[21] - 0xcu);
    c->x[30] = 0x18e1378ull; f_19919a8(c);
    c->x[8] = (uint32_t)(udiv32((uint32_t)c->x[22], (uint32_t)c->x[0]));
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8] * (uint32_t)c->x[0]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
L_18e1384:;
    g_st32_u(c, 0x37e95u);
    goto L_18e13a0;
L_18e138c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18e13ac;
L_18e139c:;
    g_ld32_u(c, 0x37e95u);
L_18e13a0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0xcu);
    g_st32_u(c, 0x37a88u);
    g_st32_u(c, 0x27fu);
L_18e13ac:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18e13c0(Cpu *c) {
    FN_ENTER(0x18e13c0ull);
L_18e13c0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1de60u);
    if (c->x[0] == 0) { goto L_18e13e0; }
    c->x[30] = 0x18e13e0ull; f_18f50a0(c);
L_18e13e0:;
    g_ld64_u(c, 0x1da60u);
    if (c->x[0] == 0) { goto L_18e13ec; }
    c->x[30] = 0x18e13ecull; f_18f50a0(c);
L_18e13ec:;
    g_ld64_u(c, 0x1d660u);
    if (c->x[0] == 0) { goto L_18e13f8; }
    c->x[30] = 0x18e13f8ull; f_18f50a0(c);
L_18e13f8:;
    g_ld64_u(c, 0x1d260u);
    if (c->x[0] == 0) { goto L_18e1404; }
    c->x[30] = 0x18e1404ull; f_18f50a0(c);
L_18e1404:;
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x1be7fu);
    c->x[30] = 0x18e1414ull; f_19919b8(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x3d268u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x1e668u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1e268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18e143c(Cpu *c) {
    FN_ENTER(0x18e143cull);
L_18e143c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x18e1468ull; f_18e2518(c);
    g_ld32_u(c, 0x3c268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e1488; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x3c4268u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    goto L_18e1494;
L_18e1488:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
L_18e1494:;
    g_st64_u(c, 0xbe8u);
    g_st32_u(c, 0x1be9u);
    g_ld64_u(c, 0xa77u);
    g_ld32_u(c, 0xaf8u);
    g_ld32_u(c, 0xee8u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_EQ(c)) { goto L_18e1680; }
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0x109u);
    g_addi64(c, 0x320274u);
    goto L_18e1540;
L_18e14c0:;
    g_ld8_u(c, 0xd4268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207ffcu);
L_18e14cc:;
    g_st8_u(c, 0x1842bcu);
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18e1660; }
    if ((uint32_t)c->x[28] == 0) { goto L_18e1660; }
    g_ld32_u(c, 0x5daa8u);
    g_addsub_is(c, 0x1891fu);
    if (COND_EQ(c)) { goto L_18e1660; }
    c->x[22] = (uint32_t)(0u | 0u);
L_18e14e8:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18e14f8ull; f_18e3d00(c);
    g_ld64_u(c, 0x19668u);
    if (c->x[8] == 0) { goto L_18e1660; }
    g_ld8_u(c, 0xce268u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_18e151c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18e151cu);
L_18e151c:;
    g_ld32_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_ld32_u(c, 0x5daa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e14e8; }
    goto L_18e1660;
L_18e1540:;
    g_addsub_rs(c, 0x1613fu);
    if (COND_LS(c)) { goto L_18e1558; }
    g_ld64_u(c, 0x508u);
    c->x[9] = (uint32_t)(0x618u);
    c->x[21] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[24] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    goto L_18e155c;
L_18e1558:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18e155c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e1564ull; f_1991cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e165c; }
    g_ld8_u(c, 0x32a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18e1598; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e1584ull; f_1991f78(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e165c; }
    g_ld8_u(c, 0x32a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e165c; }
L_18e1598:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18e15acu);
    g_addsub_is(c, 0x1681fu);
    if (COND_LS(c)) { goto L_18e165c; }
    g_st32_u(c, 0x5daa0u);
    g_addsub_is(c, 0x1881fu);
    if (COND_NE(c)) { goto L_18e15cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1842a8u);
    goto L_18e1660;
L_18e15cc:;
    g_ld8_u(c, 0xdd268u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20fffcu);
L_18e15e0:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18e15f0ull; f_18e3d00(c);
    g_ld64_u(c, 0x19668u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18e14c0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_ld32_u(c, 0x3227au);
    g_ld8_u(c, 0xdd279u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18e1614u);
    if ((uint32_t)c->x[25] == 0) { goto L_18e1624; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18e162c; }
    goto L_18e165c;
L_18e1624:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18e165c; }
L_18e162c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_ld8_u(c, 0xce268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | ((uint32_t)c->x[8] >> 1));
    g_ld32_u(c, 0x5daa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e15e0; }
    __asm__ volatile("" ::: "memory"); goto L_18e14cc;
L_18e165c:;
    g_st8_u(c, 0x1842bfu);
L_18e1660:;
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xeeau);
    g_csel(c, 0x2563f8u);
    g_addsub_rs(c, 0x12b1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e1540; }
L_18e1680:;
    g_ld64_u(c, 0x1de60u);
    if (c->x[0] == 0) { goto L_18e16f8; }
    g_ld64_u(c, 0xa74u);
    g_ld32_u(c, 0xa95u);
    g_ld32_u(c, 0xe88u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_EQ(c)) { goto L_18e16f8; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x109u);
    c->x[22] = (uint32_t)(0x618u);
    goto L_18e16b0;
L_18e16ac:;
    g_ld64_u(c, 0x1de60u);
L_18e16b0:;
    g_addsub_rs(c, 0x1553fu);
    if (COND_LS(c)) { goto L_18e16c4; }
    g_ld64_u(c, 0x508u);
    c->x[1] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[21] * (int64_t)(int32_t)(uint32_t)c->x[22]));
    goto L_18e16c8;
L_18e16c4:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18e16c8:;
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18e16d8ull; f_18f50b0(c);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xe8au);
    g_csel(c, 0x2557f5u);
    g_addsub_rs(c, 0x12abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e16ac; }
L_18e16f8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18e1718(Cpu *c) {
    FN_ENTER(0x18e1718ull);
L_18e1718:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1c268u);
    if (c->x[8] != 0) { goto L_18e18e0; }
    g_ld64_u(c, 0x1d260u);
    if (c->x[0] == 0) { goto L_18e1838; }
    g_ld64_u(c, 0x674u);
    g_ld32_u(c, 0xa96u);
    g_ld32_u(c, 0xe88u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_EQ(c)) { goto L_18e1838; }
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x128u);
    c->x[21] = (uint32_t)(0x618u);
    goto L_18e176c;
L_18e1768:;
    g_ld64_u(c, 0x1d260u);
L_18e176c:;
    g_ld64_u(c, 0x529u);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[22] * (int64_t)(int32_t)(uint32_t)c->x[21]));
    g_ld32_u(c, 0x5dd37u);
    g_addsub_is(c, 0x1feaffu);
    g_csel(c, 0x20ffe3u);
    g_addsub_rs(c, 0x1591fu);
    g_addi64(c, 0x83e8u);
    g_csel(c, 0xc7d21u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18e1794ull; f_18f50b0(c);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addsub_is(c, 0x1feaffu);
    if (COND_NE(c)) { goto L_18e17c8; }
    g_ld64_u(c, 0x1da60u);
    if (c->x[0] == 0) { goto L_18e1818; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x109u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_LS(c)) { goto L_18e17f0; }
    c->x[9] = (uint64_t)(0ull + c->x[22] * c->x[21]);
    g_ld64_u(c, 0x508u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_18e17f4;
L_18e17c8:;
    g_ld64_u(c, 0x1d660u);
    if (c->x[0] == 0) { goto L_18e1818; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x109u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_LS(c)) { goto L_18e1804; }
    c->x[9] = (uint64_t)(0ull + c->x[22] * c->x[21]);
    g_ld64_u(c, 0x508u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_18e1808;
L_18e17f0:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18e17f4:;
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    goto L_18e1814;
L_18e1804:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_18e1808:;
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
L_18e1814:;
    c->x[30] = 0x18e1818ull; f_18f50b0(c);
L_18e1818:;
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    g_ld32_u(c, 0xe8au);
    g_csel(c, 0x255bf6u);
    g_addsub_rs(c, 0x12adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e1768; }
L_18e1838:;
    g_ld32_u(c, 0x3c268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e18d0; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e1860; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3c4269u);
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0xbe9u);
    g_st32_u(c, 0x1be8u);
L_18e1860:;
    g_ld64_u(c, 0x674u);
    g_ld32_u(c, 0xa89u);
    g_ld32_u(c, 0xe88u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18e18d0; }
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint32_t)(0x618u);
L_18e187c:;
    g_ld64_u(c, 0x50au);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[21]));
    g_ld8_u(c, 0x17e929u);
    if ((uint32_t)c->x[9] != 0) { goto L_18e18b4; }
    c->x[9] = (uint64_t)(0ull + c->x[22] * c->x[21]);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1591fu);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x83e1u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_csel(c, 0xc7d20u);
    c->x[30] = 0x18e18b0ull; f_1991e18(c);
    g_ld64_u(c, 0x288u);
L_18e18b4:;
    g_ld32_u(c, 0x10au);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    g_ld32_u(c, 0xe8au);
    g_csel(c, 0x255be9u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e187c; }
L_18e18d0:;
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x18e18d8ull; f_18e2548(c);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x18e18e0ull; f_18e2498(c);
L_18e18e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18e18f8(Cpu *c) {
    FN_ENTER(0x18e18f8ull);
L_18e18f8:;
    g_ld32_u(c, 0x37808u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x14u);
    return;
}
void f_18e1904(Cpu *c) {
    FN_ENTER(0x18e1904ull);
L_18e1904:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18e190c(Cpu *c) {
    FN_ENTER(0x18e190cull);
L_18e190c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18e1914(Cpu *c) {
    FN_ENTER(0x18e1914ull);
L_18e1914:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x36u);
    c->x[30] = 0x18e1954ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e1ac0; }
    g_ld64_u(c, 0x67cu);
    if (c->x[28] == 0) { goto L_18e1ac0; }
    g_ld64_u(c, 0x1c268u);
    if (c->x[8] != 0) { goto L_18e1ac0; }
    g_ld64_u(c, 0x1be68u);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] + 0x17u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffcu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_HI(c)) { goto L_18e1ac0; }
    g_stp32_d(c, 0x57d6au);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18e1a34; }
    g_ld32_u(c, 0xb9fu);
    g_ld32_u(c, 0xb9bu);
    g_ld32_u(c, 0xf89u);
    g_addsub_rs(c, 0x1277fu);
    if (COND_EQ(c)) { goto L_18e1a34; }
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x388u);
    g_ld32_u(c, 0x109u);
    c->x[12] = (uint32_t)(0x618u);
L_18e19b0:;
    g_addsub_rs(c, 0x16d3fu);
    if (COND_LS(c)) { goto L_18e19c4; }
    g_ld64_u(c, 0x50au);
    c->x[26] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[12]));
    goto L_18e19c8;
L_18e19c4:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_18e19c8:;
    g_ld8_u(c, 0x17e74au);
    if ((uint32_t)c->x[10] != 0) { goto L_18e1a14; }
    g_ld32_u(c, 0x3c26au);
    if ((uint32_t)c->x[10] == 0) { goto L_18e19ec; }
    g_ld8_u(c, 0x17eb4au);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x207feau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[24]);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18e1a14; }
L_18e19ec:;
    g_ld32_u(c, 0x5db4au);
    g_addsub_rs(c, 0x1655fu);
    if (COND_HI(c)) { goto L_18e1a14; }
    g_addi64(c, 0x5e8340u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18e1a04ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e1a30; }
    g_ld64_u(c, 0x388u);
    g_ld32_u(c, 0x109u);
    c->x[12] = (uint32_t)(0x618u);
L_18e1a14:;
    c->x[10] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xf8au);
    g_csel(c, 0x256ffbu);
    g_addsub_rs(c, 0x12b7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e19b0; }
    c->x[26] = (uint64_t)(0ull | 0ull);
L_18e1a30:;
    if (c->x[26] != 0) { goto L_18e1a60; }
L_18e1a34:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[1] = (uint32_t)(0xfdu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 8, 0x18e1a58u);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_18e1ac0; }
L_18e1a60:;
    g_ld32_u(c, 0xfe1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x18e1a6cull; f_1991d30(c);
    g_ld32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    g_addi64(c, 0x18277u);
    g_mov64(c, 0x18u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x51231fu);
    c->x[30] = 0x18e1a9cull; f_18e4034(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18e1ab8ull; f_18e42f8(c);
    g_st64_u(c, 0x1c277u);
    goto L_18e1ac4;
L_18e1ac0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_18e1ac4:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18e1ae8(Cpu *c) {
    FN_ENTER(0x18e1ae8ull);
L_18e1ae8:;
    g_ld8_u(c, 0x17e428u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e1af8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e1af8:;
    g_ld32_u(c, 0x3c008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e1b1c; }
    g_ld8_u(c, 0x17e828u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[2]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18e1b1c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e1b1c:;
    g_ld32_u(c, 0x5d828u);
    g_addsub_rs(c, 0x10d1fu);
    g_csel(c, 0x247fe0u);
    return;
}
void f_18e1b2c(Cpu *c) {
    FN_ENTER(0x18e1b2cull);
L_18e1b2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18e1b48ull; f_1991d30(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x51201fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e1b60(Cpu *c) {
    FN_ENTER(0x18e1b60ull);
L_18e1b60:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18e1b68(Cpu *c) {
    FN_ENTER(0x18e1b68ull);
L_18e1b68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1c280u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_18e1b94; }
    c->x[30] = 0x18e1b88ull; f_18e405c(c);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1c29fu);
    goto L_18e1b9c;
L_18e1b94:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18e1b9c:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e1bac(Cpu *c) {
    FN_ENTER(0x18e1bacull);
L_18e1bac:;
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x320109u);
    g_ld64_u(c, 0x19508u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd20u);
    return;
}
void f_18e1bc4(Cpu *c) {
    FN_ENTER(0x18e1bc4ull);
L_18e1bc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x38a68u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x38e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18e1bf0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x398260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e1c00(Cpu *c) {
    FN_ENTER(0x18e1c00ull);
L_18e1c00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffff0000u);
    g_st32_u(c, 0x38a68u);
    c->x[8] = (uint32_t)(0u | 0xffff0000u);
    g_st32_u(c, 0x38e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18e1c2cu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x398260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e1c3c(Cpu *c) {
    FN_ENTER(0x18e1c3cull);
L_18e1c3c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x720u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18e1c74ull; f_18e23bc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18e1cac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e1c84ull; f_1991c4c(c);
    g_addi64(c, 0x5e82a0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x5deb8u);
    g_st32_u(c, 0x5e2b7u);
    c->x[30] = 0x18e1c98ull; f_1884d28(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0x17e6a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st8_u(c, 0x17eaa8u);
    goto L_18e1cbc;
L_18e1cac:;
    g_ld64_u(c, 0x728u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x800000u);
    c->x[30] = 0x18e1cbcull; f_18e237c(c);
L_18e1cbc:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18e1cd8(Cpu *c) {
    FN_ENTER(0x18e1cd8ull);
L_18e1cd8:;
    return;
}
void f_18e1cdc(Cpu *c) {
    FN_ENTER(0x18e1cdcull);
L_18e1cdc:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x31909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e1cf4; }
    g_addi64(c, 0x18100u);
    g_st64_u(c, 0x1c100u);
    return;
L_18e1cf4:;
    g_ld64_u(c, 0x1c100u);
    return;
}
void f_18e1cfc(Cpu *c) {
    FN_ENTER(0x18e1cfcull);
L_18e1cfc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x320260u);
    g_st64_u(c, 0x1ca68u);
    c->x[30] = 0x18e1d1cull; f_18e3edc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18e1d34(Cpu *c) {
    FN_ENTER(0x18e1d34ull);
L_18e1d34:;
    g_ld64_u(c, 0x809u);
    g_ld32_u(c, 0x39008u);
    g_ld32_u(c, 0x1129u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x25ffe0u);
    return;
}
void f_18e1d4c(Cpu *c) {
    FN_ENTER(0x18e1d4cull);
L_18e1d4c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18e1d7cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e1f20; }
    c->x[23] = (uint64_t)(0x25fb000ull);
    c->x[24] = (uint64_t)(0x25fd000ull);
    c->x[25] = (uint64_t)(0x25fc000ull);
    c->x[26] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x10ef7u);
    g_ld64_u(c, 0x4c718u);
    g_ld64_u(c, 0x5c739u);
    g_ld64_u(c, 0x3235au);
    g_addi64(c, 0x320274u);
    g_addi64(c, 0x358275u);
L_18e1da8:;
    g_ld64_u(c, 0x19668u);
L_18e1dac:;
    if (c->x[8] == 0) { goto L_18e1df4; }
    g_ld64_u(c, 0xa60u);
    g_ld32_u(c, 0x39261u);
    c->x[30] = 0x18e1dbcull; f_18e2380(c);
    g_ld32_u(c, 0x32269u);
    g_ld32_u(c, 0x3966au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x17u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x39662u);
    g_ld32_u(c, 0x5d909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0xcu);
    g_addsub_rs(c, 0x1245fu);
    if (COND_CC(c)) { goto L_18e1e28; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e1df0ull; f_18e3edc(c);
    goto L_18e1e34;
L_18e1df4:;
    g_ld32_u(c, 0x39268u);
    g_ld64_u(c, 0xa60u);
    g_st32_u(c, 0x3967fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x39261u);
    g_ld32_u(c, 0x1008u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_GE(c)) { goto L_18e1f20; }
    c->x[30] = 0x18e1e18ull; f_18e2380(c);
    g_mov64(c, 0x8u);
    g_ld8_u(c, 0x184109u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18e1da8; }
    g_ld32_u(c, 0x39662u);
L_18e1e28:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18e1e34ull; f_18e3d00(c);
L_18e1e34:;
    g_ld64_u(c, 0x19669u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18e1dac; }
    g_ld32_u(c, 0x3467bu);
    g_ld32_u(c, 0x38e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[27]);
    g_ld32_u(c, 0x38a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e1da8; }
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_18e1f08; }
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18e1e68ull; f_18ec874(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18e1ebc; }
    g_ld64_u(c, 0x328u);
    if (c->x[8] == 0) { goto L_18e1ed4; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18e1e80ull; f_18ea180(c);
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x487a8u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18e1e94ull; f_18eac18(c);
    g_ldst_s(c, 0x1b81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e1f00; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18e1eb0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18e1eb8ull; f_18ea24c(c);
    goto L_18e1ee4;
L_18e1ebc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18e1ed0u);
    goto L_18e1ee4;
L_18e1ed4:;
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0x1ac1u);
    c->x[30] = 0x18e1ee0ull; f_18dca1c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e1f08; }
L_18e1ee4:;
    g_ld8_u(c, 0xce268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_18e1f08; }
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[27], 16) & 0xffffu);
    c->x[30] = 0x18e1ef8ull; f_18e3bd4(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18e1da8; }
    goto L_18e1f08;
L_18e1f00:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18e1f08ull; f_18ea24c(c);
L_18e1f08:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18e1f1cu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18e1da8; }
L_18e1f20:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_18e1f40(Cpu *c) {
    FN_ENTER(0x18e1f40ull);
L_18e1f40:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18e1f48(Cpu *c) {
    FN_ENTER(0x18e1f48ull);
L_18e1f48:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18e1f50(Cpu *c) {
    FN_ENTER(0x18e1f50ull);
L_18e1f50:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18e1f58(Cpu *c) {
    FN_ENTER(0x18e1f58ull);
L_18e1f58:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0x10000u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc08u);
    c->x[8] = (uint64_t)(c->x[1] | c->x[20]);
    if (c->x[8] == 0) { goto L_18e2018; }
    if (c->x[1] == 0) { goto L_18e1fb0; }
    g_ld64_u(c, 0x1d2a0u);
    if (c->x[0] == 0) { goto L_18e2024; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e1fa8ull; f_18f52c4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e201c; }
L_18e1fb0:;
    if (c->x[23] == 0) { goto L_18e1fd0; }
    g_ld64_u(c, 0x1d6a0u);
    if (c->x[0] == 0) { goto L_18e2024; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18e1fc8ull; f_18f52c4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e201c; }
L_18e1fd0:;
    if (c->x[22] == 0) { goto L_18e1ff0; }
    g_ld64_u(c, 0x1daa0u);
    if (c->x[0] == 0) { goto L_18e2024; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18e1fe8ull; f_18f52c4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e201c; }
L_18e1ff0:;
    if (c->x[20] == 0) { goto L_18e2010; }
    g_ld64_u(c, 0x1dea0u);
    if (c->x[0] == 0) { goto L_18e2024; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18e2008ull; f_18f52c4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e201c; }
L_18e2010:;
    g_st32_u(c, 0x27fu);
    goto L_18e2028;
L_18e2018:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
L_18e201c:;
    g_st32_u(c, 0x268u);
    goto L_18e2028;
L_18e2024:;
    g_st32_u(c, 0x278u);
L_18e2028:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18e2040(Cpu *c) {
    FN_ENTER(0x18e2040ull);
L_18e2040:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1d260u);
    if (c->x[0] == 0) { goto L_18e205c; }
    c->x[30] = 0x18e205cull; f_18f5290(c);
L_18e205c:;
    g_ld64_u(c, 0x1d660u);
    if (c->x[0] == 0) { goto L_18e2068; }
    c->x[30] = 0x18e2068ull; f_18f5290(c);
L_18e2068:;
    g_ld64_u(c, 0x1da60u);
    if (c->x[0] == 0) { goto L_18e2074; }
    c->x[30] = 0x18e2074ull; f_18f5290(c);
L_18e2074:;
    g_ld64_u(c, 0x1de60u);
    if (c->x[0] == 0) { goto L_18e2088; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f5290(c));
L_18e2088:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e2094(Cpu *c) {
    FN_ENTER(0x18e2094ull);
L_18e2094:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd990u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18e20e8; }
    g_ld64_r(c, 0, 0x25fd990u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18e20c0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18e20e8; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fd9a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fd990u);
    c->x[30] = 0x18e20e8ull; f_19937b8(c);
L_18e20e8:;
    g_ld64_r(c, 8, 0x25fd9a0u);
    g_addsub_rs(c, 0x1a27fu);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x20ffe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e2104(Cpu *c) {
    FN_ENTER(0x18e2104ull);
L_18e2104:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25fd990u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18e2150; }
    g_ld64_r(c, 0, 0x25fd990u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18e2128u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18e2150; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fd9a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fd990u);
    c->x[30] = 0x18e2150ull; f_19937b8(c);
L_18e2150:;
    g_ld64_r(c, 0, 0x25fd9a0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18e2160(Cpu *c) {
    FN_ENTER(0x18e2160ull);
L_18e2160:;
    g_addsub_rs(c, 0x1841fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_18e216c(Cpu *c) {
    FN_ENTER(0x18e216cull);
L_18e216c:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1fu);
    g_stp64_d(c, 0x3001fu);
    g_st32_u(c, 0x1808u);
    g_st32_u(c, 0x1c08u);
    g_st32_u(c, 0x201fu);
    g_st64_u(c, 0x1400u);
    g_st32_u(c, 0x3008u);
    g_st32_u(c, 0x3408u);
    g_st32_u(c, 0x381fu);
    return;
}
void f_18e2198(Cpu *c) {
    FN_ENTER(0x18e2198ull);
L_18e2198:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    g_addsub_is(c, 0x2adfu);
    if (COND_HI(c)) { goto L_18e21dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
    g_st32_u(c, 0x268u);
    goto L_18e2260;
L_18e21dc:;
    g_ld64_u(c, 0x6a9u);
    if (c->x[9] == 0) { goto L_18e21ec; }
    g_st32_u(c, 0x268u);
    goto L_18e2260;
L_18e21ec:;
    c->x[30] = 0x18e21f0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_18e223c; }
    c->x[8] = (uint32_t)(0x618u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18e220cull; f_18f6970(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18e223c; }
    g_mov64(c, 0x2f8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_18e221c:;
    if (c->x[24] == 0) { goto L_18e2228; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18e2228ull; f_1991bb8(c);
L_18e2228:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    g_addi64(c, 0x618318u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e221c; }
    g_st32_u(c, 0x2b6u);
    g_st64_u(c, 0x6b7u);
L_18e223c:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1aa8u);
    g_st32_u(c, 0x1ea8u);
    g_st32_u(c, 0x22bfu);
    g_st32_u(c, 0x32a8u);
    g_st32_u(c, 0x36a8u);
    g_st32_u(c, 0x3abfu);
    g_st32_u(c, 0x42b4u);
    g_st32_u(c, 0x27fu);
L_18e2260:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18e2278(Cpu *c) {
    FN_ENTER(0x18e2278ull);
L_18e2278:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_18e22f0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e22a0ull; f_18f6a20(c);
    g_addsub_is(c, 0xc30c1fu);
    if (COND_CC(c)) { goto L_18e22e0; }
    c->x[8] = (uint64_t)(0xa80a000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x80a800000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa800000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xa80bull);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x295u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 10) & 0x3fffffffffffffull);
L_18e22c8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e22d0ull; f_1991cb0(c);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x6182b5u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e22c8; }
L_18e22e0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e22e8ull; f_18f69d4(c);
    g_st64_u(c, 0x67fu);
    g_st32_u(c, 0x27fu);
L_18e22f0:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1a68u);
    g_st32_u(c, 0x1e68u);
    g_st32_u(c, 0x227fu);
    g_st32_u(c, 0x3268u);
    g_st32_u(c, 0x3668u);
    g_st32_u(c, 0x3a7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18e2320(Cpu *c) {
    FN_ENTER(0x18e2320ull);
L_18e2320:;
    g_ld64_u(c, 0x409u);
    if (c->x[9] == 0) { goto L_18e234c; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x181fu);
    g_st32_u(c, 0x1c1fu);
    g_st32_u(c, 0x201fu);
    g_st32_u(c, 0x301fu);
    g_st32_u(c, 0x341fu);
    g_st32_u(c, 0x381fu);
    g_st32_u(c, 0x109u);
    return;
L_18e234c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc0cu);
    g_st32_u(c, 0x109u);
    return;
}
void f_18e235c(Cpu *c) {
    FN_ENTER(0x18e235cull);
L_18e235c:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1808u);
    g_st32_u(c, 0x1c08u);
    g_st32_u(c, 0x201fu);
    g_st32_u(c, 0x3008u);
    g_st32_u(c, 0x3408u);
    g_st32_u(c, 0x381fu);
    return;
}
void f_18e237c(Cpu *c) {
    FN_ENTER(0x18e237cull);
L_18e237c:;
    return;
}
void f_18e2380(Cpu *c) {
    FN_ENTER(0x18e2380ull);
L_18e2380:;
    g_ld32_u(c, 0x808u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x10au);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x5abebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LS(c)) { goto L_18e23b4; }
    g_ld64_u(c, 0x508u);
    c->x[10] = (uint32_t)(0x618u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    return;
L_18e23b4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18e23bc(Cpu *c) {
    FN_ENTER(0x18e23bcull);
L_18e23bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x310au);
    g_ld32_u(c, 0xe6bu);
    g_addsub_rs(c, 0x12d49u);
    g_addsub_rs(c, 0x12d5fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    if (COND_GT(c)) { goto L_18e23f4; }
    g_ld32_u(c, 0x10au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
L_18e23f4:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18e2484; }
    g_lds_u(c, 0x1800e74u);
    g_ld32_u(c, 0xe6au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ld32_u(c, 0x109u);
    g_addsub_rs(c, 0x1257fu);
    g_csel(c, 0x252beau);
    g_st32_u(c, 0xe6au);
    g_ld32_u(c, 0x126au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0x126au);
    c->x[12] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x310au);
    g_ld32_u(c, 0xe6bu);
    g_ld64_u(c, 0xc98cu);
    g_ld64_u(c, 0x180u);
    if (c->x[0] == 0) { goto L_18e2468; }
    g_addsub_rs(c, 0x12d4au);
    g_ld32_u(c, 0x4101u);
    g_csel(c, 0x627ebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[30] = 0x18e2458ull; f_1885cd4(c);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[30] = 0x18e2460ull; f_1887c00(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x109u);
L_18e2468:;
    g_addsub_rs(c, 0x1513fu);
    if (COND_LS(c)) { goto L_18e2484; }
    c->x[9] = (uint32_t)(0x618u);
    c->x[9] = (uint64_t)(0ull + c->x[20] * c->x[9]);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_18e2488;
L_18e2484:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18e2488:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e2498(Cpu *c) {
    FN_ENTER(0x18e2498ull);
L_18e2498:;
    g_ld32_u(c, 0xc08u);
    g_st32_u(c, 0x808u);
    g_st32_u(c, 0x101fu);
    return;
}
void f_18e24a8(Cpu *c) {
    FN_ENTER(0x18e24a8ull);
L_18e24a8:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x1909u);
    g_ld32_u(c, 0xc0au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18e24c4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18e24c4:;
    g_lds_u(c, 0x1800c09u);
    g_ld32_u(c, 0xc0au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0xc0au);
    g_ld32_u(c, 0xc0bu);
    g_ld32_u(c, 0x10au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { goto L_18e24e8; }
    g_st32_u(c, 0xc1fu);
L_18e24e8:;
    g_ld32_u(c, 0x100bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st32_u(c, 0x100bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LS(c)) { goto L_18e2510; }
    c->x[10] = (uint32_t)(0x618u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    return;
L_18e2510:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18e2518(Cpu *c) {
    FN_ENTER(0x18e2518ull);
L_18e2518:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x1909u);
    g_st32_u(c, 0xc09u);
    g_ld32_u(c, 0xc09u);
    g_ld32_u(c, 0x80au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x1009u);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_18e2544; }
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x1008u);
L_18e2544:;
    return;
}
void f_18e2548(Cpu *c) {
    FN_ENTER(0x18e2548ull);
L_18e2548:;
    g_ld32_u(c, 0xc08u);
    g_st32_u(c, 0x808u);
    g_st32_u(c, 0x101fu);
    return;
}
void f_18e2558(Cpu *c) {
    FN_ENTER(0x18e2558ull);
L_18e2558:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18e256cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd9a8u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x3a98u);
    g_st32_u(c, 0x6268u);
    c->x[30] = 0x18e258cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x18e2598ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_18e25b0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e25acull; f_199171c(c);
    g_mov64(c, 0x288u);
L_18e25b0:;
    g_st64_u(c, 0x3e68u);
    g_ldst_s(c, 0x640e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e25c4(Cpu *c) {
    FN_ENTER(0x18e25c4ull);
L_18e25c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d508u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18e261c; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e2608; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2600ull; f_19917d4(c);
    g_ld64_u(c, 0x3e74u);
    if (c->x[20] == 0) { goto L_18e2618; }
L_18e2608:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2610ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2618ull; f_18f69d4(c);
L_18e2618:;
    g_st64_u(c, 0x3e7fu);
L_18e261c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_18e262c(Cpu *c) {
    FN_ENTER(0x18e262cull);
L_18e262c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d508u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18e2684; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e2670; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2668ull; f_19917d4(c);
    g_ld64_u(c, 0x3e74u);
    if (c->x[20] == 0) { goto L_18e2680; }
L_18e2670:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2678ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2680ull; f_18f69d4(c);
L_18e2680:;
    g_st64_u(c, 0x3e7fu);
L_18e2684:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e268cull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18e269c(Cpu *c) {
    FN_ENTER(0x18e269cull);
L_18e269c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18e2774; }
    g_st64_u(c, 0x3a68u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x18e26dcu);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1d80bbfu);
    c->x[30] = 0x18e26ecull; f_199175c(c);
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x207feau);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18e277c; }
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18e277c; }
    g_ld64_u(c, 0x2115u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18e2710ull; f_18ea180(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x3a61u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e2u);
    c->x[30] = 0x18e272cull; f_18eac18(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e2764; }
    g_ldp64_d(c, 0x1d4c22u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x103e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e2750ull; f_18de034(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e2764; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18e2764ull; f_1887004(c);
L_18e2764:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18e276cull; f_18ea24c(c);
    g_ld64_u(c, 0x3a68u);
    goto L_18e2790;
L_18e2774:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_18e27fc;
L_18e277c:;
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_18e27fc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_18e27fc; }
L_18e2790:;
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x6274u);
    g_st32_u(c, 0x2909u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x18e27acull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x26a9u);
    g_stp32_d(c, 0x334fffu);
    g_st8_u(c, 0x2027fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18e27e4u);
    g_ld64_r(c, 8, 0x25fd9b0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf5169ull;
    g_st64_u(c, 0x2268u);
L_18e27fc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18e2814(Cpu *c) {
    FN_ENTER(0x18e2814ull);
L_18e2814:;
    g_ld64_r(c, 8, 0x25fd9b8u);
    c->x[9] = 0x1cf51a0ull;
    g_st64_u(c, 0x2009u);
    g_stp64_d(c, 0xd03e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18e2834(Cpu *c) {
    FN_ENTER(0x18e2834ull);
L_18e2834:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18e28c4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x493fu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (COND_LS(c)) (void)subs64(c, c->x[8], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18e28c4; }
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x2d08u);
    g_ld64_u(c, 0x2e69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18e2888ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18e28a8; }
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x2d08u);
    g_st64_u(c, 0x2e68u);
L_18e28a8:;
    g_ld64_r(c, 8, 0x25fd9c0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf51d3ull;
    g_st64_u(c, 0x2268u);
L_18e28c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e28d0(Cpu *c) {
    FN_ENTER(0x18e28d0ull);
L_18e28d0:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x3207ffu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x1d09u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (c->x[9] == 0) { goto L_18e2b48; }
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18e2910ull; f_1884bfc(c);
    g_ld64_r(c, 8, 0x25fca40u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)(0xffffffdcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x62e91fu);
    if (COND_HI(c)) { goto L_18e2948; }
    g_ld8_u(c, 0x20276u);
    g_ld64_u(c, 0x3a77u);
    if ((uint32_t)c->x[22] == 0) { goto L_18e2984; }
    g_ld32_u(c, 0x1af4u);
    goto L_18e2988;
L_18e2948:;
    c->x[2] = (uint32_t)(0x318u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x1d00u);
    g_ld8_u(c, 0x20263u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18e2970ull; f_18f0380(c);
    g_ld64_u(c, 0x3a68u);
    g_ld8_u(c, 0x20269u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e2a88; }
    g_ld32_u(c, 0x1904u);
    goto L_18e2a8c;
L_18e2984:;
    c->x[20] = (uint32_t)(0xfdu);
L_18e2988:;
    c->x[21] = (uint32_t)(0x1a2u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_ld64_u(c, 0x1ee0u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x207fe3u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18e29b4ull; f_18f0380(c);
    g_mov64(c, 0x276u);
    c->x[24] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x64cadfu);
    g_ld64_u(c, 0x63318u);
    g_ld64_u(c, 0x3a68u);
    g_addi64(c, 0x8105u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0x1906u);
    g_ld64_u(c, 0x2e67u);
    g_addi64(c, 0x487a8u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e29f4ull; f_18e9660(c);
    g_ldst_s(c, 0x1b81bb9u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x1d00u);
    g_ld8_u(c, 0x20263u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18e2a20ull; f_18f0380(c);
    g_mov64(c, 0x277u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x68caffu);
    g_ld64_u(c, 0x3a68u);
    g_addi64(c, 0x8105u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0x1906u);
    g_ld64_u(c, 0x2e67u);
    g_addi64(c, 0x487a8u);
    g_mov64(c, 0x2e1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e2a58ull; f_18e9660(c);
    g_ldst_s(c, 0x1b81ba8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e2af4; }
    g_ld32_u(c, 0x2c1u);
    if ((uint32_t)c->x[1] == 0) { goto L_18e2a74; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18e2a74ull; f_18e9888(c);
L_18e2a74:;
    g_ld32_u(c, 0x2e1u);
    if ((uint32_t)c->x[1] == 0) { goto L_18e2ac4; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18e2a84ull; f_18e9888(c);
    goto L_18e2ac4;
L_18e2a88:;
    c->x[4] = (uint32_t)(0xfdu);
L_18e2a8c:;
    g_ld64_r(c, 9, 0x25fcc60u);
    g_addi64(c, 0x8105u);
    g_ld64_u(c, 0x1d08u);
    g_ld32_u(c, 0x1906u);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x2e67u);
    g_addi64(c, 0x64261u);
    c->x[3] = (uint32_t)(0x318u);
    g_addi64(c, 0x487a8u);
    g_addi64(c, 0x3e2u);
    c->x[30] = 0x18e2abcull; f_18e9660(c);
    g_ldst_s(c, 0x1b81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e2b08; }
L_18e2ac4:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x250au);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18e2b48; }
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x18e2aecull; f_1991814(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18e2b48;
L_18e2af4:;
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x1909u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_18e2b18; }
    goto L_18e2b2c;
L_18e2b08:;
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x1909u);
    g_addsub_is(c, 0x4093fu);
    if (COND_LT(c)) { goto L_18e2b2c; }
L_18e2b18:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x529u);
    g_st64_u(c, 0x4109u);
L_18e2b2c:;
    g_ld64_r(c, 8, 0x25fd9c8u);
    c->x[9] = 0x1cf5207ull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
L_18e2b48:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
}
void f_18e2b68(Cpu *c) {
    FN_ENTER(0x18e2b68ull);
L_18e2b68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fcc60u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    g_ld32_u(c, 0x6661u);
    c->x[30] = 0x18e2b90ull; f_18e9824(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2a0u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18e2ba0ull; f_18e9824(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_18e2c04; }
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e2c04; }
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e2bfc; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18e2bfc; }
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x1902u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_GT(c)) { goto L_18e2bfc; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    g_ld32_u(c, 0x1901u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18e2bfc; }
    g_addi64(c, 0x83e8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x18e2bfcull; f_18e694c(c);
L_18e2bfc:;
    g_ldst_s(c, 0x640e7fu);
    goto L_18e2c4c;
L_18e2c04:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_18e2c50; }
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x18e2c2cull; f_1991814(c);
    g_ld64_u(c, 0x2a0u);
    g_ld32_u(c, 0x6661u);
    c->x[30] = 0x18e2c38ull; f_18e9888(c);
    g_st32_u(c, 0x667fu);
    g_ld64_u(c, 0x2a0u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18e2c48ull; f_18e9888(c);
    g_st32_u(c, 0x6a7fu);
L_18e2c4c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18e2c50:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e2c60(Cpu *c) {
    FN_ENTER(0x18e2c60ull);
L_18e2c60:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18e2d38; }
    g_st64_u(c, 0x3a68u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x18e2ca0u);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1d80bbfu);
    c->x[30] = 0x18e2cb0ull; f_199175c(c);
    g_ld64_u(c, 0x3a68u);
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x207feau);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18e2d40; }
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18e2d40; }
    g_ld64_u(c, 0x2115u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18e2cd4ull; f_18ea180(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x3a61u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e2u);
    c->x[30] = 0x18e2cf0ull; f_18eac18(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e2d28; }
    g_ldp64_d(c, 0x1d4c22u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x103e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e2d14ull; f_18de860(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e2d28; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18e2d28ull; f_1887004(c);
L_18e2d28:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18e2d30ull; f_18ea24c(c);
    g_ld64_u(c, 0x3a68u);
    goto L_18e2d54;
L_18e2d38:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_18e2dc0;
L_18e2d40:;
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_18e2dc0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_18e2dc0; }
L_18e2d54:;
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x6274u);
    g_st32_u(c, 0x2909u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x18e2d70ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x26a9u);
    g_stp32_d(c, 0x334fffu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x268u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20276u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18e2da8u);
    g_ld64_r(c, 8, 0x25fd9b8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf51a0ull;
    g_st64_u(c, 0x2268u);
L_18e2dc0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18e2dd8(Cpu *c) {
    FN_ENTER(0x18e2dd8ull);
L_18e2dd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x6661u);
    g_st64_u(c, 0x3a7fu);
    if ((uint32_t)c->x[1] == 0) { goto L_18e2e0c; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e2e08; }
    c->x[30] = 0x18e2e08ull; f_18e9888(c);
L_18e2e08:;
    g_st32_u(c, 0x667fu);
L_18e2e0c:;
    g_ld32_u(c, 0x6a61u);
    if ((uint32_t)c->x[1] == 0) { goto L_18e2e2c; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e2e28; }
    c->x[30] = 0x18e2e28ull; f_18e9888(c);
L_18e2e28:;
    g_st32_u(c, 0x6a7fu);
L_18e2e2c:;
    g_ld64_u(c, 0x3e60u);
    g_st64_u(c, 0x2e7fu);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e2e4c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19917d4(c));
L_18e2e4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e2e58(Cpu *c) {
    FN_ENTER(0x18e2e58ull);
L_18e2e58:;
    return;
}
void f_18e2e5c(Cpu *c) {
    FN_ENTER(0x18e2e5cull);
L_18e2e5c:;
    g_ld64_r(c, 8, 0x25fd9d0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_st64_u(c, 0x81fu);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x1808u);
    return;
}
void f_18e2e84(Cpu *c) {
    FN_ENTER(0x18e2e84ull);
L_18e2e84:;
    return;
}
void f_18e2e88(Cpu *c) {
    FN_ENTER(0x18e2e88ull);
L_18e2e88:;
    TAIL_CALL(f_18819e4(c));
}
void f_18e2e8c(Cpu *c) {
    FN_ENTER(0x18e2e8cull);
L_18e2e8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x18e2eacu);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0x0u) | ((((uint32_t)c->x[19] & 0xffffu) | (ROR32((uint32_t)c->x[0], 16) & 0xffff0000u)) & 0xffffffffu));
    g_st32_u(c, 0x1a93u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e2ec0(Cpu *c) {
    FN_ENTER(0x18e2ec0ull);
L_18e2ec0:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18e2ec8(Cpu *c) {
    FN_ENTER(0x18e2ec8ull);
L_18e2ec8:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18e2ed0(Cpu *c) {
    FN_ENTER(0x18e2ed0ull);
L_18e2ed0:;
    return;
}
void f_18e2ed4(Cpu *c) {
    FN_ENTER(0x18e2ed4ull);
L_18e2ed4:;
    return;
}
