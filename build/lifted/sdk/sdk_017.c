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
void f_400019c(Cpu *c);
void f_411f0bc(Cpu *c);
void f_411f27c(Cpu *c);
void f_411fa94(Cpu *c);
void f_411fbe0(Cpu *c);
void f_411fdc0(Cpu *c);
void f_411ff94(Cpu *c);
void f_412015c(Cpu *c);
void f_4120324(Cpu *c);
void f_41204f0(Cpu *c);
void f_4120648(Cpu *c);
void f_4120810(Cpu *c);
void f_41209dc(Cpu *c);
void f_4120bb4(Cpu *c);
void f_4120d88(Cpu *c);
void f_4121118(Cpu *c);
void f_41212d8(Cpu *c);
void f_4121b44(Cpu *c);
void f_4121d28(Cpu *c);
void f_412336c(Cpu *c);
void f_4123a3c(Cpu *c);
void f_4123e14(Cpu *c);
void f_4124024(Cpu *c);
void f_412834c(Cpu *c);
void f_41298a4(Cpu *c);
void f_412b518(Cpu *c);
void f_412b5e0(Cpu *c);
void f_412b890(Cpu *c);
void f_412b93c(Cpu *c);
void f_412b9d4(Cpu *c);
void f_412cd94(Cpu *c);
void f_412ce8c(Cpu *c);
void f_412cf84(Cpu *c);
void f_412db08(Cpu *c);
void f_42bbfec(Cpu *c);
void f_42bc08c(Cpu *c);
void f_42bc15c(Cpu *c);
void f_42bc43c(Cpu *c);
void f_42bc5bc(Cpu *c);
void f_42bc69c(Cpu *c);
void f_42bc75c(Cpu *c);
void f_42bc76c(Cpu *c);
void f_42bc96c(Cpu *c);
void f_42bc9ec(Cpu *c);
void f_42bcb0c(Cpu *c);
void f_42bccec(Cpu *c);
void f_42bce1c(Cpu *c);
void f_42bd1dc(Cpu *c);
void f_42bd1fc(Cpu *c);
void f_42bd22c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd40c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd50c(Cpu *c);
void f_42bd62c(Cpu *c);
void f_42bd79c(Cpu *c);
void f_42bdc2c(Cpu *c);
void f_42bdccc(Cpu *c);
void f_42bdd2c(Cpu *c);
void f_42bdebc(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be07c(Cpu *c);
void f_42be10c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be98c(Cpu *c);
void f_42beadc(Cpu *c);
void f_42beb0c(Cpu *c);
void f_42bec6c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bed8c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf2cc(Cpu *c);
void f_42bf34c(Cpu *c);
void f_42bf3bc(Cpu *c);
void f_42bf42c(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf70c(Cpu *c);
void f_42bf76c(Cpu *c);
void f_42bf81c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfafc(Cpu *c);
void f_42bfbbc(Cpu *c);
void f_42bfd7c(Cpu *c);
void f_42c025c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c065c(Cpu *c);
void f_42c069c(Cpu *c);
void f_42c079c(Cpu *c);
void f_42c0a3c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c2c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0ccc(Cpu *c);
void f_42c0d3c(Cpu *c);
void f_42c0e0c(Cpu *c);
void f_42c0efc(Cpu *c);
void f_42c0fbc(Cpu *c);
void f_42c10dc(Cpu *c);
void f_42c140c(Cpu *c);
void f_42c164c(Cpu *c);
void f_42c18fc(Cpu *c);
void f_42c19fc(Cpu *c);
void f_42c1c4c(Cpu *c);
void f_42c1d9c(Cpu *c);
void f_42c1dcc(Cpu *c);
void f_42c1f9c(Cpu *c);
void f_42c210c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c226c(Cpu *c);
void f_42c22bc(Cpu *c);
void f_42c22cc(Cpu *c);
void f_42c22fc(Cpu *c);
void f_42c256c(Cpu *c);
void f_42c259c(Cpu *c);
void f_42c27ec(Cpu *c);
void f_42c283c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c298c(Cpu *c);
void f_42c2a9c(Cpu *c);
void f_42c2adc(Cpu *c);
void f_42c2afc(Cpu *c);
void f_42c2b8c(Cpu *c);
void f_42c2cfc(Cpu *c);
void f_42c315c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c372c(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c39dc(Cpu *c);
void f_42c3a1c(Cpu *c);
void f_42c3a2c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3bec(Cpu *c);
void f_42c3d1c(Cpu *c);
void f_42c3fbc(Cpu *c);
void f_42c405c(Cpu *c);
void f_42c463c(Cpu *c);
void f_42c470c(Cpu *c);
void f_42c472c(Cpu *c);
void f_42c4a6c(Cpu *c);
void f_42c4abc(Cpu *c);
void f_42c4bac(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4e0c(Cpu *c);
void f_42c4e4c(Cpu *c);
void f_42c4e9c(Cpu *c);
void f_42c4f1c(Cpu *c);
void f_42c505c(Cpu *c);
void f_42c508c(Cpu *c);
void f_42c530c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c574c(Cpu *c);
void f_42c576c(Cpu *c);
void f_42c592c(Cpu *c);
void f_42c59cc(Cpu *c);
void f_42c5dfc(Cpu *c);
void f_42c5e0c(Cpu *c);
void f_42c617c(Cpu *c);
void f_42c618c(Cpu *c);
void f_42c61cc(Cpu *c);
void f_42c631c(Cpu *c);
void f_42c64dc(Cpu *c);
void f_42c656c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c6a1c(Cpu *c);
void f_42c6a3c(Cpu *c);
void f_42c6c9c(Cpu *c);
void f_42c6d2c(Cpu *c);
void f_42c6dcc(Cpu *c);
void f_42c6efc(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c70dc(Cpu *c);
void f_42c73ac(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7b2c(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7f4c(Cpu *c);
void f_42c7f6c(Cpu *c);
void f_42c80ac(Cpu *c);
void f_42c829c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c840c(Cpu *c);
void f_42c841c(Cpu *c);
void f_42c846c(Cpu *c);
void f_42c891c(Cpu *c);
void f_42c895c(Cpu *c);
void f_42c8a9c(Cpu *c);
void f_42c8c2c(Cpu *c);
void f_42c8cbc(Cpu *c);
void f_42c8cfc(Cpu *c);
void f_42c8e4c(Cpu *c);
void f_42c8ebc(Cpu *c);
void f_42c901c(Cpu *c);
void f_42c904c(Cpu *c);
void f_42c922c(Cpu *c);
void f_42c945c(Cpu *c);
void f_42c94cc(Cpu *c);
void f_42c956c(Cpu *c);
void f_42c99ac(Cpu *c);
void f_42c9cdc(Cpu *c);
void f_42c9d7c(Cpu *c);
void f_42c9fec(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca73c(Cpu *c);
void f_42ca8ec(Cpu *c);
void f_42ca9cc(Cpu *c);
void f_42caa9c(Cpu *c);
void f_42cadac(Cpu *c);
void f_42cae3c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42cb30c(Cpu *c);
void f_42cb3ac(Cpu *c);
void f_42cb50c(Cpu *c);
void f_42cb61c(Cpu *c);
void f_42cb80c(Cpu *c);
void f_42cb83c(Cpu *c);
void f_42cb94c(Cpu *c);
void f_42cb99c(Cpu *c);
void f_42cbb5c(Cpu *c);
void f_42cc05c(Cpu *c);
void f_42cc0ec(Cpu *c);
void f_42cc58c(Cpu *c);
void f_42cc7cc(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccb4c(Cpu *c);
void f_42ccb6c(Cpu *c);
void f_42cccfc(Cpu *c);
void f_42ccf3c(Cpu *c);
void f_42cd01c(Cpu *c);
void f_42cd0fc(Cpu *c);
void f_42cd16c(Cpu *c);
void f_42cd50c(Cpu *c);
void f_42cd8cc(Cpu *c);
void f_42cdd7c(Cpu *c);
void f_42ce04c(Cpu *c);
void f_42ce2bc(Cpu *c);
void f_42ce3fc(Cpu *c);
void f_42ce4ac(Cpu *c);
void f_42ce57c(Cpu *c);
void f_42ce70c(Cpu *c);
void f_411e58c(Cpu *c) {
    FN_ENTER(0x411e58cull);
L_411e58c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x411e5a8ull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e5e8; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411e5b4ull; f_42c1c4c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x411e5ccu);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411e5d8ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411e620; }
    goto L_411e62c;
L_411e5e8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411e5f0ull; f_42bf2cc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x411e608u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411e614ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_411e62c; }
L_411e620:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411e62cu);
L_411e62c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411e640(Cpu *c) {
    FN_ENTER(0x411e640ull);
L_411e640:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x411e66cull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e6ac; }
    g_addi64(c, 0x383e8u);
    c->x[30] = 0x411e678ull; f_42c1c4c(c);
    g_ld64_u(c, 0x1fe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x6908u);
    g_addi64(c, 0x247a1u);
    rt_blr(c, 8, 0x411e690u);
    g_st32_u(c, 0x23e0u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x411e69cull; f_42c530c(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { goto L_411e6e4; }
    goto L_411e6f0;
L_411e6ac:;
    g_addi64(c, 0x303e8u);
    c->x[30] = 0x411e6b4ull; f_42bf2cc(c);
    g_ld64_u(c, 0x1be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x6908u);
    g_addi64(c, 0x247a1u);
    rt_blr(c, 8, 0x411e6ccu);
    g_st32_u(c, 0x23e0u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x411e6d8ull; f_42c530c(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_411e6f0; }
L_411e6e4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411e6f0u);
L_411e6f0:;
    if ((uint32_t)c->x[23] != 0) { goto L_411e7a4; }
    g_ldst_s(c, 0x1dc1ba8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0xc22a8u);
    g_stp64_d(c, 0x97d16u);
    g_ldst_s(c, 0x1d80bbfu);
    c->x[30] = 0x411e70cull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e750; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411e718ull; f_42c1c4c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x283u);
    g_addi64(c, 0x203e1u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x287a2u);
    rt_blr(c, 8, 0x411e734u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411e740ull; f_42c530c(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411e78c; }
    goto L_411e798;
L_411e750:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411e758ull; f_42bf2cc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x283u);
    g_addi64(c, 0x203e1u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x287a2u);
    rt_blr(c, 8, 0x411e774u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411e780ull; f_42c530c(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_411e798; }
L_411e78c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411e798u);
L_411e798:;
    if ((uint32_t)c->x[23] != 0) { goto L_411e7a4; }
    g_ldst_s(c, 0x1d81ba8u);
    g_st64_u(c, 0x268u);
L_411e7a4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_411e7c0(Cpu *c) {
    FN_ENTER(0x411e7c0ull);
L_411e7c0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e62u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xbe1u);
    c->x[30] = 0x411e7dcull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e810; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411e7e8ull; f_42c1c4c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x411e800u);
    g_ldst_s(c, 0x1f80ba0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] != 0) { goto L_411e83c; }
    goto L_411e848;
L_411e810:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x411e818ull; f_42bf2cc(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x411e830u);
    g_ldst_s(c, 0x1f80ba0u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_411e848; }
L_411e83c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411e848u);
L_411e848:;
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x411e850ull; f_42c530c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411e864(Cpu *c) {
    FN_ENTER(0x411e864ull);
L_411e864:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x411e87cull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e8b8; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x411e888ull; f_42c1c4c(c);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x411e89cu);
    g_ldst_s(c, 0x1f80ba0u);
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x411e8a8ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] != 0) { goto L_411e92c; }
    goto L_411e938;
L_411e8b8:;
    c->x[30] = 0x411e8bcull; f_42bfafc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e8f8; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411e8c8ull; f_42c904c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x411e8dcu);
    g_ldst_s(c, 0x1f80ba0u);
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x411e8e8ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411e92c; }
    goto L_411e938;
L_411e8f8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411e900ull; f_42cb80c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x411e914u);
    g_ldst_s(c, 0x1f80ba0u);
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x411e920ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_411e938; }
L_411e92c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411e938u);
L_411e938:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411e94c(Cpu *c) {
    FN_ENTER(0x411e94cull);
L_411e94c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x411e964ull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e9a0; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x411e970ull; f_42c1c4c(c);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x411e984u);
    g_ldst_s(c, 0x1f80ba0u);
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x411e990ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] != 0) { goto L_411ea14; }
    goto L_411ea20;
L_411e9a0:;
    c->x[30] = 0x411e9a4ull; f_42bfafc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411e9e0; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411e9b0ull; f_42c904c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x411e9c4u);
    g_ldst_s(c, 0x1f80ba0u);
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x411e9d0ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411ea14; }
    goto L_411ea20;
L_411e9e0:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411e9e8ull; f_42cb80c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x411e9fcu);
    g_ldst_s(c, 0x1f80ba0u);
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x411ea08ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_411ea20; }
L_411ea14:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411ea20u);
L_411ea20:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411ea34(Cpu *c) {
    FN_ENTER(0x411ea34ull);
L_411ea34:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x668u);
    g_ld32_u(c, 0x669u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97d28u);
    c->x[30] = 0x411ea5cull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411ea94; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411ea68ull; f_42c1c4c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld32_u(c, 0x262u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x203e3u);
    rt_blr(c, 8, 0x411ea84u);
    g_st32_u(c, 0x1be0u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411eac4; }
    goto L_411ead0;
L_411ea94:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411ea9cull; f_42bf2cc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld32_u(c, 0x262u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x203e3u);
    rt_blr(c, 8, 0x411eab8u);
    g_st32_u(c, 0x1be0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_411ead0; }
L_411eac4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411ead0u);
L_411ead0:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ead8ull; f_42c530c(c);
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_411eaec(Cpu *c) {
    FN_ENTER(0x411eaecull);
L_411eaec:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x411eb08ull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411eb48; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411eb14ull; f_42c1c4c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411eb2cu);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411eb38ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411ebc4; }
    goto L_411ebd0;
L_411eb48:;
    c->x[30] = 0x411eb4cull; f_42bfafc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411eb8c; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411eb58ull; f_42c904c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411eb70u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411eb7cull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] != 0) { goto L_411ebc4; }
    goto L_411ebd0;
L_411eb8c:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x411eb94ull; f_42cb80c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ebacu);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ebb8ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_411ebd0; }
L_411ebc4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411ebd0u);
L_411ebd0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411ebe4(Cpu *c) {
    FN_ENTER(0x411ebe4ull);
L_411ebe4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x411ec00ull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411ec40; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411ec0cull; f_42c1c4c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ec24u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ec30ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411ecbc; }
    goto L_411ecc8;
L_411ec40:;
    c->x[30] = 0x411ec44ull; f_42bfafc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411ec84; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411ec50ull; f_42c904c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ec68u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ec74ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] != 0) { goto L_411ecbc; }
    goto L_411ecc8;
L_411ec84:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x411ec8cull; f_42cb80c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411eca4u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ecb0ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_411ecc8; }
L_411ecbc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411ecc8u);
L_411ecc8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411ecdc(Cpu *c) {
    FN_ENTER(0x411ecdcull);
L_411ecdc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x411ecf8ull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411ed38; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411ed04ull; f_42c1c4c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ed1cu);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ed28ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411edb4; }
    goto L_411edc0;
L_411ed38:;
    c->x[30] = 0x411ed3cull; f_42bfafc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411ed7c; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411ed48ull; f_42c904c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ed60u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ed6cull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] != 0) { goto L_411edb4; }
    goto L_411edc0;
L_411ed7c:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x411ed84ull; f_42cb80c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ed9cu);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411eda8ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_411edc0; }
L_411edb4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411edc0u);
L_411edc0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411edd4(Cpu *c) {
    FN_ENTER(0x411edd4ull);
L_411edd4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x411edf0ull; f_42bd62c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411ee30; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x411edfcull; f_42c1c4c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ee14u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ee20ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] != 0) { goto L_411eeac; }
    goto L_411eeb8;
L_411ee30:;
    c->x[30] = 0x411ee34ull; f_42bfafc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_411ee74; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x411ee40ull; f_42c904c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ee58u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411ee64ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] != 0) { goto L_411eeac; }
    goto L_411eeb8;
L_411ee74:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x411ee7cull; f_42cb80c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x411ee94u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x411eea0ull; f_42c530c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_411eeb8; }
L_411eeac:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411eeb8u);
L_411eeb8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411eecc(Cpu *c) {
    FN_ENTER(0x411eeccull);
L_411eecc:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_411eee0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_411eee0:;
    return;
}
void f_411eee4(Cpu *c) {
    FN_ENTER(0x411eee4ull);
L_411eee4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[30] = 0x411ef00ull; f_42c0bcc(c);
    c->x[1] = 0x4589694ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x411ef14ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_411ef38; }
    g_ld32_u(c, 0xbf4u);
    c->x[22] = 0x46eae20ull;
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x411ef34ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_411efd4; }
L_411ef38:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_411ef40:;
    c->x[30] = 0x411ef44ull; f_42c79fc(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_411f084; }
    c->x[22] = 0x46eae20ull;
    g_addi64(c, 0x682d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x411ef60ull; f_42c54ec(c);
    g_ld32_u(c, 0x62c8u);
    g_addsub_is(c, 0x691fu);
    if (COND_LE(c)) { goto L_411f0a4; }
    g_addi64(c, 0x102c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x411ef78ull; f_42bd4ac(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x411ef84ull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_411f084; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x82c9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x411efa8u);
    if (c->x[19] == 0) { goto L_411efbc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x411efbcu);
L_411efbc:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_411efd4:;
    c->x[19] = (uint64_t)(0x46e6000ull);
    g_ld32_u(c, 0x1bf7u);
    g_addi64(c, 0xdf0273u);
    g_addi64(c, 0x8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x411efecull; f_42c54ec(c);
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x411eff8ull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x411f004ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_411f038; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a68u);
    g_st8_u(c, 0x2268u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0xa68u);
    c->x[8] = 0x469a5e8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0x1a77u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x1268u);
L_411f038:;
    g_addi64(c, 0x282d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x411f044ull; f_42c54ec(c);
    g_ldp64_d(c, 0x155928u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x2ecau);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2ac9u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_411f068; }
    g_addi64(c, 0x482c0u);
    c->x[30] = 0x411f068ull; f_42be6dc(c);
L_411f068:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x411f070ull; f_42bd2ec(c);
    g_ld32_u(c, 0x66c8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x66c8u);
    __asm__ volatile("" ::: "memory"); goto L_411ef40;
L_411f084:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x411f0a4ull; f_42c0c6c(c);
L_411f0a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x411f0bcull; f_42c293c(c);
    TAIL_CALL(f_411f0bc(c));
}
void f_411f0bc(Cpu *c) {
    FN_ENTER(0x411f0bcull);
L_411f0bc:;
    c->x[9] = 0x46eae20ull;
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_411f0dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_411f0dc:;
    return;
}
void f_411f0e0(Cpu *c) {
    FN_ENTER(0x411f0e0ull);
L_411f0e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46eae20ull;
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x69fu);
    if (c->x[0] == 0) { goto L_411f10c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411f10cu);
L_411f10c:;
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x411f118ull; f_42c54ec(c);
    g_addi64(c, 0x10280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x411f124ull; f_42bd4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_411f134(Cpu *c) {
    FN_ENTER(0x411f134ull);
L_411f134:;
    c->x[8] = 0x46eae20ull;
    g_ld64_r(c, 9, 0x46be348u);
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_411f15c(Cpu *c) {
    FN_ENTER(0x411f15cull);
L_411f15c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_411f164(Cpu *c) {
    FN_ENTER(0x411f164ull);
L_411f164:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x411f180ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_411f1c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_411f1c8; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x411f194ull; f_42becfc(c);
    c->x[21] = 0x46e6df0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x411f1a8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x411f1b4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_411f1c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_411f1d8(Cpu *c) {
    FN_ENTER(0x411f1d8ull);
L_411f1d8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_411f1e0(Cpu *c) {
    FN_ENTER(0x411f1e0ull);
L_411f1e0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x411f20cull; f_411f27c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_411f238; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x411f234ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_411f238:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_411f24c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x411f24cu);
L_411f24c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_411f264(Cpu *c) {
    FN_ENTER(0x411f264ull);
L_411f264:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_411f274(Cpu *c) {
    FN_ENTER(0x411f274ull);
L_411f274:;
    g_addi64(c, 0x18400u);
    return;
}
void f_411f27c(Cpu *c) {
    FN_ENTER(0x411f27cull);
L_411f27c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_411f318; }
    c->x[20] = 0x46e6df0ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x411f2acull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x411f2b8ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x411f2c4ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_411f314; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[8] = 0x469a728ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x170108u);
    g_st8_u(c, 0x229fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_411f318; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_411f314:;
    g_st64_u(c, 0x67fu);
L_411f318:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_411f328(Cpu *c) {
    FN_ENTER(0x411f328ull);
L_411f328:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_411f330(Cpu *c) {
    FN_ENTER(0x411f330ull);
L_411f330:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x411f34cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_411f394; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_411f394; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x411f360ull; f_42becfc(c);
    c->x[21] = 0x46e6df0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x411f374ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x411f380ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_411f394:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_411f3a4(Cpu *c) {
    FN_ENTER(0x411f3a4ull);
L_411f3a4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_411f3ac(Cpu *c) {
    FN_ENTER(0x411f3acull);
L_411f3ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(ROR64(c->x[9], 59) & 0xffffffffffffffe0ull);
    g_mov64(c, 0x103u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x411f3ccull; f_42c6c9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f3d8(Cpu *c) {
    FN_ENTER(0x411f3d8ull);
L_411f3d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x411f3ecull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f3f8(Cpu *c) {
    FN_ENTER(0x411f3f8ull);
L_411f3f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x103u);
    c->x[2] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x121u);
    c->x[30] = 0x411f420ull; f_42c069c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f42c(Cpu *c) {
    FN_ENTER(0x411f42cull);
L_411f42c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x411f440ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f44c(Cpu *c) {
    FN_ENTER(0x411f44cull);
L_411f44c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x411f460ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f46c(Cpu *c) {
    FN_ENTER(0x411f46cull);
L_411f46c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x5u);
    c->x[30] = 0x411f488ull; f_42c8e4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f494(Cpu *c) {
    FN_ENTER(0x411f494ull);
L_411f494:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x411f4a8ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f4b4(Cpu *c) {
    FN_ENTER(0x411f4b4ull);
L_411f4b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x411f4ccull; f_42bf70c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f4d8(Cpu *c) {
    FN_ENTER(0x411f4d8ull);
L_411f4d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x49u);
    g_ldp64_d(c, 0x1044au);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x141u);
    c->x[30] = 0x411f504ull; f_42cd8cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f510(Cpu *c) {
    FN_ENTER(0x411f510ull);
L_411f510:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x9u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x411f52cull; f_42cb61c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f538(Cpu *c) {
    FN_ENTER(0x411f538ull);
L_411f538:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x411f54cull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f558(Cpu *c) {
    FN_ENTER(0x411f558ull);
L_411f558:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x411f56cull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f578(Cpu *c) {
    FN_ENTER(0x411f578ull);
L_411f578:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[5] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f598ull; f_42c829c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f5a4(Cpu *c) {
    FN_ENTER(0x411f5a4ull);
L_411f5a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x58u);
    c->x[4] = (uint32_t)(0xdu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f5c4ull; f_42bce1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f5d0(Cpu *c) {
    FN_ENTER(0x411f5d0ull);
L_411f5d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[4] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f5f0ull; f_42c956c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f5fc(Cpu *c) {
    FN_ENTER(0x411f5fcull);
L_411f5fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f61cull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f628(Cpu *c) {
    FN_ENTER(0x411f628ull);
L_411f628:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f648ull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f654(Cpu *c) {
    FN_ENTER(0x411f654ull);
L_411f654:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x11u);
    c->x[30] = 0x411f668ull; f_42ce04c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f674(Cpu *c) {
    FN_ENTER(0x411f674ull);
L_411f674:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x12u);
    c->x[30] = 0x411f688ull; f_42ce04c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f694(Cpu *c) {
    FN_ENTER(0x411f694ull);
L_411f694:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x13u);
    c->x[30] = 0x411f6a8ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f6b4(Cpu *c) {
    FN_ENTER(0x411f6b4ull);
L_411f6b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x14u);
    c->x[30] = 0x411f6c8ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f6d4(Cpu *c) {
    FN_ENTER(0x411f6d4ull);
L_411f6d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x15u);
    c->x[30] = 0x411f6e8ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f6f4(Cpu *c) {
    FN_ENTER(0x411f6f4ull);
L_411f6f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x16u);
    c->x[30] = 0x411f708ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f714(Cpu *c) {
    FN_ENTER(0x411f714ull);
L_411f714:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x411f728ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f734(Cpu *c) {
    FN_ENTER(0x411f734ull);
L_411f734:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x65u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f754ull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f760(Cpu *c) {
    FN_ENTER(0x411f760ull);
L_411f760:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x66u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f780ull; f_42c956c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f78c(Cpu *c) {
    FN_ENTER(0x411f78cull);
L_411f78c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x67u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x411f7a4ull; f_42c0e0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f7b0(Cpu *c) {
    FN_ENTER(0x411f7b0ull);
L_411f7b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x68u);
    c->x[30] = 0x411f7c4ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f7d0(Cpu *c) {
    FN_ENTER(0x411f7d0ull);
L_411f7d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x69u);
    c->x[30] = 0x411f7e4ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f7f0(Cpu *c) {
    FN_ENTER(0x411f7f0ull);
L_411f7f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x6au);
    c->x[30] = 0x411f804ull; f_42bc96c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f810(Cpu *c) {
    FN_ENTER(0x411f810ull);
L_411f810:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x298u);
    c->x[4] = (uint32_t)(0xc8u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f830ull; f_42c508c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f83c(Cpu *c) {
    FN_ENTER(0x411f83cull);
L_411f83c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x298u);
    c->x[4] = (uint32_t)(0xc9u);
    c->x[30] = 0x411f854ull; f_42c4e4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f860(Cpu *c) {
    FN_ENTER(0x411f860ull);
L_411f860:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xcau);
    c->x[30] = 0x411f874ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f880(Cpu *c) {
    FN_ENTER(0x411f880ull);
L_411f880:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0xcbu);
    c->x[30] = 0x411f898ull; f_42bf70c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f8a4(Cpu *c) {
    FN_ENTER(0x411f8a4ull);
L_411f8a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xccu);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x411f8c8ull; f_42c0a3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f8d4(Cpu *c) {
    FN_ENTER(0x411f8d4ull);
L_411f8d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xcdu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x411f8f0ull; f_42bc43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f8fc(Cpu *c) {
    FN_ENTER(0x411f8fcull);
L_411f8fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0xceu);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x411f920ull; f_42c3a1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_411f92c(Cpu *c) {
    FN_ENTER(0x411f92cull);
L_411f92c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_411f93c(Cpu *c) {
    FN_ENTER(0x411f93cull);
L_411f93c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_411f944(Cpu *c) {
    FN_ENTER(0x411f944ull);
L_411f944:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    rt_blr(c, 8, 0x411f988u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x411f990ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272aau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x958u);
    g_mov64(c, 0x2a1u);
    g_stp32_d(c, 0xd2ad7u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095au);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x411f9f0ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_411fa48; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x411fa04ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_411fa7c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2516u);
L_411fa48:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x411fa5cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_411fa7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x411fa94ull; f_42c293c(c);
    TAIL_CALL(f_411fa94(c));
}
void f_411fa94(Cpu *c) {
    FN_ENTER(0x411fa94ull);
L_411fa94:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x411fad4u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x411fadcull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_stp32_d(c, 0x15528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272aau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x957u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x1956u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x411fb3cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_411fb94; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x411fb50ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_411fbc8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2516u);
L_411fb94:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x411fba8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_411fbc8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x411fbe0ull; f_42c293c(c);
    TAIL_CALL(f_411fbe0(c));
}
void f_411fbe0(Cpu *c) {
    FN_ENTER(0x411fbe0ull);
L_411fbe0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x411fc2cu);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x411fc38ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x248108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_411fc78; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_411fc78:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x411fca4ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_411fcb4; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_411fd70;
L_411fcb4:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x916u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x411fd08ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_411fd70; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x411fd1cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_411fda8; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_411fd68; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_411fd70; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_411fd70;
L_411fd68:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_411fd70:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x411fd84u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_411fda8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x411fdc0ull; f_42c293c(c);
    TAIL_CALL(f_411fdc0(c));
}
void f_411fdc0(Cpu *c) {
    FN_ENTER(0x411fdc0ull);
L_411fdc0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x411fe0cu);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x411fe18ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x280108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_411fe58; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_411fe58:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x3cu);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x411fe84ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_411fe94; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_411ff44;
L_411fe94:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0x1915u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x916u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x411feecull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_411ff44; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x411ff00ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_411ff7c; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2519u);
L_411ff44:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x411ff58u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_411ff7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x411ff94ull; f_42c293c(c);
    TAIL_CALL(f_411ff94(c));
}
void f_411ff94(Cpu *c) {
    FN_ENTER(0x411ff94ull);
L_411ff94:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3au);
    rt_blr(c, 8, 0x411ffdcu);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x411ffe8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0eu);
    g_addi64(c, 0x2b8108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4120024; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4120024:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4120050ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4120060; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_412010c;
L_4120060:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x915u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x41200b4ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412010c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41200c8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4120144; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2518u);
L_412010c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4120120u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4120144:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412015cull; f_42c293c(c);
    TAIL_CALL(f_412015c(c));
}
void f_412015c(Cpu *c) {
    FN_ENTER(0x412015cull);
L_412015c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3au);
    rt_blr(c, 8, 0x41201a4u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41201b0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0eu);
    g_addi64(c, 0x2f0108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41201ec; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41201ec:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4120218ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4120228; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_41202d4;
L_4120228:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x915u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x412027cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_41202d4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4120290ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412030c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2518u);
L_41202d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41202e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_412030c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4120324ull; f_42c293c(c);
    TAIL_CALL(f_4120324(c));
}
void f_4120324(Cpu *c) {
    FN_ENTER(0x4120324ull);
L_4120324:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x412036cu);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4120378ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x328108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41203b8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41203b8:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41203e4ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_41203f4; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_41204a0;
L_41203f4:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x915u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4120448ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_41204a0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412045cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41204d8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2518u);
L_41204a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41204b4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_41204d8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41204f0ull; f_42c293c(c);
    TAIL_CALL(f_41204f0(c));
}
void f_41204f0(Cpu *c) {
    FN_ENTER(0x41204f0ull);
L_41204f0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4120530u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4120538ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x937u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4120594ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_41205fc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41205a8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4120630; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41205f4; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_41205fc; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_41205fc;
L_41205f4:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_41205fc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4120610u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4120630:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4120648ull; f_42c293c(c);
    TAIL_CALL(f_4120648(c));
}
void f_4120648(Cpu *c) {
    FN_ENTER(0x4120648ull);
L_4120648:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3au);
    rt_blr(c, 8, 0x4120690u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x412069cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0eu);
    g_addi64(c, 0x360108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41206d8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41206d8:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4120704ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4120714; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_41207c0;
L_4120714:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x915u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4120768ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_41207c0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412077cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41207f8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2518u);
L_41207c0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41207d4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_41207f8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4120810ull; f_42c293c(c);
    TAIL_CALL(f_4120810(c));
}
void f_4120810(Cpu *c) {
    FN_ENTER(0x4120810ull);
L_4120810:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4120858u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4120864ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x398108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41208a4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41208a4:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41208d0ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_41208e0; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_412098c;
L_41208e0:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x915u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4120934ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412098c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4120948ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41209c4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2518u);
L_412098c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41209a0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_41209c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41209dcull; f_42c293c(c);
    TAIL_CALL(f_41209dc(c));
}
void f_41209dc(Cpu *c) {
    FN_ENTER(0x41209dcull);
L_41209dc:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3au);
    rt_blr(c, 8, 0x4120a24u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4120a30ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x3d0108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4120a70; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4120a70:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4120a9cull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4120aac; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4120b64;
L_4120aac:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4120afcull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4120b64; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4120b10ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4120b9c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4120b5c; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4120b64; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_4120b64;
L_4120b5c:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4120b64:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4120b78u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4120b9c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4120bb4ull; f_42c293c(c);
    TAIL_CALL(f_4120bb4(c));
}
void f_4120bb4(Cpu *c) {
    FN_ENTER(0x4120bb4ull);
L_4120bb4:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x4120c00u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4120c0cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x458a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x408108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4120c4c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4120c4c:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x3cu);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4120c78ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4120c88; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4120d38;
L_4120c88:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0x1915u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x916u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4120ce0ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4120d38; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4120cf4ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4120d70; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2519u);
L_4120d38:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4120d4cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4120d70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4120d88ull; f_42c293c(c);
    TAIL_CALL(f_4120d88(c));
}
void f_4120d88(Cpu *c) {
    FN_ENTER(0x4120d88ull);
L_4120d88:;
    return;
}
void f_4120d8c(Cpu *c) {
    FN_ENTER(0x4120d8cull);
L_4120d8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    c->x[19] = 0x46eae20ull;
    g_mov64(c, 0x274u);
    g_st32_u(c, 0x27fu);
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10ce88u);
    g_addi64(c, 0x88268u);
    g_st64_u(c, 0x1268u);
    c->x[30] = 0x4120dd4ull; f_42c212c(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x4120ddcull; f_42cc91c(c);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68260u);
    g_stp64_d(c, 0x154d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3268u);
    c->x[30] = 0x4120e7cull; f_42c212c(c);
    g_st32_u(c, 0x8a7fu);
    g_st32_u(c, 0x9a7fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xaa7fu);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xba7fu);
    g_st32_u(c, 0xca7fu);
    g_st32_u(c, 0xda7fu);
    g_st32_u(c, 0xea7fu);
    g_st32_u(c, 0xfa7fu);
    g_st32_u(c, 0x10a7fu);
    g_st32_u(c, 0x11a7fu);
    g_st32_u(c, 0x12a7fu);
    g_st32_u(c, 0x13a7fu);
    g_st32_u(c, 0x14a7fu);
    g_st32_u(c, 0x15a7fu);
    g_st32_u(c, 0x16a7fu);
    g_st32_u(c, 0x17a7fu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x442b5u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4120ed8ull; f_400019c(c);
    c->x[20] = 0x46e6df0ull;
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4120ef0ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4120f04ull; f_42c212c(c);
    g_ldst_s(c, 0x8ce7fu);
    g_ld64_r(c, 0, 0x46be900u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_400019c(c));
}
void f_4120f28(Cpu *c) {
    FN_ENTER(0x4120f28ull);
L_4120f28:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4120f3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4120f3c:;
    return;
}
void f_4120f40(Cpu *c) {
    FN_ENTER(0x4120f40ull);
L_4120f40:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[30] = 0x4120f5cull; f_42c0bcc(c);
    c->x[1] = 0x458a440ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4120f70ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4120f94; }
    g_ld32_u(c, 0xbf4u);
    c->x[22] = 0x46eefe0ull;
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4120f90ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4121030; }
L_4120f94:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4120f9c:;
    c->x[30] = 0x4120fa0ull; f_42c79fc(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_41210e0; }
    c->x[22] = 0x46eefe0ull;
    g_addi64(c, 0x682d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4120fbcull; f_42c54ec(c);
    g_ld32_u(c, 0x62c8u);
    g_addsub_is(c, 0x691fu);
    if (COND_LE(c)) { goto L_4121100; }
    g_addi64(c, 0x102c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4120fd4ull; f_42bd4ac(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4120fe0ull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41210e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x82c9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4121004u);
    if (c->x[19] == 0) { goto L_4121018; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4121018u);
L_4121018:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4121030:;
    c->x[19] = (uint64_t)(0x46ea000ull);
    g_ld32_u(c, 0x1bf7u);
    g_addi64(c, 0xfb0273u);
    g_addi64(c, 0x8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121048ull; f_42c54ec(c);
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4121054ull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121060ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_4121094; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a68u);
    g_st8_u(c, 0x2268u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0xa68u);
    c->x[8] = 0x469a988ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0x1a77u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x1268u);
L_4121094:;
    g_addi64(c, 0x282d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41210a0ull; f_42c54ec(c);
    g_ldp64_d(c, 0x155928u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x2ecau);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2ac9u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_41210c4; }
    g_addi64(c, 0x482c0u);
    c->x[30] = 0x41210c4ull; f_42be6dc(c);
L_41210c4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41210ccull; f_42bd2ec(c);
    g_ld32_u(c, 0x66c8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x66c8u);
    __asm__ volatile("" ::: "memory"); goto L_4120f9c;
L_41210e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4121100ull; f_42c0c6c(c);
L_4121100:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4121118ull; f_42c293c(c);
    TAIL_CALL(f_4121118(c));
}
void f_4121118(Cpu *c) {
    FN_ENTER(0x4121118ull);
L_4121118:;
    c->x[9] = 0x46eefe0ull;
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_4121138; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_4121138:;
    return;
}
void f_412113c(Cpu *c) {
    FN_ENTER(0x412113cull);
L_412113c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46eefe0ull;
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x69fu);
    if (c->x[0] == 0) { goto L_4121168; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4121168u);
L_4121168:;
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4121174ull; f_42c54ec(c);
    g_addi64(c, 0x10280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4121180ull; f_42bd4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4121190(Cpu *c) {
    FN_ENTER(0x4121190ull);
L_4121190:;
    c->x[8] = 0x46eefe0ull;
    g_ld64_r(c, 9, 0x46be728u);
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_41211b8(Cpu *c) {
    FN_ENTER(0x41211b8ull);
L_41211b8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41211c0(Cpu *c) {
    FN_ENTER(0x41211c0ull);
L_41211c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x41211dcull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4121224; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4121224; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41211f0ull; f_42becfc(c);
    c->x[21] = 0x46eafb0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4121204ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4121210ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4121224:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4121234(Cpu *c) {
    FN_ENTER(0x4121234ull);
L_4121234:;
    g_addi64(c, 0x20000u);
    return;
}
void f_412123c(Cpu *c) {
    FN_ENTER(0x412123cull);
L_412123c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x4121268ull; f_41212d8(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4121294; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4121290ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4121294:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41212a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41212a8u);
L_41212a8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41212c0(Cpu *c) {
    FN_ENTER(0x41212c0ull);
L_41212c0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41212d0(Cpu *c) {
    FN_ENTER(0x41212d0ull);
L_41212d0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_41212d8(Cpu *c) {
    FN_ENTER(0x41212d8ull);
L_41212d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4121374; }
    c->x[20] = 0x46eafb0ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121308ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4121314ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121320ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4121370; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[8] = 0x469aac8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x110108u);
    g_st8_u(c, 0x229fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_4121374; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_4121370:;
    g_st64_u(c, 0x67fu);
L_4121374:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4121384(Cpu *c) {
    FN_ENTER(0x4121384ull);
L_4121384:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_412138c(Cpu *c) {
    FN_ENTER(0x412138cull);
L_412138c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x41213a8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41213f0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41213f0; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41213bcull; f_42becfc(c);
    c->x[21] = 0x46eafb0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41213d0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41213dcull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_41213f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4121400(Cpu *c) {
    FN_ENTER(0x4121400ull);
L_4121400:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4121408(Cpu *c) {
    FN_ENTER(0x4121408ull);
L_4121408:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(ROR64(c->x[9], 59) & 0xffffffffffffffe0ull);
    g_mov64(c, 0x103u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4121428ull; f_42c6c9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121434(Cpu *c) {
    FN_ENTER(0x4121434ull);
L_4121434:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4121448ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121454(Cpu *c) {
    FN_ENTER(0x4121454ull);
L_4121454:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x103u);
    c->x[2] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x121u);
    c->x[30] = 0x412147cull; f_42c069c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121488(Cpu *c) {
    FN_ENTER(0x4121488ull);
L_4121488:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x412149cull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41214a8(Cpu *c) {
    FN_ENTER(0x41214a8ull);
L_41214a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41214bcull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41214c8(Cpu *c) {
    FN_ENTER(0x41214c8ull);
L_41214c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x5u);
    c->x[30] = 0x41214e4ull; f_42c8e4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41214f0(Cpu *c) {
    FN_ENTER(0x41214f0ull);
L_41214f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4121504ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121510(Cpu *c) {
    FN_ENTER(0x4121510ull);
L_4121510:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x4121524ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121530(Cpu *c) {
    FN_ENTER(0x4121530ull);
L_4121530:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x4121544ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121550(Cpu *c) {
    FN_ENTER(0x4121550ull);
L_4121550:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x58u);
    c->x[4] = (uint32_t)(0xdu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4121570ull; f_42bce1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412157c(Cpu *c) {
    FN_ENTER(0x412157cull);
L_412157c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[4] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x412159cull; f_42c956c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41215a8(Cpu *c) {
    FN_ENTER(0x41215a8ull);
L_41215a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41215c8ull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41215d4(Cpu *c) {
    FN_ENTER(0x41215d4ull);
L_41215d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41215f4ull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121600(Cpu *c) {
    FN_ENTER(0x4121600ull);
L_4121600:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x11u);
    c->x[30] = 0x4121614ull; f_42ce04c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121620(Cpu *c) {
    FN_ENTER(0x4121620ull);
L_4121620:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x12u);
    c->x[30] = 0x4121634ull; f_42ce04c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121640(Cpu *c) {
    FN_ENTER(0x4121640ull);
L_4121640:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x13u);
    c->x[30] = 0x4121654ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121660(Cpu *c) {
    FN_ENTER(0x4121660ull);
L_4121660:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x14u);
    c->x[30] = 0x4121674ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121680(Cpu *c) {
    FN_ENTER(0x4121680ull);
L_4121680:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x15u);
    c->x[30] = 0x4121694ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41216a0(Cpu *c) {
    FN_ENTER(0x41216a0ull);
L_41216a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x41216b4ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41216c0(Cpu *c) {
    FN_ENTER(0x41216c0ull);
L_41216c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x65u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41216e0ull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41216ec(Cpu *c) {
    FN_ENTER(0x41216ecull);
L_41216ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x66u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x412170cull; f_42c956c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121718(Cpu *c) {
    FN_ENTER(0x4121718ull);
L_4121718:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x67u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4121730ull; f_42c0e0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412173c(Cpu *c) {
    FN_ENTER(0x412173cull);
L_412173c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x68u);
    c->x[30] = 0x4121750ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412175c(Cpu *c) {
    FN_ENTER(0x412175cull);
L_412175c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x69u);
    c->x[30] = 0x4121770ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412177c(Cpu *c) {
    FN_ENTER(0x412177cull);
L_412177c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x6au);
    c->x[30] = 0x4121790ull; f_42bc96c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412179c(Cpu *c) {
    FN_ENTER(0x412179cull);
L_412179c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41217ac(Cpu *c) {
    FN_ENTER(0x41217acull);
L_41217ac:;
    g_addi64(c, 0x18400u);
    return;
}
void f_41217b4(Cpu *c) {
    FN_ENTER(0x41217b4ull);
L_41217b4:;
    return;
}
void f_41217b8(Cpu *c) {
    FN_ENTER(0x41217b8ull);
L_41217b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    c->x[19] = 0x46eefe0ull;
    g_mov64(c, 0x274u);
    g_st32_u(c, 0x27fu);
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10ce88u);
    g_addi64(c, 0x88268u);
    g_st64_u(c, 0x1268u);
    c->x[30] = 0x4121800ull; f_42c212c(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x4121808ull; f_42cc91c(c);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68260u);
    g_stp64_d(c, 0x154d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3268u);
    c->x[30] = 0x41218a8ull; f_42c212c(c);
    g_st32_u(c, 0x8a7fu);
    g_st32_u(c, 0x9a7fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xaa7fu);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xba7fu);
    g_st32_u(c, 0xca7fu);
    g_st32_u(c, 0xda7fu);
    g_st32_u(c, 0xea7fu);
    g_st32_u(c, 0xfa7fu);
    g_st32_u(c, 0x10a7fu);
    g_st32_u(c, 0x11a7fu);
    g_st32_u(c, 0x12a7fu);
    g_st32_u(c, 0x13a7fu);
    g_st32_u(c, 0x14a7fu);
    g_st32_u(c, 0x15a7fu);
    g_st32_u(c, 0x16a7fu);
    g_st32_u(c, 0x17a7fu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x442b5u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4121904ull; f_400019c(c);
    c->x[20] = 0x46eafb0ull;
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412191cull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4121930ull; f_42c212c(c);
    g_ldst_s(c, 0x8ce7fu);
    g_ld64_r(c, 0, 0x46be2a8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_400019c(c));
}
void f_4121954(Cpu *c) {
    FN_ENTER(0x4121954ull);
L_4121954:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4121968; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4121968:;
    return;
}
void f_412196c(Cpu *c) {
    FN_ENTER(0x412196cull);
L_412196c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[30] = 0x4121988ull; f_42c0bcc(c);
    c->x[1] = 0x458b029ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x412199cull; f_42ca45c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41219c0; }
    g_ld32_u(c, 0xbf4u);
    c->x[22] = 0x46f31a0ull;
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41219bcull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4121a5c; }
L_41219c0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41219c8:;
    c->x[30] = 0x41219ccull; f_42c79fc(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_4121b0c; }
    c->x[22] = 0x46f31a0ull;
    g_addi64(c, 0x682d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41219e8ull; f_42c54ec(c);
    g_ld32_u(c, 0x62c8u);
    g_addsub_is(c, 0x691fu);
    if (COND_LE(c)) { goto L_4121b2c; }
    g_addi64(c, 0x102c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4121a00ull; f_42bd4ac(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4121a0cull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4121b0c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x82c9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4121a30u);
    if (c->x[19] == 0) { goto L_4121a44; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4121a44u);
L_4121a44:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4121a5c:;
    c->x[19] = (uint64_t)(0x46ef000ull);
    g_ld32_u(c, 0x1bf7u);
    g_addi64(c, 0x170273u);
    g_addi64(c, 0x8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121a74ull; f_42c54ec(c);
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4121a80ull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121a8cull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_4121ac0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a68u);
    g_st8_u(c, 0x2268u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0xa68u);
    c->x[8] = 0x469acc8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0x1a77u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x1268u);
L_4121ac0:;
    g_addi64(c, 0x282d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121accull; f_42c54ec(c);
    g_ldp64_d(c, 0x155928u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x2ecau);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2ac9u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_4121af0; }
    g_addi64(c, 0x482c0u);
    c->x[30] = 0x4121af0ull; f_42be6dc(c);
L_4121af0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121af8ull; f_42bd2ec(c);
    g_ld32_u(c, 0x66c8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x66c8u);
    __asm__ volatile("" ::: "memory"); goto L_41219c8;
L_4121b0c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4121b2cull; f_42c0c6c(c);
L_4121b2c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4121b44ull; f_42c293c(c);
    TAIL_CALL(f_4121b44(c));
}
void f_4121b44(Cpu *c) {
    FN_ENTER(0x4121b44ull);
L_4121b44:;
    c->x[9] = 0x46f31a0ull;
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_4121b64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_4121b64:;
    return;
}
void f_4121b68(Cpu *c) {
    FN_ENTER(0x4121b68ull);
L_4121b68:;
    c->x[9] = 0x46f31a0ull;
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_4121b88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_4121b88:;
    return;
}
void f_4121b8c(Cpu *c) {
    FN_ENTER(0x4121b8cull);
L_4121b8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46f31a0ull;
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x69fu);
    if (c->x[0] == 0) { goto L_4121bb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4121bb8u);
L_4121bb8:;
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4121bc4ull; f_42c54ec(c);
    g_addi64(c, 0x10280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4121bd0ull; f_42bd4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4121be0(Cpu *c) {
    FN_ENTER(0x4121be0ull);
L_4121be0:;
    c->x[8] = 0x46f31a0ull;
    g_ld64_r(c, 9, 0x46be568u);
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_4121c08(Cpu *c) {
    FN_ENTER(0x4121c08ull);
L_4121c08:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4121c10(Cpu *c) {
    FN_ENTER(0x4121c10ull);
L_4121c10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4121c2cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4121c74; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4121c74; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4121c40ull; f_42becfc(c);
    c->x[21] = 0x46ef170ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4121c54ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4121c60ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4121c74:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4121c84(Cpu *c) {
    FN_ENTER(0x4121c84ull);
L_4121c84:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4121c8c(Cpu *c) {
    FN_ENTER(0x4121c8cull);
L_4121c8c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x4121cb8ull; f_4121d28(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4121ce4; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4121ce0ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4121ce4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4121cf8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4121cf8u);
L_4121cf8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4121d10(Cpu *c) {
    FN_ENTER(0x4121d10ull);
L_4121d10:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4121d20(Cpu *c) {
    FN_ENTER(0x4121d20ull);
L_4121d20:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4121d28(Cpu *c) {
    FN_ENTER(0x4121d28ull);
L_4121d28:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4121dc4; }
    c->x[20] = 0x46ef170ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121d58ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4121d64ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4121d70ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4121dc0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[8] = 0x469ae08ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x100108u);
    g_st8_u(c, 0x229fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_4121dc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_4121dc0:;
    g_st64_u(c, 0x67fu);
L_4121dc4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4121dd4(Cpu *c) {
    FN_ENTER(0x4121dd4ull);
L_4121dd4:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4121ddc(Cpu *c) {
    FN_ENTER(0x4121ddcull);
L_4121ddc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4121df8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4121e40; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4121e40; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4121e0cull; f_42becfc(c);
    c->x[21] = 0x46ef170ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4121e20ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4121e2cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4121e40:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4121e50(Cpu *c) {
    FN_ENTER(0x4121e50ull);
L_4121e50:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4121e58(Cpu *c) {
    FN_ENTER(0x4121e58ull);
L_4121e58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(ROR64(c->x[9], 59) & 0xffffffffffffffe0ull);
    g_mov64(c, 0x103u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4121e78ull; f_42c6c9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121e84(Cpu *c) {
    FN_ENTER(0x4121e84ull);
L_4121e84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4121e98ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121ea4(Cpu *c) {
    FN_ENTER(0x4121ea4ull);
L_4121ea4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x103u);
    c->x[2] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x121u);
    c->x[30] = 0x4121eccull; f_42c069c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121ed8(Cpu *c) {
    FN_ENTER(0x4121ed8ull);
L_4121ed8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4121eecull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121ef8(Cpu *c) {
    FN_ENTER(0x4121ef8ull);
L_4121ef8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4121f0cull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121f18(Cpu *c) {
    FN_ENTER(0x4121f18ull);
L_4121f18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x5u);
    c->x[30] = 0x4121f34ull; f_42c8e4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121f40(Cpu *c) {
    FN_ENTER(0x4121f40ull);
L_4121f40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4121f54ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121f60(Cpu *c) {
    FN_ENTER(0x4121f60ull);
L_4121f60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x4121f78ull; f_42bf70c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121f84(Cpu *c) {
    FN_ENTER(0x4121f84ull);
L_4121f84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x49u);
    g_ldp64_d(c, 0x1044au);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x141u);
    c->x[30] = 0x4121fb0ull; f_42cd8cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121fbc(Cpu *c) {
    FN_ENTER(0x4121fbcull);
L_4121fbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x9u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4121fd8ull; f_42cb61c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4121fe4(Cpu *c) {
    FN_ENTER(0x4121fe4ull);
L_4121fe4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x4121ff8ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122004(Cpu *c) {
    FN_ENTER(0x4122004ull);
L_4122004:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x4122018ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122024(Cpu *c) {
    FN_ENTER(0x4122024ull);
L_4122024:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[5] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4122044ull; f_42c829c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122050(Cpu *c) {
    FN_ENTER(0x4122050ull);
L_4122050:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x58u);
    c->x[4] = (uint32_t)(0xdu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4122070ull; f_42bce1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412207c(Cpu *c) {
    FN_ENTER(0x412207cull);
L_412207c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[4] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x412209cull; f_42c956c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41220a8(Cpu *c) {
    FN_ENTER(0x41220a8ull);
L_41220a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41220c8ull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41220d4(Cpu *c) {
    FN_ENTER(0x41220d4ull);
L_41220d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x41220f4ull; f_42c840c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122100(Cpu *c) {
    FN_ENTER(0x4122100ull);
L_4122100:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x11u);
    c->x[30] = 0x4122114ull; f_42ce04c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122120(Cpu *c) {
    FN_ENTER(0x4122120ull);
L_4122120:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x12u);
    c->x[30] = 0x4122134ull; f_42ce04c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122140(Cpu *c) {
    FN_ENTER(0x4122140ull);
L_4122140:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x13u);
    c->x[30] = 0x4122154ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122160(Cpu *c) {
    FN_ENTER(0x4122160ull);
L_4122160:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x14u);
    c->x[30] = 0x4122174ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4122180(Cpu *c) {
    FN_ENTER(0x4122180ull);
L_4122180:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x15u);
    c->x[30] = 0x4122194ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41221a0(Cpu *c) {
    FN_ENTER(0x41221a0ull);
L_41221a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x16u);
    c->x[30] = 0x41221b4ull; f_42bc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41221c0(Cpu *c) {
    FN_ENTER(0x41221c0ull);
L_41221c0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41221d0(Cpu *c) {
    FN_ENTER(0x41221d0ull);
L_41221d0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_41221d8(Cpu *c) {
    FN_ENTER(0x41221d8ull);
L_41221d8:;
    return;
}
void f_41221dc(Cpu *c) {
    FN_ENTER(0x41221dcull);
L_41221dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    c->x[19] = 0x46f31a0ull;
    g_mov64(c, 0x274u);
    g_st32_u(c, 0x27fu);
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10ce88u);
    g_addi64(c, 0x88268u);
    g_st64_u(c, 0x1268u);
    c->x[30] = 0x4122224ull; f_42c212c(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x412222cull; f_42cc91c(c);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68260u);
    g_stp64_d(c, 0x154d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3268u);
    c->x[30] = 0x41222ccull; f_42c212c(c);
    g_st32_u(c, 0x8a7fu);
    g_st32_u(c, 0x9a7fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xaa7fu);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xba7fu);
    g_st32_u(c, 0xca7fu);
    g_st32_u(c, 0xda7fu);
    g_st32_u(c, 0xea7fu);
    g_st32_u(c, 0xfa7fu);
    g_st32_u(c, 0x10a7fu);
    g_st32_u(c, 0x11a7fu);
    g_st32_u(c, 0x12a7fu);
    g_st32_u(c, 0x13a7fu);
    g_st32_u(c, 0x14a7fu);
    g_st32_u(c, 0x15a7fu);
    g_st32_u(c, 0x16a7fu);
    g_st32_u(c, 0x17a7fu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x442b5u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4122328ull; f_400019c(c);
    c->x[20] = 0x46ef170ull;
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4122340ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4122354ull; f_42c212c(c);
    g_ldst_s(c, 0x8ce7fu);
    g_ld64_r(c, 0, 0x46bee90u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_400019c(c));
}
void f_4122378(Cpu *c) {
    FN_ENTER(0x4122378ull);
L_4122378:;
    c->x[0] = 0x46f3328ull;
    return;
}
void f_4122384(Cpu *c) {
    FN_ENTER(0x4122384ull);
L_4122384:;
    c->x[8] = 0x46f3350ull;
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x188108u);
    g_st64_u(c, 0x28u);
    return;
}
void f_412239c(Cpu *c) {
    FN_ENTER(0x412239cull);
L_412239c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0x10000u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xa073u);
    c->x[30] = 0x41223ccull; f_42c0c2c(c);
    c->x[3] = (uint32_t)(0x1a8u);
    c->x[5] = (uint32_t)(0x188u);
    c->x[0] = (uint32_t)(0xbu);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x187a6u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x284u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41223f0ull; f_42c4e0c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41223fc; }
    g_st8_u(c, 0x29fu);
    goto L_4122408;
L_41223fc:;
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x87e73u);
L_4122408:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4122410ull; f_42c1dcc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4122428(Cpu *c) {
    FN_ENTER(0x4122428ull);
L_4122428:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46f3328ull;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412244cull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_412246c(Cpu *c) {
    FN_ENTER(0x412246cull);
L_412246c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe472u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_41224a0; }
    c->x[9] = (uint32_t)(0xe073u);
    g_addsub_rs(c, 0x1251fu);
    c->x[9] = (uint32_t)(0xe273u);
    goto L_41224ac;
L_41224a0:;
    c->x[9] = (uint32_t)(0xe673u);
    g_addsub_rs(c, 0x1251fu);
    c->x[9] = (uint32_t)(0xe473u);
L_41224ac:;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_41224c0; }
    c->x[30] = 0x41224b8ull; f_42c576c(c);
    c->x[0] = (uint32_t)(0x8073u);
    goto L_41224f0;
L_41224c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xe691fu);
    if (COND_NE(c)) { goto L_41224ec; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x4bu);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_41224ec; }
    c->x[0] = (uint32_t)(0x2fa0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xf080u);
    c->x[30] = 0x41224e8ull; f_42bfd7c(c);
    g_ld32_u(c, 0x260u);
L_41224ec:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41224f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41224fc(Cpu *c) {
    FN_ENTER(0x41224fcull);
L_41224fc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    if (c->x[0] == 0) { goto L_4122688; }
    g_st64_u(c, 0xbe0u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4122534ull; f_42c901c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4122688; }
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xffffdf80u);
    c->x[22] = (uint32_t)(0xffffdea0u);
    c->x[23] = (uint32_t)(0xffffde90u);
    c->x[24] = (uint32_t)(0xffffdba0u);
    c->x[25] = (uint32_t)(0xffffdb8cu);
    c->x[26] = (uint32_t)(0xffffdb78u);
    c->x[27] = (uint32_t)(0xffffd88au);
    c->x[28] = (uint32_t)(0xffffd880u);
    c->x[20] = (uint32_t)(0xffffd876u);
L_4122560:;
    g_addi64(c, 0x1c3e0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x412256cull; f_42cb99c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4122688; }
    g_ld16_u(c, 0x3be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_412268c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[27]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x2893fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x2893fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x2893fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1893fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1893fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)(0xffffdf90u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0xf0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xb2u);
    g_addsub_is(c, 0xe93fu);
    if (COND_HI(c)) { goto L_4122658; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)(0x83u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] != 0) { goto L_4122670; }
L_4122658:;
    c->x[9] = (uint32_t)(0x24ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4122670; }
    c->x[9] = (uint32_t)(0x24eau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4122674; }
L_4122670:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
L_4122674:;
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4122684ull; f_42c901c(c);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4122560; }
L_4122688:;
    c->x[19] = (uint32_t)(0xffffffffu);
L_412268c:;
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
void f_41226b0(Cpu *c) {
    FN_ENTER(0x41226b0ull);
L_41226b0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x458bbc8ull;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[1] << 3));
    g_ldp32_d(c, 0x1012114u);
    c->x[9] = 0x458bfe8ull;
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x1115u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2508u);
L_41226ec:;
    g_addi64(c, 0x16b5u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_GE(c)) { goto L_412271c; }
    g_ld16_u(c, 0x102u);
    g_ldst_s(c, 0x1fe1501u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x4516u);
    c->x[30] = 0x412270cull; f_42cb30c(c);
    g_mov64(c, 0x2c8u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41226ec; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4122720;
L_412271c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4122720:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4122730(Cpu *c) {
    FN_ENTER(0x4122730ull);
L_4122730:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = 0x469aff8ull;
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8119u);
L_4122764:;
    g_addsub_is(c, 0x8effu);
    if (COND_CS(c)) { goto L_4122774; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_41227b0;
L_4122774:;
    g_ld64_u(c, 0x336u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_LS(c)) { goto L_4122788; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_41227b0;
L_4122788:;
    g_ldst_s(c, 0x1f81f21u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x4122798ull; f_42ca8ec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41227a4; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41227b0;
L_41227a4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st64_u(c, 0x276u);
L_41227b0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_41227d4; }
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x10339u);
    g_addsub_is(c, 0x108effu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4122764; }
    c->x[8] = (uint32_t)(0u | 0x2u);
L_41227d4:;
    g_addsub_is(c, 0x491fu);
    c->x[8] = (uint32_t)(0x85u);
    g_csel(c, 0x6100u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_41227f8(Cpu *c) {
    FN_ENTER(0x41227f8ull);
L_41227f8:;
    c->x[11] = (uint64_t)(0x458f000ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0x575u);
    g_addi64(c, 0x5d416bu);
L_4122808:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 1));
    c->x[8] = (uint64_t)(c->x[11] + ((uint64_t)(int64_t)(int32_t)c->x[12] << 3));
    g_ld16_u(c, 0x10du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_EQ(c)) { goto L_4122844; }
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    g_csel(c, 0x1a14au);
    g_csel(c, 0x213129u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122808; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4122844:;
    g_mov64(c, 0x100u);
    return;
}
void f_412284c(Cpu *c) {
    FN_ENTER(0x412284cull);
L_412284c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x696u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_4122a04; }
    c->x[24] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[25] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1651fu);
    if (COND_EQ(c)) { goto L_4122964; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_412289c:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10d509u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    g_ld16_u(c, 0x51bu);
    if (COND_HI(c)) { goto L_41228b8; }
    (void)(subs32(c, (uint32_t)c->x[27], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_CS(c)) { goto L_4122a30; }
L_41228b8:;
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_CC(c)) { goto L_41228f8; }
    (void)(subs32(c, (uint32_t)c->x[27], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_HI(c)) { goto L_41228f8; }
    g_ldp64_d(c, 0x15b68u);
    g_st64_u(c, 0x51bu);
    g_ldp64_d(c, 0x15928u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa80u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41228e8ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d37fu);
    g_mov64(c, 0x376u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412289c; }
    goto L_4122a00;
L_41228f8:;
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_HI(c)) { goto L_4122908; }
    (void)(subs32(c, (uint32_t)c->x[27], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_CS(c)) { goto L_412291c; }
L_4122908:;
    g_addsub_rs(c, 0x1677fu);
    if (COND_EQ(c)) { goto L_4122928; }
    c->x[10] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1615fu);
    if (COND_NE(c)) { goto L_4122928; }
L_412291c:;
    g_st16_u(c, 0x515u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_4122954;
L_4122928:;
    c->x[11] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_addsub_rs(c, 0x12f7fu);
    g_csel(c, 0x21ffeau);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x247febu);
    g_addsub_rs(c, 0x1275fu);
    if (COND_EQ(c)) { goto L_4122a50; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4122a50; }
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_HI(c)) { goto L_4122a80; }
L_4122954:;
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412289c; }
    goto L_4122a00;
L_4122964:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0xffffu);
L_412296c:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10d50au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    g_ld16_u(c, 0x509u);
    if (COND_HI(c)) { goto L_4122988; }
    g_addsub_rs(c, 0x1653fu);
    if (COND_EQ(c)) { goto L_4122a30; }
L_4122988:;
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_CC(c)) { goto L_41229c0; }
    g_ldp64_d(c, 0x15b48u);
    g_st64_u(c, 0x51au);
    g_ldp64_d(c, 0x15928u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa80u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41229b0ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d35fu);
    g_mov64(c, 0x356u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412296c; }
    goto L_4122a00;
L_41229c0:;
    if (COND_HI(c)) { goto L_41229cc; }
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_CS(c)) { goto L_41229e0; }
L_41229cc:;
    g_addsub_rs(c, 0x1653fu);
    if (COND_EQ(c)) { goto L_41229ec; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1615fu);
    if (COND_NE(c)) { goto L_41229ec; }
L_41229e0:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x519u);
    goto L_41229f4;
L_41229ec:;
    g_addsub_rs(c, 0x16d3fu);
    if (COND_EQ(c)) { goto L_4122a50; }
L_41229f4:;
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412296c; }
L_4122a00:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_4122a30; }
L_4122a04:;
    g_ld64_u(c, 0xa80u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122a10ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4122a34; }
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x10288u);
    g_st64_u(c, 0x280u);
L_4122a20:;
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_st16_u(c, 0x2013u);
    g_st16_u(c, 0x2415u);
L_4122a30:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4122a34:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_4122a50:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_4122aa4; }
    g_ldp64_d(c, 0x15a68u);
    g_st64_u(c, 0x513u);
    g_ldp64_d(c, 0x15928u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa80u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4122a74ull; f_42bc75c(c);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x251bu);
    __asm__ volatile("" ::: "memory"); goto L_4122a30;
L_4122a80:;
    if (((c->x[23] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4122a30; }
    g_ld64_u(c, 0xa80u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122a90ull; f_42bfbbc(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4122a34; }
    g_ld64_u(c, 0x2c8u);
    g_stp64_d(c, 0x102c8u);
    g_st64_u(c, 0x2c0u);
    __asm__ volatile("" ::: "memory"); goto L_4122a20;
L_4122aa4:;
    g_st16_u(c, 0x113u);
    __asm__ volatile("" ::: "memory"); goto L_4122a30;
}
void f_4122aac(Cpu *c) {
    FN_ENTER(0x4122aacull);
L_4122aac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x675u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_4122af0; }
L_4122ad0:;
    g_ld16_u(c, 0x26a2u);
    g_ld16_u(c, 0x22a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4122ae0ull; f_42cb30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4122af8; }
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122ad0; }
L_4122af0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4122afc;
L_4122af8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4122afc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4122b0c(Cpu *c) {
    FN_ENTER(0x4122b0cull);
L_4122b0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x401u);
    goto L_4122b2c;
L_4122b28:;
    g_ld64_u(c, 0x421u);
L_4122b2c:;
    g_addsub_rs(c, 0x1803fu);
    if (COND_EQ(c)) { goto L_4122be4; }
    g_ld16_u(c, 0x2029u);
    g_ld16_u(c, 0x2433u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_EQ(c)) { goto L_4122ba4; }
    (void)(subs32(c, (uint32_t)c->x[19], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_EQ(c)) { goto L_4122bcc; }
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4122b28; }
    (void)(subs32(c, (uint32_t)c->x[19], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4122b28; }
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x2428u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x435u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122b7cull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4122be8; }
    g_ld64_u(c, 0x2a8u);
    g_stp64_d(c, 0x102a8u);
    g_st64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_st64_u(c, 0x500u);
    g_st16_u(c, 0x2009u);
    g_st16_u(c, 0x2413u);
    goto L_4122be4;
L_4122ba4:;
    (void)(subs32(c, (uint32_t)c->x[19], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_NE(c)) { goto L_4122bdc; }
    g_ldp64_d(c, 0x10528u);
    g_st64_u(c, 0x509u);
    g_ldp64_d(c, 0x10528u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x800u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122bc8ull; f_42bc75c(c);
    goto L_4122be4;
L_4122bcc:;
    c->x[9] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st16_u(c, 0x2428u);
    goto L_4122be4;
L_4122bdc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2028u);
L_4122be4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4122be8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4122bf8(Cpu *c) {
    FN_ENTER(0x4122bf8ull);
L_4122bf8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x695u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_4122d14; }
    g_ld64_u(c, 0x676u);
    c->x[23] = (uint32_t)(0u | 0xffffu);
L_4122c2c:;
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_4122d14; }
    g_ld16_u(c, 0x22a9u);
    g_ld16_u(c, 0x22c8u);
    g_addsub_rs(c, 0x1213fu);
    g_ld16_u(c, 0x26b9u);
    g_ld16_u(c, 0x26d8u);
    if (COND_NE(c)) { goto L_4122c60; }
    g_addsub_rs(c, 0x1633fu);
    if (COND_LS(c)) { goto L_4122ce8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st16_u(c, 0x22a8u);
    goto L_4122c7c;
L_4122c60:;
    if (COND_CS(c)) { goto L_4122c74; }
    g_addsub_rs(c, 0x1233fu);
    if (COND_CS(c)) { goto L_4122c84; }
    g_ld64_u(c, 0x6b5u);
    goto L_4122d0c;
L_4122c74:;
    g_addsub_rs(c, 0x1271fu);
    if (COND_CS(c)) { goto L_4122cd4; }
L_4122c7c:;
    g_ld64_u(c, 0x6d6u);
    goto L_4122d0c;
L_4122c84:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_st16_u(c, 0x26a8u);
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1633fu);
    if (COND_LS(c)) { goto L_4122d0c; }
    g_ld64_u(c, 0xa80u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122ca4ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4122d18; }
    g_ld64_u(c, 0x2a8u);
    g_stp64_d(c, 0x102a8u);
    g_st64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st16_u(c, 0x2008u);
    g_st16_u(c, 0x2419u);
    g_ld64_u(c, 0x6d6u);
    g_mov64(c, 0x15u);
    goto L_4122d0c;
L_4122cd4:;
    g_addsub_rs(c, 0x1671fu);
    if (COND_CS(c)) { goto L_4122ce8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st16_u(c, 0x22a8u);
    goto L_4122d0c;
L_4122ce8:;
    g_ldp64_d(c, 0x15708u);
    g_st64_u(c, 0x518u);
    g_ldp64_d(c, 0x15528u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa80u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4122d08ull; f_42bc75c(c);
    g_mov64(c, 0x315u);
L_4122d0c:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122c2c; }
L_4122d14:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4122d18:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_4122d30(Cpu *c) {
    FN_ENTER(0x4122d30ull);
L_4122d30:;
    g_ld64_u(c, 0x409u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_4122d9c; }
    g_addi64(c, 0x802au);
L_4122d40:;
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_4122dc0; }
    g_ld16_u(c, 0x2148u);
L_4122d50:;
    g_ld16_u(c, 0x212bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_HI(c)) { goto L_4122d78; }
    g_ld16_u(c, 0x252bu);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_LS(c)) { goto L_4122da8; }
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122d50; }
    goto L_4122db4;
L_4122d78:;
    g_ld16_u(c, 0x2548u);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_CS(c)) { goto L_4122dcc; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122d40; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4122d9c:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4122da8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4122db4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4122dc0:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4122dcc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4122dd8(Cpu *c) {
    FN_ENTER(0x4122dd8ull);
L_4122dd8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x661u);
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_4122f2c; }
    g_ld64_u(c, 0x695u);
L_4122e04:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_4122efc; }
    g_ld16_u(c, 0x2029u);
    g_ld16_u(c, 0x22a8u);
    g_addsub_rs(c, 0x1213fu);
    g_ld16_u(c, 0x2436u);
    g_ld16_u(c, 0x26b7u);
    if (COND_NE(c)) { goto L_4122e34; }
    g_addsub_rs(c, 0x15edfu);
    if (COND_NE(c)) { goto L_4122e64; }
    g_ld64_u(c, 0x421u);
    goto L_4122ee4;
L_4122e34:;
    if (COND_CS(c)) { goto L_4122e88; }
    g_addsub_rs(c, 0x122dfu);
    if (COND_CS(c)) { goto L_4122e9c; }
    g_ldp64_d(c, 0x106c8u);
    g_st64_u(c, 0x516u);
    g_ldp64_d(c, 0x10528u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa60u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122e5cull; f_42bc75c(c);
    g_mov64(c, 0x2c1u);
    goto L_4122ef0;
L_4122e64:;
    if (COND_CC(c)) { goto L_4122eec; }
    g_st16_u(c, 0x2437u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x438u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122e7cull; f_42bfbbc(c);
    g_mov64(c, 0x1u);
    if (c->x[1] != 0) { goto L_4122ec4; }
    goto L_4122f44;
L_4122e88:;
    g_addsub_rs(c, 0x126ffu);
    if (COND_CC(c)) { goto L_4122ee4; }
    g_addsub_rs(c, 0x15affu);
    if (COND_CS(c)) { goto L_4122eec; }
    goto L_4122ea8;
L_4122e9c:;
    g_st16_u(c, 0x2028u);
    g_addsub_rs(c, 0x15edfu);
    if (COND_LS(c)) { goto L_4122eec; }
L_4122ea8:;
    g_st16_u(c, 0x2437u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x438u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122ebcull; f_42bfbbc(c);
    g_mov64(c, 0x1u);
    if (c->x[1] == 0) { goto L_4122f4c; }
L_4122ec4:;
    g_ld64_u(c, 0x308u);
    g_stp64_d(c, 0x10708u);
    g_st64_u(c, 0x301u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x501u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_st16_u(c, 0x2028u);
    g_st16_u(c, 0x2436u);
L_4122ee4:;
    g_ld64_u(c, 0x6b5u);
    goto L_4122ef0;
L_4122eec:;
    g_ld64_u(c, 0x421u);
L_4122ef0:;
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122e04; }
    goto L_4122f2c;
L_4122efc:;
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_4122f2c; }
L_4122f04:;
    g_ldp64_d(c, 0x10688u);
    g_st64_u(c, 0x514u);
    g_ldp64_d(c, 0x10528u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa60u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122f20ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x281u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122f04; }
L_4122f2c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4122f30:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_4122f44:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4122f30;
L_4122f4c:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4122f30;
}
void f_4122f54(Cpu *c) {
    FN_ENTER(0x4122f54ull);
L_4122f54:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_4123128; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x289u);
L_4122f84:;
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x1508u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4122f84; }
    if (c->x[8] != 0) { goto L_4122fa8; }
    g_ld16_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_4122fa8; }
    g_ld16_u(c, 0x2688u);
    if ((uint32_t)c->x[8] == 0) { goto L_41231c0; }
L_4122fa8:;
    g_addi64(c, 0x83e8u);
    g_stp64_d(c, 0x37d08u);
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xfe0u);
    g_ld16_u(c, 0x2288u);
    if ((uint32_t)c->x[8] == 0) { goto L_4122ff8; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4122fc8ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4123158; }
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e9u);
    g_stp64_d(c, 0x10128u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld16_u(c, 0x2288u);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st16_u(c, 0x201fu);
    g_st16_u(c, 0x2408u);
L_4122ff8:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { goto L_4123060; }
    g_addi64(c, 0x83f7u);
    c->x[24] = (uint32_t)(0u | 0xffffu);
L_4123010:;
    g_ld64_u(c, 0xfe0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2d5u);
    c->x[30] = 0x4123020ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4123158; }
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x102e8u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld16_u(c, 0x2688u);
    g_ld16_u(c, 0x22c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[24]);
    g_st16_u(c, 0x2008u);
    g_st16_u(c, 0x2409u);
    g_ld64_u(c, 0x6b6u);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4123010; }
L_4123060:;
    g_lds_u(c, 0x4026a8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_41230a8; }
    g_ld64_u(c, 0xfe0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4123078ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4123158; }
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e9u);
    g_stp64_d(c, 0x10128u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld16_u(c, 0x26a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2008u);
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x2408u);
L_41230a8:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_41230f8; }
    g_ld64_u(c, 0x661u);
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_41230f0; }
    g_ld64_u(c, 0x434u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41230c8ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_41230f0; }
L_41230d0:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x695u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41230e4ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1cebfu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41230d0; }
L_41230f0:;
    g_stp64_d(c, 0x14e73u);
    g_st64_u(c, 0xa7fu);
L_41230f8:;
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x668u);
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x513u);
    g_addi64(c, 0x83e8u);
    g_stp64_d(c, 0x37d08u);
    g_ld64_u(c, 0xfe8u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xa68u);
    goto L_412315c;
L_4123128:;
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4123134ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_41231e4; }
    g_ld64_u(c, 0x268u);
    g_stp64_d(c, 0x10268u);
    g_st64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    c->x[8] = (uint32_t)(0u | 0xffff0000u);
    g_st32_u(c, 0x1008u);
    goto L_41231e0;
L_4123158:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_412315c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41231b4; }
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x83f5u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_EQ(c)) { goto L_41231ac; }
    g_ld64_u(c, 0x433u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4123180ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_41231ac; }
    g_addi64(c, 0x83f6u);
L_412318c:;
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x677u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41231a0ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412318c; }
L_41231ac:;
    g_stp64_d(c, 0x37eb5u);
    g_st64_u(c, 0xfffu);
L_41231b4:;
    if ((uint32_t)c->x[20] == 0) { goto L_41231e0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41231e4;
L_41231c0:;
    g_ldp64_d(c, 0x15128u);
    g_st64_u(c, 0x509u);
    g_ldp64_d(c, 0x15128u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa60u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41231e0ull; f_42bc75c(c);
L_41231e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41231e4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_41231fc(Cpu *c) {
    FN_ENTER(0x41231fcull);
L_41231fc:;
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46bf050u);
    g_st32_u(c, 0xc1fu);
    g_st32_u(c, 0x481fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf03ffu);
    g_st64_u(c, 0x8u);
    g_stp64_d(c, 0xb03ffu);
    g_stp64_d(c, 0x703ffu);
    return;
}
void f_4123228(Cpu *c) {
    FN_ENTER(0x4123228ull);
L_4123228:;
    g_st32_u(c, 0xc1fu);
    g_st32_u(c, 0x481fu);
    g_stp64_d(c, 0xf03ffu);
    g_stp64_d(c, 0xb03ffu);
    g_stp64_d(c, 0x703ffu);
    return;
}
void f_4123240(Cpu *c) {
    FN_ENTER(0x4123240ull);
L_4123240:;
    g_ld64_r(c, 8, 0x46bf050u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_addi64(c, 0x10108u);
    g_st8_u(c, 0x241fu);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_42c8cbc(c));
}
void f_412325c(Cpu *c) {
    FN_ENTER(0x412325cull);
L_412325c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    c->x[30] = 0x4123284ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4123354; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 16) & 0xffffffffffffull);
    if (c->x[8] == 0) { goto L_4123354; }
    c->x[0] = 0x469b870ull;
    c->x[30] = 0x412329cull; f_42c54ec(c);
    g_ld8_u(c, 0x2668u);
    c->x[22] = (uint32_t)(0x492u);
    if ((uint32_t)c->x[8] != 0) { goto L_4123334; }
    g_addi64(c, 0x3f2a8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffffffffc0ull);
    c->x[9] = (uint32_t)(0xafc0u);
    g_stp64_d(c, 0xf4fffu);
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[9] = (uint32_t)(0xefc0u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e69u);
    c->x[9] = (uint32_t)(0xf7c0u);
    g_stp64_d(c, 0x74d08u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[9] = 0x46f3680ull;
    g_addi64(c, 0xc121u);
    g_st32_u(c, 0xe7fu);
    g_st32_u(c, 0x4a7fu);
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0xb4c2au);
    g_ld32_u(c, 0x128u);
    if ((uint32_t)c->x[8] != 0) { goto L_4123314; }
    g_addi64(c, 0x4120u);
    c->x[2] = (uint32_t)(0u | 0x800u);
    c->x[30] = 0x4123304ull; f_42bd40c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4123334; }
    g_ld32_r(c, 8, 0x46f3680u);
L_4123314:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint64_t)(0x46f3000ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2269u);
    g_st32_u(c, 0x68148u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2668u);
L_4123334:;
    c->x[0] = 0x469b870ull;
    c->x[30] = 0x4123340ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4123354:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412336cull; f_42c293c(c);
    TAIL_CALL(f_412336c(c));
}
void f_412336c(Cpu *c) {
    FN_ENTER(0x412336cull);
L_412336c:;
    g_ld64_r(c, 8, 0x46bf050u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10108u);
    g_st8_u(c, 0x241fu);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_42c8cbc(c));
}
void f_4123388(Cpu *c) {
    FN_ENTER(0x4123388ull);
L_4123388:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bf050u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469b870ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41233b4ull; f_42c54ec(c);
    g_ld8_u(c, 0x2668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41233e8; }
    c->x[8] = (uint64_t)(0x46f3000ull);
    g_ld32_u(c, 0x68109u);
    g_addsub_is(c, 0x2929u);
    if (COND_LT(c)) { goto L_41233e8; }
    g_st32_u(c, 0x68109u);
    if ((uint32_t)c->x[9] != 0) { goto L_41233e4; }
    c->x[8] = 0x46f3680ull;
    g_addi64(c, 0x4100u);
    c->x[30] = 0x41233e4ull; f_42c0d3c(c);
L_41233e4:;
    g_st8_u(c, 0x267fu);
L_41233e8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x469b870ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41233fc(Cpu *c) {
    FN_ENTER(0x41233fcull);
L_41233fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469b870ull;
    c->x[30] = 0x4123418ull; f_42c54ec(c);
    g_ld8_u(c, 0x2668u);
    if ((uint32_t)c->x[8] == 0) { goto L_412344c; }
    c->x[8] = (uint64_t)(0x46f3000ull);
    g_ld32_u(c, 0x68109u);
    g_addsub_is(c, 0x2929u);
    if (COND_LT(c)) { goto L_412344c; }
    g_st32_u(c, 0x68109u);
    if ((uint32_t)c->x[9] != 0) { goto L_4123448; }
    c->x[8] = 0x46f3680ull;
    g_addi64(c, 0x4100u);
    c->x[30] = 0x4123448ull; f_42c0d3c(c);
L_4123448:;
    g_st8_u(c, 0x267fu);
L_412344c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x469b870ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4123460(Cpu *c) {
    FN_ENTER(0x4123460ull);
L_4123460:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bf050u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469b870ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x412348cull; f_42c54ec(c);
    g_ld8_u(c, 0x2668u);
    if ((uint32_t)c->x[8] == 0) { goto L_41234c0; }
    c->x[8] = (uint64_t)(0x46f3000ull);
    g_ld32_u(c, 0x68109u);
    g_addsub_is(c, 0x2929u);
    if (COND_LT(c)) { goto L_41234c0; }
    g_st32_u(c, 0x68109u);
    if ((uint32_t)c->x[9] != 0) { goto L_41234bc; }
    c->x[8] = 0x46f3680ull;
    g_addi64(c, 0x4100u);
    c->x[30] = 0x41234bcull; f_42c0d3c(c);
L_41234bc:;
    g_st8_u(c, 0x267fu);
L_41234c0:;
    c->x[0] = 0x469b870ull;
    c->x[30] = 0x41234ccull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41234dc(Cpu *c) {
    FN_ENTER(0x41234dcull);
L_41234dc:;
    g_ld64_u(c, 0xc09u);
    c->x[10] = (uint32_t)(0xafc0u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    g_stp64_d(c, 0x90149u);
    c->x[10] = (uint64_t)(0x46f3000ull);
    c->x[8] = (uint32_t)(0xefc0u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x68014au);
    g_addi64(c, 0xc14au);
    g_stp64_d(c, 0xd010au);
    c->x[8] = (uint32_t)(0xf7c0u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x2008u);
    return;
}
void f_4123514(Cpu *c) {
    FN_ENTER(0x4123514ull);
L_4123514:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4123524ull; f_42c8cbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4123530(Cpu *c) {
    FN_ENTER(0x4123530ull);
L_4123530:;
    g_st32_u(c, 0xc01u);
    return;
}
void f_4123538(Cpu *c) {
    FN_ENTER(0x4123538ull);
L_4123538:;
    g_st32_u(c, 0x4801u);
    return;
}
void f_4123540(Cpu *c) {
    FN_ENTER(0x4123540ull);
L_4123540:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46f3680ull;
    g_addi64(c, 0x4113u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4123564ull; f_42cadac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4123578; }
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_41235a0; }
L_4123578:;
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4123588ull; f_42c463c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4123594; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41235a0;
L_4123594:;
    g_ld32_u(c, 0xbe8u);
    c->x[0] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_st32_u(c, 0xbe0u);
L_41235a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41235ac(Cpu *c) {
    FN_ENTER(0x41235acull);
L_41235ac:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x292u);
    g_ld64_u(c, 0xea8u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    if (c->x[8] == 0) { goto L_41236e0; }
    c->x[0] = (uint32_t)(0x692u);
    if (c->x[22] == 0) { goto L_41236e0; }
    if (c->x[20] == 0) { goto L_41236e0; }
    c->x[0] = (uint32_t)(0x892u);
    g_addsub_is(c, 0x20e7fu);
    if (COND_HI(c)) { goto L_41236e0; }
    if (c->x[19] == 0) { goto L_4123610; }
    c->x[2] = (uint64_t)(ROR64(c->x[19], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_4123610:;
    g_ld8_u(c, 0x22a2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4123620ull; f_42bf42c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st32_u(c, 0x12bfu);
    c->x[30] = 0x412363cull; f_42c472c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41236e0; }
    c->x[23] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[23]);
    if (c->x[19] == 0) { goto L_41236a0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    c->x[9] = (uint64_t)(c->x[19] & 0x1ull);
    g_addsub_is(c, 0x2e7fu);
    if (COND_NE(c)) { goto L_4123660; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_4123690;
L_4123660:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[19] - c->x[9]);
L_4123668:;
    g_ldst_x(c, 0x5b2accu);
    if ((uint32_t)c->x[12] == 0) { goto L_4123674; }
    g_ldst_x(c, 0x592ac8u);
L_4123674:;
    c->x[12] = (uint64_t)(c->x[22] + (c->x[10] << 2));
    g_ld32_u(c, 0x58du);
    if ((uint32_t)c->x[13] == 0) { goto L_4123684; }
    g_st32_u(c, 0x588u);
L_4123684:;
    g_addi64(c, 0x214au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4123668; }
L_4123690:;
    if (c->x[9] == 0) { goto L_41236a0; }
    g_ldst_x(c, 0x5b2ac9u);
    if ((uint32_t)c->x[9] == 0) { goto L_41236a0; }
    g_ldst_x(c, 0x592ac8u);
L_41236a0:;
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_41236a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] << ((uint32_t)c->x[24] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[23]);
    if ((uint32_t)c->x[9] == 0) { goto L_41236d0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st32_u(c, 0x12a8u);
    c->x[30] = 0x41236ccull; f_42c472c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41236e0; }
L_41236d0:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_is(c, 0x20b1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41236a8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41236e0:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_41236fc(Cpu *c) {
    FN_ENTER(0x41236fcull);
L_41236fc:;
    g_ld64_u(c, 0xc08u);
    g_addsub_is(c, 0x20c7fu);
    c->x[11] = (uint32_t)(0x892u);
    c->x[10] = (uint32_t)(0x692u);
    g_csel(c, 0xc7d6bu);
    g_addsub_is(c, 0xc5fu);
    g_csel(c, 0x82d4bu);
    g_addsub_is(c, 0xc3fu);
    c->x[9] = (uint32_t)(0x292u);
    g_csel(c, 0x82d4au);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x82920u);
    return;
}
void f_4123730(Cpu *c) {
    FN_ENTER(0x4123730ull);
L_4123730:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x22b6u);
    g_addi64(c, 0x802c8u);
    g_stp64_d(c, 0x57d16u);
    g_addi64(c, 0x1002c8u);
    g_st64_u(c, 0x13e8u);
    g_addi64(c, 0x1802c8u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x2002c8u);
    g_st64_u(c, 0x1be8u);
    g_addi64(c, 0x2802c8u);
    g_st64_u(c, 0x1fe8u);
    g_addi64(c, 0x3002c8u);
    g_st64_u(c, 0x23e8u);
    g_addi64(c, 0x3802c8u);
    g_st64_u(c, 0x27e8u);
    g_addi64(c, 0x4002c8u);
    g_st64_u(c, 0x2be8u);
    g_addi64(c, 0x4802c8u);
    g_st64_u(c, 0x2fe8u);
    g_addi64(c, 0x5002c8u);
    g_st64_u(c, 0x33e8u);
    g_addi64(c, 0x5802c8u);
    g_st64_u(c, 0x37e8u);
    g_addi64(c, 0x6002c8u);
    g_st64_u(c, 0x3be8u);
    g_addi64(c, 0x6802c8u);
    g_st64_u(c, 0x3fe8u);
    g_addi64(c, 0x7002c8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x3au);
    g_st64_u(c, 0x43e8u);
    g_addi64(c, 0x7802c8u);
    g_st64_u(c, 0x47e8u);
    if (c->x[19] == 0) { goto L_41238e4; }
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0x692u);
    g_addi64(c, 0x103f4u);
    g_st64_u(c, 0x3fau);
L_41237f0:;
    g_ldst_x(c, 0x5bf2f9u);
    if (c->x[25] == 0) { goto L_41239e0; }
    g_mov64(c, 0x320u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4123810ull; f_42c94cc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123a04; }
    g_lds_u(c, 0x1800fe8u);
    g_addi64(c, 0x1108u);
    g_st32_u(c, 0xfe8u);
    g_ld64_u(c, 0x1eb9u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldst_x(c, 0x5bf2fbu);
    g_ld32_u(c, 0xffau);
    g_mov64(c, 0x360u);
    hle_strlen(c);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x362u);
    c->x[30] = 0x4123858ull; f_42cc05c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123a04; }
    g_ldst_x(c, 0x5bf280u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x412386cull; f_42c256c(c);
    g_addi64(c, 0x139cu);
    g_addsub_rs(c, 0x1cf9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41237f0; }
    g_ld64_u(c, 0x3fau);
    g_ld32_u(c, 0xea8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41238e4; }
    if (c->x[19] == 0) { goto L_41238e4; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x102b4u);
    g_addi64(c, 0x1678u);
    g_addi64(c, 0x8117u);
    g_mov64(c, 0x359u);
    goto L_41238ac;
L_41238a0:;
    g_ldst_s(c, 0x85ef6u);
    g_addi64(c, 0x4339u);
    g_addi64(c, 0x1718u);
L_41238ac:;
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41238bcull; f_42c9d7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41238dc; }
    g_ld32_u(c, 0x280u);
    if ((uint32_t)c->x[0] != 0) { goto L_41238d0; }
    g_ld8_u(c, 0x22a0u);
    c->x[30] = 0x41238d0ull; f_42c9fec(c);
L_41238d0:;
    g_ld32_u(c, 0x328u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[0]);
    g_st32_u(c, 0x328u);
L_41238dc:;
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_41238a0; }
    goto L_41238e8;
L_41238e4:;
    g_addi64(c, 0x102b4u);
L_41238e8:;
    g_st32_u(c, 0xfffu);
    g_ld32_u(c, 0x282u);
    c->x[20] = 0x46f3680ull;
    g_addi64(c, 0x4280u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x4123904ull; f_42c4abc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4123a1c; }
    g_ld32_u(c, 0xfe3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x2u);
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_4123a04; }
    g_ld64_u(c, 0x16a1u);
    g_ld32_u(c, 0x12a2u);
    g_addi64(c, 0x4280u);
    c->x[30] = 0x4123930ull; f_42c618c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4123a1c; }
    g_ld64_u(c, 0x16b6u);
    g_lds_u(c, 0x4002c8u);
    g_addsub_is(c, 0x20211fu);
    if (COND_NE(c)) { goto L_4123a04; }
    g_ld32_u(c, 0xfeau);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x695fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_CC(c)) { goto L_41239b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4123964:;
    g_ldst_x(c, 0x5aa6cbu);
    g_addsub_is(c, 0x1497fu);
    if (COND_EQ(c)) { goto L_4123978; }
    if ((uint32_t)c->x[11] != 0) { goto L_41239a4; }
    goto L_4123a04;
L_4123978:;
    c->x[2] = (uint64_t)(c->x[22] + (c->x[8] << 1));
    c->x[3] = (uint64_t)(c->x[9] - c->x[8]);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x265u);
    g_addi64(c, 0x1134u);
    c->x[30] = 0x4123998ull; f_42c2afc(c);
    g_ld32_u(c, 0xfeau);
    g_mov64(c, 0x289u);
    g_mov64(c, 0x288u);
L_41239a4:;
    g_addi64(c, 0x1129u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    (void)(subs64(c, c->x[11], (uint64_t)((uint64_t)(uint32_t)c->x[10])));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4123964; }
L_41239b4:;
    g_addi64(c, 0x152au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_41239dc; }
    c->x[2] = (uint64_t)(c->x[22] + (c->x[8] << 1));
    c->x[3] = (uint64_t)(c->x[9] - c->x[8]);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x265u);
    c->x[30] = 0x41239dcull; f_42c2afc(c);
L_41239dc:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_41239e0:;
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4123a04:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4123a1cull; f_42c293c(c);
L_4123a1c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4123a3cull; f_42c0c6c(c);
    TAIL_CALL(f_4123a3c(c));
}
void f_4123a3c(Cpu *c) {
    FN_ENTER(0x4123a3cull);
L_4123a3c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4123a7cull; f_42c025c(c);
    g_ld64_u(c, 0x12c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4123a88ull; f_42bdccc(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4123a94ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4123a9cull; f_42bd22c(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4123aa8ull; f_42bfbbc(c);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4123ab0ull; f_42bcb0c(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4123abcull; f_42bfbbc(c);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4123ac4ull; f_42c5dfc(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4123ad0ull; f_42bfbbc(c);
    g_mov64(c, 0x1cu);
    c->x[30] = 0x4123ad8ull; f_42bf81c(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4123ae4ull; f_42bfbbc(c);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x362u);
    g_mov64(c, 0x343u);
    c->x[30] = 0x4123b00ull; f_42c617c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123c04; }
    c->x[2] = 0x4592212ull;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4123b18ull; f_42c64dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4123b78; }
    if (c->x[19] == 0) { goto L_4123c04; }
L_4123b20:;
    g_ld32_u(c, 0x2a8u);
    g_ld32_u(c, 0x12c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { goto L_4123b64; }
    g_ld64_u(c, 0x282u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4123b40ull; f_42c64dc(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_4123b64; }
    g_ld32_u(c, 0x12c0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4123b58; }
    g_ld8_u(c, 0x22c0u);
    c->x[30] = 0x4123b58ull; f_42c9fec(c);
L_4123b58:;
    g_ld32_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[0]);
    g_st32_u(c, 0x2a8u);
L_4123b64:;
    g_addi64(c, 0x42b5u);
    g_addi64(c, 0x8294u);
    g_addi64(c, 0x1673u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_4123b20; }
    goto L_4123c04;
L_4123b78:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x4123b88ull; f_42bc9ec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123c04; }
    g_ld64_u(c, 0x1328u);
    g_addi64(c, 0x8322u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x380u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x4123ba8ull; f_42cb50c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4123c04; }
    if (c->x[19] == 0) { goto L_4123c04; }
    g_addi64(c, 0x8397u);
L_4123bb4:;
    g_ld32_u(c, 0x2a8u);
    g_ld32_u(c, 0x12c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { goto L_4123bf4; }
    g_ld64_u(c, 0x282u);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4123bd4ull; f_42c61cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4123bf4; }
    g_ld32_u(c, 0x12c0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4123be8; }
    g_ld8_u(c, 0x22c0u);
    c->x[30] = 0x4123be8ull; f_42c9fec(c);
L_4123be8:;
    g_ld32_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[0]);
    g_st32_u(c, 0x2a8u);
L_4123bf4:;
    g_addi64(c, 0x42b5u);
    g_addi64(c, 0x8294u);
    g_addi64(c, 0x1673u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_4123bb4; }
L_4123c04:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4123c0cull; f_42ce57c(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4123c2c(Cpu *c) {
    FN_ENTER(0x4123c2cull);
L_4123c2c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xec8u);
    g_mov64(c, 0x53u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0xe7fu);
    c->x[9] = (uint32_t)(0x692u);
    g_csel(c, 0x7d29u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0x292u);
    g_csel(c, 0x2500u);
    if ((uint32_t)c->x[0] != 0) { goto L_4123dd8; }
    if (c->x[21] == 0) { goto L_4123c84; }
    g_st32_u(c, 0x2bfu);
L_4123c84:;
    g_ld64_u(c, 0x22d7u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4123ca0ull; f_42c94cc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123dfc; }
    g_lds_u(c, 0x1800fe8u);
    g_addi64(c, 0x1108u);
    g_st32_u(c, 0xfe8u);
    g_ld64_u(c, 0x1ed4u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld32_u(c, 0xff9u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4123ce4ull; f_42cc05c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123dfc; }
    g_addi64(c, 0x6002f9u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4123d00ull; f_42ca73c(c);
    g_ld8_u(c, 0x22c2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4123d14ull; f_42bf42c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2e3u);
    g_st32_u(c, 0x12dfu);
    g_mov64(c, 0x324u);
    c->x[30] = 0x4123d34ull; f_42beadc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123dd8; }
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[24]);
L_4123d40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] << ((uint32_t)c->x[28] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[24]);
    if ((uint32_t)c->x[9] == 0) { goto L_4123d6c; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x324u);
    g_st32_u(c, 0x12c8u);
    c->x[30] = 0x4123d68ull; f_42beadc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123dd8; }
L_4123d6c:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_is(c, 0x20b9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4123d40; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1002u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4123d98ull; f_42bc76c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4123da8ull; f_42c19fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123dfc; }
    g_ld32_u(c, 0xbe8u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbf5u);
    c->x[30] = 0x4123dc0ull; f_42bc76c(c);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4123dd4ull; f_42c631c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4123dfc; }
L_4123dd8:;
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_4123dfc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4123e14ull; f_42c293c(c);
    TAIL_CALL(f_4123e14(c));
}
void f_4123e14(Cpu *c) {
    FN_ENTER(0x4123e14ull);
L_4123e14:;
    g_ld64_u(c, 0xc08u);
    g_addsub_is(c, 0xc3fu);
    c->x[9] = (uint32_t)(0x692u);
    g_csel(c, 0x87d29u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0x292u);
    g_csel(c, 0x82500u);
    return;
}
void f_4123e34(Cpu *c) {
    FN_ENTER(0x4123e34ull);
L_4123e34:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x22d8u);
    g_ld32_u(c, 0xec8u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    if ((uint32_t)c->x[8] != 0) { goto L_4123e94; }
    c->x[5] = 0x4592184ull;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4123e94ull; f_42c574c(c);
L_4123e94:;
    g_st32_u(c, 0xfffu);
    g_ld32_u(c, 0x12c2u);
    c->x[25] = 0x46f3680ull;
    g_addi64(c, 0x4320u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x4123eb0ull; f_42c4abc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4123ff4; }
    g_ld32_u(c, 0xfe3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x2u);
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_4123fdc; }
    g_ld64_u(c, 0x16c1u);
    g_ld32_u(c, 0x12c2u);
    g_addi64(c, 0x4320u);
    c->x[30] = 0x4123edcull; f_42c618c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4124004; }
    g_ld64_u(c, 0x16d9u);
    g_lds_u(c, 0x400328u);
    g_addsub_is(c, 0x20211fu);
    if (COND_NE(c)) { goto L_4123fdc; }
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x693fu);
    g_addi64(c, 0x400318u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_CC(c)) { goto L_4123f7c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4123f14:;
    g_ldst_x(c, 0x5aa32au);
    g_addsub_is(c, 0x1495fu);
    if (COND_EQ(c)) { goto L_4123f28; }
    if ((uint32_t)c->x[10] != 0) { goto L_4123f68; }
    goto L_4123fdc;
L_4123f28:;
    c->x[1] = (uint64_t)(c->x[25] + (c->x[9] << 1));
    c->x[2] = (uint64_t)(c->x[8] - c->x[9]);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x111au);
    c->x[30] = 0x4123f3cull; f_42c10dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4123f60; }
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x305u);
    c->x[30] = 0x4123f60ull; f_42c574c(c);
L_4123f60:;
    g_mov64(c, 0x348u);
    g_mov64(c, 0x349u);
L_4123f68:;
    g_ld32_u(c, 0xfebu);
    g_addi64(c, 0x1108u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4123f14; }
L_4123f7c:;
    g_addi64(c, 0x150au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_4123fbc; }
    c->x[1] = (uint64_t)(c->x[25] + (c->x[9] << 1));
    c->x[2] = (uint64_t)(c->x[8] - c->x[9]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4123f98ull; f_42c10dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4123fbc; }
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x305u);
    c->x[30] = 0x4123fbcull; f_42c574c(c);
L_4123fbc:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_4123fdc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4123ff4ull; f_42c293c(c);
L_4123ff4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_4124010;
L_4124004:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_4124010:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4124024ull; f_42c0c6c(c);
    TAIL_CALL(f_4124024(c));
}
void f_4124024(Cpu *c) {
    FN_ENTER(0x4124024ull);
L_4124024:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x283e0u);
    g_st32_u(c, 0x17e6u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x4124068ull; f_42c025c(c);
    g_ld64_u(c, 0x1301u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x4124074ull; f_42bdccc(c);
    g_addi64(c, 0x283e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4124080ull; f_42bfbbc(c);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x4124088ull; f_42bd22c(c);
    g_addi64(c, 0x283e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4124094ull; f_42bfbbc(c);
    g_mov64(c, 0x1cu);
    c->x[30] = 0x412409cull; f_42c5dfc(c);
    g_addi64(c, 0x283e0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41240a8ull; f_42bfbbc(c);
    g_mov64(c, 0x1au);
    c->x[30] = 0x41240b0ull; f_42bf81c(c);
    g_addi64(c, 0x283e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41240bcull; f_42bfbbc(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x33fu);
    c->x[30] = 0x41240d4ull; f_42c0ccc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4124314; }
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x362u);
    c->x[30] = 0x41240e8ull; f_42bc9ec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4124314; }
    g_ld64_u(c, 0x1388u);
    g_addi64(c, 0x8382u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x340u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x4124108ull; f_42cb50c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4124314; }
    g_ld32_u(c, 0x17e8u);
    g_addi64(c, 0x835au);
    g_addi64(c, 0x1c3e5u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x4124134ull; f_42c80ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4124314; }
    g_addi64(c, 0x22c8u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1293u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x22a8u);
    c->x[28] = (uint32_t)(0x2au);
    g_st64_u(c, 0x3e8u);
L_4124154:;
    g_ld32_u(c, 0x1be9u);
    if ((uint32_t)c->x[9] == 0) { goto L_4124184; }
    g_lds_u(c, 0x1801fe8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_412418c; }
    g_addi64(c, 0x150au);
    c->x[11] = (uint64_t)(c->x[8] & 0x3ull);
    g_addsub_is(c, 0x6d5fu);
    if (COND_CS(c)) { goto L_4124194; }
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_41241d0;
L_4124184:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    goto L_41242ec;
L_412418c:;
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_41241ec;
L_4124194:;
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(c->x[8] - c->x[11]);
L_41241a0:;
    c->x[14] = (uint64_t)(c->x[20] + c->x[12]);
    g_addi64(c, 0x418cu);
    g_ld8_u(c, 0x1cfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[10]);
    g_ld8_u(c, 0x5cfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[10]);
    g_ld8_u(c, 0x9cfu);
    g_ld8_u(c, 0xdceu);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41241a0; }
L_41241d0:;
    if (c->x[11] == 0) { goto L_41241ec; }
    c->x[12] = (uint64_t)(c->x[20] + c->x[12]);
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_41241dc:;
    g_ldst_s(c, 0x1518du);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10]);
    g_addi64(c, 0x116bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41241dc; }
L_41241ec:;
    c->x[27] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412421c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[27] & 0xffffffffull));
    g_mov64(c, 0x10du);
L_4124204:;
    g_ldst_x(c, 0x1a368eu);
    g_addi64(c, 0x11adu);
    g_addsub_rs(c, 0x1b1bfu);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[11]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4124204; }
    goto L_4124220;
L_412421c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_4124220:;
    g_ld32_u(c, 0x4b0cu);
    if ((uint32_t)c->x[12] == 0) { goto L_41242a0; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[10], 63) & 0x1fffffffeull));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_ldst_x(c, 0x18b2dcu);
    g_ld64_u(c, 0x7ebu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
L_412423c:;
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[10], 63) & 0x1fffffffeull));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ldst_x(c, 0x1ab2cdu);
    g_ldst_s(c, 0x2456du);
    g_ldst_x(c, 0x1ab2ccu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_412423c; }
    c->x[10] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x18aabcu);
    g_ldst_x(c, 0x18228bu);
    g_ld64_u(c, 0x3ebu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
L_4124274:;
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[9], 63) & 0x1fffffffeull));
    g_ldst_x(c, 0x1ab2adu);
    g_ldst_s(c, 0x2454du);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_x(c, 0x1a368du);
    g_ldst_s(c, 0x1416du);
    g_ldst_x(c, 0x1ab2acu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4124274; }
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41242dc;
L_41242a0:;
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_41242c4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
L_41242b4:;
    g_ldst_x(c, 0x58aadcu);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41242b4; }
L_41242c4:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_41242dc; }
L_41242cc:;
    g_ldst_x(c, 0x58a2bcu);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41242cc; }
L_41242dc:;
    if (c->x[23] == 0) { goto L_41242ec; }
    g_ld32_u(c, 0x2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2e8u);
L_41242ec:;
    g_ld32_u(c, 0x17e8u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addi64(c, 0x1c3e5u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x4124310ull; f_42c80ac(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4124154; }
L_4124314:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x412431cull; f_42ce57c(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_412433c(Cpu *c) {
    FN_ENTER(0x412433cull);
L_412433c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46f3680ull;
    g_addi64(c, 0x4113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x412435cull; f_42c6d2c(c);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x67400u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_412437c(Cpu *c) {
    FN_ENTER(0x412437cull);
L_412437c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_4124958; }
    c->x[11] = (uint64_t)(0x4592000ull);
    c->x[5] = (uint64_t)(0x4592000ull);
    c->x[20] = (uint64_t)(0x4592000ull);
    c->x[30] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0xffffcfbfu);
    g_addi64(c, 0x3b016bu);
    c->x[12] = (uint32_t)(0x30a1u);
    c->x[13] = (uint32_t)(0x30a3u);
    c->x[14] = (uint32_t)(0x30a5u);
    c->x[15] = (uint32_t)(0x30a7u);
    c->x[4] = (uint32_t)(0x30a9u);
    c->x[28] = (uint32_t)(0x5u);
    c->x[27] = (uint32_t)(0x30c3u);
    c->x[21] = (uint32_t)(0x30e3u);
    c->x[19] = (uint32_t)(0x30e5u);
    c->x[3] = (uint32_t)(0x30e7u);
    c->x[1] = (uint32_t)(0x9u);
    c->x[24] = (uint32_t)(0x30eeu);
    c->x[25] = (uint32_t)(0xau);
    c->x[22] = (uint32_t)(0xffffcf5fu);
    c->x[23] = (uint32_t)(0xff9eu);
    c->x[18] = (uint32_t)(0xff8au);
    c->x[6] = (uint32_t)(0xff8bu);
    g_addi64(c, 0x2c80a5u);
    c->x[17] = (uint32_t)(0xff9fu);
    g_addi64(c, 0x2b4294u);
    goto L_41248e8;
L_412440c:;
    c->x[16] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0xaaa1fu);
    if (COND_HI(c)) { goto L_4124430; }
    c->x[7] = (uint32_t)((uint32_t)c->x[26] + 0x60u);
    g_ldst_x(c, 0x70a407u);
    g_addsub_rs(c, 0x130ffu);
    if (COND_NE(c)) { goto L_4124450; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    goto L_41245bc;
L_4124430:;
    c->x[16] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[22]);
    g_addsub_is(c, 0xb2a1fu);
    if (COND_HI(c)) { goto L_41244f0; }
    g_ldst_x(c, 0x70a41au);
    g_addsub_rs(c, 0x1335fu);
    if (COND_NE(c)) { goto L_4124530; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    goto L_41245bc;
L_4124450:;
    c->x[26] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    g_addsub_rs(c, 0x1375fu);
    c->x[16] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x13b5fu);
    c->x[16] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[26] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    g_addsub_rs(c, 0x13f5fu);
    c->x[16] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x1135fu);
    c->x[16] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[26] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    g_addsub_rs(c, 0x16f5fu);
    g_mov64(c, 0x390u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x1575fu);
    c->x[16] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[26] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    g_addsub_rs(c, 0x14f5fu);
    c->x[16] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x10f5fu);
    c->x[16] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[26] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    g_addsub_rs(c, 0x1635fu);
    g_mov64(c, 0x30u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[16] = (uint32_t)(0x30f5u);
    g_addsub_rs(c, 0x1435fu);
    g_mov64(c, 0x330u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[16] = (uint32_t)((uint32_t)c->x[7] & 0xffffu);
    c->x[7] = (uint32_t)(0x30f6u);
    g_addsub_rs(c, 0x11e1fu);
    goto L_41245b4;
L_41244f0:;
    c->x[16] = (uint32_t)((uint32_t)c->x[26] + 0x9au);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    g_addsub_is(c, 0x72a1fu);
    if (COND_HI(c)) { goto L_41245d0; }
    c->x[29] = (uint32_t)((uint32_t)c->x[30] + 0x1u);
    g_ldst_x(c, 0x72f450u);
    g_addsub_rs(c, 0x15e1fu);
    if (COND_EQ(c)) { goto L_41245dc; }
    g_addsub_rs(c, 0x1461fu);
    if (COND_NE(c)) { goto L_41245f4; }
    c->x[7] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 1));
    g_addsub_rs(c, 0x14b5fu);
    if (COND_NE(c)) { goto L_4124658; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    c->x[16] = (uint64_t)(c->x[20] + (c->x[16] << 2));
    goto L_41247e0;
L_4124530:;
    g_addsub_rs(c, 0x1375fu);
    c->x[16] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x13b5fu);
    c->x[16] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x13f5fu);
    c->x[16] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x1135fu);
    c->x[16] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x16f5fu);
    g_mov64(c, 0x390u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x1575fu);
    c->x[16] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x14f5fu);
    c->x[16] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x10f5fu);
    c->x[16] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_41245bc; }
    g_addsub_rs(c, 0x1635fu);
    g_mov64(c, 0x30u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[16] = (uint32_t)(0x30f5u);
    g_addsub_rs(c, 0x1435fu);
    g_mov64(c, 0x330u);
    if (COND_EQ(c)) { goto L_41245bc; }
    c->x[16] = (uint32_t)(0x30f6u);
    g_addsub_rs(c, 0x1435fu);
L_41245b4:;
    c->x[16] = (uint32_t)(0xbu);
    if (COND_NE(c)) { goto L_412493c; }
L_41245bc:;
    c->x[16] = (uint64_t)(c->x[11] + (c->x[16] << 2));
    g_ld16_u(c, 0x610u);
    c->x[7] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldst_x(c, 0x589c10u);
    goto L_412493c;
L_41245d0:;
    g_ldst_x(c, 0x70a41au);
    if ((uint32_t)c->x[26] != 0) { goto L_412493c; }
    goto L_4124960;
L_41245dc:;
    c->x[7] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 1));
    c->x[16] = (uint32_t)(0xff73u);
    g_addsub_rs(c, 0x1435fu);
    if (COND_NE(c)) { goto L_412469c; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    goto L_41247d4;
L_41245f4:;
    c->x[7] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 1));
L_41245f8:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x38u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x39bu);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addi64(c, 0x40beu);
    c->x[16] = (uint32_t)(0u | 0x1u);
L_4124620:;
    g_ldst_s(c, 0x1fc17c4u);
    g_addsub_rs(c, 0x1689fu);
    if (COND_EQ(c)) { goto L_41247f0; }
    g_ld16_u(c, 0x3c4u);
    g_addsub_rs(c, 0x1689fu);
    if (COND_EQ(c)) { goto L_41247f4; }
    g_addi64(c, 0x1204u);
    g_addi64(c, 0x2210u);
    g_addi64(c, 0x83deu);
    g_addsub_is(c, 0x74c9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4124620; }
    g_ld16_u(c, 0xfau);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    goto L_4124804;
L_4124658:;
    g_addsub_rs(c, 0x11b5fu);
    c->x[16] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_4124694; }
    c->x[16] = (uint32_t)(0xff8cu);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_4124694; }
    c->x[16] = (uint32_t)(0xff8du);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_4124694; }
    c->x[16] = (uint32_t)(0xff8eu);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41245f8; }
L_4124694:;
    c->x[16] = (uint64_t)(c->x[20] + (c->x[16] << 2));
    goto L_41247e0;
L_412469c:;
    c->x[16] = (uint32_t)(0xff76u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff77u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff78u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff79u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff7au);
    g_addsub_rs(c, 0x1435fu);
    g_mov64(c, 0x390u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff7bu);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff7cu);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff7du);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff7eu);
    g_addsub_rs(c, 0x1435fu);
    g_mov64(c, 0x30u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff7fu);
    g_addsub_rs(c, 0x1435fu);
    g_mov64(c, 0x330u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0u | 0xff80u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0xbu);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff81u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0xcu);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff82u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0xdu);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff83u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0xeu);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff84u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0u | 0xfu);
    if (COND_EQ(c)) { goto L_41247d4; }
    g_addsub_rs(c, 0x14b5fu);
    c->x[16] = (uint32_t)(0u | 0x10u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0x11u);
    g_addsub_rs(c, 0x11b5fu);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff8cu);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0x12u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff8du);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0x13u);
    if (COND_EQ(c)) { goto L_41247d4; }
    c->x[16] = (uint32_t)(0xff8eu);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0x14u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41245f8; }
L_41247d4:;
    c->x[26] = 0x4592260ull;
    c->x[16] = (uint64_t)(c->x[26] + (c->x[16] << 2));
L_41247e0:;
    g_ld16_u(c, 0x610u);
    g_st16_u(c, 0xf0u);
    c->x[29] = (uint32_t)((uint32_t)c->x[30] + 0x2u);
    goto L_4124940;
L_41247f0:;
    g_addi64(c, 0x1610u);
L_41247f4:;
    c->x[16] = (uint64_t)(c->x[5] + (c->x[16] << 2));
    g_ld16_u(c, 0x61au);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_st16_u(c, 0xfau);
L_4124804:;
    g_mov64(c, 0x37cu);
    g_addsub_rs(c, 0x1335fu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if (COND_NE(c)) { goto L_4124830; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x301u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_41248d0;
L_4124830:;
    g_addsub_rs(c, 0x1375fu);
    c->x[16] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x301u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x13b5fu);
    c->x[16] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x13f5fu);
    c->x[16] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x1135fu);
    c->x[16] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x16f5fu);
    g_mov64(c, 0x390u);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x1575fu);
    c->x[16] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x14f5fu);
    c->x[16] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x10f5fu);
    c->x[16] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_41248d0; }
    g_addsub_rs(c, 0x1635fu);
    g_mov64(c, 0x30u);
    if (COND_EQ(c)) { goto L_41248d0; }
    c->x[16] = (uint32_t)(0x30f5u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0xau);
    if (COND_EQ(c)) { goto L_41248d0; }
    c->x[16] = (uint32_t)(0x30f6u);
    g_addsub_rs(c, 0x1435fu);
    c->x[16] = (uint32_t)(0xbu);
    if (COND_NE(c)) { goto L_41248dc; }
L_41248d0:;
    c->x[16] = (uint64_t)(c->x[11] + (c->x[16] << 2));
    g_ld16_u(c, 0x610u);
    g_st16_u(c, 0xf0u);
L_41248dc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[25] = (uint32_t)(0xau);
    goto L_4124944;
L_41248e8:;
    g_ldst_x(c, 0x72f85au);
    g_addsub_is(c, 0x7b5fu);
    if (COND_EQ(c)) { goto L_41248fc; }
    g_addsub_is(c, 0x40b5fu);
    if (COND_NE(c)) { goto L_4124904; }
L_41248fc:;
    c->x[29] = (uint32_t)((uint32_t)c->x[30] + 0x1u);
    goto L_4124944;
L_4124904:;
    c->x[16] = (uint32_t)((uint32_t)c->x[26] + 0xbfu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    g_addsub_is(c, 0x32a1fu);
    if (COND_LS(c)) { goto L_4124934; }
    c->x[16] = (uint32_t)((uint32_t)c->x[26] + 0xdfu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    g_addsub_is(c, 0x32a1fu);
    if (COND_LS(c)) { goto L_4124934; }
    c->x[16] = (uint32_t)((uint32_t)c->x[26] + 0xf0u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    g_addsub_is(c, 0x12a1fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_412440c; }
L_4124934:;
    c->x[16] = (uint32_t)((uint32_t)c->x[26] + 0x120u);
    g_ldst_x(c, 0x70a410u);
L_412493c:;
    c->x[29] = (uint32_t)((uint32_t)c->x[30] + 0x1u);
L_4124940:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_4124944:;
    g_addsub_rs(c, 0x1213fu);
    c->x[30] = (uint32_t)(0u | (uint32_t)c->x[29]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41248e8; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_412495c;
L_4124958:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_412495c:;
    g_ldst_x(c, 0x58a01fu);
L_4124960:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_412497c(Cpu *c) {
    FN_ENTER(0x412497cull);
L_412497c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_4124f5c; }
    c->x[13] = (uint64_t)(0x4592000ull);
    c->x[30] = (uint64_t)(0x4592000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0xffffcfbfu);
    c->x[12] = (uint32_t)(0x30a1u);
    g_addi64(c, 0x3b01adu);
    c->x[14] = (uint32_t)(0x30a3u);
    c->x[15] = (uint32_t)(0u | 0x2u);
    c->x[16] = (uint32_t)(0x30a5u);
    c->x[17] = (uint32_t)(0x30a7u);
    c->x[18] = (uint32_t)(0x30a9u);
    c->x[4] = (uint32_t)(0x5u);
    c->x[22] = (uint32_t)(0x30c3u);
    c->x[29] = (uint32_t)(0x30e3u);
    c->x[21] = (uint32_t)(0x30e5u);
    c->x[27] = (uint32_t)(0x30e7u);
    c->x[28] = (uint32_t)(0x9u);
    c->x[20] = (uint32_t)(0x30eeu);
    c->x[19] = (uint32_t)(0xau);
    c->x[25] = (uint32_t)(0xffffcf5fu);
    c->x[26] = (uint32_t)(0xff9eu);
    g_addi64(c, 0x2c83deu);
    c->x[7] = (uint32_t)(0xff9fu);
    goto L_4124f00;
L_4124a04:;
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0xaa85fu);
    if (COND_HI(c)) { goto L_4124a28; }
    c->x[5] = (uint32_t)((uint32_t)c->x[24] + 0x60u);
    g_ldst_x(c, 0x58a405u);
    g_addsub_rs(c, 0x130bfu);
    if (COND_NE(c)) { goto L_4124a48; }
    c->x[2] = (uint64_t)(0ull | 0ull);
    goto L_4124bbc;
L_4124a28:;
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[25]);
    g_addsub_is(c, 0xb285fu);
    if (COND_HI(c)) { goto L_4124ae8; }
    g_ldst_x(c, 0x58a418u);
    g_addsub_rs(c, 0x1331fu);
    if (COND_NE(c)) { goto L_4124b30; }
    c->x[2] = (uint64_t)(0ull | 0ull);
    goto L_4124bbc;
L_4124a48:;
    c->x[6] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_addsub_rs(c, 0x138dfu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x140dfu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[6] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_addsub_rs(c, 0x144dfu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x148dfu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[6] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_addsub_rs(c, 0x158dfu);
    g_mov64(c, 0x82u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x174dfu);
    c->x[2] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[6] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_addsub_rs(c, 0x154dfu);
    c->x[2] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x16cdfu);
    c->x[2] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[6] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    g_addsub_rs(c, 0x150dfu);
    g_mov64(c, 0x382u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[2] = (uint32_t)(0x30f5u);
    g_addsub_rs(c, 0x108dfu);
    g_mov64(c, 0x262u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[2] = (uint32_t)((uint32_t)c->x[5] & 0xffffu);
    c->x[5] = (uint32_t)(0x30f6u);
    g_addsub_rs(c, 0x1145fu);
    goto L_4124bb4;
L_4124ae8:;
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + 0x9au);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_addsub_is(c, 0x7285fu);
    if (COND_HI(c)) { goto L_4124bc8; }
    c->x[6] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_ldst_x(c, 0x729862u);
    g_addsub_rs(c, 0x1685fu);
    if (COND_EQ(c)) { goto L_4124bd4; }
    g_addsub_rs(c, 0x11c5fu);
    if (COND_NE(c)) { goto L_4124bec; }
    c->x[5] = (uint64_t)(c->x[0] + (c->x[9] << 1));
    c->x[2] = (uint32_t)(0xff8au);
    g_addsub_rs(c, 0x10b1fu);
    if (COND_NE(c)) { goto L_4124c54; }
    c->x[6] = (uint64_t)(0x4592000ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2b40c6u);
    goto L_4124de8;
L_4124b30:;
    g_addsub_rs(c, 0x13b1fu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x1431fu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x1471fu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x14b1fu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x15b1fu);
    g_mov64(c, 0x82u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x1771fu);
    c->x[2] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x1571fu);
    c->x[2] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x16f1fu);
    c->x[2] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    g_addsub_rs(c, 0x1531fu);
    g_mov64(c, 0x382u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[2] = (uint32_t)(0x30f5u);
    g_addsub_rs(c, 0x10b1fu);
    g_mov64(c, 0x262u);
    if (COND_EQ(c)) { goto L_4124bbc; }
    c->x[2] = (uint32_t)(0x30f6u);
    g_addsub_rs(c, 0x10b1fu);
L_4124bb4:;
    c->x[2] = (uint32_t)(0xbu);
    if (COND_NE(c)) { goto L_4124f3c; }
L_4124bbc:;
    c->x[2] = (uint64_t)(c->x[13] + (c->x[2] << 2));
    g_ld16_u(c, 0x442u);
    goto L_4124f38;
L_4124bc8:;
    g_ldst_x(c, 0x58a418u);
    if ((uint32_t)c->x[24] != 0) { goto L_4124f3c; }
    goto L_4124f64;
L_4124bd4:;
    c->x[5] = (uint64_t)(c->x[0] + (c->x[9] << 1));
    c->x[2] = (uint32_t)(0xff73u);
    g_addsub_rs(c, 0x10b1fu);
    if (COND_NE(c)) { goto L_4124ca0; }
    c->x[2] = (uint64_t)(0ull | 0ull);
    goto L_4124de0;
L_4124bec:;
    c->x[5] = (uint64_t)(c->x[0] + (c->x[9] << 1));
L_4124bf0:;
    g_mov64(c, 0x26fu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x394u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x95u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[29]);
    c->x[29] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0x43d7u);
    c->x[2] = (uint32_t)(0u | 0x1u);
L_4124c1c:;
    g_ldst_s(c, 0x1fc16f6u);
    g_addsub_rs(c, 0x162dfu);
    if (COND_EQ(c)) { goto L_4124e00; }
    g_ld16_u(c, 0x2f6u);
    g_addsub_rs(c, 0x162dfu);
    if (COND_EQ(c)) { goto L_4124e04; }
    g_addi64(c, 0x1056u);
    g_addi64(c, 0x2042u);
    g_addi64(c, 0x82f7u);
    g_addsub_is(c, 0x74edfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4124c1c; }
    g_ld16_u(c, 0xb7u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[29]);
    goto L_4124e14;
L_4124c54:;
    c->x[2] = (uint32_t)(0xff8bu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_4124c94; }
    c->x[2] = (uint32_t)(0xff8cu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_4124c94; }
    c->x[2] = (uint32_t)(0xff8du);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_4124c94; }
    c->x[2] = (uint32_t)(0xff8eu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4124bf0; }
L_4124c94:;
    c->x[6] = 0x45922b4ull;
    goto L_4124de8;
L_4124ca0:;
    c->x[2] = (uint32_t)(0xff76u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff77u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff78u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff79u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff7au);
    g_addsub_rs(c, 0x10b1fu);
    g_mov64(c, 0x82u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff7bu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff7cu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff7du);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff7eu);
    g_addsub_rs(c, 0x10b1fu);
    g_mov64(c, 0x382u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff7fu);
    g_addsub_rs(c, 0x10b1fu);
    g_mov64(c, 0x262u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0u | 0xff80u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0xbu);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff81u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0xcu);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff82u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0xdu);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff83u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0xeu);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff84u);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0xfu);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff8au);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0u | 0x10u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff8bu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0x11u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff8cu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0x12u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff8du);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0x13u);
    if (COND_EQ(c)) { goto L_4124de0; }
    c->x[2] = (uint32_t)(0xff8eu);
    g_addsub_rs(c, 0x10b1fu);
    c->x[2] = (uint32_t)(0x14u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4124bf0; }
L_4124de0:;
    c->x[6] = 0x4592260ull;
L_4124de8:;
    c->x[2] = (uint64_t)(c->x[6] + (c->x[2] << 2));
    g_ld16_u(c, 0x442u);
    c->x[6] = (uint32_t)((uint32_t)c->x[23] + 0x2u);
    g_st16_u(c, 0xa2u);
    g_ldst_x(c, 0x18242fu);
    goto L_4124f44;
L_4124e00:;
    g_addi64(c, 0x1442u);
L_4124e04:;
    c->x[2] = (uint64_t)(c->x[30] + (c->x[2] << 2));
    g_ld16_u(c, 0x457u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[29]);
    g_st16_u(c, 0xb7u);
L_4124e14:;
    c->x[29] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addsub_rs(c, 0x132ffu);
    g_mov64(c, 0x2a4u);
    if (COND_NE(c)) { goto L_4124e44; }
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x29cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x1f3u);
    goto L_4124ee8;
L_4124e44:;
    g_addsub_rs(c, 0x13affu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x29cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x1f3u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x142ffu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x146ffu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x14affu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x15affu);
    g_mov64(c, 0x82u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x176ffu);
    c->x[2] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x156ffu);
    c->x[2] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x16effu);
    c->x[2] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    g_addsub_rs(c, 0x152ffu);
    g_mov64(c, 0x382u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    c->x[15] = (uint32_t)(0x30f5u);
    g_addsub_rs(c, 0x13effu);
    g_mov64(c, 0x262u);
    if (COND_EQ(c)) { goto L_4124ee8; }
    c->x[15] = (uint32_t)(0x30f6u);
    c->x[2] = (uint32_t)(0xbu);
    g_addsub_rs(c, 0x13effu);
    if (COND_NE(c)) { goto L_4124ef4; }
L_4124ee8:;
    c->x[2] = (uint64_t)(c->x[13] + (c->x[2] << 2));
    g_ld16_u(c, 0x442u);
    g_st16_u(c, 0xa2u);
L_4124ef4:;
    g_ldst_x(c, 0x18242au);
    c->x[15] = (uint32_t)(0u | 0x2u);
    goto L_4124f44;
L_4124f00:;
    g_ldst_x(c, 0x72dc78u);
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + 0xbfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_addsub_is(c, 0x3285fu);
    if (COND_LS(c)) { goto L_4124f34; }
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + 0xdfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_addsub_is(c, 0x3285fu);
    if (COND_LS(c)) { goto L_4124f34; }
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + 0xf0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_addsub_is(c, 0x1285fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4124a04; }
L_4124f34:;
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + 0x120u);
L_4124f38:;
    g_ldst_x(c, 0x58a402u);
L_4124f3c:;
    g_ldst_x(c, 0x18242au);
    c->x[6] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_4124f44:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1213fu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[6]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4124f00; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_4124f60;
L_4124f5c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4124f60:;
    g_ldst_x(c, 0x58a01fu);
L_4124f64:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_4124f80(Cpu *c) {
    FN_ENTER(0x4124f80ull);
L_4124f80:;
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_4124fb4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[10] = (uint32_t)(0xff20u);
L_4124f94:;
    g_ldst_x(c, 0x5aa02bu);
    if ((uint32_t)c->x[11] == 0) { goto L_4124fb4; }
    g_addsub_is(c, 0x8097fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[11], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4124fbc; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4124f94; }
L_4124fb4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4124fbc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4124fc4(Cpu *c) {
    FN_ENTER(0x4124fc4ull);
L_4124fc4:;
    g_addi64(c, 0x5448u);
    g_addsub_is(c, 0x1fcd1fu);
    if (COND_HI(c)) { goto L_4125020; }
    g_ld16_u(c, 0x28u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_4125020; }
    g_ld16_u(c, 0x428u);
    g_addsub_is(c, 0x5491fu);
    if (COND_NE(c)) { goto L_4125020; }
    c->x[8] = (uint64_t)(c->x[1] + (c->x[2] << 1));
    g_ldst_s(c, 0x1fc1509u);
    g_addsub_is(c, 0x5c93fu);
    if (COND_NE(c)) { goto L_4125020; }
    g_ldst_s(c, 0x1fe1508u);
    g_addsub_is(c, 0x5491fu);
    if (COND_NE(c)) { goto L_4125020; }
    g_addi64(c, 0x4448u);
    if (c->x[8] == 0) { goto L_41254c0; }
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    g_addsub_is(c, 0xac5fu);
    if (COND_NE(c)) { goto L_4125480; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41254ac;
L_4125020:;
    g_addi64(c, 0x4449u);
    g_addsub_is(c, 0x1f8d3fu);
    if (COND_HI(c)) { goto L_4125108; }
    g_ld16_u(c, 0x28u);
    g_addsub_is(c, 0xbc91fu);
    if (COND_EQ(c)) { goto L_4125078; }
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_4125108; }
    g_ld16_u(c, 0x428u);
    g_addsub_is(c, 0x5491fu);
    if (COND_NE(c)) { goto L_4125108; }
    c->x[8] = (uint64_t)(c->x[1] + (c->x[2] << 1));
    g_ldst_s(c, 0x1fe1508u);
    g_addsub_is(c, 0x4891fu);
    if (COND_NE(c)) { goto L_4125108; }
    g_addi64(c, 0x3448u);
    if (c->x[8] == 0) { goto L_4125460; }
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    g_addsub_is(c, 0x8c5fu);
    if (COND_NE(c)) { goto L_4125420; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_412544c;
L_4125078:;
    c->x[8] = (uint64_t)(c->x[1] + (c->x[2] << 1));
    g_ldst_s(c, 0x1fc150au);
    g_addsub_is(c, 0x5c95fu);
    if (COND_NE(c)) { goto L_4125108; }
    g_ldst_s(c, 0x1fe1508u);
    g_addsub_is(c, 0x5491fu);
    if (COND_NE(c)) { goto L_4125108; }
    c->x[8] = (uint32_t)(0x620000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5cu);
    g_st32_u(c, 0x8u);
    g_addi64(c, 0x344au);
    c->x[8] = (uint32_t)(0u | 0x2u);
    if (c->x[10] == 0) { goto L_41254c0; }
    c->x[8] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[9] == 0) { goto L_41250e0; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addi64(c, 0x402bu);
    g_addi64(c, 0x600cu);
L_41250c4:;
    g_ldst_s(c, 0x1fe156du);
    g_ldst_s(c, 0x1fe058du);
    g_addi64(c, 0x2129u);
    g_ldst_s(c, 0x4556du);
    g_addsub_rs(c, 0x1a55fu);
    g_ldst_s(c, 0x4458du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41250c4; }
L_41250e0:;
    if (c->x[8] == 0) { goto L_41250f8; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    c->x[9] = (uint64_t)(c->x[1] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld16_u(c, 0x529u);
    g_st16_u(c, 0x909u);
L_41250f8:;
    g_addi64(c, 0x1448u);
    g_ldst_x(c, 0x58a01fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4125108:;
    g_addi64(c, 0x3449u);
    g_addsub_is(c, 0x1f4d3fu);
    if (COND_HI(c)) { goto L_4125158; }
    g_ld16_u(c, 0x28u);
    g_addsub_is(c, 0xbc91fu);
    if (COND_NE(c)) { goto L_4125158; }
    c->x[8] = (uint64_t)(c->x[1] + (c->x[2] << 1));
    g_ldst_s(c, 0x1fe1508u);
    g_addsub_is(c, 0x4891fu);
    if (COND_NE(c)) { goto L_4125158; }
    c->x[8] = (uint32_t)(0x620000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5cu);
    g_st32_u(c, 0x8u);
    g_addi64(c, 0x2448u);
    if (c->x[8] == 0) { goto L_4125400; }
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    g_addsub_is(c, 0x6c5fu);
    if (COND_NE(c)) { goto L_41253bc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41253e8;
L_4125158:;
    g_addi64(c, 0x2448u);
    g_addsub_is(c, 0x1f4d1fu);
    if (COND_HI(c)) { goto L_4125220; }
    g_ld16_u(c, 0x2au);
    g_addsub_is(c, 0xbc95fu);
    if (COND_NE(c)) { goto L_412519c; }
    c->x[8] = (uint32_t)(0x620000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5cu);
    g_st32_u(c, 0x8u);
    g_addi64(c, 0x1448u);
    if (c->x[8] == 0) { goto L_4125400; }
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    g_addsub_is(c, 0x4c5fu);
    if (COND_NE(c)) { goto L_4125340; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    if (c->x[9] != 0) { goto L_41253ec; }
    goto L_4125400;
L_412519c:;
    g_addi64(c, 0x144au);
    g_ldst_x(c, 0x5aa82bu);
    g_addsub_is(c, 0x4897fu);
    if (COND_NE(c)) { goto L_4125220; }
    c->x[9] = (uint32_t)(0x620000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5cu);
    g_st32_u(c, 0x9u);
    c->x[9] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[8] == 0) { goto L_41251ec; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addi64(c, 0x202bu);
    g_addi64(c, 0x600cu);
L_41251d0:;
    g_ldst_s(c, 0x1fe156du);
    g_ldst_s(c, 0x1fe058du);
    g_addi64(c, 0x2108u);
    g_ldst_s(c, 0x4556du);
    g_addsub_rs(c, 0x1a15fu);
    g_ldst_s(c, 0x4458du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41251d0; }
L_41251ec:;
    if (c->x[9] == 0) { goto L_4125200; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1aa029u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st16_u(c, 0x909u);
L_4125200:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[2] << 1));
    c->x[9] = (uint32_t)(0x5cu);
    c->x[10] = (uint32_t)(0x62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st16_u(c, 0x90au);
    g_st16_u(c, 0xd1fu);
    return;
L_4125220:;
    g_addsub_is(c, 0x1f8d3fu);
    if (COND_HI(c)) { goto L_412530c; }
    g_ldst_x(c, 0x5aa02au);
    g_addsub_is(c, 0x5c95fu);
    if (COND_NE(c)) { goto L_41252b0; }
    c->x[10] = (uint64_t)(c->x[1] + (c->x[2] << 1));
    g_ldst_s(c, 0x1fe154au);
    g_addsub_is(c, 0x5495fu);
    if (COND_NE(c)) { goto L_41252b0; }
    c->x[10] = (uint32_t)(0x620000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x5cu);
    g_st32_u(c, 0xau);
    c->x[10] = (uint32_t)(0u | 0x2u);
    if (c->x[8] == 0) { goto L_41252a4; }
    c->x[10] = (uint64_t)(c->x[8] & 0x1ull);
    if (c->x[9] == 0) { goto L_412528c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    g_addi64(c, 0x202bu);
    g_addi64(c, 0x600cu);
L_4125270:;
    g_ldst_s(c, 0x1fe156du);
    g_ldst_s(c, 0x1fe058du);
    g_addi64(c, 0x2129u);
    g_ldst_s(c, 0x4556du);
    g_addsub_rs(c, 0x1a51fu);
    g_ldst_s(c, 0x4458du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125270; }
L_412528c:;
    if (c->x[10] == 0) { goto L_41252a0; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1aa029u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st16_u(c, 0x909u);
L_41252a0:;
    g_mov64(c, 0x4au);
L_41252a4:;
    g_ldst_x(c, 0x58a81fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_41252b0:;
    g_ld16_u(c, 0x2au);
    g_addsub_is(c, 0x5c95fu);
    if (COND_NE(c)) { goto L_412530c; }
    g_ld16_u(c, 0x42au);
    g_addsub_is(c, 0x5495fu);
    if (COND_NE(c)) { goto L_412530c; }
    if (c->x[8] == 0) { goto L_4125460; }
    c->x[10] = (uint64_t)(c->x[8] & 0x1ull);
    if (c->x[9] == 0) { goto L_4125300; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[8] - c->x[10]);
    g_addi64(c, 0x200cu);
    g_addi64(c, 0x602du);
L_41252e4:;
    g_ldst_s(c, 0x1fe15aeu);
    g_ldst_s(c, 0x1fe058eu);
    g_addi64(c, 0x2129u);
    g_ldst_s(c, 0x455aeu);
    g_addsub_rs(c, 0x1a57fu);
    g_ldst_s(c, 0x4458eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41252e4; }
L_4125300:;
    if (c->x[10] == 0) { goto L_4125460; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    goto L_4125454;
L_412530c:;
    g_addsub_is(c, 0x1f6c5fu);
    if (COND_HI(c)) { goto L_4125338; }
    c->x[8] = (uint32_t)(0x620000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5cu);
    g_st32_u(c, 0x8u);
    if (c->x[2] == 0) { goto L_41253b4; }
    c->x[8] = (uint64_t)(c->x[2] & 0x1ull);
    g_addsub_is(c, 0x2c5fu);
    if (COND_NE(c)) { goto L_4125374; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_41253a0;
L_4125338:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4125340:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x402cu);
    g_addi64(c, 0x600du);
L_4125350:;
    g_ldst_s(c, 0x1fe158eu);
    g_ldst_s(c, 0x1fe05aeu);
    g_addi64(c, 0x214au);
    g_ldst_s(c, 0x4558eu);
    g_addsub_rs(c, 0x1a97fu);
    g_ldst_s(c, 0x445aeu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125350; }
    if (c->x[9] != 0) { goto L_41253ec; }
    goto L_4125400;
L_4125374:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[2] - c->x[8]);
    g_addi64(c, 0x202bu);
    g_addi64(c, 0x600cu);
L_4125384:;
    g_ldst_s(c, 0x1fe156du);
    g_ldst_s(c, 0x1fe058du);
    g_addi64(c, 0x2129u);
    g_ldst_s(c, 0x4556du);
    g_addsub_rs(c, 0x1a55fu);
    g_ldst_s(c, 0x4458du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125384; }
L_41253a0:;
    if (c->x[8] == 0) { goto L_41253b4; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1aa029u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st16_u(c, 0x909u);
L_41253b4:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[2] << 1));
    goto L_4125404;
L_41253bc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x402cu);
    g_addi64(c, 0x600du);
L_41253cc:;
    g_ldst_s(c, 0x1fe158eu);
    g_ldst_s(c, 0x1fe05aeu);
    g_addi64(c, 0x214au);
    g_ldst_s(c, 0x4558eu);
    g_addsub_rs(c, 0x1a97fu);
    g_ldst_s(c, 0x445aeu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41253cc; }
L_41253e8:;
    if (c->x[9] == 0) { goto L_4125400; }
L_41253ec:;
    c->x[9] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[10] = (uint64_t)(c->x[1] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld16_u(c, 0x54au);
    g_st16_u(c, 0x92au);
L_4125400:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 1));
L_4125404:;
    c->x[9] = (uint32_t)(0x5cu);
    c->x[10] = (uint32_t)(0x62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x909u);
    g_st16_u(c, 0xd0au);
    g_st16_u(c, 0x111fu);
    return;
L_4125420:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x200cu);
    g_addi64(c, 0x602du);
L_4125430:;
    g_ldst_s(c, 0x1fe15aeu);
    g_ldst_s(c, 0x1fe058eu);
    g_addi64(c, 0x214au);
    g_ldst_s(c, 0x455aeu);
    g_addsub_rs(c, 0x1a97fu);
    g_ldst_s(c, 0x4458eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125430; }
L_412544c:;
    if (c->x[9] == 0) { goto L_4125460; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
L_4125454:;
    c->x[10] = (uint64_t)(c->x[1] + c->x[9]);
    g_ld16_u(c, 0x94au);
    g_ldst_x(c, 0x18a40au);
L_4125460:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 1));
    c->x[9] = (uint32_t)(0x5cu);
    c->x[10] = (uint32_t)(0x62u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x109u);
    g_st16_u(c, 0x50au);
    g_st16_u(c, 0x91fu);
    return;
L_4125480:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x200cu);
    g_addi64(c, 0x602du);
L_4125490:;
    g_ldst_s(c, 0x1fe15aeu);
    g_ldst_s(c, 0x1fe058eu);
    g_addi64(c, 0x214au);
    g_ldst_s(c, 0x455aeu);
    g_addsub_rs(c, 0x1a97fu);
    g_ldst_s(c, 0x4458eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125490; }
L_41254ac:;
    if (c->x[9] == 0) { goto L_41254c0; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[10] = (uint64_t)(c->x[1] + c->x[9]);
    g_ld16_u(c, 0x94au);
    g_ldst_x(c, 0x18a40au);
L_41254c0:;
    g_ldst_x(c, 0x58a01fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_41254cc(Cpu *c) {
    FN_ENTER(0x41254ccull);
L_41254cc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    TAIL_CALL(f_42c9fec(c));
}
void f_41254d4(Cpu *c) {
    FN_ENTER(0x41254d4ull);
L_41254d4:;
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    return;
}
void f_41254e0(Cpu *c) {
    FN_ENTER(0x41254e0ull);
L_41254e0:;
    return;
}
void f_41254e4(Cpu *c) {
    FN_ENTER(0x41254e4ull);
L_41254e4:;
    return;
}
void f_41254e8(Cpu *c) {
    FN_ENTER(0x41254e8ull);
L_41254e8:;
    g_addi64(c, 0xc00028u);
    g_stp64_d(c, 0x303e8u);
    g_st64_u(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0xc00u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42bed8c(c));
}
void f_4125504(Cpu *c) {
    FN_ENTER(0x4125504ull);
L_4125504:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa75u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x1476ebfu);
    if (COND_HI(c)) { goto L_412559c; }
    g_mov64(c, 0x2b6u);
L_4125530:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
L_4125538:;
    c->x[10] = (uint64_t)(c->x[22] + c->x[9]);
    g_addsub_is(c, 0x1476d5fu);
    if (COND_HI(c)) { goto L_412555c; }
    g_ldst_x(c, 0x1a240bu);
    if ((uint32_t)c->x[11] != 0) { goto L_412555c; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125538; }
    goto L_412556c;
L_412555c:;
    g_addi64(c, 0x1156u);
    g_addsub_is(c, 0x1478edfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4125530; }
    goto L_4125598;
L_412556c:;
    c->x[21] = (uint64_t)(c->x[22] + c->x[20]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_4125584; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    hle_memset(c);
L_4125584:;
    g_ld64_u(c, 0x668u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[22] << 4));
    g_st64_u(c, 0xa75u);
    if (c->x[0] != 0) { goto L_4125604; }
    g_ld64_u(c, 0x268u);
L_4125598:;
    if (c->x[21] == 0) { goto L_41255d8; }
L_412559c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41255a0:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
L_41255a8:;
    c->x[10] = (uint64_t)(c->x[22] + c->x[9]);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_CS(c)) { goto L_41255cc; }
    g_ldst_x(c, 0x1a240bu);
    if ((uint32_t)c->x[11] != 0) { goto L_41255cc; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41255a8; }
    goto L_41255e0;
L_41255cc:;
    g_addi64(c, 0x1156u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41255a0; }
L_41255d8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4125604;
L_41255e0:;
    c->x[21] = (uint64_t)(c->x[22] + c->x[20]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_41255f8; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    hle_memset(c);
L_41255f8:;
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xa75u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[22] << 4));
L_4125604:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4125614(Cpu *c) {
    FN_ENTER(0x4125614ull);
L_4125614:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x18e7fu);
    if (COND_CS(c)) { goto L_4125674; }
    g_ld64_u(c, 0x289u);
L_412563c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(c->x[9] + c->x[19]);
L_4125644:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_rs(c, 0x18d7fu);
    if (COND_CS(c)) { goto L_4125668; }
    g_ldst_x(c, 0x1a280cu);
    if ((uint32_t)c->x[12] != 0) { goto L_4125668; }
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125644; }
    goto L_412567c;
L_4125668:;
    g_addi64(c, 0x1173u);
    g_addsub_rs(c, 0x18e7fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_412563c; }
L_4125674:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_41256a0;
L_412567c:;
    c->x[21] = (uint64_t)(c->x[19] + c->x[8]);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_CS(c)) { goto L_4125694; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    hle_memset(c);
L_4125694:;
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0xa95u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[19] << 4));
L_41256a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41256b0(Cpu *c) {
    FN_ENTER(0x41256b0ull);
L_41256b0:;
    g_ld64_u(c, 0x408u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[8] + c->x[2]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41256e4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
L_41256e4:;
    return;
}
void f_41256e8(Cpu *c) {
    FN_ENTER(0x41256e8ull);
L_41256e8:;
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x503e8u);
    g_stp64_d(c, 0x1011fu);
    g_stp64_d(c, 0x903ffu);
    return;
}
void f_41256fc(Cpu *c) {
    FN_ENTER(0x41256fcull);
L_41256fc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1661u);
    if (c->x[1] == 0) { goto L_4125730; }
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x260u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0xf108u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[30] = 0x4125730ull; f_42bc75c(c);
L_4125730:;
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_4125778; }
    g_ld64_u(c, 0xa74u);
    g_addi64(c, 0x8275u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_4125770; }
L_4125748:;
    g_ld64_u(c, 0x696u);
    g_addi64(c, 0x10280u);
    c->x[30] = 0x4125754ull; f_42cae3c(c);
    g_ld64_u(c, 0xe60u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4125764ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125748; }
L_4125770:;
    g_stp64_d(c, 0x34eb5u);
    g_st64_u(c, 0xe7fu);
L_4125778:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4125788(Cpu *c) {
    FN_ENTER(0x4125788ull);
L_4125788:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x55u);
    g_st64_u(c, 0x261u);
    g_ld64_u(c, 0x6a8u);
    g_mov64(c, 0x74u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41257d4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_41257c0:;
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41257c0; }
    goto L_41257d8;
L_41257d4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_41257d8:;
    c->x[8] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x1269u);
    c->x[30] = 0x41257f4ull; f_42bfbbc(c);
    g_st64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_4125a24; }
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4125834; }
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4125834; }
    c->x[9] = (uint32_t)(0u | 0x8u);
L_412581c:;
    g_ld64_u(c, 0x166au);
    g_ldst_x(c, 0x19a548u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412581c; }
L_4125834:;
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0xe60u);
    c->x[30] = 0x4125844ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4125a20; }
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x8277u);
    c->x[30] = 0x412585cull; f_42c8c2c(c);
    g_ld64_u(c, 0x668u);
    g_stp64_d(c, 0x156e8u);
    g_st64_u(c, 0x675u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x1262u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4125888ull; f_42c0fbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125a20; }
    g_ld64_u(c, 0x26a8u);
    g_st8_u(c, 0x118u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_412590c; }
    g_ld64_u(c, 0x26a9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_41258a4:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_41258a8:;
    g_ldst_x(c, 0x1a2d2cu);
    if ((uint32_t)c->x[12] == 0) { goto L_41258f0; }
    g_ld64_u(c, 0x166cu);
    g_ldst_x(c, 0x5bad8du);
    g_addi64(c, 0x101acu);
    g_ld64_u(c, 0xdadu);
    goto L_41258c8;
L_41258c4:;
    g_ld64_u(c, 0x5adu);
L_41258c8:;
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_EQ(c)) { goto L_41258f0; }
    g_ld32_u(c, 0x19aeu);
    g_addsub_is(c, 0x29dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41258c4; }
    g_ld64_u(c, 0x9aeu);
    g_ld64_u(c, 0x15ceu);
    g_ldst_x(c, 0x1a392fu);
    if ((uint32_t)c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_41258c4; }
    goto L_4125900;
L_41258f0:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41258a8; }
    goto L_412590c;
L_4125900:;
    g_ldst_x(c, 0x18392au);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41258a4; }
L_412590c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x412591cull; f_42cd01c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125a20; }
    g_ld64_u(c, 0xa75u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_41259a0; }
L_412592c:;
    g_ld64_u(c, 0x1aa8u);
    g_addi64(c, 0x282b6u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_4125990; }
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xff5u);
    c->x[30] = 0x412594cull; f_42c6efc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125a20; }
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_4125990; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbf5u);
    c->x[30] = 0x412596cull; f_42bf76c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125a20; }
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_4125990; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7f5u);
    c->x[30] = 0x412598cull; f_42ce3fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125a20; }
L_4125990:;
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412592c; }
    g_ld64_u(c, 0xa75u);
L_41259a0:;
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_41259b8; }
    g_mov64(c, 0x2a8u);
L_41259ac:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41259ac; }
L_41259b8:;
    g_addi64(c, 0x8268u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_4125a3c; }
    g_ld64_u(c, 0x289u);
L_41259c8:;
    g_ld64_u(c, 0x126au);
    if (c->x[10] == 0) { goto L_4125a08; }
    g_ld64_u(c, 0x26acu);
    c->x[11] = (uint64_t)(0ull | 0ull);
L_41259d8:;
    g_ldst_x(c, 0x1a2d8du);
    if ((uint32_t)c->x[13] == 0) { goto L_41259f0; }
    g_ld64_u(c, 0x166du);
    g_ldst_x(c, 0x5badadu);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_4125a04; }
L_41259f0:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41259d8; }
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_4125a08;
L_4125a04:;
    c->x[10] = (uint32_t)(0u | 0x1u);
L_4125a08:;
    g_st8_u(c, 0x162aau);
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41259c8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4125a24;
L_4125a20:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4125a24:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_4125a3c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4125a24;
}
void f_4125a44(Cpu *c) {
    FN_ENTER(0x4125a44ull);
L_4125a44:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4125a7c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4125a68:;
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125a68; }
    goto L_4125a80;
L_4125a7c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4125a80:;
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0xf108u);
    c->x[1] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_st64_u(c, 0x1289u);
    c->x[30] = 0x4125a98ull; f_42bfbbc(c);
    g_st64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_4125adc; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4125ad8; }
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4125ad8; }
    c->x[9] = (uint32_t)(0u | 0x8u);
L_4125ac0:;
    g_ld64_u(c, 0x168au);
    g_ldst_x(c, 0x19a548u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125ac0; }
L_4125ad8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4125adc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4125ae8(Cpu *c) {
    FN_ENTER(0x4125ae8ull);
L_4125ae8:;
    g_ld64_u(c, 0x1008u);
    if (c->x[8] == 0) { goto L_4125b5c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4125af4:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4125af8:;
    g_ldst_x(c, 0x1a282bu);
    if ((uint32_t)c->x[11] == 0) { goto L_4125b40; }
    g_ld64_u(c, 0x140bu);
    g_ldst_x(c, 0x5ba96cu);
    g_addi64(c, 0x1018bu);
    g_ld64_u(c, 0xd8cu);
    goto L_4125b18;
L_4125b14:;
    g_ld64_u(c, 0x58cu);
L_4125b18:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_4125b40; }
    g_ld32_u(c, 0x198du);
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125b14; }
    g_ld64_u(c, 0x98du);
    g_ld64_u(c, 0x15adu);
    g_ldst_x(c, 0x1a342eu);
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_4125b14; }
    goto L_4125b50;
L_4125b40:;
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4125af8; }
    goto L_4125b5c;
L_4125b50:;
    g_ldst_x(c, 0x183429u);
    g_ld64_u(c, 0x1008u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4125af4; }
L_4125b5c:;
    return;
}
void f_4125b60(Cpu *c) {
    FN_ENTER(0x4125b60ull);
L_4125b60:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1288u);
    g_mov64(c, 0x33u);
    if (c->x[8] == 0) { goto L_4125c34; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_4125b90:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x2529u);
    g_ldst_x(c, 0x1a6129u);
    if ((uint32_t)c->x[9] == 0) { goto L_4125c28; }
    g_ld64_u(c, 0x1689u);
    g_ldst_x(c, 0x5be129u);
    g_ld64_u(c, 0xd3au);
    g_addi64(c, 0x10139u);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_EQ(c)) { goto L_4125c28; }
L_4125bb8:;
    g_ld32_u(c, 0x1b48u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4125c18; }
    g_ld64_u(c, 0x277u);
    g_ld64_u(c, 0x1ee0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4125bd4ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4125c3c; }
    g_addi64(c, 0x282fbu);
    g_addi64(c, 0x102b7u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x10356u);
    c->x[30] = 0x4125bf0ull; f_42c2a9c(c);
    g_ld64_u(c, 0x368u);
    g_stp64_d(c, 0x15768u);
    g_st64_u(c, 0x375u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0x282u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4125c14ull; f_42c846c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125c3c; }
L_4125c18:;
    g_ld64_u(c, 0x75au);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125bb8; }
    g_ld64_u(c, 0x1288u);
L_4125c28:;
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4125b90; }
L_4125c34:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4125c40;
L_4125c3c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4125c40:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_4125c5c(Cpu *c) {
    FN_ENTER(0x4125c5cull);
L_4125c5c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x190au);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28109u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_4125cec; }
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x4125c98ull; f_42c6efc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125cf4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x190au);
    g_addi64(c, 0x28109u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_4125cec; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x4125cc0ull; f_42bf76c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4125cf4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x190au);
    g_addi64(c, 0x28109u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_4125cec; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4125ce8ull; f_42ce3fc(c);
    goto L_4125cf8;
L_4125cec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4125cf8;
L_4125cf4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4125cf8:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4125d0c(Cpu *c) {
    FN_ENTER(0x4125d0cull);
L_4125d0c:;
    g_ld64_u(c, 0x809u);
    g_addi64(c, 0x8008u);
    goto L_4125d20;
L_4125d18:;
    g_st8_u(c, 0x1612au);
    g_ld64_u(c, 0x529u);
L_4125d20:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4125d70; }
    g_ld64_u(c, 0x100au);
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4125d18; }
    g_ld64_u(c, 0x252cu);
    c->x[11] = (uint64_t)(0ull | 0ull);
L_4125d38:;
    g_ldst_x(c, 0x1a2d8du);
    if ((uint32_t)c->x[13] == 0) { goto L_4125d54; }
    g_ld64_u(c, 0x140du);
    g_ldst_x(c, 0x5badadu);
    g_ld64_u(c, 0x2eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_4125d68; }
L_4125d54:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4125d38; }
    c->x[10] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4125d18;
L_4125d68:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4125d18;
L_4125d70:;
    return;
}
void f_4125d74(Cpu *c) {
    FN_ENTER(0x4125d74ull);
L_4125d74:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_st64_u(c, 0x3e1u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1916u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x28117u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_4126004; }
L_4125db4:;
    g_ld64_u(c, 0xed4u);
    g_addsub_is(c, 0x4a9fu);
    if (COND_NE(c)) { goto L_4125fec; }
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x2a0u);
    g_addi64(c, 0xf108u);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4125dd8ull; f_42bfbbc(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_4126000; }
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x102cau);
    c->x[24] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    if (c->x[8] == 0) { goto L_4125e08; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4125df4:;
    g_ldst_x(c, 0x18235fu);
    g_ld64_u(c, 0x12a9u);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4125df4; }
L_4125e08:;
    g_st64_u(c, 0x7eau);
    g_ld64_u(c, 0x148u);
    g_ld64_u(c, 0x1508u);
    g_ldst_x(c, 0x182353u);
    g_ld64_u(c, 0x6fbu);
    goto L_4125e24;
L_4125e20:;
    g_ld64_u(c, 0x77bu);
L_4125e24:;
    g_addsub_rs(c, 0x1df7fu);
    if (COND_EQ(c)) { goto L_4125ee0; }
    g_addsub_rs(c, 0x1db7fu);
    if (COND_EQ(c)) { goto L_4125e68; }
    g_ld64_u(c, 0xf68u);
    g_addi64(c, 0x1037cu);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_4125e70; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125e20; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffull);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[24]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125e20; }
    g_ld64_u(c, 0xb68u);
    g_ld64_u(c, 0x1508u);
    g_ldst_x(c, 0x182353u);
    goto L_4125eac;
L_4125e68:;
    g_ld64_u(c, 0x6dbu);
    __asm__ volatile("" ::: "memory"); goto L_4125e24;
L_4125e70:;
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x4125e7cull; f_42c592c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4125e20; }
    g_addi64(c, 0x20374u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x4125e90ull; f_42c4f1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4126000; }
    g_ld64_u(c, 0xb68u);
    g_ld64_u(c, 0x1508u);
    g_ldst_x(c, 0x182353u);
    g_ld64_u(c, 0x1768u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125e20; }
L_4125eac:;
    g_ldp64_d(c, 0x16e88u);
    g_st64_u(c, 0x514u);
    g_ldp64_d(c, 0x16d28u);
    g_mov64(c, 0x380u);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x4125ec4ull; f_42ce70c(c);
    g_ld64_u(c, 0xae0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x4125ed4ull; f_42bc75c(c);
    g_mov64(c, 0x29bu);
    __asm__ volatile("" ::: "memory"); goto L_4125e24;
L_4125edc:;
    g_ldst_x(c, 0x183353u);
L_4125ee0:;
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] == 0) { goto L_4125f40; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4125eec:;
    g_ldst_x(c, 0x1a274au);
    if ((uint32_t)c->x[10] == 0) { goto L_4125f34; }
    g_ld64_u(c, 0x16aau);
    g_ldst_x(c, 0x5ba54bu);
    g_addi64(c, 0x1016au);
    g_ld64_u(c, 0xd6bu);
    goto L_4125f0c;
L_4125f08:;
    g_ld64_u(c, 0x56bu);
L_4125f0c:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_4125f34; }
    g_ld32_u(c, 0x196cu);
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125f08; }
    g_ld64_u(c, 0x96cu);
    g_ld64_u(c, 0x158cu);
    g_ldst_x(c, 0x1a334du);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_4125f08; }
    __asm__ volatile("" ::: "memory"); goto L_4125edc;
L_4125f34:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4125eec; }
L_4125f40:;
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4125f50ull; f_42cd0fc(c);
    g_ld64_u(c, 0xffbu);
    if (c->x[27] == 0) { goto L_4126000; }
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x4125f68ull; f_42bc75c(c);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x1280u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4125f7cull; f_42bfbbc(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_4126000; }
    g_addi64(c, 0x1029au);
    g_addi64(c, 0x10334u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4125f94ull; f_42c22fc(c);
    g_ld64_u(c, 0x348u);
    g_stp64_d(c, 0x16748u);
    g_st64_u(c, 0x359u);
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st64_u(c, 0x519u);
    g_st64_u(c, 0xbfbu);
    c->x[30] = 0x4125fbcull; f_42bec6c(c);
    g_ldp64_d(c, 0x15a88u);
    g_st64_u(c, 0x514u);
    g_ldp64_d(c, 0x15928u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4125fd4ull; f_42ce70c(c);
    g_ld64_u(c, 0xae0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4125fe4ull; f_42bc75c(c);
    g_mov64(c, 0x296u);
    goto L_4125ff0;
L_4125fec:;
    g_ld64_u(c, 0x6d6u);
L_4125ff0:;
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4125db4; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_4126004;
L_4126000:;
    c->x[19] = (uint32_t)(0u | 0u);
L_4126004:;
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
void f_4126028(Cpu *c) {
    FN_ENTER(0x4126028ull);
L_4126028:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_st64_u(c, 0x3e1u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1915u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x2811bu);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { goto L_41263fc; }
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183f3u);
    goto L_41260a4;
L_4126070:;
    g_ldp64_d(c, 0x156c8u);
    g_st64_u(c, 0x516u);
    g_ldp64_d(c, 0x15528u);
    g_addi64(c, 0x102a0u);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x4126088ull; f_42ce70c(c);
    g_ld64_u(c, 0xb60u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4126098ull; f_42bc75c(c);
    c->x[23] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2d5u);
    goto L_41263a0;
L_41260a4:;
    g_ld32_u(c, 0x1aa8u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_4126164; }
    g_ld64_u(c, 0x1288u);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0xf108u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41260c8ull; f_42bfbbc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4126404; }
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_41260f0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41260dc:;
    g_ldst_x(c, 0x18231fu);
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41260dc; }
L_41260f0:;
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x202b6u);
    g_ldst_x(c, 0x18231cu);
    g_stp64_d(c, 0x77e73u);
    g_ld64_u(c, 0x1aa0u);
    g_st64_u(c, 0x17e0u);
    g_ld64_u(c, 0x16b9u);
    g_addsub_rs(c, 0x1db3fu);
    if (COND_EQ(c)) { goto L_412616c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4126120ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_412639c; }
L_4126124:;
    g_ld64_u(c, 0xfe8u);
    g_stp64_d(c, 0x10268u);
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld32_u(c, 0x1328u);
    g_st32_u(c, 0x1008u);
    g_ld64_u(c, 0x739u);
    g_addsub_rs(c, 0x1db3fu);
    if (COND_EQ(c)) { goto L_412616c; }
    g_ld64_u(c, 0x17e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4126158ull; f_42bfbbc(c);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4126124; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_41263a0;
L_4126164:;
    g_ld64_u(c, 0x6b5u);
    goto L_41263f4;
L_412616c:;
    g_ld64_u(c, 0x779u);
    goto L_4126178;
L_4126174:;
    g_ld64_u(c, 0x739u);
L_4126178:;
    g_addsub_rs(c, 0x1ef3fu);
    if (COND_EQ(c)) { goto L_4126218; }
    g_addsub_rs(c, 0x1d73fu);
    if (COND_EQ(c)) { goto L_4126210; }
    g_ld32_u(c, 0x1b28u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4126174; }
    g_addi64(c, 0x2033au);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x41261a4ull; f_42c18fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4126174; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x41261b4ull; f_42c27ec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412639c; }
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x41261c4ull; f_42bd1fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412639c; }
    g_ld64_u(c, 0xb28u);
    g_ld64_u(c, 0x1508u);
    g_ldst_x(c, 0x18231cu);
    g_ld64_u(c, 0x1728u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4126174; }
    g_ldp64_d(c, 0x16748u);
    g_st64_u(c, 0x51au);
    g_ldp64_d(c, 0x16528u);
    g_addi64(c, 0x10320u);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x41261f8ull; f_42ce70c(c);
    g_ld64_u(c, 0xb60u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4126208ull; f_42bc75c(c);
    g_mov64(c, 0x359u);
    __asm__ volatile("" ::: "memory"); goto L_4126178;
L_4126210:;
    g_ld64_u(c, 0x6b9u);
    __asm__ volatile("" ::: "memory"); goto L_4126178;
L_4126218:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4126224ull; f_42bd1fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4126234; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_41263a0;
L_4126230:;
    g_ldst_x(c, 0x18331cu);
L_4126234:;
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_4126294; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4126240:;
    g_ldst_x(c, 0x1a270au);
    if ((uint32_t)c->x[10] == 0) { goto L_4126288; }
    g_ld64_u(c, 0x168au);
    g_ldst_x(c, 0x5ba54bu);
    g_addi64(c, 0x1016au);
    g_ld64_u(c, 0xd6bu);
    goto L_4126260;
L_412625c:;
    g_ld64_u(c, 0x56bu);
L_4126260:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_4126288; }
    g_ld32_u(c, 0x196cu);
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412625c; }
    g_ld64_u(c, 0x96cu);
    g_ld64_u(c, 0x158cu);
    g_ldst_x(c, 0x1a330du);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_412625c; }
    __asm__ volatile("" ::: "memory"); goto L_4126230;
L_4126288:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126240; }
L_4126294:;
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41262a4ull; f_42cd0fc(c);
    g_ld64_u(c, 0xbf9u);
    if (c->x[25] == 0) { goto L_412639c; }
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x41262bcull; f_42bc75c(c);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x1300u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41262d0ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_412639c; }
    g_addi64(c, 0x1031au);
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x41262e8ull; f_42c22fc(c);
    g_ld64_u(c, 0x348u);
    g_stp64_d(c, 0x15f48u);
    g_st64_u(c, 0x357u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_st64_u(c, 0x7f9u);
    g_ld64_u(c, 0x282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4126310ull; f_42bf34c(c);
    g_ld64_u(c, 0x1ae0u);
    g_addi64(c, 0x202f9u);
    if (c->x[0] == 0) { goto L_4126364; }
    g_ld64_u(c, 0x16e1u);
    g_addsub_rs(c, 0x1e43fu);
    if (COND_EQ(c)) { goto L_412635c; }
    g_ld64_u(c, 0x438u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4126334ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_412635c; }
L_412633c:;
    g_ld64_u(c, 0x1ae0u);
    g_ld64_u(c, 0x71au);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4126350ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1e75fu);
    g_mov64(c, 0x358u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412633c; }
L_412635c:;
    g_stp64_d(c, 0x95f39u);
    g_st64_u(c, 0x1affu);
L_4126364:;
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x16e8u);
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x12e8u);
    g_st64_u(c, 0x519u);
    g_ld64_u(c, 0x17e8u);
    g_stp64_d(c, 0x77e73u);
    g_st64_u(c, 0x1ae8u);
    g_ld64_u(c, 0x16a8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4126070; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_41263a0;
L_412639c:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_41263a0:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_41263f0; }
    g_ld64_u(c, 0x13e1u);
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_41263e8; }
    g_ld64_u(c, 0x436u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41263c0ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_41263e8; }
L_41263c8:;
    g_ld64_u(c, 0x17e0u);
    g_ld64_u(c, 0x6d8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41263dcull; f_42bc75c(c);
    g_addsub_rs(c, 0x1cf1fu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41263c8; }
L_41263e8:;
    g_stp64_d(c, 0x77e73u);
    g_st64_u(c, 0x17ffu);
L_41263f0:;
    if ((uint32_t)c->x[23] != 0) { goto L_4126408; }
L_41263f4:;
    g_addsub_rs(c, 0x1eebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41260a4; }
L_41263fc:;
    c->x[23] = (uint32_t)(0u | 0x2u);
    goto L_4126408;
L_4126404:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_4126408:;
    g_addsub_is(c, 0x4affu);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4126430(Cpu *c) {
    FN_ENTER(0x4126430ull);
L_4126430:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x37u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1916u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x2811cu);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1f2dfu);
    if (COND_EQ(c)) { goto L_4126668; }
    g_st64_u(c, 0x7f7u);
L_4126474:;
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x2a0u);
    g_addi64(c, 0xf108u);
    c->x[27] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_mov64(c, 0x361u);
    c->x[30] = 0x412648cull; f_42bfbbc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4126664; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2501u);
    g_ld64_u(c, 0x12a2u);
    g_mov64(c, 0x300u);
    hle_memcpy(c);
    g_mov64(c, 0x2d9u);
    g_ldst_s(c, 0x10df28u);
    g_ld64_u(c, 0x1508u);
    g_ldst_x(c, 0x182313u);
    g_ld64_u(c, 0x79au);
    goto L_41264c4;
L_41264c0:;
    g_ld64_u(c, 0x6dau);
L_41264c4:;
    g_addsub_rs(c, 0x1f35fu);
    if (COND_EQ(c)) { goto L_412652c; }
    g_addsub_rs(c, 0x1db5fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41264c0; }
    g_ld32_u(c, 0xf28u);
    g_ld32_u(c, 0x1f49u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4126520; }
    g_ld64_u(c, 0xb48u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x10340u);
    g_ldst_x(c, 0x182313u);
    g_ldp64_d(c, 0x16a88u);
    g_st64_u(c, 0x514u);
    g_ldp64_d(c, 0x16928u);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x4126508ull; f_42ce70c(c);
    g_ld64_u(c, 0xb80u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4126518ull; f_42bc75c(c);
    g_mov64(c, 0x29au);
    __asm__ volatile("" ::: "memory"); goto L_41264c4;
L_4126520:;
    g_ld64_u(c, 0x75au);
    __asm__ volatile("" ::: "memory"); goto L_41264c4;
L_4126528:;
    g_ldst_x(c, 0x182f13u);
L_412652c:;
    g_ld64_u(c, 0x12a2u);
    if (c->x[2] == 0) { goto L_412658c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4126538:;
    g_ldst_x(c, 0x1a2309u);
    if ((uint32_t)c->x[9] == 0) { goto L_4126580; }
    g_ld64_u(c, 0x16a9u);
    g_ldst_x(c, 0x5ba12au);
    g_addi64(c, 0x10149u);
    g_ld64_u(c, 0xd4au);
    goto L_4126558;
L_4126554:;
    g_ld64_u(c, 0x54au);
L_4126558:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_4126580; }
    g_ld32_u(c, 0x194bu);
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4126554; }
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x156bu);
    g_ldst_x(c, 0x1a2f0cu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4126554; }
    __asm__ volatile("" ::: "memory"); goto L_4126528;
L_4126580:;
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1891fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126538; }
L_412658c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2501u);
    g_mov64(c, 0x300u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4126618; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x373u);
    c->x[30] = 0x41265b4ull; f_42cd0fc(c);
    g_ld64_u(c, 0xff4u);
    if (c->x[20] == 0) { goto L_4126664; }
    g_ld64_u(c, 0x2fbu);
    g_ld64_u(c, 0x1360u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41265ccull; f_42bfbbc(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_4126664; }
    g_addi64(c, 0x10377u);
    g_addi64(c, 0x1035bu);
    g_mov64(c, 0x360u);
    c->x[30] = 0x41265e4ull; f_42c22fc(c);
    g_ld64_u(c, 0x2e8u);
    g_stp64_d(c, 0x16ae8u);
    g_st64_u(c, 0x2fau);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x7f7u);
    g_st64_u(c, 0x51au);
    g_st64_u(c, 0xbf4u);
    g_ld32_u(c, 0xf22u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x4126610ull; f_42c2adc(c);
    g_mov64(c, 0x27bu);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_4126618:;
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x362u);
    c->x[30] = 0x4126628ull; f_42bc75c(c);
    g_ldp64_d(c, 0x15a88u);
    g_st64_u(c, 0x514u);
    g_ldp64_d(c, 0x15928u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x4126640ull; f_42ce70c(c);
    g_ld64_u(c, 0xb80u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4126650ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1f29fu);
    g_mov64(c, 0x296u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4126474; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_4126668;
L_4126664:;
    c->x[19] = (uint32_t)(0u | 0u);
L_4126668:;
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
void f_412668c(Cpu *c) {
    FN_ENTER(0x412668cull);
L_412668c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa95u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x8298u);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_41266e4; }
    g_ld64_u(c, 0x1297u);
L_41266c4:;
    g_ld64_u(c, 0x26a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41266e4; }
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41266c4; }
L_41266e4:;
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_NE(c)) { goto L_412675c; }
    g_ld64_u(c, 0xe80u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x41266f8ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4126764; }
    g_addi64(c, 0x102b7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x412670cull; f_42c8c2c(c);
    g_ld64_u(c, 0x688u);
    g_stp64_d(c, 0x15708u);
    g_st64_u(c, 0x695u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0x281u);
    g_ld64_u(c, 0x1282u);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4126734ull; f_42c0fbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4126764; }
    g_ld64_u(c, 0x26a0u);
    g_ld64_u(c, 0x1282u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f5u);
    c->x[30] = 0x4126758ull; f_42cd01c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4126764; }
L_412675c:;
    g_st64_u(c, 0x275u);
    goto L_4126768;
L_4126764:;
    g_st64_u(c, 0x27fu);
L_4126768:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4126780(Cpu *c) {
    FN_ENTER(0x4126780ull);
L_4126780:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x817u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x8016u);
    g_st64_u(c, 0x297u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_41267d8; }
    g_ld64_u(c, 0x1015u);
L_41267b4:;
    g_ld64_u(c, 0x26e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41267d8; }
    g_ld64_u(c, 0x6f7u);
    g_st64_u(c, 0x297u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41267b4; }
L_41267d8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41267ec(Cpu *c) {
    FN_ENTER(0x41267ecull);
L_41267ec:;
    g_addi64(c, 0x18008u);
    g_stp64_d(c, 0x10000u);
    g_stp64_d(c, 0x903e8u);
    g_st8_u(c, 0x1201fu);
    g_st64_u(c, 0x181fu);
    g_stp64_d(c, 0x5011fu);
    g_stp64_d(c, 0xf03ffu);
    return;
}
void f_412680c(Cpu *c) {
    FN_ENTER(0x412680cull);
L_412680c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e61u);
    if (c->x[1] == 0) { goto L_412683c; }
    g_ld64_u(c, 0x2268u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0xf108u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[30] = 0x412683cull; f_42bc75c(c);
L_412683c:;
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_4126884; }
    g_ld64_u(c, 0x1274u);
    g_addi64(c, 0x18275u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_412687c; }
L_4126854:;
    g_ld64_u(c, 0x696u);
    g_addi64(c, 0x10280u);
    c->x[30] = 0x4126860ull; f_42ce70c(c);
    g_ld64_u(c, 0x1660u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4126870ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4126854; }
L_412687c:;
    g_stp64_d(c, 0x74eb5u);
    g_st64_u(c, 0x167fu);
L_4126884:;
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_41268c8; }
    g_ld64_u(c, 0x674u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_41268c0; }
L_4126898:;
    g_ld64_u(c, 0x695u);
    g_addi64(c, 0x10280u);
    c->x[30] = 0x41268a4ull; f_42ca9cc(c);
    g_ld64_u(c, 0xa60u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41268b4ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1cebfu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4126898; }
L_41268c0:;
    g_stp64_d(c, 0x14e73u);
    g_st64_u(c, 0xa7fu);
L_41268c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41268d8(Cpu *c) {
    FN_ENTER(0x41268d8ull);
L_41268d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_addi64(c, 0xf288u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x1a61u);
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x2274u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_mov64(c, 0x101u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x4126910ull; f_42bfbbc(c);
    g_st64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_41269b4; }
    if (c->x[20] == 0) { goto L_41269a4; }
    if (((c->x[21] >> 0) & 1) == 0) { goto L_41269a4; }
    g_addsub_is(c, 0x2e8au);
    g_st8_u(c, 0x1fu);
    if (COND_EQ(c)) { goto L_41269a4; }
    g_addi64(c, 0x268bu);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_4126988; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_4126948:;
    g_ld64_u(c, 0x1e6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_st8_u(c, 0x57fu);
    g_ld64_u(c, 0x1e6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_st8_u(c, 0x97fu);
    g_ld64_u(c, 0x1e6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_st8_u(c, 0xd7fu);
    g_ld64_u(c, 0x1e6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x117fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4126948; }
    g_addi64(c, 0x1129u);
L_4126988:;
    if (c->x[8] == 0) { goto L_41269a4; }
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_4126990:;
    g_ld64_u(c, 0x1e6au);
    g_ldst_x(c, 0x18255fu);
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4126990; }
L_41269a4:;
    g_ld64_u(c, 0x1a68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
    g_st64_u(c, 0x1668u);
L_41269b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41269c4(Cpu *c) {
    FN_ENTER(0x41269c4ull);
L_41269c4:;
    g_stp64_d(c, 0x103ffu);
    return;
}
static __attribute__((noinline, unused)) void f_41269cc_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_41269cc_c1(Cpu *c);
static __attribute__((noinline)) void f_41269cc_disp(Cpu *c);
static __attribute__((noinline)) void f_41269cc_disp(Cpu *c) {
    uint64_t pc64 = c->pc;
    if (pc64 < 0x41269ccull || pc64 >= 0x4126ff0ull || (pc64 & 3ull)) TAIL_CALL(rt_dispatch(c));
    uint32_t pc = (uint32_t)pc64;
    if (pc < 0x4126d3cu) {
        TAIL_CALL(f_41269cc_c0(c));
    } else {
        TAIL_CALL(f_41269cc_c1(c));
    }
}
static __attribute__((noinline, unused)) void f_41269cc_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x41269ccu) { switch ((uint32_t)c->pc) { case 0x41269d0u: goto L_41269d0; case 0x41269d4u: goto L_41269d4; case 0x41269d8u: goto L_41269d8; case 0x41269dcu: goto L_41269dc; case 0x41269e0u: goto L_41269e0; case 0x41269e4u: goto L_41269e4; case 0x41269e8u: goto L_41269e8; case 0x41269ecu: goto L_41269ec; case 0x41269f0u: goto L_41269f0; case 0x41269f4u: goto L_41269f4; case 0x41269f8u: goto L_41269f8; case 0x41269fcu: goto L_41269fc; case 0x4126a00u: goto L_4126a00; case 0x4126a04u: goto L_4126a04; case 0x4126a08u: goto L_4126a08; case 0x4126a0cu: goto L_4126a0c; case 0x4126a10u: goto L_4126a10; case 0x4126a14u: goto L_4126a14; case 0x4126a18u: goto L_4126a18; case 0x4126a1cu: goto L_4126a1c; case 0x4126a20u: goto L_4126a20; case 0x4126a24u: goto L_4126a24; case 0x4126a28u: goto L_4126a28; case 0x4126a2cu: goto L_4126a2c; case 0x4126a30u: goto L_4126a30; case 0x4126a34u: goto L_4126a34; case 0x4126a38u: goto L_4126a38; case 0x4126a3cu: goto L_4126a3c; case 0x4126a40u: goto L_4126a40; case 0x4126a44u: goto L_4126a44; case 0x4126a48u: goto L_4126a48; case 0x4126a4cu: goto L_4126a4c; case 0x4126a50u: goto L_4126a50; case 0x4126a54u: goto L_4126a54; case 0x4126a58u: goto L_4126a58; case 0x4126a5cu: goto L_4126a5c; case 0x4126a60u: goto L_4126a60; case 0x4126a64u: goto L_4126a64; case 0x4126a68u: goto L_4126a68; case 0x4126a6cu: goto L_4126a6c; case 0x4126a70u: goto L_4126a70; case 0x4126a74u: goto L_4126a74; case 0x4126a78u: goto L_4126a78; case 0x4126a7cu: goto L_4126a7c; case 0x4126a80u: goto L_4126a80; case 0x4126a84u: goto L_4126a84; case 0x4126a88u: goto L_4126a88; case 0x4126a8cu: goto L_4126a8c; case 0x4126a90u: goto L_4126a90; case 0x4126a94u: goto L_4126a94; case 0x4126a98u: goto L_4126a98; case 0x4126a9cu: goto L_4126a9c; case 0x4126aa0u: goto L_4126aa0; case 0x4126aa4u: goto L_4126aa4; case 0x4126aa8u: goto L_4126aa8; case 0x4126aacu: goto L_4126aac; case 0x4126ab0u: goto L_4126ab0; case 0x4126ab4u: goto L_4126ab4; case 0x4126ab8u: goto L_4126ab8; case 0x4126abcu: goto L_4126abc; case 0x4126ac0u: goto L_4126ac0; case 0x4126ac4u: goto L_4126ac4; case 0x4126ac8u: goto L_4126ac8; case 0x4126accu: goto L_4126acc; case 0x4126ad0u: goto L_4126ad0; case 0x4126ad4u: goto L_4126ad4; case 0x4126ad8u: goto L_4126ad8; case 0x4126adcu: goto L_4126adc; case 0x4126ae0u: goto L_4126ae0; case 0x4126ae4u: goto L_4126ae4; case 0x4126ae8u: goto L_4126ae8; case 0x4126aecu: goto L_4126aec; case 0x4126af0u: goto L_4126af0; case 0x4126af4u: goto L_4126af4; case 0x4126af8u: goto L_4126af8; case 0x4126afcu: goto L_4126afc; case 0x4126b00u: goto L_4126b00; case 0x4126b04u: goto L_4126b04; case 0x4126b08u: goto L_4126b08; case 0x4126b0cu: goto L_4126b0c; case 0x4126b10u: goto L_4126b10; case 0x4126b14u: goto L_4126b14; case 0x4126b18u: goto L_4126b18; case 0x4126b1cu: goto L_4126b1c; case 0x4126b20u: goto L_4126b20; case 0x4126b24u: goto L_4126b24; case 0x4126b28u: goto L_4126b28; case 0x4126b2cu: goto L_4126b2c; case 0x4126b30u: goto L_4126b30; case 0x4126b34u: goto L_4126b34; case 0x4126b38u: goto L_4126b38; case 0x4126b3cu: goto L_4126b3c; case 0x4126b40u: goto L_4126b40; case 0x4126b44u: goto L_4126b44; case 0x4126b48u: goto L_4126b48; case 0x4126b4cu: goto L_4126b4c; case 0x4126b50u: goto L_4126b50; case 0x4126b54u: goto L_4126b54; case 0x4126b58u: goto L_4126b58; case 0x4126b5cu: goto L_4126b5c; case 0x4126b60u: goto L_4126b60; case 0x4126b64u: goto L_4126b64; case 0x4126b68u: goto L_4126b68; case 0x4126b6cu: goto L_4126b6c; case 0x4126b70u: goto L_4126b70; case 0x4126b74u: goto L_4126b74; case 0x4126b78u: goto L_4126b78; case 0x4126b7cu: goto L_4126b7c; case 0x4126b80u: goto L_4126b80; case 0x4126b84u: goto L_4126b84; case 0x4126b88u: goto L_4126b88; case 0x4126b8cu: goto L_4126b8c; case 0x4126b90u: goto L_4126b90; case 0x4126b94u: goto L_4126b94; case 0x4126b98u: goto L_4126b98; case 0x4126b9cu: goto L_4126b9c; case 0x4126ba0u: goto L_4126ba0; case 0x4126ba4u: goto L_4126ba4; case 0x4126ba8u: goto L_4126ba8; case 0x4126bacu: goto L_4126bac; case 0x4126bb0u: goto L_4126bb0; case 0x4126bb4u: goto L_4126bb4; case 0x4126bb8u: goto L_4126bb8; case 0x4126bbcu: goto L_4126bbc; case 0x4126bc0u: goto L_4126bc0; case 0x4126bc4u: goto L_4126bc4; case 0x4126bc8u: goto L_4126bc8; case 0x4126bccu: goto L_4126bcc; case 0x4126bd0u: goto L_4126bd0; case 0x4126bd4u: goto L_4126bd4; case 0x4126bd8u: goto L_4126bd8; case 0x4126bdcu: goto L_4126bdc; case 0x4126be0u: goto L_4126be0; case 0x4126be4u: goto L_4126be4; case 0x4126be8u: goto L_4126be8; case 0x4126becu: goto L_4126bec; case 0x4126bf0u: goto L_4126bf0; case 0x4126bf4u: goto L_4126bf4; case 0x4126bf8u: goto L_4126bf8; case 0x4126bfcu: goto L_4126bfc; case 0x4126c00u: goto L_4126c00; case 0x4126c04u: goto L_4126c04; case 0x4126c08u: goto L_4126c08; case 0x4126c0cu: goto L_4126c0c; case 0x4126c10u: goto L_4126c10; case 0x4126c14u: goto L_4126c14; case 0x4126c18u: goto L_4126c18; case 0x4126c1cu: goto L_4126c1c; case 0x4126c20u: goto L_4126c20; case 0x4126c24u: goto L_4126c24; case 0x4126c28u: goto L_4126c28; case 0x4126c2cu: goto L_4126c2c; case 0x4126c30u: goto L_4126c30; case 0x4126c34u: goto L_4126c34; case 0x4126c38u: goto L_4126c38; case 0x4126c3cu: goto L_4126c3c; case 0x4126c40u: goto L_4126c40; case 0x4126c44u: goto L_4126c44; case 0x4126c48u: goto L_4126c48; case 0x4126c4cu: goto L_4126c4c; case 0x4126c50u: goto L_4126c50; case 0x4126c54u: goto L_4126c54; case 0x4126c58u: goto L_4126c58; case 0x4126c5cu: goto L_4126c5c; case 0x4126c60u: goto L_4126c60; case 0x4126c64u: goto L_4126c64; case 0x4126c68u: goto L_4126c68; case 0x4126c6cu: goto L_4126c6c; case 0x4126c70u: goto L_4126c70; case 0x4126c74u: goto L_4126c74; case 0x4126c78u: goto L_4126c78; case 0x4126c7cu: goto L_4126c7c; case 0x4126c80u: goto L_4126c80; case 0x4126c84u: goto L_4126c84; case 0x4126c88u: goto L_4126c88; case 0x4126c8cu: goto L_4126c8c; case 0x4126c90u: goto L_4126c90; case 0x4126c94u: goto L_4126c94; case 0x4126c98u: goto L_4126c98; case 0x4126c9cu: goto L_4126c9c; case 0x4126ca0u: goto L_4126ca0; case 0x4126ca4u: goto L_4126ca4; case 0x4126ca8u: goto L_4126ca8; case 0x4126cacu: goto L_4126cac; case 0x4126cb0u: goto L_4126cb0; case 0x4126cb4u: goto L_4126cb4; case 0x4126cb8u: goto L_4126cb8; case 0x4126cbcu: goto L_4126cbc; case 0x4126cc0u: goto L_4126cc0; case 0x4126cc4u: goto L_4126cc4; case 0x4126cc8u: goto L_4126cc8; case 0x4126cccu: goto L_4126ccc; case 0x4126cd0u: goto L_4126cd0; case 0x4126cd4u: goto L_4126cd4; case 0x4126cd8u: goto L_4126cd8; case 0x4126cdcu: goto L_4126cdc; case 0x4126ce0u: goto L_4126ce0; case 0x4126ce4u: goto L_4126ce4; case 0x4126ce8u: goto L_4126ce8; case 0x4126cecu: goto L_4126cec; case 0x4126cf0u: goto L_4126cf0; case 0x4126cf4u: goto L_4126cf4; case 0x4126cf8u: goto L_4126cf8; case 0x4126cfcu: goto L_4126cfc; case 0x4126d00u: goto L_4126d00; case 0x4126d04u: goto L_4126d04; case 0x4126d08u: goto L_4126d08; case 0x4126d0cu: goto L_4126d0c; case 0x4126d10u: goto L_4126d10; case 0x4126d14u: goto L_4126d14; case 0x4126d18u: goto L_4126d18; case 0x4126d1cu: goto L_4126d1c; case 0x4126d20u: goto L_4126d20; case 0x4126d24u: goto L_4126d24; case 0x4126d28u: goto L_4126d28; case 0x4126d2cu: goto L_4126d2c; case 0x4126d30u: goto L_4126d30; case 0x4126d34u: goto L_4126d34; case 0x4126d38u: goto L_4126d38; default: TAIL_CALL(rt_dispatch(c)); } }
L_41269cc:;
    g_addi64(c, 0x807ffu);
L_41269d0:;
    g_stp64_d(c, 0x117ef8u);
L_41269d4:;
    g_stp64_d(c, 0x157eb6u);
L_41269d8:;
    g_stp64_d(c, 0x197e74u);
L_41269dc:;
    g_stp64_d(c, 0x1d7fddu);
L_41269e0:;
    g_addi64(c, 0x703fdu);
L_41269e4:;
    g_mov64(c, 0x13u);
L_41269e8:;
    g_mov64(c, 0x40u);
L_41269ec:;
    g_mov64(c, 0x35u);
L_41269f0:;
    g_st64_u(c, 0x262u);
L_41269f4:;
    c->x[30] = 0x41269f8ull; f_42bc76c(c);
L_41269f8:;
    g_mov64(c, 0x14u);
L_41269fc:;
    g_st64_u(c, 0x674u);
L_4126a00:;
    g_ld64_u(c, 0x6a8u);
L_4126a04:;
    g_ld32_u(c, 0x1109u);
L_4126a08:;
    g_addsub_is(c, 0x2293fu);
L_4126a0c:;
    if (COND_EQ(c)) { goto L_4126a68; }
L_4126a10:;
    g_addsub_is(c, 0xe93fu);
L_4126a14:;
    if (COND_EQ(c)) { goto L_4126a78; }
L_4126a18:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126a1c:;
    if ((uint32_t)c->x[9] != 0) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126a20:;
    c->x[10] = (uint64_t)(0x4592000ull);
L_4126a24:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_4126a28:;
    g_mov64(c, 0x109u);
L_4126a2c:;
    g_addi64(c, 0x3e014au);
L_4126a30:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126a34:;
    goto L_4126a3c;
L_4126a38:;
    g_addi64(c, 0x12b5u);
L_4126a3c:;
    g_ld64_u(c, 0x529u);
L_4126a40:;
    g_ld32_u(c, 0x112bu);
L_4126a44:;
    g_addsub_is(c, 0x2497fu);
L_4126a48:;
    if (COND_HI(c)) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126a4c:;
    g_ldst_x(c, 0x5d2d4bu);
L_4126a50:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
L_4126a54:;
    c->pc = c->x[11]; TAIL_CALL(f_41269cc_disp(c));
L_4126a58:;
    g_ld32_u(c, 0x152au);
L_4126a5c:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126e08u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126a60:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126a64:;
    c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c));
L_4126a68:;
    g_ld32_u(c, 0x1509u);
L_4126a6c:;
    if ((uint32_t)c->x[9] == 0) { goto L_4126a88; }
L_4126a70:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126a74:;
    c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c));
L_4126a78:;
    g_ld32_u(c, 0x1509u);
L_4126a7c:;
    if ((uint32_t)c->x[9] == 0) { goto L_4126b48; }
L_4126a80:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126a84:;
    c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c));
L_4126a88:;
    g_ld64_u(c, 0x508u);
L_4126a8c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4126a90:;
    g_mov64(c, 0x10au);
L_4126a94:;
    goto L_4126aa0;
L_4126a98:;
    g_ld64_u(c, 0x54au);
L_4126a9c:;
    g_addi64(c, 0x1129u);
L_4126aa0:;
    g_ld32_u(c, 0x114bu);
L_4126aa4:;
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_4126a98; }
L_4126aa8:;
    g_addsub_is(c, 0x2297fu);
L_4126aac:;
    if (COND_EQ(c)) { c->pc = 0x4126d58u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126ab0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126ab4:;
    g_addsub_is(c, 0x2497fu);
L_4126ab8:;
    if (COND_NE(c)) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126abc:;
    if (c->x[9] == 0) { c->pc = 0x4126ec0u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126ac0:;
    g_st64_u(c, 0x13e8u);
L_4126ac4:;
    g_addsub_rs(c, 0x1a69fu);
L_4126ac8:;
    if (COND_NE(c)) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126acc:;
    g_ld64_u(c, 0x268u);
L_4126ad0:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4126ad4:;
    g_addi64(c, 0x203e9u);
L_4126ad8:;
    g_ld64_u(c, 0x136u);
L_4126adc:;
    g_ldst_x(c, 0x5ad509u);
L_4126ae0:;
    g_ld16_u(c, 0x2ac0u);
L_4126ae4:;
    g_addsub_rs(c, 0x1241fu);
L_4126ae8:;
    if (COND_EQ(c)) { goto L_4126b30; }
L_4126aec:;
    c->x[30] = 0x4126af0ull; f_42c6a3c(c);
L_4126af0:;
    if (c->x[0] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126af4:;
    g_ld16_u(c, 0x40au);
L_4126af8:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126afc:;
    g_ld64_u(c, 0x268u);
L_4126b00:;
    g_ldst_x(c, 0x5ad509u);
L_4126b04:;
    g_addsub_rs(c, 0x1255fu);
L_4126b08:;
    if (COND_EQ(c)) { goto L_4126b30; }
L_4126b0c:;
    g_ld16_u(c, 0x80au);
L_4126b10:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b14:;
    g_addsub_rs(c, 0x1255fu);
L_4126b18:;
    if (COND_EQ(c)) { goto L_4126b30; }
L_4126b1c:;
    g_ld16_u(c, 0xc0au);
L_4126b20:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126b24:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b28:;
    g_addsub_rs(c, 0x1255fu);
L_4126b2c:;
    if (COND_NE(c)) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b30:;
    g_addi64(c, 0x12b5u);
L_4126b34:;
    g_addi64(c, 0x82c9u);
L_4126b38:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126b3c:;
    g_addsub_rs(c, 0x1d2bfu);
L_4126b40:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126ad8; }
L_4126b44:;
    c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c));
L_4126b48:;
    g_ld64_u(c, 0x508u);
L_4126b4c:;
    g_ld32_u(c, 0x1109u);
L_4126b50:;
    g_addsub_is(c, 0x1893fu);
L_4126b54:;
    if (COND_NE(c)) { c->pc = 0x4126d50u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b58:;
    g_ld64_u(c, 0x508u);
L_4126b5c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4126b60:;
    g_mov64(c, 0x109u);
L_4126b64:;
    goto L_4126b70;
L_4126b68:;
    g_ld64_u(c, 0x529u);
L_4126b6c:;
    g_addi64(c, 0x12b5u);
L_4126b70:;
    g_ld32_u(c, 0x112au);
L_4126b74:;
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4126b68; }
L_4126b78:;
    g_addsub_is(c, 0xe95fu);
L_4126b7c:;
    if (COND_EQ(c)) { c->pc = 0x4126eb4u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b80:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126b84:;
    g_addsub_is(c, 0x2495fu);
L_4126b88:;
    if (COND_NE(c)) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b8c:;
    if (c->x[21] == 0) { c->pc = 0x4126ec8u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b90:;
    g_addsub_rs(c, 0x1d695u);
L_4126b94:;
    g_st64_u(c, 0x1be8u);
L_4126b98:;
    if (COND_CC(c)) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126b9c:;
    g_addsub_rs(c, 0x1d69fu);
L_4126ba0:;
    if (COND_LS(c)) { c->pc = 0x4126ed8u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126ba4:;
    g_ld64_u(c, 0x268u);
L_4126ba8:;
    g_addi64(c, 0x303e9u);
L_4126bac:;
    g_ld64_u(c, 0x136u);
L_4126bb0:;
    g_ldst_x(c, 0x5ad509u);
L_4126bb4:;
    g_ld16_u(c, 0x2ac0u);
L_4126bb8:;
    g_addsub_rs(c, 0x1241fu);
L_4126bbc:;
    if (COND_EQ(c)) { goto L_4126c04; }
L_4126bc0:;
    c->x[30] = 0x4126bc4ull; f_42c6a3c(c);
L_4126bc4:;
    if (c->x[0] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126bc8:;
    g_ld16_u(c, 0x40au);
L_4126bcc:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126bd0:;
    g_ld64_u(c, 0x268u);
L_4126bd4:;
    g_ldst_x(c, 0x5ad509u);
L_4126bd8:;
    g_addsub_rs(c, 0x1255fu);
L_4126bdc:;
    if (COND_EQ(c)) { goto L_4126c04; }
L_4126be0:;
    g_ld16_u(c, 0x80au);
L_4126be4:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126be8:;
    g_addsub_rs(c, 0x1255fu);
L_4126bec:;
    if (COND_EQ(c)) { goto L_4126c04; }
L_4126bf0:;
    g_ld16_u(c, 0xc0au);
L_4126bf4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126bf8:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126bfc:;
    g_addsub_rs(c, 0x1255fu);
L_4126c00:;
    if (COND_NE(c)) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c04:;
    g_addi64(c, 0x12b5u);
L_4126c08:;
    g_addi64(c, 0x82c9u);
L_4126c0c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126c10:;
    g_addsub_rs(c, 0x1d2bfu);
L_4126c14:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126bac; }
L_4126c18:;
    c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c));
L_4126c1c:;
    g_ld32_u(c, 0x152au);
L_4126c20:;
    g_addsub_is(c, 0x295fu);
L_4126c24:;
    if (COND_NE(c)) { c->pc = 0x4126e00u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c28:;
    g_ld64_u(c, 0x529u);
L_4126c2c:;
    g_ld32_u(c, 0x1129u);
L_4126c30:;
    g_addsub_is(c, 0x2493fu);
L_4126c34:;
    if (COND_NE(c)) { c->pc = 0x4126ec0u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c38:;
    g_st64_u(c, 0xbe8u);
L_4126c3c:;
    g_addsub_rs(c, 0x1d69fu);
L_4126c40:;
    if (COND_NE(c)) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c44:;
    if (c->x[20] == 0) { c->pc = 0x4126ed8u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c48:;
    g_ld64_u(c, 0x268u);
L_4126c4c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4126c50:;
    g_addi64(c, 0x103e9u);
L_4126c54:;
    g_ld64_u(c, 0x136u);
L_4126c58:;
    g_ldst_x(c, 0x5ad509u);
L_4126c5c:;
    g_ld16_u(c, 0x2ac0u);
L_4126c60:;
    g_addsub_rs(c, 0x1241fu);
L_4126c64:;
    if (COND_EQ(c)) { goto L_4126cac; }
L_4126c68:;
    c->x[30] = 0x4126c6cull; f_42c6a3c(c);
L_4126c6c:;
    if (c->x[0] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c70:;
    g_ld16_u(c, 0x40au);
L_4126c74:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c78:;
    g_ld64_u(c, 0x268u);
L_4126c7c:;
    g_ldst_x(c, 0x5ad509u);
L_4126c80:;
    g_addsub_rs(c, 0x1255fu);
L_4126c84:;
    if (COND_EQ(c)) { goto L_4126cac; }
L_4126c88:;
    g_ld16_u(c, 0x80au);
L_4126c8c:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126c90:;
    g_addsub_rs(c, 0x1255fu);
L_4126c94:;
    if (COND_EQ(c)) { goto L_4126cac; }
L_4126c98:;
    g_ld16_u(c, 0xc0au);
L_4126c9c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126ca0:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126ca4:;
    g_addsub_rs(c, 0x1255fu);
L_4126ca8:;
    if (COND_NE(c)) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126cac:;
    g_addi64(c, 0x12b5u);
L_4126cb0:;
    g_addi64(c, 0x82c9u);
L_4126cb4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126cb8:;
    g_addsub_rs(c, 0x1d2bfu);
L_4126cbc:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126c54; }
L_4126cc0:;
    c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c));
L_4126cc4:;
    g_st64_u(c, 0x7e8u);
L_4126cc8:;
    g_addsub_rs(c, 0x1d69fu);
L_4126ccc:;
    if (COND_NE(c)) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126cd0:;
    if (c->x[20] == 0) { c->pc = 0x4126ed0u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126cd4:;
    g_ld64_u(c, 0x268u);
L_4126cd8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4126cdc:;
    g_addi64(c, 0x83e9u);
L_4126ce0:;
    g_ld64_u(c, 0x136u);
L_4126ce4:;
    g_ldst_x(c, 0x5ad509u);
L_4126ce8:;
    g_ld16_u(c, 0x2ac0u);
L_4126cec:;
    g_addsub_rs(c, 0x1241fu);
L_4126cf0:;
    if (COND_EQ(c)) { goto L_4126d38; }
L_4126cf4:;
    c->x[30] = 0x4126cf8ull; f_42c6a3c(c);
L_4126cf8:;
    if (c->x[0] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126cfc:;
    g_ld16_u(c, 0x40au);
L_4126d00:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126d04:;
    g_ld64_u(c, 0x268u);
L_4126d08:;
    g_ldst_x(c, 0x5ad509u);
L_4126d0c:;
    g_addsub_rs(c, 0x1255fu);
L_4126d10:;
    if (COND_EQ(c)) { goto L_4126d38; }
L_4126d14:;
    g_ld16_u(c, 0x80au);
L_4126d18:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f0cu; TAIL_CALL(f_41269cc_c1(c)); }
L_4126d1c:;
    g_addsub_rs(c, 0x1255fu);
L_4126d20:;
    if (COND_EQ(c)) { goto L_4126d38; }
L_4126d24:;
    g_ld16_u(c, 0xc0au);
L_4126d28:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126d2c:;
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126d30:;
    g_addsub_rs(c, 0x1255fu);
L_4126d34:;
    if (COND_NE(c)) { c->pc = 0x4126f10u; TAIL_CALL(f_41269cc_c1(c)); }
L_4126d38:;
    g_addi64(c, 0x12b5u);
    c->pc = 0x4126d3cu; TAIL_CALL(f_41269cc_c1(c));
}
static __attribute__((noinline, unused)) void f_41269cc_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x4126d3cu) { switch ((uint32_t)c->pc) { case 0x4126d40u: goto L_4126d40; case 0x4126d44u: goto L_4126d44; case 0x4126d48u: goto L_4126d48; case 0x4126d4cu: goto L_4126d4c; case 0x4126d50u: goto L_4126d50; case 0x4126d54u: goto L_4126d54; case 0x4126d58u: goto L_4126d58; case 0x4126d5cu: goto L_4126d5c; case 0x4126d60u: goto L_4126d60; case 0x4126d64u: goto L_4126d64; case 0x4126d68u: goto L_4126d68; case 0x4126d6cu: goto L_4126d6c; case 0x4126d70u: goto L_4126d70; case 0x4126d74u: goto L_4126d74; case 0x4126d78u: goto L_4126d78; case 0x4126d7cu: goto L_4126d7c; case 0x4126d80u: goto L_4126d80; case 0x4126d84u: goto L_4126d84; case 0x4126d88u: goto L_4126d88; case 0x4126d8cu: goto L_4126d8c; case 0x4126d90u: goto L_4126d90; case 0x4126d94u: goto L_4126d94; case 0x4126d98u: goto L_4126d98; case 0x4126d9cu: goto L_4126d9c; case 0x4126da0u: goto L_4126da0; case 0x4126da4u: goto L_4126da4; case 0x4126da8u: goto L_4126da8; case 0x4126dacu: goto L_4126dac; case 0x4126db0u: goto L_4126db0; case 0x4126db4u: goto L_4126db4; case 0x4126db8u: goto L_4126db8; case 0x4126dbcu: goto L_4126dbc; case 0x4126dc0u: goto L_4126dc0; case 0x4126dc4u: goto L_4126dc4; case 0x4126dc8u: goto L_4126dc8; case 0x4126dccu: goto L_4126dcc; case 0x4126dd0u: goto L_4126dd0; case 0x4126dd4u: goto L_4126dd4; case 0x4126dd8u: goto L_4126dd8; case 0x4126ddcu: goto L_4126ddc; case 0x4126de0u: goto L_4126de0; case 0x4126de4u: goto L_4126de4; case 0x4126de8u: goto L_4126de8; case 0x4126decu: goto L_4126dec; case 0x4126df0u: goto L_4126df0; case 0x4126df4u: goto L_4126df4; case 0x4126df8u: goto L_4126df8; case 0x4126dfcu: goto L_4126dfc; case 0x4126e00u: goto L_4126e00; case 0x4126e04u: goto L_4126e04; case 0x4126e08u: goto L_4126e08; case 0x4126e0cu: goto L_4126e0c; case 0x4126e10u: goto L_4126e10; case 0x4126e14u: goto L_4126e14; case 0x4126e18u: goto L_4126e18; case 0x4126e1cu: goto L_4126e1c; case 0x4126e20u: goto L_4126e20; case 0x4126e24u: goto L_4126e24; case 0x4126e28u: goto L_4126e28; case 0x4126e2cu: goto L_4126e2c; case 0x4126e30u: goto L_4126e30; case 0x4126e34u: goto L_4126e34; case 0x4126e38u: goto L_4126e38; case 0x4126e3cu: goto L_4126e3c; case 0x4126e40u: goto L_4126e40; case 0x4126e44u: goto L_4126e44; case 0x4126e48u: goto L_4126e48; case 0x4126e4cu: goto L_4126e4c; case 0x4126e50u: goto L_4126e50; case 0x4126e54u: goto L_4126e54; case 0x4126e58u: goto L_4126e58; case 0x4126e5cu: goto L_4126e5c; case 0x4126e60u: goto L_4126e60; case 0x4126e64u: goto L_4126e64; case 0x4126e68u: goto L_4126e68; case 0x4126e6cu: goto L_4126e6c; case 0x4126e70u: goto L_4126e70; case 0x4126e74u: goto L_4126e74; case 0x4126e78u: goto L_4126e78; case 0x4126e7cu: goto L_4126e7c; case 0x4126e80u: goto L_4126e80; case 0x4126e84u: goto L_4126e84; case 0x4126e88u: goto L_4126e88; case 0x4126e8cu: goto L_4126e8c; case 0x4126e90u: goto L_4126e90; case 0x4126e94u: goto L_4126e94; case 0x4126e98u: goto L_4126e98; case 0x4126e9cu: goto L_4126e9c; case 0x4126ea0u: goto L_4126ea0; case 0x4126ea4u: goto L_4126ea4; case 0x4126ea8u: goto L_4126ea8; case 0x4126eacu: goto L_4126eac; case 0x4126eb0u: goto L_4126eb0; case 0x4126eb4u: goto L_4126eb4; case 0x4126eb8u: goto L_4126eb8; case 0x4126ebcu: goto L_4126ebc; case 0x4126ec0u: goto L_4126ec0; case 0x4126ec4u: goto L_4126ec4; case 0x4126ec8u: goto L_4126ec8; case 0x4126eccu: goto L_4126ecc; case 0x4126ed0u: goto L_4126ed0; case 0x4126ed4u: goto L_4126ed4; case 0x4126ed8u: goto L_4126ed8; case 0x4126edcu: goto L_4126edc; case 0x4126ee0u: goto L_4126ee0; case 0x4126ee4u: goto L_4126ee4; case 0x4126ee8u: goto L_4126ee8; case 0x4126eecu: goto L_4126eec; case 0x4126ef0u: goto L_4126ef0; case 0x4126ef4u: goto L_4126ef4; case 0x4126ef8u: goto L_4126ef8; case 0x4126efcu: goto L_4126efc; case 0x4126f00u: goto L_4126f00; case 0x4126f04u: goto L_4126f04; case 0x4126f08u: goto L_4126f08; case 0x4126f0cu: goto L_4126f0c; case 0x4126f10u: goto L_4126f10; case 0x4126f14u: goto L_4126f14; case 0x4126f18u: goto L_4126f18; case 0x4126f1cu: goto L_4126f1c; case 0x4126f20u: goto L_4126f20; case 0x4126f24u: goto L_4126f24; case 0x4126f28u: goto L_4126f28; case 0x4126f2cu: goto L_4126f2c; case 0x4126f30u: goto L_4126f30; case 0x4126f34u: goto L_4126f34; case 0x4126f38u: goto L_4126f38; case 0x4126f3cu: goto L_4126f3c; case 0x4126f40u: goto L_4126f40; case 0x4126f44u: goto L_4126f44; case 0x4126f48u: goto L_4126f48; case 0x4126f4cu: goto L_4126f4c; case 0x4126f50u: goto L_4126f50; case 0x4126f54u: goto L_4126f54; case 0x4126f58u: goto L_4126f58; case 0x4126f5cu: goto L_4126f5c; case 0x4126f60u: goto L_4126f60; case 0x4126f64u: goto L_4126f64; case 0x4126f68u: goto L_4126f68; case 0x4126f6cu: goto L_4126f6c; case 0x4126f70u: goto L_4126f70; case 0x4126f74u: goto L_4126f74; case 0x4126f78u: goto L_4126f78; case 0x4126f7cu: goto L_4126f7c; case 0x4126f80u: goto L_4126f80; case 0x4126f84u: goto L_4126f84; case 0x4126f88u: goto L_4126f88; case 0x4126f8cu: goto L_4126f8c; case 0x4126f90u: goto L_4126f90; case 0x4126f94u: goto L_4126f94; case 0x4126f98u: goto L_4126f98; case 0x4126f9cu: goto L_4126f9c; case 0x4126fa0u: goto L_4126fa0; case 0x4126fa4u: goto L_4126fa4; case 0x4126fa8u: goto L_4126fa8; case 0x4126facu: goto L_4126fac; case 0x4126fb0u: goto L_4126fb0; case 0x4126fb4u: goto L_4126fb4; case 0x4126fb8u: goto L_4126fb8; case 0x4126fbcu: goto L_4126fbc; case 0x4126fc0u: goto L_4126fc0; case 0x4126fc4u: goto L_4126fc4; case 0x4126fc8u: goto L_4126fc8; case 0x4126fccu: goto L_4126fcc; case 0x4126fd0u: goto L_4126fd0; case 0x4126fd4u: goto L_4126fd4; case 0x4126fd8u: goto L_4126fd8; case 0x4126fdcu: goto L_4126fdc; case 0x4126fe0u: goto L_4126fe0; case 0x4126fe4u: goto L_4126fe4; case 0x4126fe8u: goto L_4126fe8; case 0x4126fecu: goto L_4126fec; default: TAIL_CALL(rt_dispatch(c)); } }
L_4126d3c:;
    g_addi64(c, 0x82c9u);
L_4126d40:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126d44:;
    g_addsub_rs(c, 0x1d2bfu);
L_4126d48:;
    if (COND_CC(c)) { c->pc = 0x4126ce0u; TAIL_CALL(f_41269cc_c0(c)); }
L_4126d4c:;
    goto L_4126f10;
L_4126d50:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126d54:;
    goto L_4126f10;
L_4126d58:;
    if (c->x[9] == 0) { goto L_4126ec8; }
L_4126d5c:;
    g_ld32_u(c, 0x154bu);
L_4126d60:;
    g_addsub_is(c, 0x297fu);
L_4126d64:;
    if (COND_NE(c)) { goto L_4126ec8; }
L_4126d68:;
    g_ld64_u(c, 0x54au);
L_4126d6c:;
    g_ld32_u(c, 0x114au);
L_4126d70:;
    g_addsub_is(c, 0x2495fu);
L_4126d74:;
    if (COND_NE(c)) { goto L_4126ec8; }
L_4126d78:;
    g_st64_u(c, 0x17e8u);
L_4126d7c:;
    g_addsub_rs(c, 0x1a69fu);
L_4126d80:;
    if (COND_NE(c)) { goto L_4126f0c; }
L_4126d84:;
    g_ld64_u(c, 0x268u);
L_4126d88:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4126d8c:;
    g_addi64(c, 0x283e9u);
L_4126d90:;
    g_ld64_u(c, 0x136u);
L_4126d94:;
    g_ldst_x(c, 0x5ad509u);
L_4126d98:;
    g_ld16_u(c, 0x2ac0u);
L_4126d9c:;
    g_addsub_rs(c, 0x1241fu);
L_4126da0:;
    if (COND_EQ(c)) { goto L_4126de8; }
L_4126da4:;
    c->x[30] = 0x4126da8ull; f_42c6a3c(c);
L_4126da8:;
    if (c->x[0] == 0) { goto L_4126f0c; }
L_4126dac:;
    g_ld16_u(c, 0x40au);
L_4126db0:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126f0c; }
L_4126db4:;
    g_ld64_u(c, 0x268u);
L_4126db8:;
    g_ldst_x(c, 0x5ad509u);
L_4126dbc:;
    g_addsub_rs(c, 0x1255fu);
L_4126dc0:;
    if (COND_EQ(c)) { goto L_4126de8; }
L_4126dc4:;
    g_ld16_u(c, 0x80au);
L_4126dc8:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126f0c; }
L_4126dcc:;
    g_addsub_rs(c, 0x1255fu);
L_4126dd0:;
    if (COND_EQ(c)) { goto L_4126de8; }
L_4126dd4:;
    g_ld16_u(c, 0xc0au);
L_4126dd8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126ddc:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126f10; }
L_4126de0:;
    g_addsub_rs(c, 0x1255fu);
L_4126de4:;
    if (COND_NE(c)) { goto L_4126f10; }
L_4126de8:;
    g_addi64(c, 0x12b5u);
L_4126dec:;
    g_addi64(c, 0x82c9u);
L_4126df0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126df4:;
    g_addsub_rs(c, 0x1d2bfu);
L_4126df8:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126d90; }
L_4126dfc:;
    goto L_4126f10;
L_4126e00:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126e04:;
    goto L_4126f10;
L_4126e08:;
    g_ld64_u(c, 0x529u);
L_4126e0c:;
    g_ld32_u(c, 0x112au);
L_4126e10:;
    g_addsub_is(c, 0x1895fu);
L_4126e14:;
    if (COND_NE(c)) { goto L_4126ec8; }
L_4126e18:;
    g_ld64_u(c, 0x529u);
L_4126e1c:;
    g_ld32_u(c, 0x1129u);
L_4126e20:;
    g_addsub_is(c, 0x2493fu);
L_4126e24:;
    if (COND_NE(c)) { goto L_4126ec8; }
L_4126e28:;
    g_st64_u(c, 0xfe8u);
L_4126e2c:;
    g_addsub_rs(c, 0x1d69fu);
L_4126e30:;
    if (COND_CC(c)) { goto L_4126f0c; }
L_4126e34:;
    if (c->x[21] == 0) { goto L_4126f30; }
L_4126e38:;
    g_ld64_u(c, 0x268u);
L_4126e3c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4126e40:;
    g_addi64(c, 0x183e9u);
L_4126e44:;
    g_ld64_u(c, 0x136u);
L_4126e48:;
    g_ldst_x(c, 0x5ad109u);
L_4126e4c:;
    g_ld16_u(c, 0x2ac0u);
L_4126e50:;
    g_addsub_rs(c, 0x1241fu);
L_4126e54:;
    if (COND_EQ(c)) { goto L_4126e9c; }
L_4126e58:;
    c->x[30] = 0x4126e5cull; f_42c6a3c(c);
L_4126e5c:;
    if (c->x[0] == 0) { goto L_4126f0c; }
L_4126e60:;
    g_ld16_u(c, 0x40au);
L_4126e64:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126f0c; }
L_4126e68:;
    g_ld64_u(c, 0x268u);
L_4126e6c:;
    g_ldst_x(c, 0x5ad109u);
L_4126e70:;
    g_addsub_rs(c, 0x1255fu);
L_4126e74:;
    if (COND_EQ(c)) { goto L_4126e9c; }
L_4126e78:;
    g_ld16_u(c, 0x80au);
L_4126e7c:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126f0c; }
L_4126e80:;
    g_addsub_rs(c, 0x1255fu);
L_4126e84:;
    if (COND_EQ(c)) { goto L_4126e9c; }
L_4126e88:;
    g_ld16_u(c, 0xc0au);
L_4126e8c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126e90:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126f10; }
L_4126e94:;
    g_addsub_rs(c, 0x1255fu);
L_4126e98:;
    if (COND_NE(c)) { goto L_4126f10; }
L_4126e9c:;
    g_addi64(c, 0x1294u);
L_4126ea0:;
    g_addi64(c, 0x82c9u);
L_4126ea4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126ea8:;
    g_addsub_rs(c, 0x1d69fu);
L_4126eac:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126e44; }
L_4126eb0:;
    goto L_4126f10;
L_4126eb4:;
    if (c->x[21] == 0) { goto L_4126ec8; }
L_4126eb8:;
    g_ld32_u(c, 0x152au);
L_4126ebc:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126ee0; }
L_4126ec0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126ec4:;
    goto L_4126f10;
L_4126ec8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126ecc:;
    goto L_4126f10;
L_4126ed0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126ed4:;
    goto L_4126f10;
L_4126ed8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126edc:;
    goto L_4126f10;
L_4126ee0:;
    g_ld64_u(c, 0x529u);
L_4126ee4:;
    g_ld32_u(c, 0x112au);
L_4126ee8:;
    g_addsub_is(c, 0x1895fu);
L_4126eec:;
    if (COND_NE(c)) { goto L_4126f28; }
L_4126ef0:;
    g_ld64_u(c, 0x529u);
L_4126ef4:;
    g_ld32_u(c, 0x1129u);
L_4126ef8:;
    g_addsub_is(c, 0x2493fu);
L_4126efc:;
    if (COND_NE(c)) { goto L_4126f38; }
L_4126f00:;
    g_st64_u(c, 0x1fe8u);
L_4126f04:;
    g_addsub_rs(c, 0x1d69fu);
L_4126f08:;
    if (COND_CS(c)) { goto L_4126f40; }
L_4126f0c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126f10:;
    g_ldp64_d(c, 0x1d7fddu);
L_4126f14:;
    g_ldp64_d(c, 0x197e74u);
L_4126f18:;
    g_ldp64_d(c, 0x157eb6u);
L_4126f1c:;
    g_ldp64_d(c, 0x117ef8u);
L_4126f20:;
    g_addi64(c, 0x803ffu);
L_4126f24:;
    return;
L_4126f28:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126f2c:;
    __asm__ volatile("" ::: "memory"); goto L_4126f10;
L_4126f30:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126f34:;
    __asm__ volatile("" ::: "memory"); goto L_4126f10;
L_4126f38:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4126f3c:;
    __asm__ volatile("" ::: "memory"); goto L_4126f10;
L_4126f40:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4126f44:;
    g_mov64(c, 0x2b4u);
L_4126f48:;
    g_addsub_rs(c, 0x1da9fu);
L_4126f4c:;
    if (COND_LS(c)) { goto L_4126fe8; }
L_4126f50:;
    g_ld64_u(c, 0x268u);
L_4126f54:;
    g_addi64(c, 0x383e9u);
L_4126f58:;
    g_mov64(c, 0x2d7u);
L_4126f5c:;
    g_ld64_u(c, 0x138u);
L_4126f60:;
    g_ldst_x(c, 0x5add09u);
L_4126f64:;
    g_ld16_u(c, 0x2b00u);
L_4126f68:;
    g_addsub_rs(c, 0x1241fu);
L_4126f6c:;
    if (COND_EQ(c)) { goto L_4126fb0; }
L_4126f70:;
    c->x[30] = 0x4126f74ull; f_42c6a3c(c);
L_4126f74:;
    if (c->x[0] == 0) { goto L_4126fc8; }
L_4126f78:;
    g_ld16_u(c, 0x40au);
L_4126f7c:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126fc8; }
L_4126f80:;
    g_ld64_u(c, 0x268u);
L_4126f84:;
    g_ldst_x(c, 0x5add09u);
L_4126f88:;
    g_addsub_rs(c, 0x1255fu);
L_4126f8c:;
    if (COND_EQ(c)) { goto L_4126fb0; }
L_4126f90:;
    g_ld16_u(c, 0x80au);
L_4126f94:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126fc8; }
L_4126f98:;
    g_addsub_rs(c, 0x1255fu);
L_4126f9c:;
    if (COND_EQ(c)) { goto L_4126fb0; }
L_4126fa0:;
    g_ld16_u(c, 0xc0au);
L_4126fa4:;
    if ((uint32_t)c->x[10] == 0) { goto L_4126fc8; }
L_4126fa8:;
    g_addsub_rs(c, 0x1255fu);
L_4126fac:;
    if (COND_NE(c)) { goto L_4126fc8; }
L_4126fb0:;
    g_addi64(c, 0x12f7u);
L_4126fb4:;
    g_addi64(c, 0x8309u);
L_4126fb8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126fbc:;
    g_addsub_rs(c, 0x1d2ffu);
L_4126fc0:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4126f5c; }
L_4126fc4:;
    __asm__ volatile("" ::: "memory"); goto L_4126f10;
L_4126fc8:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
L_4126fcc:;
    g_addi64(c, 0x12d6u);
L_4126fd0:;
    g_addi64(c, 0x1114u);
L_4126fd4:;
    g_ld64_u(c, 0x668u);
L_4126fd8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4126fdc:;
    g_addsub_rs(c, 0x1a29fu);
L_4126fe0:;
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4126f48; }
L_4126fe4:;
    __asm__ volatile("" ::: "memory"); goto L_4126f10;
L_4126fe8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4126fec:;
    __asm__ volatile("" ::: "memory"); goto L_4126f10;
}
void f_41269cc(Cpu *c) {
    FN_ENTER(0x41269ccull);
    c->pc = 0x41269ccu;
    TAIL_CALL(f_41269cc_c0(c));
}
void f_4126ff0(Cpu *c) {
    FN_ENTER(0x4126ff0ull);
L_4126ff0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6a8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_CC(c)) { goto L_41270b8; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x277u);
L_4127028:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_LS(c)) { goto L_41270c0; }
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x289u);
    g_mov64(c, 0x2d8u);
L_412703c:;
    g_ld64_u(c, 0x139u);
    g_ldst_x(c, 0x5ae109u);
    g_ld16_u(c, 0x2b20u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_EQ(c)) { goto L_4127090; }
    c->x[30] = 0x4127054ull; f_42c6a3c(c);
    if (c->x[0] == 0) { goto L_41270a4; }
    g_ld16_u(c, 0x40au);
    if ((uint32_t)c->x[10] == 0) { goto L_41270a4; }
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5ae109u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_4127090; }
    g_ld16_u(c, 0x80au);
    if ((uint32_t)c->x[10] == 0) { goto L_41270a4; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_4127090; }
    g_ld16_u(c, 0xc0au);
    if ((uint32_t)c->x[10] == 0) { goto L_41270a4; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_41270a4; }
L_4127090:;
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x8329u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_412703c; }
    goto L_41270c0;
L_41270a4:;
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x12d6u);
    c->x[23] = (uint64_t)(c->x[22] + c->x[19]);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4127028; }
L_41270b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41270c4;
L_41270c0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41270c4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_41270dc(Cpu *c) {
    FN_ENTER(0x41270dcull);
L_41270dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_addsub_rs(c, 0x18a95u);
    if (COND_CS(c)) { goto L_4127104; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4127188;
L_4127104:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_412717c; }
    g_ld64_u(c, 0x269u);
L_4127110:;
    g_ld64_u(c, 0x36u);
    g_ldst_x(c, 0x5ad528u);
    g_ld16_u(c, 0x2ac0u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_412716c; }
    c->x[30] = 0x4127128ull; f_42c6a3c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_4127184; }
    g_ld16_u(c, 0x50bu);
    if ((uint32_t)c->x[11] == 0) { goto L_4127184; }
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5ad52au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_412716c; }
    g_ld16_u(c, 0x90bu);
    if ((uint32_t)c->x[11] == 0) { goto L_4127184; }
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_412716c; }
    g_ld16_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { goto L_4127188; }
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_4127188; }
L_412716c:;
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x82c1u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4127110; }
L_412717c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4127188;
L_4127184:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4127188:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4127198(Cpu *c) {
    FN_ENTER(0x4127198ull);
L_4127198:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_412723c; }
    if (c->x[19] == 0) { goto L_4127234; }
    g_ld64_u(c, 0x289u);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_41271c8:;
    g_ld64_u(c, 0x36u);
    g_ldst_x(c, 0x5ad528u);
    g_ld16_u(c, 0x2ac0u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_4127224; }
    c->x[30] = 0x41271e0ull; f_42c6a3c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_412723c; }
    g_ld16_u(c, 0x50bu);
    if ((uint32_t)c->x[11] == 0) { goto L_412723c; }
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x5ad52au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_4127224; }
    g_ld16_u(c, 0x90bu);
    if ((uint32_t)c->x[11] == 0) { goto L_412723c; }
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_4127224; }
    g_ld16_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { goto L_4127240; }
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_4127240; }
L_4127224:;
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x82c1u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41271c8; }
L_4127234:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4127240;
L_412723c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4127240:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4127250(Cpu *c) {
    FN_ENTER(0x4127250ull);
L_4127250:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    g_mov64(c, 0x53u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_CC(c)) { goto L_41272f4; }
    if (c->x[19] == 0) { goto L_41272ec; }
    g_ld64_u(c, 0x289u);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4127280:;
    g_ld64_u(c, 0x36u);
    g_ldst_x(c, 0x5ad528u);
    g_ld16_u(c, 0x2ac0u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_41272dc; }
    c->x[30] = 0x4127298ull; f_42c6a3c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_41272f4; }
    g_ld16_u(c, 0x50bu);
    if ((uint32_t)c->x[11] == 0) { goto L_41272f4; }
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x5ad52au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_41272dc; }
    g_ld16_u(c, 0x90bu);
    if ((uint32_t)c->x[11] == 0) { goto L_41272f4; }
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_41272dc; }
    g_ld16_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { goto L_41272f8; }
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_41272f8; }
L_41272dc:;
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x82c1u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4127280; }
L_41272ec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_41272f8;
L_41272f4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_41272f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4127308(Cpu *c) {
    FN_ENTER(0x4127308ull);
L_4127308:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(c->x[3] + c->x[19]);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_LS(c)) { goto L_41273a8; }
    g_ld64_u(c, 0x288u);
L_4127334:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5acd29u);
    g_ld16_u(c, 0x2900u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_EQ(c)) { goto L_4127394; }
    c->x[30] = 0x412734cull; f_42c6a3c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_41273b0; }
    g_ld16_u(c, 0x50au);
    if ((uint32_t)c->x[10] == 0) { goto L_41273b0; }
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5acd29u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_4127390; }
    g_ld16_u(c, 0x90au);
    if ((uint32_t)c->x[10] == 0) { goto L_41273b0; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_4127390; }
    g_ld16_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { goto L_41273b4; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41273b4; }
L_4127390:;
    g_ld64_u(c, 0x288u);
L_4127394:;
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1273u);
    g_addsub_rs(c, 0x1da7fu);
    g_st64_u(c, 0x288u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4127334; }
L_41273a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_41273b4;
L_41273b0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_41273b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41273c4(Cpu *c) {
    FN_ENTER(0x41273c4ull);
L_41273c4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x428u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xd0au);
    g_mov64(c, 0x54u);
    g_addi64(c, 0x10109u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_4127444; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0x11u);
L_4127408:;
    g_ld64_u(c, 0xd4du);
    g_addsub_is(c, 0x89bfu);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 32) & 0xffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[12]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[13], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_412742c; }
    g_ld64_u(c, 0x54au);
    goto L_412743c;
L_412742c:;
    g_ld64_u(c, 0x948u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xd0au);
    g_addi64(c, 0x10109u);
L_412743c:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127408; }
L_4127444:;
    g_ld16_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_41276c4; }
    c->x[27] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint32_t)(0x2017u);
    c->x[15] = (uint32_t)(0u | 0x8u);
    c->x[16] = (uint32_t)(0u | 0x4u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    goto L_4127554;
L_4127468:;
    g_ld16_u(c, 0x295u);
L_412746c:;
    g_addi64(c, 0x102f6u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x412747cull; f_42c656c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4127490; }
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412746c; }
    goto L_41276b8;
L_4127490:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x268u);
    g_addsub_is(c, 0x237fu);
    if (COND_EQ(c)) { goto L_41274fc; }
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    if ((uint32_t)c->x[27] != 0) { goto L_4127500; }
    g_ld64_u(c, 0xd0au);
    g_addi64(c, 0x10109u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_412754c; }
    c->x[15] = (uint32_t)(0u | 0x8u);
    c->x[16] = (uint32_t)(0u | 0x4u);
L_41274c0:;
    g_ld64_u(c, 0xd4bu);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_addsub_is(c, 0xd9fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[11], 0x4u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41274dc; }
    g_ld64_u(c, 0x54au);
    goto L_41274ec;
L_41274dc:;
    g_ld64_u(c, 0x948u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xd0au);
    g_addi64(c, 0x10109u);
L_41274ec:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41274c0; }
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_4127508;
L_41274fc:;
    c->x[27] = (uint32_t)(0xffffffffu);
L_4127500:;
    c->x[15] = (uint32_t)(0u | 0x8u);
    c->x[16] = (uint32_t)(0u | 0x4u);
L_4127508:;
    g_ldst_s(c, 0x2d68au);
    if ((uint32_t)c->x[10] != 0) { goto L_4127554; }
    goto L_41276c0;
L_4127514:;
    c->x[11] = (uint32_t)(0xffffdfe8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2297fu);
    if (COND_HI(c)) { goto L_4127538; }
    c->x[12] = (uint32_t)(0x30000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[24] << ((uint32_t)c->x[11] & 31));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x33u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[11] != 0) { goto L_4127658; }
L_4127538:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x3000u);
    g_addsub_is(c, 0x695fu);
    if (COND_CC(c)) { goto L_4127658; }
L_4127544:;
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_4127658;
L_412754c:;
    c->x[27] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4127500;
L_4127554:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_addsub_is(c, 0xb7fu);
    if (COND_GT(c)) { goto L_4127600; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0x2027u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GT(c)) { goto L_4127594; }
    g_addsub_is(c, 0x1495fu);
    if (COND_EQ(c)) { goto L_41275b8; }
    g_addsub_is(c, 0x1a95fu);
    if (COND_EQ(c)) { goto L_41275ac; }
    g_addsub_is(c, 0x10a95fu);
    if (COND_EQ(c)) { goto L_41275b8; }
    c->x[27] = (uint32_t)(0xffffffffu);
    goto L_4127600;
L_4127594:;
    c->x[11] = (uint32_t)(0xffffdfd8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x495fu);
    if (COND_CC(c)) { goto L_41275b8; }
    c->x[27] = (uint32_t)(0xffffffffu);
    goto L_4127600;
L_41275ac:;
    g_ld16_u(c, 0x68au);
    g_addsub_is(c, 0x1495fu);
    g_csel(c, 0x20e31bu);
L_41275b8:;
    g_ld64_u(c, 0xd0bu);
    g_addi64(c, 0x1010au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_4127600; }
    c->x[13] = (uint64_t)(0ull | 0x100000001ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffffffff0000ull) | 0x4ull);
    goto L_41275e8;
L_41275d4:;
    g_ld64_u(c, 0x968u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xd0bu);
    g_addi64(c, 0x1010au);
    goto L_41275f8;
L_41275e8:;
    g_ld64_u(c, 0xd6cu);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41275d4; }
    g_ld64_u(c, 0x56bu);
L_41275f8:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41275e8; }
L_4127600:;
    g_ld16_u(c, 0x28au);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1695fu);
    if (COND_LE(c)) { goto L_4127638; }
    c->x[11] = (uint32_t)(0u | 0xffff00ffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x1c897fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4127514; }
    c->x[10] = 0x4592620ull;
    g_mov64(c, 0x14cu);
    g_ldst_x(c, 0x5d2d8au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[12]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4127544u: goto L_4127544; case 0x4127658u: goto L_4127658; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4127638:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x9u);
    g_addsub_is(c, 0xf895fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4127544; }
    c->x[11] = 0x459242cull;
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4127544u: goto L_4127544; case 0x4127658u: goto L_4127658; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4127658:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[28]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0xbe09u);
    goto L_4127670;
L_4127668:;
    g_ld64_u(c, 0x968u);
    g_st64_u(c, 0x268u);
L_4127670:;
    g_ld64_u(c, 0xd0bu);
    g_addi64(c, 0x1010au);
    goto L_4127680;
L_412767c:;
    g_ld64_u(c, 0x56bu);
L_4127680:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_41276a8; }
    g_ld64_u(c, 0xd6cu);
    g_addsub_is(c, 0x899fu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[24] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[9]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[12], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127668; }
    __asm__ volatile("" ::: "memory"); goto L_412767c;
L_41276a8:;
    g_ld64_u(c, 0xd17u);
    g_addi64(c, 0x10119u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127468; }
L_41276b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4127724;
L_41276c0:;
    if ((uint32_t)c->x[28] == 0) { goto L_4127740; }
L_41276c4:;
    c->x[9] = (uint32_t)(0x6au);
L_41276c8:;
    g_ld64_u(c, 0xd0bu);
    g_addi64(c, 0x1010au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_4127718; }
    c->x[12] = (uint32_t)(0u | 0x1u);
L_41276dc:;
    g_ld64_u(c, 0xd6du);
    g_addsub_is(c, 0x89bfu);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 32) & 0xffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[9]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[13], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4127700; }
    g_ld64_u(c, 0x56bu);
    goto L_4127710;
L_4127700:;
    g_ld64_u(c, 0x968u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xd0bu);
    g_addi64(c, 0x1010au);
L_4127710:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41276dc; }
L_4127718:;
    g_ld8_u(c, 0x16108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
L_4127724:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_4127740:;
    c->x[9] = (uint32_t)(0x66u);
    __asm__ volatile("" ::: "memory"); goto L_41276c8;
}
void f_4127748(Cpu *c) {
    FN_ENTER(0x4127748ull);
L_4127748:;
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x10128u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_412779c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
L_4127760:;
    g_ld64_u(c, 0xd2bu);
    g_addsub_is(c, 0x897fu);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[1]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[11], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4127784; }
    g_ld64_u(c, 0x529u);
    goto L_4127794;
L_4127784:;
    g_ld64_u(c, 0x929u);
    g_st64_u(c, 0x9u);
    g_addi64(c, 0x10128u);
    g_ld64_u(c, 0xd29u);
L_4127794:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127760; }
L_412779c:;
    return;
}
void f_41277a0(Cpu *c) {
    FN_ENTER(0x41277a0ull);
L_41277a0:;
    g_ld16_u(c, 0x28u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x2027u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_41277d0; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { goto L_41277e4; }
    g_addsub_is(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_41277e8; }
    g_addsub_is(c, 0x10a91fu);
    if (COND_EQ(c)) { goto L_41277e4; }
    goto L_41277e0;
L_41277d0:;
    c->x[9] = (uint32_t)(0xffffdfd8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_41277e4; }
L_41277e0:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41277e4:;
    return;
L_41277e8:;
    g_ld16_u(c, 0x428u);
    g_addsub_is(c, 0x1491fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a100u);
    return;
}
void f_41277fc(Cpu *c) {
    FN_ENTER(0x41277fcull);
L_41277fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x2017u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4127834; }
    c->x[9] = (uint32_t)(0u | 0xffff00ffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x1c893fu);
    if (COND_HI(c)) { goto L_4127858; }
    c->x[8] = 0x4592ba8ull;
    g_ldst_x(c, 0x5d2509u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4127854u: goto L_4127854; case 0x412788cu: goto L_412788c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4127834:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
    g_addsub_is(c, 0xf891fu);
    if (COND_HI(c)) { goto L_412788c; }
    c->x[9] = 0x45929b4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4127854u: goto L_4127854; case 0x412788cu: goto L_412788c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4127854:;
    return;
L_4127858:;
    c->x[9] = (uint32_t)(0xffffdfe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x2293fu);
    if (COND_HI(c)) { goto L_4127880; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x33u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4127854; }
L_4127880:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3000u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4127854; }
L_412788c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4127894(Cpu *c) {
    FN_ENTER(0x4127894ull);
L_4127894:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd17u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x10116u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_41278e4; }
L_41278c4:;
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x41278d4ull; f_42c656c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41278ec; }
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41278c4; }
L_41278e4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41278f8;
L_41278ec:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
L_41278f8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_412790c(Cpu *c) {
    FN_ENTER(0x412790cull);
L_412790c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_stp64_d(c, 0x57cc5u);
    g_mov64(c, 0x18u);
    g_st32_u(c, 0xfe4u);
    g_st64_u(c, 0x3e1u);
    g_st64_u(c, 0x13e2u);
    g_ldst_x(c, 0x728c48u);
    if ((uint32_t)c->x[8] == 0) { goto L_4127e04; }
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[14] = (uint32_t)(0x11u);
    goto L_41279a4;
L_4127958:;
    c->x[14] = (uint32_t)(0x11u);
    g_addsub_is(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_4127df4; }
    if ((uint32_t)c->x[8] == 0) { goto L_4127df4; }
    goto L_4127e0c;
L_412796c:;
    c->x[10] = (uint32_t)(0xffffdfe8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x2295fu);
    if (COND_HI(c)) { goto L_4127990; }
    c->x[11] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[10] & 31));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x33u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] != 0) { goto L_4127a14; }
L_4127990:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x3000u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_4127a14; }
L_412799c:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4127a14;
L_41279a4:;
    if ((uint32_t)c->x[20] == 0) { goto L_41279ec; }
    g_ld64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[20] << 1));
    g_ldst_s(c, 0x1fe1509u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x2017u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_41279f4; }
    c->x[10] = (uint32_t)(0u | 0xffff00ffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1c895fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_412796c; }
    c->x[9] = 0x4593130ull;
    g_mov64(c, 0x12bu);
    g_ldst_x(c, 0x5d2969u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x412799cu: goto L_412799c; case 0x4127a14u: goto L_4127a14; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41279ec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4127a14;
L_41279f4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x9u);
    g_addsub_is(c, 0xf893fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_412799c; }
    c->x[10] = 0x4592f3cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x412799cu: goto L_412799c; case 0x4127a14u: goto L_4127a14; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4127a14:;
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x52au);
    goto L_4127a24;
L_4127a20:;
    g_ld64_u(c, 0x96au);
L_4127a24:;
    g_st64_u(c, 0x30au);
    g_ld64_u(c, 0xd4bu);
    g_addi64(c, 0x10149u);
    goto L_4127a38;
L_4127a34:;
    g_ld64_u(c, 0x56bu);
L_4127a38:;
    g_addsub_rs(c, 0x1a57fu);
    if (COND_EQ(c)) { goto L_4127a60; }
    g_ld64_u(c, 0xd6cu);
    g_addsub_is(c, 0x899fu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[14]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[12], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127a20; }
    __asm__ volatile("" ::: "memory"); goto L_4127a34;
L_4127a60:;
    g_ld64_u(c, 0x13e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[20] << 1));
    g_ld16_u(c, 0x12bu);
    if ((uint32_t)c->x[11] == 0) { goto L_4127d8c; }
    c->x[22] = (uint32_t)(0xffffffffu);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[22]);
    goto L_4127abc;
L_4127a84:;
    c->x[11] = (uint32_t)(0xffffdfe8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2297fu);
    if (COND_HI(c)) { goto L_4127aa8; }
    c->x[12] = (uint32_t)(0x30000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[11] & 31));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x33u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[11] != 0) { goto L_4127bd4; }
L_4127aa8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x3000u);
    g_addsub_is(c, 0x695fu);
    if (COND_CC(c)) { goto L_4127bd4; }
L_4127ab4:;
    c->x[13] = (uint32_t)(0u | 0u);
    goto L_4127bd4;
L_4127abc:;
    g_addsub_is(c, 0x9dfu);
    if (COND_GT(c)) { goto L_4127b74; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0x2027u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_GT(c)) { goto L_4127afc; }
    g_addsub_is(c, 0x1497fu);
    if (COND_EQ(c)) { goto L_4127b24; }
    g_addsub_is(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_4127b18; }
    g_addsub_is(c, 0x10a97fu);
    c->x[22] = (uint32_t)(0xffffffffu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (COND_EQ(c)) { goto L_4127b24; }
    goto L_4127b74;
L_4127afc:;
    c->x[12] = (uint32_t)(0xffffdfd8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    g_addsub_is(c, 0x497fu);
    c->x[22] = (uint32_t)(0xffffffffu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (COND_CC(c)) { goto L_4127b24; }
    goto L_4127b74;
L_4127b18:;
    g_ld16_u(c, 0x52au);
    g_addsub_is(c, 0x1495fu);
    g_csel(c, 0x20f38au);
L_4127b24:;
    g_ld64_u(c, 0x30cu);
    g_addi64(c, 0x1018bu);
    g_ld64_u(c, 0xd8cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_4127b70; }
    c->x[14] = (uint64_t)(0ull | 0x100000001ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0x4ull);
    goto L_4127b58;
L_4127b44:;
    g_ld64_u(c, 0x98cu);
    g_st64_u(c, 0x30cu);
    g_addi64(c, 0x1018bu);
    g_ld64_u(c, 0xd8cu);
    goto L_4127b68;
L_4127b58:;
    g_ld64_u(c, 0xd8du);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4127b44; }
    g_ld64_u(c, 0x58cu);
L_4127b68:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127b58; }
L_4127b70:;
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_4127b74:;
    g_ld16_u(c, 0x12au);
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0x2017u);
    g_addsub_rs(c, 0x12d5fu);
    g_st32_u(c, 0x2feeu);
    if (COND_LE(c)) { goto L_4127bb4; }
    c->x[11] = (uint32_t)(0u | 0xffff00ffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x1c897fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4127a84; }
    c->x[10] = 0x45936b8ull;
    g_mov64(c, 0x14cu);
    g_ldst_x(c, 0x5d2d8au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[12]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4127ab4u: goto L_4127ab4; case 0x4127bd4u: goto L_4127bd4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4127bb4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x9u);
    g_addsub_is(c, 0xf895fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4127ab4; }
    c->x[11] = 0x45934c4ull;
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4127ab4u: goto L_4127ab4; case 0x4127bd4u: goto L_4127bd4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4127bd4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[13]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[13]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0xa14au);
    g_ld64_u(c, 0x308u);
    goto L_4127bfc;
L_4127bf4:;
    g_ld64_u(c, 0x988u);
    g_st64_u(c, 0x308u);
L_4127bfc:;
    g_ld64_u(c, 0xd0cu);
    g_addi64(c, 0x1010bu);
    goto L_4127c0c;
L_4127c08:;
    g_ld64_u(c, 0x58cu);
L_4127c0c:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_4127c34; }
    g_ld64_u(c, 0xd8du);
    g_addsub_is(c, 0x89bfu);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 32) & 0xffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[13], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127bf4; }
    __asm__ volatile("" ::: "memory"); goto L_4127c08;
L_4127c34:;
    g_ld8_u(c, 0x1610au);
    if ((uint32_t)c->x[10] == 0) { goto L_4127c54; }
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x114u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x113u);
    g_ld64_u(c, 0x308u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_4127c54:;
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x1011bu);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { goto L_4127c88; }
    g_ld16_u(c, 0x139u);
L_4127c68:;
    g_addi64(c, 0x102bau);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x4127c78ull; f_42c656c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4127cc8; }
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127c68; }
L_4127c88:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_4127c9c; }
    g_ld32_u(c, 0x2feeu);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4127d58;
L_4127c9c:;
    g_ld32_u(c, 0xfe9u);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[22]);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4127cd0; }
    g_ld32_u(c, 0x2feeu);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    goto L_4127d58;
L_4127cc8:;
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x308u);
L_4127cd0:;
    g_ld32_u(c, 0x2feau);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { goto L_4127d2c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    if ((uint32_t)c->x[9] != 0) { goto L_4127d2c; }
    g_ld64_u(c, 0x309u);
    goto L_4127cf8;
L_4127cf0:;
    g_ld64_u(c, 0x929u);
    g_st64_u(c, 0x309u);
L_4127cf8:;
    g_addi64(c, 0x10128u);
    g_ld64_u(c, 0xd29u);
    goto L_4127d08;
L_4127d04:;
    g_ld64_u(c, 0x529u);
L_4127d08:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4127d28; }
    g_ld64_u(c, 0xd2au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_addsub_is(c, 0xd7fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x4u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4127cf0; }
    __asm__ volatile("" ::: "memory"); goto L_4127d04;
L_4127d28:;
    c->x[9] = (uint32_t)(0u | 0u);
L_4127d2c:;
    g_ld64_u(c, 0x308u);
    g_ld8_u(c, 0x16108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4127d54; }
    g_ld64_u(c, 0xbeau);
    g_st32_u(c, 0x154u);
    g_ld64_u(c, 0xfebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x16au);
L_4127d54:;
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_4127d58:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4127958; }
    g_ld64_u(c, 0x13e9u);
    g_addi64(c, 0x1273u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 1));
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld16_u(c, 0x12bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4127abc; }
    g_ld64_u(c, 0x30au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[14] = (uint32_t)(0x11u);
    goto L_4127d94;
L_4127d8c:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
L_4127d94:;
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x66u);
    c->x[9] = (uint32_t)(0x6au);
    g_csel(c, 0xa128u);
    goto L_4127db0;
L_4127da8:;
    g_ld64_u(c, 0x96au);
    g_st64_u(c, 0x30au);
L_4127db0:;
    g_ld64_u(c, 0xd4bu);
    g_addi64(c, 0x10149u);
    goto L_4127dc0;
L_4127dbc:;
    g_ld64_u(c, 0x56bu);
L_4127dc0:;
    g_addsub_rs(c, 0x1a57fu);
    if (COND_EQ(c)) { goto L_4127de8; }
    g_ld64_u(c, 0xd6cu);
    g_addsub_is(c, 0x899fu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[8]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[12], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127da8; }
    __asm__ volatile("" ::: "memory"); goto L_4127dbc;
L_4127de8:;
    g_ld8_u(c, 0x16148u);
    if ((uint32_t)c->x[8] != 0) { goto L_4127e14; }
    if (((c->x[23] >> 0) & 1) != 0) { goto L_4127e0c; }
L_4127df4:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1294u);
    g_ldst_x(c, 0x5ad108u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41279a4; }
L_4127e04:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4127e28;
L_4127e0c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4127e28;
L_4127e14:;
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x114u);
    g_ld64_u(c, 0xfe8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x113u);
L_4127e28:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4127e48(Cpu *c) {
    FN_ENTER(0x4127e48ull);
L_4127e48:;
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x503e8u);
    g_stp64_d(c, 0x1011fu);
    g_st64_u(c, 0x101fu);
    g_stp64_d(c, 0xb03ffu);
    return;
}
void f_4127e60(Cpu *c) {
    FN_ENTER(0x4127e60ull);
L_4127e60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x449u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x100u);
    g_st64_u(c, 0xe68u);
    g_st64_u(c, 0x1668u);
    g_st64_u(c, 0x269u);
    c->x[30] = 0x4127e90ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4127f08; }
    g_addi64(c, 0x10009u);
    g_stp64_d(c, 0x50129u);
    g_stp64_d(c, 0x903ffu);
    g_ld64_u(c, 0x669u);
    g_addi64(c, 0x8268u);
    g_addi64(c, 0x20261u);
    g_addi64(c, 0x83e2u);
    g_stp64_d(c, 0x10109u);
    g_st64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x1668u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x7e0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4127ed4ull; f_42cd16c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4127f0c; }
    g_ld64_u(c, 0xa69u);
    g_addi64(c, 0x8268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4127f00; }
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4127eec:;
    g_st64_u(c, 0x152au);
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4127eec; }
L_4127f00:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4127f0c;
L_4127f08:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4127f0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4127f18(Cpu *c) {
    FN_ENTER(0x4127f18ull);
L_4127f18:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe80u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4127f38ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4127f70; }
    g_addi64(c, 0x10009u);
    g_stp64_d(c, 0x50129u);
    g_stp64_d(c, 0x903ffu);
    g_ld64_u(c, 0x689u);
    g_addi64(c, 0x8288u);
    g_stp64_d(c, 0x10109u);
    g_st64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_st64_u(c, 0x260u);
    g_ld64_u(c, 0x1688u);
    g_st64_u(c, 0x1008u);
    goto L_4127f74;
L_4127f70:;
    g_st64_u(c, 0x27fu);
L_4127f74:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4127f80(Cpu *c) {
    FN_ENTER(0x4127f80ull);
L_4127f80:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x29bu);
    g_st64_u(c, 0x1fffu);
    g_ld64_r(c, 25, 0x46bdf38u);
    g_st64_u(c, 0x1bffu);
    g_ld64_r(c, 26, 0x46be908u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    goto L_4127fd0;
L_4127fcc:;
    g_ld64_u(c, 0x1ffbu);
L_4127fd0:;
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[25] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12528u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4127ff0; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_4127ff0:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x283e2u);
    g_st64_u(c, 0x17fbu);
    rt_blr(c, 8, 0x4128000u);
    if ((uint32_t)c->x[0] != 0) { goto L_4128048; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[26] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12528u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4128024; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_4128024:;
    g_ld64_u(c, 0x1be9u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x183e3u);
    g_stp64_d(c, 0x77f69u);
    rt_blr(c, 8, 0x412803cu);
    g_addsub_is(c, 0x281fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4127fcc; }
    goto L_4128058;
L_4128048:;
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_4128058; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_412805c;
L_4128058:;
    c->x[27] = (uint64_t)(0ull | 0ull);
L_412805c:;
    if ((uint32_t)c->x[0] != 0) { goto L_412820c; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_41281f8; }
    g_ld64_u(c, 0xea0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x412807cull; f_42bfbbc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_41281f0; }
    g_addi64(c, 0x102c9u);
    g_stp64_d(c, 0x55929u);
    g_stp64_d(c, 0x95bffu);
    g_ld64_u(c, 0x6a9u);
    g_addi64(c, 0x82a8u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x15909u);
    g_st64_u(c, 0x6b6u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0x16a8u);
    g_st64_u(c, 0x12c8u);
    g_ld64_u(c, 0x1360u);
    c->x[30] = 0x41280bcull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_41281f0; }
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x1037cu);
    c->x[30] = 0x41280d4ull; f_42c2a9c(c);
    g_ld64_u(c, 0x388u);
    g_stp64_d(c, 0x15f88u);
    g_st64_u(c, 0x397u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_st64_u(c, 0xbf6u);
    g_addi64(c, 0x103e1u);
    goto L_4128120;
L_41280f4:;
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x1037cu);
    c->x[30] = 0x4128104ull; f_42c2a9c(c);
    g_ld64_u(c, 0x388u);
    g_stp64_d(c, 0x15f88u);
    g_st64_u(c, 0x397u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_st64_u(c, 0x7f6u);
    g_addi64(c, 0x83e1u);
L_4128120:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x4128128ull; f_42bc5bc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1109u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4128204; }
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x297u);
    g_stp64_d(c, 0xd7fffu);
    goto L_4128154;
L_412814c:;
    g_ld64_u(c, 0x1ff7u);
    g_ld64_u(c, 0x2a8u);
L_4128154:;
    g_ld32_u(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[25] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12528u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4128170; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_4128170:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x283e2u);
    g_st64_u(c, 0x17f7u);
    rt_blr(c, 8, 0x4128180u);
    if ((uint32_t)c->x[0] != 0) { goto L_41281c8; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[26] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12528u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_41281a4; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_41281a4:;
    g_ld64_u(c, 0x1be9u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x183e3u);
    g_stp64_d(c, 0x77ee9u);
    rt_blr(c, 8, 0x41281bcu);
    g_addsub_is(c, 0x281fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_412814c; }
    goto L_41281d8;
L_41281c8:;
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_41281d8; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2fbu);
L_41281d8:;
    if ((uint32_t)c->x[0] != 0) { goto L_412820c; }
    g_ld64_u(c, 0x1360u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41281e8ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_41280f4; }
L_41281f0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_412820c;
L_41281f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x27bu);
    goto L_412820c;
L_4128204:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x276u);
L_412820c:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_412822c(Cpu *c) {
    FN_ENTER(0x412822cull);
L_412822c:;
    g_ld64_u(c, 0x809u);
    g_addi64(c, 0x8008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4128254; }
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4128240:;
    g_st64_u(c, 0x152au);
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4128240; }
L_4128254:;
    return;
}
void f_4128258(Cpu *c) {
    FN_ENTER(0x4128258ull);
L_4128258:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ff7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 22, 0x46bdf38u);
    g_st64_u(c, 0xfffu);
    g_ld64_r(c, 23, 0x46be908u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    goto L_412829c;
L_4128294:;
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0x288u);
L_412829c:;
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12528u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_41282bc; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_41282bc:;
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x103e2u);
    g_st64_u(c, 0xbe9u);
    rt_blr(c, 8, 0x41282d0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4128320; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[23] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12528u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_41282f4; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_41282f4:;
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0xfe9u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e3u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x4128314u);
    g_addsub_is(c, 0x281fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4128294; }
    goto L_4128334;
L_4128320:;
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_4128334; }
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
L_4128334:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_412834c(Cpu *c) {
    FN_ENTER(0x412834cull);
L_412834c:;
    g_addi64(c, 0x807ffu);
L_4128350:;
    g_stp64_d(c, 0x97f7cu);
L_4128354:;
    g_stp64_d(c, 0xd7f3au);
L_4128358:;
    g_stp64_d(c, 0x117ef8u);
L_412835c:;
    g_stp64_d(c, 0x157eb6u);
L_4128360:;
    g_stp64_d(c, 0x197e74u);
L_4128364:;
    g_stp64_d(c, 0x1d7fddu);
L_4128368:;
    g_addi64(c, 0x703fdu);
L_412836c:;
    c->x[28] = (uint64_t)(0x4593000ull);
L_4128370:;
    g_mov64(c, 0x33u);
L_4128374:;
    g_mov64(c, 0x14u);
L_4128378:;
    c->x[24] = (uint32_t)(0u | 0u);
L_412837c:;
    c->x[25] = (uint32_t)(0x5u);
L_4128380:;
    g_addi64(c, 0x83fau);
L_4128384:;
    g_addi64(c, 0xa4c39cu);
L_4128388:;
    goto L_412839c;
L_412838c:;
    g_ld64_u(c, 0x288u);
L_4128390:;
    g_ld64_u(c, 0x508u);
L_4128394:;
    g_st64_u(c, 0x288u);
L_4128398:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
L_412839c:;
    g_ld64_u(c, 0x288u);
L_41283a0:;
    g_ld32_u(c, 0x1109u);
L_41283a4:;
    g_addsub_is(c, 0x2493fu);
L_41283a8:;
    if (COND_HI(c)) { goto L_412864c; }
L_41283ac:;
    g_ldst_x(c, 0x5d2789u);
L_41283b0:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[28]);
L_41283b4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_41283b8:;
    c->pc = c->x[9]; goto L_dispatch;
L_41283bc:;
    g_mov64(c, 0x280u);
L_41283c0:;
    g_mov64(c, 0x261u);
L_41283c4:;
    c->x[30] = 0x41283c8ull; f_42c1f9c(c);
L_41283c8:;
    if ((uint32_t)c->x[0] != 0) { goto L_4128678; }
L_41283cc:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
L_41283d0:;
    __asm__ volatile("" ::: "memory"); goto L_412839c;
L_41283d4:;
    g_ld64_u(c, 0x508u);
L_41283d8:;
    g_mov64(c, 0x280u);
L_41283dc:;
    g_mov64(c, 0x261u);
L_41283e0:;
    g_st64_u(c, 0x288u);
L_41283e4:;
    c->x[30] = 0x41283e8ull; f_412834c(c);
L_41283e8:;
    if ((uint32_t)c->x[0] != 0) { goto L_4128678; }
L_41283ec:;
    g_ld64_u(c, 0x288u);
L_41283f0:;
    g_ld64_u(c, 0x508u);
L_41283f4:;
    g_st64_u(c, 0x288u);
L_41283f8:;
    __asm__ volatile("" ::: "memory"); goto L_412839c;
L_41283fc:;
    g_stp64_d(c, 0x37f5au);
L_4128400:;
    g_ld64_u(c, 0x1689u);
L_4128404:;
    g_st64_u(c, 0xfe9u);
L_4128408:;
    g_ld64_u(c, 0x508u);
L_412840c:;
    g_addi64(c, 0x83e1u);
L_4128410:;
    g_mov64(c, 0x280u);
L_4128414:;
    g_st64_u(c, 0x288u);
L_4128418:;
    c->x[30] = 0x412841cull; f_412834c(c);
L_412841c:;
    if ((uint32_t)c->x[0] == 0) { goto L_4128540; }
L_4128420:;
    c->x[22] = (uint32_t)(0u | 0u);
L_4128424:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4128428:;
    goto L_4128588;
L_412842c:;
    g_mov64(c, 0x261u);
L_4128430:;
    c->x[2] = (uint32_t)(0x2du);
L_4128434:;
    c->x[30] = 0x4128438ull; f_42c70dc(c);
L_4128438:;
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_412838c; }
L_412843c:;
    goto L_4128678;
L_4128440:;
    g_ld64_u(c, 0x508u);
L_4128444:;
    g_st64_u(c, 0x288u);
L_4128448:;
    g_ld32_u(c, 0x1108u);
L_412844c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
L_4128450:;
    g_addsub_is(c, 0xc91fu);
L_4128454:;
    if ((uint32_t)c->x[24] == 0) { goto L_4128578; }
L_4128458:;
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_412839c; }
L_412845c:;
    g_stp64_d(c, 0x37f5au);
L_4128460:;
    g_ld64_u(c, 0x1688u);
L_4128464:;
    g_addi64(c, 0x83e1u);
L_4128468:;
    g_mov64(c, 0x280u);
L_412846c:;
    g_st64_u(c, 0xfe8u);
L_4128470:;
    c->x[30] = 0x4128474ull; f_412834c(c);
L_4128474:;
    if ((uint32_t)c->x[0] == 0) { goto L_41285d4; }
L_4128478:;
    c->x[22] = (uint32_t)(0u | 0u);
L_412847c:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4128480:;
    goto L_41285f0;
L_4128484:;
    g_ld32_u(c, 0x1501u);
L_4128488:;
    g_mov64(c, 0x260u);
L_412848c:;
    c->x[30] = 0x4128490ull; f_42c59cc(c);
L_4128490:;
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_412838c; }
L_4128494:;
    goto L_4128664;
L_4128498:;
    g_stp64_d(c, 0x37f5au);
L_412849c:;
    g_ld64_u(c, 0x1689u);
L_41284a0:;
    g_st64_u(c, 0xfe9u);
L_41284a4:;
    g_ld32_u(c, 0x1501u);
L_41284a8:;
    g_addi64(c, 0x83e0u);
L_41284ac:;
    c->x[30] = 0x41284b0ull; f_42c59cc(c);
L_41284b0:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41284e0; }
L_41284b4:;
    g_addi64(c, 0x83e0u);
L_41284b8:;
    c->x[30] = 0x41284bcull; f_42c283c(c);
L_41284bc:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41284e0; }
L_41284c0:;
    g_addi64(c, 0x83e1u);
L_41284c4:;
    g_mov64(c, 0x260u);
L_41284c8:;
    c->x[30] = 0x41284ccull; f_42beb0c(c);
L_41284cc:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41284d0:;
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
L_41284d4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_41284d8:;
    g_csel(c, 0xa37bu);
L_41284dc:;
    goto L_41284e8;
L_41284e0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_41284e4:;
    c->x[27] = (uint32_t)(0u | 0x2u);
L_41284e8:;
    g_ld64_u(c, 0xfe0u);
L_41284ec:;
    if (c->x[0] == 0) { goto L_4128538; }
L_41284f0:;
    g_ld64_u(c, 0xbe1u);
L_41284f4:;
    g_addsub_rs(c, 0x1e83fu);
L_41284f8:;
    if (COND_EQ(c)) { goto L_4128530; }
L_41284fc:;
    g_ld64_u(c, 0x437u);
L_4128500:;
    c->x[2] = (uint32_t)(0u | 0x2u);
L_4128504:;
    c->x[30] = 0x4128508ull; f_42bc75c(c);
L_4128508:;
    g_addsub_rs(c, 0x1eaffu);
L_412850c:;
    if (COND_EQ(c)) { goto L_4128530; }
L_4128510:;
    g_ld64_u(c, 0xfe0u);
L_4128514:;
    g_ld64_u(c, 0x6f5u);
L_4128518:;
    c->x[2] = (uint32_t)(0u | 0x2u);
L_412851c:;
    g_mov64(c, 0x2e1u);
L_4128520:;
    c->x[30] = 0x4128524ull; f_42bc75c(c);
L_4128524:;
    g_addsub_rs(c, 0x1eabfu);
L_4128528:;
    g_mov64(c, 0x2b7u);
L_412852c:;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4128510; }
L_4128530:;
    g_stp64_d(c, 0x37f5au);
L_4128534:;
    g_st64_u(c, 0xfffu);
L_4128538:;
    if (((c->x[22] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_412838c; }
L_412853c:;
    goto L_412866c;
L_4128540:;
    g_ld64_u(c, 0x288u);
L_4128544:;
    g_ld64_u(c, 0x508u);
L_4128548:;
    g_addi64(c, 0x83e0u);
L_412854c:;
    g_st64_u(c, 0x288u);
L_4128550:;
    c->x[30] = 0x4128554ull; f_42c283c(c);
L_4128554:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4128580; }
L_4128558:;
    g_addi64(c, 0x83e1u);
L_412855c:;
    g_mov64(c, 0x260u);
L_4128560:;
    c->x[30] = 0x4128564ull; f_42beb0c(c);
L_4128564:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4128568:;
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
L_412856c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_4128570:;
    g_csel(c, 0xa37bu);
L_4128574:;
    goto L_4128588;
L_4128578:;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412839c; }
L_412857c:;
    goto L_4128674;
L_4128580:;
    c->x[22] = (uint32_t)(0u | 0u);
L_4128584:;
    c->x[27] = (uint32_t)(0u | 0x2u);
L_4128588:;
    g_ld64_u(c, 0xfe0u);
L_412858c:;
    if (c->x[0] == 0) { goto L_4128640; }
L_4128590:;
    g_ld64_u(c, 0xbe1u);
L_4128594:;
    g_addsub_rs(c, 0x1e83fu);
L_4128598:;
    if (COND_EQ(c)) { goto L_4128638; }
L_412859c:;
    g_ld64_u(c, 0x437u);
L_41285a0:;
    c->x[2] = (uint32_t)(0u | 0x2u);
L_41285a4:;
    c->x[30] = 0x41285a8ull; f_42bc75c(c);
L_41285a8:;
    g_addsub_rs(c, 0x1eaffu);
L_41285ac:;
    if (COND_EQ(c)) { goto L_4128638; }
L_41285b0:;
    g_ld64_u(c, 0xfe0u);
L_41285b4:;
    g_ld64_u(c, 0x6f5u);
L_41285b8:;
    c->x[2] = (uint32_t)(0u | 0x2u);
L_41285bc:;
    g_mov64(c, 0x2e1u);
L_41285c0:;
    c->x[30] = 0x41285c4ull; f_42bc75c(c);
L_41285c4:;
    g_addsub_rs(c, 0x1eabfu);
L_41285c8:;
    g_mov64(c, 0x2b7u);
L_41285cc:;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41285b0; }
L_41285d0:;
    goto L_4128638;
L_41285d4:;
    g_addi64(c, 0x83e1u);
L_41285d8:;
    g_mov64(c, 0x260u);
L_41285dc:;
    c->x[30] = 0x41285e0ull; f_42c27ec(c);
L_41285e0:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41285e4:;
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
L_41285e8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_41285ec:;
    g_csel(c, 0xa37bu);
L_41285f0:;
    g_ld64_u(c, 0xfe0u);
L_41285f4:;
    if (c->x[0] == 0) { goto L_4128640; }
L_41285f8:;
    g_ld64_u(c, 0xbe1u);
L_41285fc:;
    g_addsub_rs(c, 0x1e83fu);
L_4128600:;
    if (COND_EQ(c)) { goto L_4128638; }
L_4128604:;
    g_ld64_u(c, 0x437u);
L_4128608:;
    c->x[2] = (uint32_t)(0u | 0x2u);
L_412860c:;
    c->x[30] = 0x4128610ull; f_42bc75c(c);
L_4128610:;
    g_addsub_rs(c, 0x1eaffu);
L_4128614:;
    if (COND_EQ(c)) { goto L_4128638; }
L_4128618:;
    g_ld64_u(c, 0xfe0u);
L_412861c:;
    g_ld64_u(c, 0x6f5u);
L_4128620:;
    c->x[2] = (uint32_t)(0u | 0x2u);
L_4128624:;
    g_mov64(c, 0x2e1u);
L_4128628:;
    c->x[30] = 0x412862cull; f_42bc75c(c);
L_412862c:;
    g_addsub_rs(c, 0x1eabfu);
L_4128630:;
    g_mov64(c, 0x2b7u);
L_4128634:;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4128618; }
L_4128638:;
    g_stp64_d(c, 0x37f5au);
L_412863c:;
    g_st64_u(c, 0xfffu);
L_4128640:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_4128644:;
    if (((c->x[22] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_412839c; }
L_4128648:;
    goto L_4128678;
L_412864c:;
    c->x[0] = (uint32_t)(0u | 0x8u);
L_4128650:;
    goto L_4128678;
L_4128654:;
    g_addsub_is(c, 0xb1fu);
L_4128658:;
    c->x[8] = (uint32_t)(0u | 0x6u);
L_412865c:;
    g_csel(c, 0x7d00u);
L_4128660:;
    goto L_4128678;
L_4128664:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4128668:;
    goto L_4128678;
L_412866c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_4128670:;
    goto L_4128678;
L_4128674:;
    c->x[0] = (uint32_t)(0u | 0x6u);
L_4128678:;
    g_ldp64_d(c, 0x1d7fddu);
L_412867c:;
    g_ldp64_d(c, 0x197e74u);
L_4128680:;
    g_ldp64_d(c, 0x157eb6u);
L_4128684:;
    g_ldp64_d(c, 0x117ef8u);
L_4128688:;
    g_ldp64_d(c, 0xd7f3au);
L_412868c:;
    g_ldp64_d(c, 0x97f7cu);
L_4128690:;
    g_addi64(c, 0x803ffu);
L_4128694:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x412834cu: goto L_412834c; case 0x4128350u: goto L_4128350; case 0x4128354u: goto L_4128354; case 0x4128358u: goto L_4128358; case 0x412835cu: goto L_412835c; case 0x4128360u: goto L_4128360; case 0x4128364u: goto L_4128364; case 0x4128368u: goto L_4128368; case 0x412836cu: goto L_412836c; case 0x4128370u: goto L_4128370; case 0x4128374u: goto L_4128374; case 0x4128378u: goto L_4128378; case 0x412837cu: goto L_412837c; case 0x4128380u: goto L_4128380; case 0x4128384u: goto L_4128384; case 0x4128388u: goto L_4128388; case 0x412838cu: goto L_412838c; case 0x4128390u: goto L_4128390; case 0x4128394u: goto L_4128394; case 0x4128398u: goto L_4128398; case 0x412839cu: goto L_412839c; case 0x41283a0u: goto L_41283a0; case 0x41283a4u: goto L_41283a4; case 0x41283a8u: goto L_41283a8; case 0x41283acu: goto L_41283ac; case 0x41283b0u: goto L_41283b0; case 0x41283b4u: goto L_41283b4; case 0x41283b8u: goto L_41283b8; case 0x41283bcu: goto L_41283bc; case 0x41283c0u: goto L_41283c0; case 0x41283c4u: goto L_41283c4; case 0x41283c8u: goto L_41283c8; case 0x41283ccu: goto L_41283cc; case 0x41283d0u: goto L_41283d0; case 0x41283d4u: goto L_41283d4; case 0x41283d8u: goto L_41283d8; case 0x41283dcu: goto L_41283dc; case 0x41283e0u: goto L_41283e0; case 0x41283e4u: goto L_41283e4; case 0x41283e8u: goto L_41283e8; case 0x41283ecu: goto L_41283ec; case 0x41283f0u: goto L_41283f0; case 0x41283f4u: goto L_41283f4; case 0x41283f8u: goto L_41283f8; case 0x41283fcu: goto L_41283fc; case 0x4128400u: goto L_4128400; case 0x4128404u: goto L_4128404; case 0x4128408u: goto L_4128408; case 0x412840cu: goto L_412840c; case 0x4128410u: goto L_4128410; case 0x4128414u: goto L_4128414; case 0x4128418u: goto L_4128418; case 0x412841cu: goto L_412841c; case 0x4128420u: goto L_4128420; case 0x4128424u: goto L_4128424; case 0x4128428u: goto L_4128428; case 0x412842cu: goto L_412842c; case 0x4128430u: goto L_4128430; case 0x4128434u: goto L_4128434; case 0x4128438u: goto L_4128438; case 0x412843cu: goto L_412843c; case 0x4128440u: goto L_4128440; case 0x4128444u: goto L_4128444; case 0x4128448u: goto L_4128448; case 0x412844cu: goto L_412844c; case 0x4128450u: goto L_4128450; case 0x4128454u: goto L_4128454; case 0x4128458u: goto L_4128458; case 0x412845cu: goto L_412845c; case 0x4128460u: goto L_4128460; case 0x4128464u: goto L_4128464; case 0x4128468u: goto L_4128468; case 0x412846cu: goto L_412846c; case 0x4128470u: goto L_4128470; case 0x4128474u: goto L_4128474; case 0x4128478u: goto L_4128478; case 0x412847cu: goto L_412847c; case 0x4128480u: goto L_4128480; case 0x4128484u: goto L_4128484; case 0x4128488u: goto L_4128488; case 0x412848cu: goto L_412848c; case 0x4128490u: goto L_4128490; case 0x4128494u: goto L_4128494; case 0x4128498u: goto L_4128498; case 0x412849cu: goto L_412849c; case 0x41284a0u: goto L_41284a0; case 0x41284a4u: goto L_41284a4; case 0x41284a8u: goto L_41284a8; case 0x41284acu: goto L_41284ac; case 0x41284b0u: goto L_41284b0; case 0x41284b4u: goto L_41284b4; case 0x41284b8u: goto L_41284b8; case 0x41284bcu: goto L_41284bc; case 0x41284c0u: goto L_41284c0; case 0x41284c4u: goto L_41284c4; case 0x41284c8u: goto L_41284c8; case 0x41284ccu: goto L_41284cc; case 0x41284d0u: goto L_41284d0; case 0x41284d4u: goto L_41284d4; case 0x41284d8u: goto L_41284d8; case 0x41284dcu: goto L_41284dc; case 0x41284e0u: goto L_41284e0; case 0x41284e4u: goto L_41284e4; case 0x41284e8u: goto L_41284e8; case 0x41284ecu: goto L_41284ec; case 0x41284f0u: goto L_41284f0; case 0x41284f4u: goto L_41284f4; case 0x41284f8u: goto L_41284f8; case 0x41284fcu: goto L_41284fc; case 0x4128500u: goto L_4128500; case 0x4128504u: goto L_4128504; case 0x4128508u: goto L_4128508; case 0x412850cu: goto L_412850c; case 0x4128510u: goto L_4128510; case 0x4128514u: goto L_4128514; case 0x4128518u: goto L_4128518; case 0x412851cu: goto L_412851c; case 0x4128520u: goto L_4128520; case 0x4128524u: goto L_4128524; case 0x4128528u: goto L_4128528; case 0x412852cu: goto L_412852c; case 0x4128530u: goto L_4128530; case 0x4128534u: goto L_4128534; case 0x4128538u: goto L_4128538; case 0x412853cu: goto L_412853c; case 0x4128540u: goto L_4128540; case 0x4128544u: goto L_4128544; case 0x4128548u: goto L_4128548; case 0x412854cu: goto L_412854c; case 0x4128550u: goto L_4128550; case 0x4128554u: goto L_4128554; case 0x4128558u: goto L_4128558; case 0x412855cu: goto L_412855c; case 0x4128560u: goto L_4128560; case 0x4128564u: goto L_4128564; case 0x4128568u: goto L_4128568; case 0x412856cu: goto L_412856c; case 0x4128570u: goto L_4128570; case 0x4128574u: goto L_4128574; case 0x4128578u: goto L_4128578; case 0x412857cu: goto L_412857c; case 0x4128580u: goto L_4128580; case 0x4128584u: goto L_4128584; case 0x4128588u: goto L_4128588; case 0x412858cu: goto L_412858c; case 0x4128590u: goto L_4128590; case 0x4128594u: goto L_4128594; case 0x4128598u: goto L_4128598; case 0x412859cu: goto L_412859c; case 0x41285a0u: goto L_41285a0; case 0x41285a4u: goto L_41285a4; case 0x41285a8u: goto L_41285a8; case 0x41285acu: goto L_41285ac; case 0x41285b0u: goto L_41285b0; case 0x41285b4u: goto L_41285b4; case 0x41285b8u: goto L_41285b8; case 0x41285bcu: goto L_41285bc; case 0x41285c0u: goto L_41285c0; case 0x41285c4u: goto L_41285c4; case 0x41285c8u: goto L_41285c8; case 0x41285ccu: goto L_41285cc; case 0x41285d0u: goto L_41285d0; case 0x41285d4u: goto L_41285d4; case 0x41285d8u: goto L_41285d8; case 0x41285dcu: goto L_41285dc; case 0x41285e0u: goto L_41285e0; case 0x41285e4u: goto L_41285e4; case 0x41285e8u: goto L_41285e8; case 0x41285ecu: goto L_41285ec; case 0x41285f0u: goto L_41285f0; case 0x41285f4u: goto L_41285f4; case 0x41285f8u: goto L_41285f8; case 0x41285fcu: goto L_41285fc; case 0x4128600u: goto L_4128600; case 0x4128604u: goto L_4128604; case 0x4128608u: goto L_4128608; case 0x412860cu: goto L_412860c; case 0x4128610u: goto L_4128610; case 0x4128614u: goto L_4128614; case 0x4128618u: goto L_4128618; case 0x412861cu: goto L_412861c; case 0x4128620u: goto L_4128620; case 0x4128624u: goto L_4128624; case 0x4128628u: goto L_4128628; case 0x412862cu: goto L_412862c; case 0x4128630u: goto L_4128630; case 0x4128634u: goto L_4128634; case 0x4128638u: goto L_4128638; case 0x412863cu: goto L_412863c; case 0x4128640u: goto L_4128640; case 0x4128644u: goto L_4128644; case 0x4128648u: goto L_4128648; case 0x412864cu: goto L_412864c; case 0x4128650u: goto L_4128650; case 0x4128654u: goto L_4128654; case 0x4128658u: goto L_4128658; case 0x412865cu: goto L_412865c; case 0x4128660u: goto L_4128660; case 0x4128664u: goto L_4128664; case 0x4128668u: goto L_4128668; case 0x412866cu: goto L_412866c; case 0x4128670u: goto L_4128670; case 0x4128674u: goto L_4128674; case 0x4128678u: goto L_4128678; case 0x412867cu: goto L_412867c; case 0x4128680u: goto L_4128680; case 0x4128684u: goto L_4128684; case 0x4128688u: goto L_4128688; case 0x412868cu: goto L_412868c; case 0x4128690u: goto L_4128690; case 0x4128694u: goto L_4128694; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_4128698(Cpu *c) {
    FN_ENTER(0x4128698ull);
L_4128698:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld16_u(c, 0x2914u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1109u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_41286f8; }
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4128710; }
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x41286e8ull; f_42c70dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4128754; }
    c->x[2] = (uint32_t)(0x2du);
    g_mov64(c, 0x261u);
    goto L_4128700;
L_41286f8:;
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_4128700:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c70dc(c));
L_4128710:;
    g_ld16_u(c, 0x2916u);
    g_addsub_rs(c, 0x152dfu);
    if (COND_CS(c)) { goto L_4128724; }
    c->x[0] = (uint32_t)(0u | 0x7u);
    goto L_4128754;
L_4128724:;
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4128730ull; f_42c70dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4128754; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4128724; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2a8u);
L_4128754:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4128764(Cpu *c) {
    FN_ENTER(0x4128764ull);
L_4128764:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4128784ull; f_42cb30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41287ec; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4128790ull; f_42c6a3c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_41287f4; }
    g_ld16_u(c, 0x681u);
    if ((uint32_t)c->x[1] == 0) { goto L_41287f4; }
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41287acull; f_42cb30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41287ec; }
    g_ld16_u(c, 0xa81u);
    if ((uint32_t)c->x[1] == 0) { goto L_41287f4; }
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41287c4ull; f_42cb30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41287ec; }
    g_ld16_u(c, 0xe81u);
    if ((uint32_t)c->x[1] == 0) { goto L_41287f4; }
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41287dcull; f_42cb30c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa3e0u);
    goto L_41287f8;
L_41287ec:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_41287f8;
L_41287f4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_41287f8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4128804(Cpu *c) {
    FN_ENTER(0x4128804ull);
L_4128804:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x57u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x12e0u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x74u);
    c->x[30] = 0x4128838ull; f_42bfbbc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_4128894; }
    g_addi64(c, 0x102f8u);
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4128850ull; f_42c2a9c(c);
    g_ld64_u(c, 0x308u);
    g_stp64_d(c, 0x15b08u);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4128878ull; f_42bc5bc(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4128898;
L_4128894:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4128898:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41288b0(Cpu *c) {
    FN_ENTER(0x41288b0ull);
L_41288b0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x77u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x12e0u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x41288e4ull; f_42bfbbc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_4128940; }
    g_addi64(c, 0x102f8u);
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41288fcull; f_42c2a9c(c);
    g_ld64_u(c, 0x308u);
    g_stp64_d(c, 0x15b08u);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4128924ull; f_42bc5bc(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4128944;
L_4128940:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4128944:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412895c(Cpu *c) {
    FN_ENTER(0x412895cull);
L_412895c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x298u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1300u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x56u);
    c->x[30] = 0x4128994ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_41289f0; }
    g_addi64(c, 0x10319u);
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x41289acull; f_42c2a9c(c);
    g_ld64_u(c, 0x328u);
    g_stp64_d(c, 0x15f28u);
    g_st64_u(c, 0x337u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41289d4ull; f_42bc5bc(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_41289f4;
L_41289f0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_41289f4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_4128a0c(Cpu *c) {
    FN_ENTER(0x4128a0cull);
L_4128a0c:;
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
    g_ld16_u(c, 0x2908u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_4128b8c; }
    g_ld64_u(c, 0x2b9u);
    g_addsub_is(c, 0x291fu);
    g_st64_u(c, 0x7f4u);
    if (COND_EQ(c)) { goto L_4128b80; }
    g_addi64(c, 0x8277u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403fbu);
L_4128a64:;
    g_ld64_u(c, 0x1662u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4128a74ull; f_42c8cfc(c);
    g_st64_u(c, 0x1fffu);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x303e2u);
    g_addi64(c, 0x283e3u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x4128a9cull; f_42c315c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4128b14; }
    g_ld64_u(c, 0x1320u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4128aacull; f_42bfbbc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4128b14; }
    g_addi64(c, 0x1033cu);
    g_addi64(c, 0x10319u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4128ac4ull; f_42c2a9c(c);
    g_ld64_u(c, 0x388u);
    g_stp64_d(c, 0x16388u);
    g_st64_u(c, 0x398u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x518u);
    g_ld64_u(c, 0x1fe8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x4128aecull; f_42bc5bc(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x4128b04ull; f_42c8a9c(c);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0xd19u);
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_4128b18;
L_4128b14:;
    c->x[28] = (uint32_t)(0u | 0x1u);
L_4128b18:;
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_4128b68; }
    g_ld64_u(c, 0x27e1u);
    g_addsub_rs(c, 0x1ec3fu);
    if (COND_EQ(c)) { goto L_4128b60; }
    g_ld64_u(c, 0x438u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4128b38ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_EQ(c)) { goto L_4128b60; }
L_4128b40:;
    g_ld64_u(c, 0x2be0u);
    g_ld64_u(c, 0x714u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4128b54ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x298u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4128b40; }
L_4128b60:;
    g_stp64_d(c, 0x117f7bu);
    g_st64_u(c, 0x2bffu);
L_4128b68:;
    if ((uint32_t)c->x[28] != 0) { goto L_4128c30; }
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2908u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4128a64; }
L_4128b80:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x119u);
    goto L_4128c1c;
L_4128b8c:;
    g_ld64_u(c, 0x2d7u);
    g_addi64(c, 0x102f8u);
    goto L_4128bc0;
L_4128b98:;
    g_ldp64_d(c, 0x15928u);
    g_st64_u(c, 0x509u);
    g_ldp64_d(c, 0x15928u);
    g_addi64(c, 0x102c0u);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x4128bb0ull; f_42ce70c(c);
    g_ld64_u(c, 0x12e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4128bc0ull; f_42bc75c(c);
L_4128bc0:;
    g_ld64_u(c, 0xef6u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4128b98; }
    g_ld64_u(c, 0x12e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4128bd8ull; f_42bfbbc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_4128c30; }
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4128becull; f_42c2a9c(c);
    g_ld64_u(c, 0x308u);
    g_stp64_d(c, 0x15b08u);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[30] = 0x4128c14ull; f_42bc5bc(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x288u);
L_4128c1c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4128c34;
L_4128c30:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4128c34:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4128c54(Cpu *c) {
    FN_ENTER(0x4128c54ull);
L_4128c54:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2908u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x38u);
    if ((uint32_t)c->x[8] == 0) { goto L_4128e2c; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2dau);
    g_addsub_is(c, 0x291fu);
    g_stp64_d(c, 0x37d38u);
    if (COND_EQ(c)) { goto L_4128dd4; }
    g_addi64(c, 0x8277u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x503fcu);
L_4128cb0:;
    g_ld64_u(c, 0x1662u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4128cc0ull; f_42c8cfc(c);
    g_st64_u(c, 0x27ffu);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x403e2u);
    g_addi64(c, 0x383e3u);
    g_st64_u(c, 0x1fe8u);
    c->x[30] = 0x4128ce8ull; f_42c315c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4128d68; }
    g_ld64_u(c, 0x1340u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4128cf8ull; f_42bfbbc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4128d68; }
    g_addi64(c, 0x10319u);
    g_mov64(c, 0x320u);
    g_addi64(c, 0x10354u);
    c->x[30] = 0x4128d10ull; f_42c2a9c(c);
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x16288u);
    g_st64_u(c, 0x298u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x518u);
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x4128d38ull; f_42bc5bc(c);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x4128d58ull; f_42c8a9c(c);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0xd1au);
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_4128d6c;
L_4128d68:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_4128d6c:;
    g_ld64_u(c, 0x33e0u);
    if (c->x[0] == 0) { goto L_4128dbc; }
    g_ld64_u(c, 0x2fe1u);
    g_addsub_rs(c, 0x1f03fu);
    if (COND_EQ(c)) { goto L_4128db4; }
    g_ld64_u(c, 0x438u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4128d8cull; f_42bc75c(c);
    g_addsub_rs(c, 0x1f31fu);
    if (COND_EQ(c)) { goto L_4128db4; }
L_4128d94:;
    g_ld64_u(c, 0x33e0u);
    g_ld64_u(c, 0x719u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4128da8ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1f33fu);
    g_mov64(c, 0x338u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4128d94; }
L_4128db4:;
    g_stp64_d(c, 0x157f9cu);
    g_st64_u(c, 0x33ffu);
L_4128dbc:;
    if ((uint32_t)c->x[20] != 0) { goto L_4128e94; }
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2908u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4128cb0; }
L_4128dd4:;
    g_ld64_u(c, 0x1340u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4128de0ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4128e94; }
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x10354u);
    c->x[30] = 0x4128df8ull; f_42c2a9c(c);
    g_ld64_u(c, 0xb48u);
    g_stp64_d(c, 0x15688u);
    g_st64_u(c, 0xb55u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x4128e20ull; f_42bc5bc(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x11au);
    goto L_4128e80;
L_4128e2c:;
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x1280u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4128e3cull; f_42bfbbc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_4128e94; }
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4128e50ull; f_42c2a9c(c);
    g_ldst_s(c, 0x10de88u);
    g_addi64(c, 0x587a1u);
    g_stp64_d(c, 0x15a88u);
    g_st64_u(c, 0x296u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[30] = 0x4128e78ull; f_42bc5bc(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x308u);
L_4128e80:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4128e98;
L_4128e94:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4128e98:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_4128eb8(Cpu *c) {
    FN_ENTER(0x4128eb8ull);
L_4128eb8:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_addi64(c, 0x587a8u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4128ef0ull; f_42c470c(c);
    g_ldst_s(c, 0x1a81fa8u);
    if (c->x[8] == 0) { goto L_4129174; }
    g_st64_u(c, 0x3f4u);
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2d09u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_4129094; }
    g_ld64_u(c, 0x2bcu);
    g_addi64(c, 0x8277u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x503fbu);
L_4128f1c:;
    g_ld64_u(c, 0x1662u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4128f2cull; f_42c8cfc(c);
    g_st64_u(c, 0x27ffu);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x403e2u);
    g_addi64(c, 0x383e3u);
    g_st64_u(c, 0x1fe8u);
    c->x[30] = 0x4128f54ull; f_42c315c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4129028; }
    g_ld64_u(c, 0x1380u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4128f64ull; f_42bfbbc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4129028; }
    g_addi64(c, 0x10319u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4128f78ull; f_42c2a9c(c);
    g_ldst_s(c, 0x10df88u);
    g_addi64(c, 0x303e1u);
    g_stp64_d(c, 0x16388u);
    g_st64_u(c, 0x398u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x518u);
    g_ld64_u(c, 0x27e8u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x4128fa0ull; f_42bc5bc(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x4128fb8ull; f_42c8a9c(c);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0xd1cu);
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2908u);
    g_addi64(c, 0x1349u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_4129020; }
    g_ld64_u(c, 0x1380u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4128fe0ull; f_42bfbbc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4129028; }
    g_addi64(c, 0x10319u);
    g_mov64(c, 0x320u);
    g_addi64(c, 0x10394u);
    c->x[30] = 0x4128ff8ull; f_42c2a9c(c);
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x16288u);
    g_st64_u(c, 0x298u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x518u);
    g_ldst_s(c, 0x1a81fa8u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x4129020ull; f_42bc5bc(c);
L_4129020:;
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_412902c;
L_4129028:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_412902c:;
    g_ld64_u(c, 0x33e0u);
    if (c->x[0] == 0) { goto L_412907c; }
    g_ld64_u(c, 0x2fe1u);
    g_addsub_rs(c, 0x1ec3fu);
    if (COND_EQ(c)) { goto L_4129074; }
    g_ld64_u(c, 0x438u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x412904cull; f_42bc75c(c);
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_EQ(c)) { goto L_4129074; }
L_4129054:;
    g_ld64_u(c, 0x33e0u);
    g_ld64_u(c, 0x714u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4129068ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x298u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4129054; }
L_4129074:;
    g_stp64_d(c, 0x157f7bu);
    g_st64_u(c, 0x33ffu);
L_412907c:;
    if ((uint32_t)c->x[25] != 0) { goto L_4129174; }
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2d09u);
    g_addi64(c, 0x135au);
    g_addsub_rs(c, 0x1a75fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4128f1c; }
L_4129094:;
    g_ld16_u(c, 0x2909u);
    if ((uint32_t)c->x[9] != 0) { goto L_41290f4; }
    g_ld64_u(c, 0x2d7u);
    g_ld64_u(c, 0x12e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41290acull; f_42bfbbc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_4129174; }
    g_addi64(c, 0x102f4u);
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41290c4ull; f_42c2a9c(c);
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x15a88u);
    g_st64_u(c, 0x296u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ldst_s(c, 0x1a81fa8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x41290ecull; f_42bc5bc(c);
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2909u);
L_41290f4:;
    g_ld64_u(c, 0x3f7u);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_4129158; }
    g_ld16_u(c, 0x2d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_4129158; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x12c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4129118ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4129174; }
    g_addi64(c, 0x102d4u);
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4129130ull; f_42c2a9c(c);
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x15688u);
    g_st64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ldst_s(c, 0x1a81fa8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4129158ull; f_42bc5bc(c);
L_4129158:;
    g_ldst_s(c, 0x1a81fa8u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4129178;
L_4129174:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4129178:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_4129198(Cpu *c) {
    FN_ENTER(0x4129198ull);
L_4129198:;
    g_ld64_u(c, 0x68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x28u);
    return;
}
void f_41291a8(Cpu *c) {
    FN_ENTER(0x41291a8ull);
L_41291a8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41291d8ull; f_42c470c(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_412937c; }
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2900u);
    c->x[30] = 0x41291ecull; f_42c6a3c(c);
    g_ld64_u(c, 0x2d8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x1300u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4129200ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_412937c; }
    g_addi64(c, 0x10319u);
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4129218ull; f_42c2a9c(c);
    g_ld64_u(c, 0x328u);
    g_stp64_d(c, 0x15f28u);
    g_st64_u(c, 0x337u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x2902u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4129248ull; f_42c5e0c(c);
    if (c->x[21] == 0) { goto L_4129360; }
    g_ld16_u(c, 0x6a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4129360; }
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x1300u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4129264ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_412937c; }
    g_addi64(c, 0x10319u);
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x412927cull; f_42c2a9c(c);
    g_ld64_u(c, 0x328u);
    g_stp64_d(c, 0x15f28u);
    g_st64_u(c, 0x337u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x3e8u);
    g_ld16_u(c, 0x6a2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x41292a8ull; f_42c5e0c(c);
    g_ld16_u(c, 0xaa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4129360; }
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x1300u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41292c0ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_412937c; }
    g_addi64(c, 0x10319u);
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x41292d8ull; f_42c2a9c(c);
    g_ld64_u(c, 0x328u);
    g_stp64_d(c, 0x15f28u);
    g_st64_u(c, 0x337u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x3e8u);
    g_ld16_u(c, 0xaa2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4129304ull; f_42c5e0c(c);
    g_ld16_u(c, 0xea8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4129360; }
    g_ld64_u(c, 0x2d7u);
    g_ld64_u(c, 0x12e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x412931cull; f_42bfbbc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_412937c; }
    g_addi64(c, 0x102f8u);
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4129334ull; f_42c2a9c(c);
    g_ld64_u(c, 0x308u);
    g_stp64_d(c, 0x15b08u);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x3e8u);
    g_ld16_u(c, 0xea2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4129360ull; f_42c5e0c(c);
L_4129360:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4129380;
L_412937c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4129380:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_412939c(Cpu *c) {
    FN_ENTER(0x412939cull);
L_412939c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41293c8ull; f_42c470c(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_4129458; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x12c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41293e0ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4129458; }
    g_addi64(c, 0x102d7u);
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41293f8ull; f_42c2a9c(c);
    g_ld64_u(c, 0x2e8u);
    g_stp64_d(c, 0x156e8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1662u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4129424ull; f_42caa9c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x412943cull; f_42c1d9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412945c; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x268u);
    goto L_412945c;
L_4129458:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_412945c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4129474(Cpu *c) {
    FN_ENTER(0x4129474ull);
L_4129474:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41294a0ull; f_42c470c(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_4129544; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x12c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41294b8ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4129544; }
    g_addi64(c, 0x102d7u);
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41294d0ull; f_42c2a9c(c);
    g_ld64_u(c, 0x2e8u);
    g_stp64_d(c, 0x156e8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1662u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41294fcull; f_42caa9c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x202b5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4129518ull; f_42c1d9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4129548; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4129524ull; f_42c283c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4129544; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4129548;
L_4129544:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4129548:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4129560(Cpu *c) {
    FN_ENTER(0x4129560ull);
L_4129560:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_4129568(Cpu *c) {
    FN_ENTER(0x4129568ull);
L_4129568:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4129594ull; f_42c470c(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_4129620; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x12c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41295acull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4129620; }
    g_addi64(c, 0x102d7u);
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41295c4ull; f_42c2a9c(c);
    g_ld64_u(c, 0x2e8u);
    g_stp64_d(c, 0x156e8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1662u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41295f0ull; f_42caa9c(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1501u);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x4129600ull; f_42c59cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4129620; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4129624;
L_4129620:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4129624:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412963c(Cpu *c) {
    FN_ENTER(0x412963cull);
L_412963c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4129668ull; f_42c470c(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_4129704; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x12c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4129680ull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4129704; }
    g_addi64(c, 0x102d7u);
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4129698ull; f_42c2a9c(c);
    g_ld64_u(c, 0x2e8u);
    g_stp64_d(c, 0x156e8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1662u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41296c4ull; f_42caa9c(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1501u);
    g_addi64(c, 0x202b5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41296d8ull; f_42c59cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4129704; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41296e4ull; f_42c283c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4129704; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4129708;
L_4129704:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4129708:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4129720(Cpu *c) {
    FN_ENTER(0x4129720ull);
L_4129720:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x83e2u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4129758ull; f_42cd16c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412978c; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1109u);
    g_addsub_is(c, 0x1493fu);
    if (COND_NE(c)) { goto L_4129788; }
    g_ld64_u(c, 0x1a69u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x1a69u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_412978c;
L_4129788:;
    c->x[0] = (uint32_t)(0u | 0x3u);
L_412978c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4129798(Cpu *c) {
    FN_ENTER(0x4129798ull);
L_4129798:;
    g_ld64_u(c, 0x1808u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x2120u);
    return;
}
void f_41297b0(Cpu *c) {
    FN_ENTER(0x41297b0ull);
L_41297b0:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_41297b8(Cpu *c) {
    FN_ENTER(0x41297b8ull);
L_41297b8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41297e4ull; f_42c470c(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_4129860; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x12c0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41297fcull; f_42bfbbc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4129860; }
    g_addi64(c, 0x102d7u);
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4129814ull; f_42c2a9c(c);
    g_ld64_u(c, 0x2e8u);
    g_stp64_d(c, 0x156e8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1502u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4129844ull; f_42c9cdc(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4129864;
L_4129860:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4129864:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412987c(Cpu *c) {
    FN_ENTER(0x412987cull);
L_412987c:;
    g_ld64_u(c, 0x48u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x28u);
    return;
}
void f_412988c(Cpu *c) {
    FN_ENTER(0x412988cull);
L_412988c:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    return;
}
void f_4129894(Cpu *c) {
    FN_ENTER(0x4129894ull);
L_4129894:;
    g_stp64_d(c, 0x10000u);
    g_st64_u(c, 0x1002u);
    g_stp64_d(c, 0x50022u);
    return;
}
void f_41298a4(Cpu *c) {
    FN_ENTER(0x41298a4ull);
L_41298a4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xed4u);
    g_ld64_u(c, 0xa80u);
    g_mov64(c, 0x38u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x41298e4ull; f_42bfbbc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_4129a88; }
    g_addi64(c, 0x102fbu);
    g_stp64_d(c, 0x55f7bu);
    g_stp64_d(c, 0x95fffu);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x15e88u);
    g_st64_u(c, 0x297u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_ld64_u(c, 0x12c8u);
    g_st64_u(c, 0x12e8u);
    g_ld64_u(c, 0xac0u);
    c->x[30] = 0x4129920ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4129a8c; }
    g_st64_u(c, 0x3f8u);
    g_stp64_d(c, 0x503ffu);
    g_ld64_u(c, 0x2c8u);
    g_stp64_d(c, 0x102c8u);
    g_st64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x2a8u);
    g_stp64_d(c, 0x502e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4129a78; }
    g_ld64_u(c, 0xd1cu);
    g_addi64(c, 0x10109u);
    g_addsub_rs(c, 0x1a79fu);
    if (COND_EQ(c)) { goto L_4129a78; }
L_4129968:;
    g_ld64_u(c, 0x6d4u);
    g_addi64(c, 0x10398u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_4129994; }
    g_ld64_u(c, 0x308u);
L_412997c:;
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4129994; }
    g_ld64_u(c, 0x694u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412997c; }
L_4129994:;
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_41299e4; }
    g_ld64_u(c, 0x12e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41299a8ull; f_42bfbbc(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_4129a88; }
    g_addi64(c, 0x1033au);
    g_mov64(c, 0x340u);
    c->x[30] = 0x41299bcull; f_42c2a9c(c);
    g_ld64_u(c, 0x368u);
    g_stp64_d(c, 0x16768u);
    g_st64_u(c, 0x379u);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x519u);
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x12c3u);
    g_addi64(c, 0x283e2u);
    goto L_4129a54;
L_41299e4:;
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x4129a0cull; f_41298a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4129a88; }
    g_ld64_u(c, 0x12e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4129a1cull; f_42bfbbc(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_4129a88; }
    g_addi64(c, 0x1033au);
    g_mov64(c, 0x340u);
    c->x[30] = 0x4129a30ull; f_42c2a9c(c);
    g_ld64_u(c, 0x368u);
    g_stp64_d(c, 0x16768u);
    g_st64_u(c, 0x379u);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x519u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x12c3u);
    g_addi64(c, 0x83e2u);
L_4129a54:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4129a60ull; f_42c140c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4129a88; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x79cu);
    g_addi64(c, 0x10108u);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4129968; }
L_4129a78:;
    g_ld64_u(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x117u);
    goto L_4129a8c;
L_4129a88:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4129a8c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4129aac(Cpu *c) {
    FN_ENTER(0x4129aacull);
L_4129aac:;
    g_ld64_u(c, 0x409u);
    g_st64_u(c, 0x109u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_4129adc; }
    g_ld64_u(c, 0x2au);
L_4129ac0:;
    g_ld64_u(c, 0x92bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_4129adc; }
    g_ld64_u(c, 0x529u);
    g_st64_u(c, 0x109u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4129ac0; }
L_4129adc:;
    return;
}
void f_4129ae0(Cpu *c) {
    FN_ENTER(0x4129ae0ull);
L_4129ae0:;
    g_stp64_d(c, 0x10000u);
    g_st32_u(c, 0x301fu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    return;
}
void f_4129af4(Cpu *c) {
    FN_ENTER(0x4129af4ull);
L_4129af4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4129b18ull; f_42bc76c(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x3u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c617c(c));
}
void f_4129b38(Cpu *c) {
    FN_ENTER(0x4129b38ull);
L_4129b38:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x1663u);
    g_stp64_d(c, 0x54c41u);
    g_st32_u(c, 0x327fu);
    g_addsub_rs(c, 0x18d1fu);
    if (COND_EQ(c)) { goto L_4129d0c; }
    g_ld64_r(c, 20, 0x46be1a8u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4129b7c;
L_4129b74:;
    g_addi64(c, 0x2108u);
    goto L_4129cfc;
L_4129b7c:;
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4129bbc; }
    g_ld64_u(c, 0xe6au);
    g_ldst_x(c, 0x5aa149u);
    g_addi64(c, 0x146bu);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_EQ(c)) { goto L_4129cb0; }
    g_addsub_is(c, 0xb893fu);
    if (COND_NE(c)) { goto L_4129cb0; }
    c->x[9] = (uint64_t)(c->x[10] + (c->x[8] << 1));
    g_ld16_u(c, 0x529u);
    g_addsub_is(c, 0x8a93fu);
    if (COND_NE(c)) { goto L_4129cc0; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x1268u);
    goto L_4129d04;
L_4129bbc:;
    g_ld64_u(c, 0xe6au);
    g_ldst_x(c, 0x5aa149u);
    g_addi64(c, 0x146bu);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_EQ(c)) { goto L_4129c0c; }
    g_addsub_is(c, 0xb893fu);
    if (COND_NE(c)) { goto L_4129be8; }
    c->x[9] = (uint64_t)(c->x[10] + (c->x[8] << 1));
    g_ld16_u(c, 0x529u);
    g_addsub_is(c, 0xa293fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4129b74; }
L_4129be8:;
    g_ld64_u(c, 0xe6au);
    g_ldst_x(c, 0x5aa149u);
    g_addsub_is(c, 0xb893fu);
    if (COND_NE(c)) { goto L_4129c0c; }
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] << 1));
    g_ld16_u(c, 0x508u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { goto L_4129c28; }
    goto L_4129d58;
L_4129c0c:;
    g_addsub_is(c, 0x793fu);
    if (COND_EQ(c)) { goto L_4129c1c; }
    g_addsub_is(c, 0x4093fu);
    if (COND_NE(c)) { goto L_4129c28; }
L_4129c1c:;
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1268u);
    goto L_4129ca4;
L_4129c28:;
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4129c34ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4129d4c; }
    g_ld64_u(c, 0x268u);
    g_stp64_d(c, 0x10268u);
    g_st64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_st64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x74d28u);
    g_ldst_x(c, 0x5aa508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0xbc93fu);
    if (COND_HI(c)) { goto L_4129c90; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    c->x[9] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ldp64_d(c, 0x12528u);
    c->x[0] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4129c84; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_4129c84:;
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4129c8cu);
    goto L_4129c9c;
L_4129c90:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4129c9cull; f_42c945c(c);
L_4129c9c:;
    if ((uint32_t)c->x[0] != 0) { goto L_4129d5c; }
    g_ldp64_d(c, 0x94c68u);
L_4129ca4:;
    g_addsub_rs(c, 0x18d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4129bbc; }
    goto L_4129d0c;
L_4129cb0:;
    g_addsub_is(c, 0x793fu);
    if (COND_EQ(c)) { goto L_4129cf8; }
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { goto L_4129cf8; }
L_4129cc0:;
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4129cccull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_4129d6c; }
    g_ld64_u(c, 0x268u);
    g_stp64_d(c, 0x10268u);
    g_st64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_st32_u(c, 0x101fu);
    g_ldp64_d(c, 0x74d28u);
    g_ldst_x(c, 0x5aa508u);
    g_st16_u(c, 0x2808u);
    g_ldp64_d(c, 0x94c68u);
L_4129cf8:;
    g_addi64(c, 0x1108u);
L_4129cfc:;
    g_st64_u(c, 0x1268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4129d04:;
    g_addsub_rs(c, 0x18d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4129b7c; }
L_4129d0c:;
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4129d18ull; f_42bfbbc(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_4129d44; }
    g_ld64_u(c, 0x269u);
    g_stp64_d(c, 0x12269u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x109u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x528u);
    c->x[9] = (uint32_t)(0x12u);
    g_st32_u(c, 0x1109u);
    goto L_4129d5c;
L_4129d44:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4129d5c;
L_4129d4c:;
    g_st64_u(c, 0x7ffu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4129d5c;
L_4129d58:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_4129d5c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4129d6c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4129d5c;
}
void f_4129d74(Cpu *c) {
    FN_ENTER(0x4129d74ull);
L_4129d74:;
    g_ldp64_d(c, 0x70128u);
    g_ldst_x(c, 0x5aa508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0xbc93fu);
    if (COND_HI(c)) { goto L_4129db4; }
    g_ld64_r(c, 9, 0x46be1a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ldp64_d(c, 0x12102u);
    c->x[0] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)c->x[8] >> 1));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4129db0; }
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x1b8902u);
L_4129db0:;
    TAIL_CALL(rt_br(c, 2));
L_4129db4:;
    TAIL_CALL(f_42c945c(c));
}
void f_4129db8(Cpu *c) {
    FN_ENTER(0x4129db8ull);
L_4129db8:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ldp64_d(c, 0x70128u);
    g_ldst_x(c, 0x5aa508u);
    g_ld64_u(c, 0x29u);
    g_st16_u(c, 0x2928u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129de4(Cpu *c) {
    FN_ENTER(0x4129de4ull);
L_4129de4:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_4129dec(Cpu *c) {
    FN_ENTER(0x4129decull);
L_4129dec:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0xdu);
    g_st16_u(c, 0x2909u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129e14(Cpu *c) {
    FN_ENTER(0x4129e14ull);
L_4129e14:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0xau);
    g_st16_u(c, 0x2909u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129e3c(Cpu *c) {
    FN_ENTER(0x4129e3cull);
L_4129e3c:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x9u);
    g_st16_u(c, 0x2909u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129e64(Cpu *c) {
    FN_ENTER(0x4129e64ull);
L_4129e64:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st16_u(c, 0x2909u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129e8c(Cpu *c) {
    FN_ENTER(0x4129e8cull);
L_4129e8c:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_st16_u(c, 0x2909u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129eb4(Cpu *c) {
    FN_ENTER(0x4129eb4ull);
L_4129eb4:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x2909u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129edc(Cpu *c) {
    FN_ENTER(0x4129edcull);
L_4129edc:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129f08(Cpu *c) {
    FN_ENTER(0x4129f08ull);
L_4129f08:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129f34(Cpu *c) {
    FN_ENTER(0x4129f34ull);
L_4129f34:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129f60(Cpu *c) {
    FN_ENTER(0x4129f60ull);
L_4129f60:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129f8c(Cpu *c) {
    FN_ENTER(0x4129f8cull);
L_4129f8c:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129fb8(Cpu *c) {
    FN_ENTER(0x4129fb8ull);
L_4129fb8:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4129fe4(Cpu *c) {
    FN_ENTER(0x4129fe4ull);
L_4129fe4:;
    g_ldp64_d(c, 0x90128u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_412a10c; }
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    g_st16_u(c, 0x291fu);
    g_ld64_u(c, 0x28u);
    g_ld16_u(c, 0x2909u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    g_st16_u(c, 0x2909u);
    g_ldp64_d(c, 0x90128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_412a10c; }
    g_ld64_u(c, 0xc09u);
    g_ldst_x(c, 0x5aa128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_412a040; }
    c->x[9] = (uint32_t)(0xffd0u);
    goto L_412a064;
L_412a040:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    g_addsub_is(c, 0xa93fu);
    if (COND_HI(c)) { goto L_412a054; }
    c->x[9] = (uint32_t)(0xffa9u);
    goto L_412a064;
L_412a054:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    g_addsub_is(c, 0xa93fu);
    if (COND_HI(c)) { goto L_412a10c; }
    c->x[9] = (uint32_t)(0xffc9u);
L_412a064:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x29u);
    g_ld16_u(c, 0x292au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st16_u(c, 0x2928u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x28u);
    g_ld16_u(c, 0x2909u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    g_st16_u(c, 0x2909u);
    g_ldp64_d(c, 0x90128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_412a10c; }
    g_ld64_u(c, 0xc09u);
    g_ldst_x(c, 0x5aa128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CS(c)) { goto L_412a0bc; }
    c->x[9] = (uint32_t)(0xffd0u);
    goto L_412a0e0;
L_412a0bc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    g_addsub_is(c, 0xc93fu);
    if (COND_CS(c)) { goto L_412a0d0; }
    c->x[9] = (uint32_t)(0xffa9u);
    goto L_412a0e0;
L_412a0d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    g_addsub_is(c, 0xa93fu);
    if (COND_HI(c)) { goto L_412a10c; }
    c->x[9] = (uint32_t)(0xffc9u);
L_412a0e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x29u);
    g_ld16_u(c, 0x292au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st16_u(c, 0x2928u);
    g_ld64_u(c, 0x1009u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x1009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412a10c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_412a118(Cpu *c) {
    FN_ENTER(0x412a118ull);
L_412a118:;
    g_ld64_u(c, 0x29u);
    g_st32_u(c, 0x113fu);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x293fu);
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_412a1cc; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0xffd0u);
    c->x[10] = (uint32_t)(0xffa9u);
    c->x[11] = (uint32_t)(0xffc9u);
L_412a144:;
    g_ld64_u(c, 0x2cu);
    g_ld16_u(c, 0x298du);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u);
    g_st16_u(c, 0x298du);
    g_ldp64_d(c, 0x901acu);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { goto L_412a1d4; }
    g_ld64_u(c, 0xc0du);
    g_ldst_x(c, 0x5ab1acu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x129bfu);
    if (COND_HI(c)) { goto L_412a17c; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[9]);
    goto L_412a1a0;
L_412a17c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x61u);
    g_addsub_is(c, 0xa9bfu);
    if (COND_HI(c)) { goto L_412a190; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    goto L_412a1a0;
L_412a190:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x41u);
    g_addsub_is(c, 0xa9bfu);
    if (COND_HI(c)) { goto L_412a1e0; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
L_412a1a0:;
    g_ld64_u(c, 0x2du);
    g_ld16_u(c, 0x29aeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[12]);
    g_st16_u(c, 0x29acu);
    g_ld64_u(c, 0x100cu);
    g_addi64(c, 0x118cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1091fu);
    g_st64_u(c, 0x100cu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_412a144; }
    c->x[8] = (uint32_t)(0u | 0u);
L_412a1cc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412a1d4:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412a1e0:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_412a1ec(Cpu *c) {
    FN_ENTER(0x412a1ecull);
L_412a1ec:;
    g_ldp64_d(c, 0x90128u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_412a208; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
L_412a208:;
    g_ld64_u(c, 0x29u);
    g_st32_u(c, 0x113fu);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0xffa9u);
    c->x[11] = (uint32_t)(0xffc9u);
    g_st16_u(c, 0x293fu);
    c->x[9] = (uint32_t)(0xffd0u);
L_412a228:;
    g_ld64_u(c, 0x2cu);
    g_ld16_u(c, 0x298du);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u);
    g_st16_u(c, 0x298du);
    g_ldp64_d(c, 0x901acu);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_EQ(c)) { goto L_412a2b4; }
    g_ld64_u(c, 0xc0du);
    g_ldst_x(c, 0x5ab1acu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x129bfu);
    if (COND_HI(c)) { goto L_412a260; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[9]);
    goto L_412a284;
L_412a260:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x61u);
    g_addsub_is(c, 0xa9bfu);
    if (COND_HI(c)) { goto L_412a274; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    goto L_412a284;
L_412a274:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x41u);
    g_addsub_is(c, 0xa9bfu);
    if (COND_HI(c)) { goto L_412a2bc; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
L_412a284:;
    g_ld64_u(c, 0x2du);
    g_ld16_u(c, 0x29aeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[12]);
    g_st16_u(c, 0x29acu);
    g_ld64_u(c, 0x100cu);
    g_addi64(c, 0x118cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x891fu);
    g_st64_u(c, 0x100cu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_412a228; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_412a2b4:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
L_412a2bc:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_412a2c4(Cpu *c) {
    FN_ENTER(0x412a2c4ull);
L_412a2c4:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x11u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a2f0(Cpu *c) {
    FN_ENTER(0x412a2f0ull);
L_412a2f0:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x11u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a31c(Cpu *c) {
    FN_ENTER(0x412a31cull);
L_412a31c:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x11u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x5u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a348(Cpu *c) {
    FN_ENTER(0x412a348ull);
L_412a348:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x11u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a374(Cpu *c) {
    FN_ENTER(0x412a374ull);
L_412a374:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x11u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a3a0(Cpu *c) {
    FN_ENTER(0x412a3a0ull);
L_412a3a0:;
    g_ldp64_d(c, 0x90128u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_412a3c0; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412a3c0:;
    g_ld64_u(c, 0xc09u);
    g_ldst_x(c, 0x5aa128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    g_addsub_is(c, 0x3c91fu);
    if (COND_HI(c)) { goto L_412a40c; }
    g_ld64_u(c, 0x29u);
    g_st32_u(c, 0x113fu);
    c->x[8] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x70149u);
    g_ldst_x(c, 0x5aa929u);
    c->x[10] = (uint32_t)(0u | 0xffc0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_ld64_u(c, 0x2au);
    g_st16_u(c, 0x2949u);
    g_ld64_u(c, 0x1009u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x1009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412a40c:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_412a418(Cpu *c) {
    FN_ENTER(0x412a418ull);
L_412a418:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x94d28u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x110bu);
    g_st64_u(c, 0x126bu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_EQ(c)) { goto L_412a47c; }
    g_ld64_u(c, 0xe6au);
    g_ldst_x(c, 0x5aad4bu);
    g_addsub_is(c, 0xf697fu);
    if (COND_NE(c)) { goto L_412a47c; }
    g_addi64(c, 0x2108u);
    g_addsub_rs(c, 0x1a121u);
    g_st64_u(c, 0x1268u);
    if (COND_EQ(c)) { goto L_412a47c; }
    c->x[0] = (uint64_t)(c->x[10] + (c->x[8] << 1));
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x412a470ull; f_42c6dcc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x10a91fu);
    if (COND_NE(c)) { goto L_412a490; }
L_412a47c:;
    c->x[0] = (uint32_t)(0x9u);
L_412a480:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_412a490:;
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x112au);
    g_ld64_u(c, 0x289u);
    g_st32_u(c, 0x1528u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1268u);
    __asm__ volatile("" ::: "memory"); goto L_412a480;
}
void f_412a4bc(Cpu *c) {
    FN_ENTER(0x412a4bcull);
L_412a4bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x94d28u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x110bu);
    g_st64_u(c, 0x126bu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_EQ(c)) { goto L_412a524; }
    g_ld64_u(c, 0xe6au);
    g_ldst_x(c, 0x5aad4bu);
    g_addsub_is(c, 0xf697fu);
    if (COND_NE(c)) { goto L_412a524; }
    g_addi64(c, 0x2108u);
    g_addsub_rs(c, 0x1a121u);
    g_st64_u(c, 0x1268u);
    if (COND_EQ(c)) { goto L_412a524; }
    c->x[0] = (uint64_t)(c->x[10] + (c->x[8] << 1));
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x412a518ull; f_42c6dcc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x10a91fu);
    if (COND_NE(c)) { goto L_412a538; }
L_412a524:;
    c->x[0] = (uint32_t)(0x9u);
L_412a528:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_412a538:;
    g_ld64_u(c, 0x289u);
    g_st32_u(c, 0x1135u);
    g_ld64_u(c, 0x289u);
    g_st32_u(c, 0x1528u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1268u);
    __asm__ volatile("" ::: "memory"); goto L_412a528;
}
void f_412a560(Cpu *c) {
    FN_ENTER(0x412a560ull);
L_412a560:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x94d28u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x110bu);
    g_st64_u(c, 0x126bu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_EQ(c)) { goto L_412a5c4; }
    g_ld64_u(c, 0xe6au);
    g_ldst_x(c, 0x5aad4bu);
    g_addsub_is(c, 0xf697fu);
    if (COND_NE(c)) { goto L_412a5c4; }
    g_addi64(c, 0x2108u);
    g_addsub_rs(c, 0x1a121u);
    g_st64_u(c, 0x1268u);
    if (COND_EQ(c)) { goto L_412a5c4; }
    c->x[0] = (uint64_t)(c->x[10] + (c->x[8] << 1));
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x412a5b8ull; f_42c6dcc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x10a91fu);
    if (COND_NE(c)) { goto L_412a5d8; }
L_412a5c4:;
    c->x[0] = (uint32_t)(0x9u);
L_412a5c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_412a5d8:;
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x112au);
    g_ld64_u(c, 0x289u);
    g_st32_u(c, 0x1528u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1268u);
    __asm__ volatile("" ::: "memory"); goto L_412a5c8;
}
void f_412a604(Cpu *c) {
    FN_ENTER(0x412a604ull);
L_412a604:;
    g_ldp64_d(c, 0x90168u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x1009u);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { goto L_412a620; }
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
L_412a620:;
    g_ld64_u(c, 0xc0au);
    g_ldst_x(c, 0x5aa549u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0xfffcu);
    g_addsub_is(c, 0x6899fu);
    if (COND_EQ(c)) { goto L_412a6a0; }
    g_addsub_is(c, 0x6099fu);
    if (COND_NE(c)) { goto L_412a6f0; }
    c->x[12] = (uint32_t)(0xffd0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addi64(c, 0x210du);
    g_st64_u(c, 0x100du);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_EQ(c)) { goto L_412a6d8; }
    g_ldst_x(c, 0x5ab54du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xfff8u);
    g_addsub_is(c, 0x609dfu);
    if (COND_NE(c)) { goto L_412a6d8; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x30u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[9]);
    g_addi64(c, 0x310du);
    g_st64_u(c, 0x100du);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_EQ(c)) { goto L_412a6d8; }
    g_ldst_x(c, 0x5ab54au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfff8u);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_412a6d8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] << 3));
    g_addi64(c, 0x4108u);
    goto L_412a6d4;
L_412a6a0:;
    c->x[12] = (uint32_t)(0xffd0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addi64(c, 0x210du);
    g_st64_u(c, 0x100du);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_EQ(c)) { goto L_412a6d8; }
    g_ldst_x(c, 0x5ab54au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfff8u);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_412a6d8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] << 3));
    g_addi64(c, 0x3108u);
L_412a6d4:;
    g_st64_u(c, 0x1008u);
L_412a6d8:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x2909u);
    return;
L_412a6f0:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_412a6f8(Cpu *c) {
    FN_ENTER(0x412a6f8ull);
L_412a6f8:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ldp64_d(c, 0x70128u);
    g_ldst_x(c, 0x5aa508u);
    g_ld64_u(c, 0x29u);
    g_st16_u(c, 0x2928u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a724(Cpu *c) {
    FN_ENTER(0x412a724ull);
L_412a724:;
    g_ldp64_d(c, 0x90128u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_412a740; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
L_412a740:;
    g_ld64_u(c, 0xc09u);
    g_ldst_x(c, 0x5aa128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0xbc93fu);
    if (COND_HI(c)) { goto L_412a780; }
    g_ld64_r(c, 9, 0x46be2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ldp64_d(c, 0x12102u);
    c->x[0] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)c->x[8] >> 1));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_412a77c; }
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x1b8902u);
L_412a77c:;
    TAIL_CALL(rt_br(c, 2));
L_412a780:;
    TAIL_CALL(f_42ccf3c(c));
}
void f_412a784(Cpu *c) {
    FN_ENTER(0x412a784ull);
L_412a784:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412a7a8; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x2eu);
    g_st16_u(c, 0x2909u);
    goto L_412a7b8;
L_412a7a8:;
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x151fu);
L_412a7b8:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a7cc(Cpu *c) {
    FN_ENTER(0x412a7ccull);
L_412a7cc:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412a7f0; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x7cu);
    g_st16_u(c, 0x2909u);
    goto L_412a7f8;
L_412a7f0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
L_412a7f8:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a80c(Cpu *c) {
    FN_ENTER(0x412a80cull);
L_412a80c:;
    g_ldp64_d(c, 0x90128u);
    g_addi64(c, 0x1529u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_412a848; }
    g_ld64_u(c, 0xc09u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 1));
    g_ld16_u(c, 0x508u);
    g_addsub_is(c, 0xbc91fu);
    if (COND_NE(c)) { goto L_412a848; }
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x2108u);
    goto L_412a85c;
L_412a848:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
L_412a85c:;
    g_st64_u(c, 0x1008u);
    g_ld32_u(c, 0x3008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a874(Cpu *c) {
    FN_ENTER(0x412a874ull);
L_412a874:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x1008u);
    g_ld32_u(c, 0x3009u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x3008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a8a0(Cpu *c) {
    FN_ENTER(0x412a8a0ull);
L_412a8a0:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412a8bc; }
    c->x[9] = (uint32_t)(0x5u);
    g_st32_u(c, 0x1109u);
    goto L_412a8cc;
L_412a8bc:;
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x2du);
    g_st16_u(c, 0x2909u);
L_412a8cc:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a8e0(Cpu *c) {
    FN_ENTER(0x412a8e0ull);
L_412a8e0:;
    g_ld32_u(c, 0x3008u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_412a928; }
    g_ldp64_d(c, 0x90128u);
    g_addi64(c, 0x1529u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_412a928; }
    g_ld64_u(c, 0xc09u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 1));
    g_ld16_u(c, 0x508u);
    g_addsub_is(c, 0x4c91fu);
    if (COND_NE(c)) { goto L_412a928; }
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x2108u);
    goto L_412a944;
L_412a928:;
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x26u);
    g_st16_u(c, 0x2909u);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
L_412a944:;
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a950(Cpu *c) {
    FN_ENTER(0x412a950ull);
L_412a950:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412a974; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x28u);
    g_st16_u(c, 0x2909u);
    goto L_412a97c;
L_412a974:;
    c->x[9] = (uint32_t)(0x9u);
    g_st32_u(c, 0x1109u);
L_412a97c:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a990(Cpu *c) {
    FN_ENTER(0x412a990ull);
L_412a990:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412a9b4; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x29u);
    g_st16_u(c, 0x2909u);
    goto L_412a9bc;
L_412a9b4:;
    c->x[9] = (uint32_t)(0xau);
    g_st32_u(c, 0x1109u);
L_412a9bc:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412a9d0(Cpu *c) {
    FN_ENTER(0x412a9d0ull);
L_412a9d0:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412a9f4; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x2909u);
    goto L_412a9fc;
L_412a9f4:;
    c->x[9] = (uint32_t)(0xbu);
    g_st32_u(c, 0x1109u);
L_412a9fc:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412aa10(Cpu *c) {
    FN_ENTER(0x412aa10ull);
L_412aa10:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412aa34; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x2au);
    g_st16_u(c, 0x2909u);
    goto L_412aa3c;
L_412aa34:;
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st32_u(c, 0x1109u);
L_412aa3c:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412aa50(Cpu *c) {
    FN_ENTER(0x412aa50ull);
L_412aa50:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412aa74; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x2bu);
    g_st16_u(c, 0x2909u);
    goto L_412aa7c;
L_412aa74:;
    c->x[9] = (uint32_t)(0xdu);
    g_st32_u(c, 0x1109u);
L_412aa7c:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412aa90(Cpu *c) {
    FN_ENTER(0x412aa90ull);
L_412aa90:;
    g_ld32_u(c, 0x3008u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_412aac8; }
    g_ld64_u(c, 0x29u);
    g_st32_u(c, 0x113fu);
    g_ld64_u(c, 0x29u);
    c->x[10] = (uint32_t)(0x7bu);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x292au);
L_412aab4:;
    g_ld64_u(c, 0x1009u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x1009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412aac8:;
    g_ldp64_d(c, 0x9010bu);
    g_addi64(c, 0x1169u);
    g_st64_u(c, 0x1009u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_412aae8; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412aae8:;
    g_ld64_u(c, 0xc0au);
    g_ldst_x(c, 0x5aa54eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[14] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_LS(c)) { goto L_412ab08; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412ab08:;
    g_addi64(c, 0x216fu);
    c->x[11] = (uint64_t)(c->x[10] + (c->x[11] << 1));
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x6170u);
    c->x[11] = (uint32_t)(0xau);
L_412ab1c:;
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((uint64_t)(uint16_t)c->x[14]));
    g_mov64(c, 0x1edu);
    g_mov64(c, 0x20cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x2193fu);
    if (COND_GE(c)) { goto L_412ab74; }
    g_st64_u(c, 0x100du);
    g_addsub_rs(c, 0x1b51fu);
    if (COND_EQ(c)) { goto L_412ab5c; }
    g_ldst_s(c, 0x1fe158eu);
    c->x[17] = (uint32_t)((uint32_t)c->x[14] - 0x30u);
    g_addi64(c, 0x11afu);
    g_addi64(c, 0x2190u);
    g_addsub_is(c, 0x14a3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_412ab1c; }
L_412ab5c:;
    g_addsub_is(c, 0x213fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[13]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_412ab80; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412ab74:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412ab80:;
    g_ldst_s(c, 0x1fe158eu);
    g_addsub_is(c, 0x589dfu);
    if (COND_EQ(c)) { goto L_412aba0; }
    g_addsub_is(c, 0xfa9dfu);
    if (COND_EQ(c)) { goto L_412ac4c; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412aba0:;
    g_addi64(c, 0x11aeu);
    c->x[15] = (uint64_t)(c->x[13] - c->x[8]);
    g_st64_u(c, 0x100eu);
    g_addsub_is(c, 0x25ffu);
    if (COND_NE(c)) { goto L_412abc0; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412abc0:;
    g_ld16_u(c, 0x18fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[15] - 0x30u);
    g_addsub_is(c, 0x1299fu);
    if (COND_HI(c)) { goto L_412ac18; }
    c->x[12] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x21adu);
L_412abd8:;
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)((uint64_t)(uint16_t)c->x[15]));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x2199fu);
    if (COND_GE(c)) { goto L_412ac14; }
    g_st64_u(c, 0x100du);
    g_addsub_rs(c, 0x1b51fu);
    if (COND_EQ(c)) { goto L_412ac68; }
    g_ldst_x(c, 0x5ab54fu);
    g_addi64(c, 0x11adu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - 0x30u);
    g_addsub_is(c, 0x149dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_412abd8; }
    g_addi64(c, 0x15aeu);
    goto L_412ac1c;
L_412ac14:;
    g_addi64(c, 0x15aeu);
L_412ac18:;
    c->x[12] = (uint32_t)(0xffffffffu);
L_412ac1c:;
    g_addsub_rs(c, 0x1a1dfu);
    if (COND_NE(c)) { goto L_412ac30; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412ac30:;
    g_ldst_x(c, 0x5ab948u);
    g_addsub_is(c, 0x219fu);
    if (COND_EQ(c)) { goto L_412ac74; }
    g_addsub_is(c, 0xfa91fu);
    if (COND_NE(c)) { goto L_412ac94; }
    g_addsub_rs(c, 0x1313fu);
    if (COND_NE(c)) { goto L_412acac; }
L_412ac4c:;
    g_ld64_u(c, 0x2au);
    g_st16_u(c, 0x2949u);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0xeu);
L_412ac60:;
    g_st32_u(c, 0x112au);
    __asm__ volatile("" ::: "memory"); goto L_412aab4;
L_412ac68:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412ac74:;
    g_addsub_is(c, 0xfa91fu);
    if (COND_NE(c)) { goto L_412aca0; }
    g_ld64_u(c, 0x2au);
    g_st16_u(c, 0x2949u);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0xfu);
    __asm__ volatile("" ::: "memory"); goto L_412ac60;
L_412ac94:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412aca0:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412acac:;
    if (COND_GE(c)) { goto L_412acd0; }
    g_ld64_u(c, 0x2au);
    g_st16_u(c, 0x2949u);
    g_ld64_u(c, 0x29u);
    g_st16_u(c, 0x2d2cu);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_412ac60;
L_412acd0:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_412acdc(Cpu *c) {
    FN_ENTER(0x412acdcull);
L_412acdc:;
    g_ldp64_d(c, 0x701a9u);
    g_ldst_x(c, 0x5ab52bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1299fu);
    if (COND_LS(c)) { goto L_412acfc; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412acfc:;
    g_ld64_u(c, 0x140au);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_EQ(c)) { goto L_412ad64; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_is(c, 0x1299fu);
    if (COND_HI(c)) { goto L_412ad64; }
    c->x[12] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x11adu);
    c->x[14] = (uint32_t)(0xau);
    c->x[15] = (uint32_t)(0xffffffffu);
L_412ad28:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[14]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[11]));
    c->x[12] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x2199fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[15]);
    if (COND_GE(c)) { goto L_412ad64; }
    g_st64_u(c, 0x100du);
    g_addsub_rs(c, 0x1b55fu);
    if (COND_EQ(c)) { goto L_412ad6c; }
    g_ldst_x(c, 0x5ab52bu);
    g_addi64(c, 0x11adu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_412ad28; }
L_412ad64:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_412ad6c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_412ad78(Cpu *c) {
    FN_ENTER(0x412ad78ull);
L_412ad78:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412ad9c; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x5eu);
    g_st16_u(c, 0x2909u);
    goto L_412adac;
L_412ad9c:;
    c->x[9] = (uint32_t)(0x11u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    g_st32_u(c, 0x151fu);
L_412adac:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412adc0(Cpu *c) {
    FN_ENTER(0x412adc0ull);
L_412adc0:;
    g_ld32_u(c, 0x3009u);
    g_ld64_u(c, 0x28u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_412ade4; }
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0x24u);
    g_st16_u(c, 0x2909u);
    goto L_412adf8;
L_412ade4:;
    c->x[9] = (uint32_t)(0x11u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1509u);
L_412adf8:;
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_412ae0c(Cpu *c) {
    FN_ENTER(0x412ae0cull);
L_412ae0c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    g_addi64(c, 0x10008u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x703e8u);
    g_st64_u(c, 0x808u);
    return;
}
void f_412ae28(Cpu *c) {
    FN_ENTER(0x412ae28ull);
L_412ae28:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_412ae90; }
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x10275u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_EQ(c)) { goto L_412ae88; }
    g_ld64_u(c, 0x434u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x412ae60ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_412ae88; }
L_412ae68:;
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x696u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412ae7cull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412ae68; }
L_412ae88:;
    g_stp64_d(c, 0x54eb5u);
    g_st64_u(c, 0x127fu);
L_412ae90:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_412aea0(Cpu *c) {
    FN_ENTER(0x412aea0ull);
L_412aea0:;
    g_ld64_u(c, 0x428u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_412af30; }
    c->x[11] = 0x4593a98ull;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x412aec8u: goto L_412aec8; case 0x412aed4u: goto L_412aed4; case 0x412aee8u: goto L_412aee8; case 0x412af20u: goto L_412af20; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_412aec8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    goto L_412af2c;
L_412aed4:;
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x80au);
    g_st16_u(c, 0x1808u);
    goto L_412af2c;
L_412aee8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x10008u);
    g_st64_u(c, 0x1002u);
    g_st32_u(c, 0x80au);
    g_addi64(c, 0x10021u);
    g_st64_u(c, 0x9u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x412af10ull; f_42c99ac(c);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_412af30; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_412af20:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x5010au);
L_412af2c:;
    g_st64_u(c, 0x9u);
L_412af30:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_412af38(Cpu *c) {
    FN_ENTER(0x412af38ull);
L_412af38:;
    g_ld64_u(c, 0x428u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_412afdc; }
    c->x[10] = 0x4593aa8ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x412af5cu: goto L_412af5c; case 0x412af74u: goto L_412af74; case 0x412af8cu: goto L_412af8c; case 0x412afc8u: goto L_412afc8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_412af5c:;
    g_ld64_u(c, 0x48u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x809u);
    g_st64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_412af74:;
    g_ld64_u(c, 0x49u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x80au);
    g_st16_u(c, 0x1808u);
    goto L_412afd8;
L_412af8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x49u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x808u);
    g_addi64(c, 0x10008u);
    g_st64_u(c, 0x1003u);
    g_st64_u(c, 0x9u);
    g_addi64(c, 0x10021u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x412afb8ull; f_42c99ac(c);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_412afdc; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_412afc8:;
    g_ld64_u(c, 0x49u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x5010au);
L_412afd8:;
    g_st64_u(c, 0x9u);
L_412afdc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_412afe4(Cpu *c) {
    FN_ENTER(0x412afe4ull);
L_412afe4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412aff8(Cpu *c) {
    FN_ENTER(0x412aff8ull);
L_412aff8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x808u);
    g_st16_u(c, 0x1802u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412b010(Cpu *c) {
    FN_ENTER(0x412b010ull);
L_412b010:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x808u);
    g_st64_u(c, 0x1002u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412b028(Cpu *c) {
    FN_ENTER(0x412b028ull);
L_412b028:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa80u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_412b090; }
    g_ld64_u(c, 0x681u);
    g_addsub_rs(c, 0x1d03fu);
    if (COND_EQ(c)) { goto L_412b088; }
    g_ld64_u(c, 0x435u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x412b060ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_412b088; }
L_412b068:;
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x6b6u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412b07cull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412b068; }
L_412b088:;
    g_stp64_d(c, 0x15294u);
    g_st64_u(c, 0xa9fu);
L_412b090:;
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa80u);
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_NE(c)) { goto L_412b0ac; }
    goto L_412b0e0;
L_412b0a8:;
    g_ld64_u(c, 0xa80u);
L_412b0ac:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x412b0b4ull; f_42bfbbc(c);
    if (c->x[0] == 0) { goto L_412b0e4; }
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x10288u);
    g_st64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld32_u(c, 0x12a8u);
    g_st32_u(c, 0x1008u);
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412b0a8; }
L_412b0e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_412b0e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_412b0f4(Cpu *c) {
    FN_ENTER(0x412b0f4ull);
L_412b0f4:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x50048u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412b108(Cpu *c) {
    FN_ENTER(0x412b108ull);
L_412b108:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_412b110(Cpu *c) {
    FN_ENTER(0x412b110ull);
L_412b110:;
    g_ld16_u(c, 0x1800u);
    return;
}
void f_412b118(Cpu *c) {
    FN_ENTER(0x412b118ull);
L_412b118:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_412b120(Cpu *c) {
    FN_ENTER(0x412b120ull);
L_412b120:;
    g_addi64(c, 0x10000u);
    return;
}
void f_412b128(Cpu *c) {
    FN_ENTER(0x412b128ull);
L_412b128:;
    g_addi64(c, 0x10000u);
    return;
}
void f_412b130(Cpu *c) {
    FN_ENTER(0x412b130ull);
L_412b130:;
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x109u);
    return;
}
void f_412b13c(Cpu *c) {
    FN_ENTER(0x412b13cull);
L_412b13c:;
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x109u);
    return;
}
void f_412b148(Cpu *c) {
    FN_ENTER(0x412b148ull);
L_412b148:;
    g_ld64_u(c, 0x408u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_412b170; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_412b1ac; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffull);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    g_csel(c, 0x20ffe0u);
    return;
L_412b170:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_412b180;
L_412b17c:;
    g_ld64_u(c, 0x529u);
L_412b180:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_412b1a8; }
    g_ld16_u(c, 0x212au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_412b17c; }
    g_ld16_u(c, 0x252au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_412b17c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_412b1a8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_412b1ac:;
    return;
}
void f_412b1b0(Cpu *c) {
    FN_ENTER(0x412b1b0ull);
L_412b1b0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    g_addi64(c, 0x10008u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x703e8u);
    g_st64_u(c, 0x808u);
    return;
}
void f_412b1cc(Cpu *c) {
    FN_ENTER(0x412b1ccull);
L_412b1cc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_412b234; }
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x10275u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_EQ(c)) { goto L_412b22c; }
    g_ld64_u(c, 0x434u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x412b204ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_412b22c; }
L_412b20c:;
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x696u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412b220ull; f_42bc75c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412b20c; }
L_412b22c:;
    g_stp64_d(c, 0x54eb5u);
    g_st64_u(c, 0x127fu);
L_412b234:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_412b244(Cpu *c) {
    FN_ENTER(0x412b244ull);
L_412b244:;
    g_ld64_u(c, 0x428u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_412b2d4; }
    c->x[11] = 0x4593ab8ull;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x412b26cu: goto L_412b26c; case 0x412b278u: goto L_412b278; case 0x412b28cu: goto L_412b28c; case 0x412b2c4u: goto L_412b2c4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_412b26c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    goto L_412b2d0;
L_412b278:;
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x80au);
    g_st16_u(c, 0x1808u);
    goto L_412b2d0;
L_412b28c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x10008u);
    g_st64_u(c, 0x1002u);
    g_st32_u(c, 0x80au);
    g_addi64(c, 0x10021u);
    g_st64_u(c, 0x9u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x412b2b4ull; f_42c99ac(c);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_412b2d4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_412b2c4:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x5010au);
L_412b2d0:;
    g_st64_u(c, 0x9u);
L_412b2d4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_412b2dc(Cpu *c) {
    FN_ENTER(0x412b2dcull);
L_412b2dc:;
    g_ld64_u(c, 0x428u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_412b380; }
    c->x[10] = 0x4593ac8ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x412b300u: goto L_412b300; case 0x412b318u: goto L_412b318; case 0x412b330u: goto L_412b330; case 0x412b36cu: goto L_412b36c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_412b300:;
    g_ld64_u(c, 0x48u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x809u);
    g_st64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_412b318:;
    g_ld64_u(c, 0x49u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x80au);
    g_st16_u(c, 0x1808u);
    goto L_412b37c;
L_412b330:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x49u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x808u);
    g_addi64(c, 0x10008u);
    g_st64_u(c, 0x1003u);
    g_st64_u(c, 0x9u);
    g_addi64(c, 0x10021u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x412b35cull; f_42c99ac(c);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_412b380; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_412b36c:;
    g_ld64_u(c, 0x49u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x5010au);
L_412b37c:;
    g_st64_u(c, 0x9u);
L_412b380:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_412b388(Cpu *c) {
    FN_ENTER(0x412b388ull);
L_412b388:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412b39c(Cpu *c) {
    FN_ENTER(0x412b39cull);
L_412b39c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x808u);
    g_st16_u(c, 0x1802u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412b3b4(Cpu *c) {
    FN_ENTER(0x412b3b4ull);
L_412b3b4:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x808u);
    g_st64_u(c, 0x1002u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412b3cc(Cpu *c) {
    FN_ENTER(0x412b3ccull);
L_412b3cc:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x50048u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_412b3e0(Cpu *c) {
    FN_ENTER(0x412b3e0ull);
L_412b3e0:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_412b3e8(Cpu *c) {
    FN_ENTER(0x412b3e8ull);
L_412b3e8:;
    g_ld16_u(c, 0x1800u);
    return;
}
void f_412b3f0(Cpu *c) {
    FN_ENTER(0x412b3f0ull);
L_412b3f0:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_412b3f8(Cpu *c) {
    FN_ENTER(0x412b3f8ull);
L_412b3f8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_412b400(Cpu *c) {
    FN_ENTER(0x412b400ull);
L_412b400:;
    g_addi64(c, 0x10000u);
    return;
}
void f_412b408(Cpu *c) {
    FN_ENTER(0x412b408ull);
L_412b408:;
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x109u);
    return;
}
void f_412b414(Cpu *c) {
    FN_ENTER(0x412b414ull);
L_412b414:;
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x109u);
    return;
}
void f_412b420(Cpu *c) {
    FN_ENTER(0x412b420ull);
L_412b420:;
    g_ld64_u(c, 0x408u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_412b448; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_412b484; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffull);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    g_csel(c, 0x20ffe0u);
    return;
L_412b448:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_412b458;
L_412b454:;
    g_ld64_u(c, 0x529u);
L_412b458:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_412b480; }
    g_ld16_u(c, 0x212au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_412b454; }
    g_ld16_u(c, 0x252au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_412b454; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_412b480:;
    c->x[0] = (uint32_t)(0u | 0u);
L_412b484:;
    return;
}
void f_412b488(Cpu *c) {
    FN_ENTER(0x412b488ull);
L_412b488:;
    g_ld16_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_412b4ac; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2009u);
L_412b498:;
    g_ldst_x(c, 0x5aa12au);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_412b498; }
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    return;
L_412b4ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_412b4b4(Cpu *c) {
    FN_ENTER(0x412b4b4ull);
L_412b4b4:;
    if (((c->x[2] >> 31) & 1) != 0) { goto L_412b4f8; }
    if ((uint32_t)c->x[2] == 0) { goto L_412b4f0; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[2]);
L_412b4c0:;
    g_ld16_u(c, 0x9u);
    g_ld16_u(c, 0x2au);
    g_addsub_is(c, 0x93fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[10]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_412b4e8; }
    g_addi64(c, 0x2021u);
    g_addi64(c, 0x2000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_412b4c0; }
L_412b4e8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    return;
L_412b4f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_412b4f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412b518ull; f_42c293c(c);
    TAIL_CALL(f_412b518(c));
}
void f_412b518(Cpu *c) {
    FN_ENTER(0x412b518ull);
L_412b518:;
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_412b554; }
    if (COND_EQ(c)) { goto L_412b54c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    g_mov64(c, 0x8u);
L_412b530:;
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_412b550; }
    g_addi64(c, 0x1021u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1410au);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_412b530; }
    goto L_412b550;
L_412b54c:;
    g_mov64(c, 0x8u);
L_412b550:;
    g_st8_u(c, 0x11fu);
L_412b554:;
    g_ld8_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_412b568; }
    g_addi64(c, 0x1028u);
L_412b560:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_412b560; }
L_412b568:;
    return;
}
void f_412b56c(Cpu *c) {
    FN_ENTER(0x412b56cull);
L_412b56c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_412b590(Cpu *c) {
    FN_ENTER(0x412b590ull);
L_412b590:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x412b5acull; f_42cb83c(c);
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x412b5b4ull; f_412b5e0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_412b5cc; }
    c->x[30] = 0x412b5c0ull; f_42be10c(c);
    g_st64_u(c, 0x7e0u);
    c->x[30] = 0x412b5c8ull; f_412b5e0(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[19]);
L_412b5cc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_412b5e0(Cpu *c) {
    FN_ENTER(0x412b5e0ull);
L_412b5e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7ffu);
    c->x[30] = 0x412b600ull; f_42cc58c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_412b7c4; }
    g_st32_u(c, 0x7e0u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x412b61cull; f_42cc58c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_412b7c4; }
    g_st32_u(c, 0x7e0u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x412b638ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b644; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    goto L_412b7c4;
L_412b644:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b658ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b664; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    goto L_412b7c4;
L_412b664:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b678ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b684; }
    c->x[0] = (uint32_t)(0u | 0x80u);
    goto L_412b7c4;
L_412b684:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b698ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b6a4; }
    c->x[0] = (uint32_t)(0u | 0x100u);
    goto L_412b7c4;
L_412b6a4:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b6b8ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b6c4; }
    c->x[0] = (uint32_t)(0u | 0x800u);
    goto L_412b7c4;
L_412b6c4:;
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b6d8ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b6e4; }
    c->x[0] = (uint32_t)(0u | 0x400u);
    goto L_412b7c4;
L_412b6e4:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b6f8ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b704; }
    c->x[0] = (uint32_t)(0u | 0x200u);
    goto L_412b7c4;
L_412b704:;
    c->x[8] = (uint32_t)(0x9u);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b718ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b724; }
    c->x[0] = (uint32_t)(0u | 0x1000u);
    goto L_412b7c4;
L_412b724:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b738ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b744; }
    c->x[0] = (uint32_t)(0u | 0x2000u);
    goto L_412b7c4;
L_412b744:;
    c->x[8] = (uint32_t)(0xbu);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b758ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b764; }
    c->x[0] = (uint32_t)(0u | 0x8000u);
    goto L_412b7c4;
L_412b764:;
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b778ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b784; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    goto L_412b7c4;
L_412b784:;
    c->x[8] = (uint32_t)(0xdu);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b798ull; f_42cc58c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412b7a4; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_412b7c4;
L_412b7a4:;
    c->x[8] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x412b7b8ull; f_42cc58c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0xfd00u);
L_412b7c4:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_412b7d0(Cpu *c) {
    FN_ENTER(0x412b7d0ull);
L_412b7d0:;
    g_st8_u(c, 0x1fu);
    g_st32_u(c, 0x41fu);
    return;
}
void f_412b7dc(Cpu *c) {
    FN_ENTER(0x412b7dcull);
L_412b7dc:;
    return;
}
void f_412b7e0(Cpu *c) {
    FN_ENTER(0x412b7e0ull);
L_412b7e0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint64_t)(0x100000000000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0x806ull);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x412b810ull; f_42c895c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412b854; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_HI(c)) { goto L_412b878; }
    c->x[0] = 0x4593ad8ull;
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x412b838ull; f_42c210c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412b854; }
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x403ffu);
    return;
L_412b854:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x412b878ull; f_42c0c6c(c);
L_412b878:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412b890ull; f_42c293c(c);
    TAIL_CALL(f_412b890(c));
}
void f_412b890(Cpu *c) {
    FN_ENTER(0x412b890ull);
L_412b890:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x4593ad8ull;
    c->x[30] = 0x412b8a4ull; f_42c4a6c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412b8b0(Cpu *c) {
    FN_ENTER(0x412b8b0ull);
L_412b8b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x412b8dcull; f_42c6a1c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_412b91c; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x412b8f8ull; f_42cccfc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_412b91c; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x412b908ull; f_42cc0ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_412b91c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x412b93cull; f_42c0c6c(c);
    TAIL_CALL(f_412b93c(c));
}
void f_412b93c(Cpu *c) {
    FN_ENTER(0x412b93cull);
L_412b93c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x87a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x412b964ull; f_42c6a1c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_412b9a4; }
    g_ldst_s(c, 0x1f81fa1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x412b978ull; f_42c505c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_412b9b4; }
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x412b990ull; f_42cc0ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x303ffu);
    return;
L_412b9a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_412b9c0;
L_412b9b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_412b9c0:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x412b9d4ull; f_42c0c6c(c);
    TAIL_CALL(f_412b9d4(c));
}
void f_412b9d4(Cpu *c) {
    FN_ENTER(0x412b9d4ull);
L_412b9d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    if ((uint32_t)c->x[2] == 0) { goto L_412ba20; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_412b9e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x1e91fu);
    if (COND_GT(c)) { goto L_412ba00; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    g_addsub_rs(c, 0x1095fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412b9e8; }
L_412ba00:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[2] = 0x4593af2ull;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x121u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x412ba1cull; f_42c298c(c);
    goto L_412ba38;
L_412ba20:;
    c->x[8] = 0x4593adfull;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x412ba38ull; f_42c7b2c(c);
L_412ba38:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412ba44(Cpu *c) {
    FN_ENTER(0x412ba44ull);
L_412ba44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4593b01ull;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x412ba64ull; f_42c7b2c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412ba70(Cpu *c) {
    FN_ENTER(0x412ba70ull);
L_412ba70:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x43f5u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    hle_memset(c);
    if ((uint32_t)c->x[21] == 0) { goto L_412badc; }
    c->x[3] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_412baac:;
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    g_addsub_is(c, 0x1e87fu);
    if (COND_GT(c)) { goto L_412bac4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[3] & 31));
    g_addsub_rs(c, 0x1553fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412baac; }
L_412bac4:;
    c->x[2] = 0x4593af2ull;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x412bad8ull; f_42c298c(c);
    goto L_412baf0;
L_412badc:;
    c->x[1] = 0x4593adfull;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x412baf0ull; f_42c7b2c(c);
L_412baf0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x412bb00ull; f_42c372c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_412bb0c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_412bb70;
L_412bb0c:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[20], 1) & 0x7fffffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_412bb54; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 1) & 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_412bb50; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
L_412bb24:;
    g_ld16_u(c, 0x26au);
    g_ld16_u(c, 0x66bu);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    g_st16_u(c, 0x26au);
    g_st16_u(c, 0x66bu);
    g_addi64(c, 0x4273u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_412bb24; }
L_412bb50:;
    if ((uint32_t)c->x[8] != 0) { goto L_412bb5c; }
L_412bb54:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_412bb70;
L_412bb5c:;
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x268u);
L_412bb70:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x43f5u);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_412bb84(Cpu *c) {
    FN_ENTER(0x412bb84ull);
L_412bb84:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    if ((uint32_t)c->x[20] == 0) { goto L_412bbe8; }
    c->x[3] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_412bbb8:;
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    g_addsub_is(c, 0x1e87fu);
    if (COND_GT(c)) { goto L_412bbd0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[3] & 31));
    g_addsub_rs(c, 0x1513fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_412bbb8; }
L_412bbd0:;
    c->x[2] = 0x4593af2ull;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x412bbe4ull; f_42c298c(c);
    goto L_412bbfc;
L_412bbe8:;
    c->x[1] = 0x4593adfull;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x412bbfcull; f_42c7b2c(c);
L_412bbfc:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x412bc08ull; f_42c3d1c(c);
    g_ldp64_d(c, 0x257fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x217e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_412bc24(Cpu *c) {
    FN_ENTER(0x412bc24ull);
L_412bc24:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[1] = 0x4593b01ull;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x412bc60ull; f_42c7b2c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x412bc70ull; f_42c372c(c);
    g_ldp64_d(c, 0x257fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x217e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_412bc8c(Cpu *c) {
    FN_ENTER(0x412bc8cull);
L_412bc8c:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x43f3u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[1] = 0x4593b01ull;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x412bcc4ull; f_42c7b2c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x412bcd0ull; f_42c3d1c(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x43f3u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_412bcec(Cpu *c) {
    FN_ENTER(0x412bcecull);
L_412bcec:;
    g_addi64(c, 0x1c07ffu);
    g_stp64_d(c, 0x657ebcu);
    g_stp64_d(c, 0x697e74u);
    g_stp64_d(c, 0x6d7fddu);
    g_addi64(c, 0x1b03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x307a0u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_ldst_s(c, 0x1d00fbfu);
    c->x[30] = 0x412bd1cull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412bd50; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x8275u);
    c->x[30] = 0x412bd30ull; f_42cd50c(c);
    g_ldst_s(c, 0x1d01fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a2u);
    g_ldst_s(c, 0x1d80fb3u);
    rt_blr(c, 8, 0x412bd50u);
L_412bd50:;
    g_ldst_s(c, 0x1d01fa0u);
    if (c->x[0] == 0) { goto L_412bd64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412bd64u);
L_412bd64:;
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ldp64_d(c, 0x657ebcu);
    g_addi64(c, 0x1c03ffu);
    return;
}
void f_412bd78(Cpu *c) {
    FN_ENTER(0x412bd78ull);
L_412bd78:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_412bd8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_412bd8c:;
    return;
}
void f_412bd90(Cpu *c) {
    FN_ENTER(0x412bd90ull);
L_412bd90:;
    g_addi64(c, 0x8000u);
    return;
}
void f_412bd98(Cpu *c) {
    FN_ENTER(0x412bd98ull);
L_412bd98:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x617e7cu);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x412bdb4ull; f_42cd50c(c);
    g_ldst_s(c, 0x85e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x412bdccu);
    g_ldp64_d(c, 0x657fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x617e7cu);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_412bde0(Cpu *c) {
    FN_ENTER(0x412bde0ull);
L_412bde0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x85e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x412be0cu);
    if ((uint32_t)c->x[0] == 0) { goto L_412be18; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_412be2c;
L_412be18:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x3e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_412be2c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_412be3c(Cpu *c) {
    FN_ENTER(0x412be3cull);
L_412be3c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x68260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x27fu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xc27fu);
    g_st8_u(c, 0x1827fu);
    c->x[30] = 0x412be78ull; f_42c212c(c);
    c->x[8] = (uint64_t)(0xca6e00000000ull);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x4668u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x412be8cull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412bf88; }
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x412beb4u);
    if ((uint32_t)c->x[0] != 0) { goto L_412bf74; }
    g_ld64_u(c, 0xbe0u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    g_st32_u(c, 0xbffu);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x83e2u);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x412bee0u);
    if ((uint32_t)c->x[0] != 0) { goto L_412bf54; }
    g_ldst_s(c, 0x1e81ba1u);
    g_ldst_s(c, 0x1ec13a2u);
    g_addi64(c, 0x8260u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412bef8ull; f_42c323c(c);
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x38260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_s(c, 0x1ec03bfu);
    g_ldst_s(c, 0x1e80bbfu);
    c->x[30] = 0x412bf14ull; f_42c323c(c);
    g_ld64_u(c, 0xbf4u);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    if (c->x[20] == 0) { goto L_412bf34; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x412bf34u);
L_412bf34:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_412bf4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412bf4cu);
L_412bf4c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8a68u);
L_412bf54:;
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_412bf64; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x412bf64ull; f_42cae8c(c);
L_412bf64:;
    g_ldst_s(c, 0x1ec13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_412bf74; }
    g_ldst_s(c, 0x1e81ba0u);
    c->x[30] = 0x412bf74ull; f_42cae8c(c);
L_412bf74:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_412bf88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412bf88u);
L_412bf88:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_412bf9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412bf9cu);
L_412bf9c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412bfb0(Cpu *c) {
    FN_ENTER(0x412bfb0ull);
L_412bfb0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x412bfc8ull; f_42c4cbc(c);
    g_ld8_u(c, 0x18268u);
    if ((uint32_t)c->x[8] == 0) { goto L_412bfd8; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x412bfd8ull; f_42c7c8c(c);
L_412bfd8:;
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] == 0) { goto L_412bfe8; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412bfe8ull; f_42c7c8c(c);
L_412bfe8:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_412c004; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_412c004:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_412c010(Cpu *c) {
    FN_ENTER(0x412c010ull);
L_412c010:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 8, 0x46be478u);
    g_ld64_u(c, 0x260u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_412c078; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x412c054u);
    g_ldst_s(c, 0x1fc1ba8u);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x260u);
    g_csel(c, 0x7d08u);
    g_st32_u(c, 0x8a68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x412c074u);
    goto L_412c080;
L_412c078:;
    c->x[0] = (uint32_t)(0xca6eu);
    g_st32_u(c, 0x8a7fu);
L_412c080:;
    g_st32_u(c, 0x8e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_412c090(Cpu *c) {
    FN_ENTER(0x412c090ull);
L_412c090:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x412c0b0ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412c0b8ull; f_42bccec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_412c134; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x412c0d4u);
    g_ld64_r(c, 8, 0x46be478u);
    g_ld64_u(c, 0x280u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_412c100; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_412c100; }
    c->x[0] = (uint32_t)(0xca6eu);
    g_st32_u(c, 0x8a9fu);
    goto L_412c130;
L_412c100:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x412c110u);
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x280u);
    g_csel(c, 0x7d08u);
    g_st32_u(c, 0x8a88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x412c130u);
L_412c130:;
    g_st32_u(c, 0x8e80u);
L_412c134:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x412c13cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_412c14c(Cpu *c) {
    FN_ENTER(0x412c14cull);
L_412c14c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x412c16cull; f_42c54ec(c);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412c178ull; f_42ce2bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412c1e4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412c184ull; f_42cbb5c(c);
    g_ld64_r(c, 8, 0x46be478u);
    g_ld64_u(c, 0x280u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_412c1b0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_412c1b0; }
    c->x[0] = (uint32_t)(0xca6eu);
    g_st32_u(c, 0x8a9fu);
    goto L_412c1e0;
L_412c1b0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x412c1c0u);
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x280u);
    g_csel(c, 0x7d08u);
    g_st32_u(c, 0x8a88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x412c1e0u);
L_412c1e0:;
    g_st32_u(c, 0x8e80u);
L_412c1e4:;
    g_ld32_u(c, 0x8a94u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x412c1f0ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412c204(Cpu *c) {
    FN_ENTER(0x412c204ull);
L_412c204:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x412c21cull; f_42c22bc(c);
    c->x[20] = (uint64_t)(0x200000000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffff0000ffffull) | 0x540b0000ull);
    g_addi64(c, 0x8275u);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffffffff0000ull) | 0xe400ull);
L_412c22c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x412c234ull; f_42bccec(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_412c2c8; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412c248ull; f_42c891c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_412c22c; }
    g_addi64(c, 0x68274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412c258ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412c260ull; f_42cbb5c(c);
    g_ld64_r(c, 8, 0x46be478u);
    g_ld64_u(c, 0x260u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_412c28c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_412c28c; }
    c->x[0] = (uint32_t)(0xca6eu);
    g_st32_u(c, 0x8a7fu);
    goto L_412c2bc;
L_412c28c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x412c29cu);
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x260u);
    g_csel(c, 0x7d08u);
    g_st32_u(c, 0x8a68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x412c2bcu);
L_412c2bc:;
    g_st32_u(c, 0x8e60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412c2c8ull; f_42bd2ec(c);
L_412c2c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412c2d8(Cpu *c) {
    FN_ENTER(0x412c2d8ull);
L_412c2d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x68274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412c2f4ull; f_42c54ec(c);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x412c304u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_412c314(Cpu *c) {
    FN_ENTER(0x412c314ull);
L_412c314:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x412c334ull; f_42c54ec(c);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412c340ull; f_42ce2bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_412c378; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412c34cull; f_42cbb5c(c);
    g_ld64_r(c, 8, 0x46be478u);
    g_ld64_u(c, 0x280u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_412c380; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_412c380; }
    c->x[21] = (uint32_t)(0xca6eu);
    g_st32_u(c, 0x8a9fu);
    goto L_412c3b4;
L_412c378:;
    g_ld32_u(c, 0x8e95u);
    goto L_412c3b8;
L_412c380:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x412c390u);
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x280u);
    g_csel(c, 0x7d08u);
    g_st32_u(c, 0x8a88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x412c3b0u);
    g_mov64(c, 0x15u);
L_412c3b4:;
    g_st32_u(c, 0x8e95u);
L_412c3b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x412c3c0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412c3d4(Cpu *c) {
    FN_ENTER(0x412c3d4ull);
L_412c3d4:;
    g_addi64(c, 0x38000u);
    return;
}
void f_412c3dc(Cpu *c) {
    FN_ENTER(0x412c3dcull);
L_412c3dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x412c3f4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c400(Cpu *c) {
    FN_ENTER(0x412c400ull);
L_412c400:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x412c418u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c424(Cpu *c) {
    FN_ENTER(0x412c424ull);
L_412c424:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x412c43cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c448(Cpu *c) {
    FN_ENTER(0x412c448ull);
L_412c448:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    rt_blr(c, 8, 0x412c460u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c46c(Cpu *c) {
    FN_ENTER(0x412c46cull);
L_412c46c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x412c484u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c490(Cpu *c) {
    FN_ENTER(0x412c490ull);
L_412c490:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x412c4a8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c4b4(Cpu *c) {
    FN_ENTER(0x412c4b4ull);
L_412c4b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x412c4ccu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c4d8(Cpu *c) {
    FN_ENTER(0x412c4d8ull);
L_412c4d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x412c4f0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c4fc(Cpu *c) {
    FN_ENTER(0x412c4fcull);
L_412c4fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x412c520u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_412c530(Cpu *c) {
    FN_ENTER(0x412c530ull);
L_412c530:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x412c54cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c558(Cpu *c) {
    FN_ENTER(0x412c558ull);
L_412c558:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x946eu);
    g_addsub_is(c, 0xa83fu);
    if (COND_GT(c)) { goto L_412c58c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x412c584u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_412c58c:;
    return;
}
void f_412c590(Cpu *c) {
    FN_ENTER(0x412c590ull);
L_412c590:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x412c5acu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c5b8(Cpu *c) {
    FN_ENTER(0x412c5b8ull);
L_412c5b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x412c5d4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c5e0(Cpu *c) {
    FN_ENTER(0x412c5e0ull);
L_412c5e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x412c600u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c60c(Cpu *c) {
    FN_ENTER(0x412c60cull);
L_412c60c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x412c628u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c634(Cpu *c) {
    FN_ENTER(0x412c634ull);
L_412c634:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x412c650u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412c65c(Cpu *c) {
    FN_ENTER(0x412c65cull);
L_412c65c:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x1fffu);
    g_addi64(c, 0x207ffu);
    g_addi64(c, 0x1c3e8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x412c694ull; f_42ccb6c(c);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x287a2u);
    g_addi64(c, 0x347a3u);
    g_addi64(c, 0x83e4u);
    rt_blr(c, 8, 0x412c6b8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_412c788; }
    g_ldp32_d(c, 0xed7422u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x412c6d0ull; f_42c73ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412c768; }
    g_ldst_s(c, 0x1cc1ba8u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x906eu);
    g_st64_u(c, 0xbe8u);
    g_addsub_is(c, 0x891fu);
    if (COND_CC(c)) { goto L_412c760; }
    c->x[20] = (uint32_t)(0x20000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x586eu);
L_412c6f4:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_s(c, 0x45935u);
    g_addi64(c, 0x4508u);
    g_addsub_is(c, 0x22bfu);
    g_stp64_d(c, 0x37d09u);
    if (COND_EQ(c)) { goto L_412c7a8; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_LS(c)) { goto L_412c76c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412c720ull; f_42bd1dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412c768; }
    g_ldp64_d(c, 0x17c40u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x412c734ull; f_42c922c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412c768; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x3e1u);
    c->x[30] = 0x412c744ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x37d09u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    g_stp64_d(c, 0x37d09u);
    g_st64_u(c, 0x3ffu);
    g_addsub_is(c, 0x8d1fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_412c6f4; }
L_412c760:;
    g_mov64(c, 0x2d4u);
    goto L_412c76c;
L_412c768:;
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412c76c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_412c788; }
    c->x[30] = 0x412c778ull; f_42c22cc(c);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_412c788; }
    c->x[30] = 0x412c784ull; f_42c8ebc(c);
    g_st64_u(c, 0x27fu);
L_412c788:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0x1bffu);
    g_addi64(c, 0x203ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
L_412c7a8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_412c76c;
}
void f_412c7b0(Cpu *c) {
    FN_ENTER(0x412c7b0ull);
L_412c7b0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x17ca4u);
    c->x[30] = 0x412c7dcull; f_42ccb6c(c);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x143e3u);
    g_addi64(c, 0x3e4u);
    rt_blr(c, 8, 0x412c800u);
    if ((uint32_t)c->x[0] == 0) { goto L_412c80c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_412c828;
L_412c80c:;
    g_ld32_u(c, 0x1fe8u);
    g_st32_u(c, 0x2a8u);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x288u);
    g_ld32_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_412c828:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412c83c(Cpu *c) {
    FN_ENTER(0x412c83cull);
L_412c83c:;
    return;
}
void f_412c840(Cpu *c) {
    FN_ENTER(0x412c840ull);
L_412c840:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x103e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x27fu);
    g_st8_u(c, 0xc27fu);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x412c86cull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_412c924; }
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x412c890u);
    if ((uint32_t)c->x[0] != 0) { goto L_412c910; }
    g_ld64_u(c, 0x7e0u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x183e1u);
    rt_blr(c, 8, 0x412c8b0u);
    if ((uint32_t)c->x[0] != 0) { goto L_412c900; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    g_addi64(c, 0x8260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x412c8c8ull; f_42c323c(c);
    g_ld64_u(c, 0x7f4u);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
    if (c->x[20] == 0) { goto L_412c8e8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x412c8e8u);
L_412c8e8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_412c900; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412c900u);
L_412c900:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_412c910; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x412c910ull; f_42cae8c(c);
L_412c910:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_412c924; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412c924u);
L_412c924:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_412c938; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412c938u);
L_412c938:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_412c948(Cpu *c) {
    FN_ENTER(0x412c948ull);
L_412c948:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] == 0) { goto L_412c968; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412c968ull; f_42c7c8c(c);
L_412c968:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_412c984; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_412c984:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_412c990(Cpu *c) {
    FN_ENTER(0x412c990ull);
L_412c990:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 8, 0x46be830u);
    g_ld64_u(c, 0x269u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_412c9e4; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412c9ccull; f_42cbb5c(c);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_412c9e4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_412c9f0(Cpu *c) {
    FN_ENTER(0x412c9f0ull);
L_412c9f0:;
    g_ld64_r(c, 8, 0x46be830u);
    g_ld64_u(c, 0x0u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_412ca10; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_412ca44; }
L_412ca10:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x412ca2cu);
    g_ldst_s(c, 0x1fc13a9u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addi64(c, 0x203ffu);
L_412ca44:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_412ca4c(Cpu *c) {
    FN_ENTER(0x412ca4cull);
L_412ca4c:;
    g_ld64_u(c, 0x0u);
    g_ld64_r(c, 8, 0x46be830u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd09u);
    g_addsub_is(c, 0xd3fu);
    c->x[8] = (uint32_t)(0xca6eu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_412ca90; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x412ca88u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_412ca90:;
    g_mov64(c, 0x100u);
    return;
}
void f_412ca98(Cpu *c) {
    FN_ENTER(0x412ca98ull);
L_412ca98:;
    g_addi64(c, 0x8000u);
    return;
}
void f_412caa0(Cpu *c) {
    FN_ENTER(0x412caa0ull);
L_412caa0:;
    return;
}
void f_412caa4(Cpu *c) {
    FN_ENTER(0x412caa4ull);
L_412caa4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x78268u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xa68u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    c->x[30] = 0x412cadcull; f_42c212c(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x412cae4ull; f_42cc91c(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58260u);
    g_stp64_d(c, 0x114d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2a68u);
    c->x[30] = 0x412cbbcull; f_42c212c(c);
    g_st32_u(c, 0x7a7fu);
    g_st32_u(c, 0x8a7fu);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x9a7fu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xaa7fu);
    g_st32_u(c, 0xba7fu);
    g_st32_u(c, 0xca7fu);
    g_st32_u(c, 0xda7fu);
    g_st32_u(c, 0xea7fu);
    g_st32_u(c, 0xfa7fu);
    g_st32_u(c, 0x10a7fu);
    g_st32_u(c, 0x11a7fu);
    g_st32_u(c, 0x12a7fu);
    g_st32_u(c, 0x13a7fu);
    g_st32_u(c, 0x14a7fu);
    g_st32_u(c, 0x15a7fu);
    g_st32_u(c, 0x16a7fu);
    g_ld64_r(c, 19, 0x46be3d0u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x412cc14ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_412cc30(Cpu *c) {
    FN_ENTER(0x412cc30ull);
L_412cc30:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58275u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    c->x[30] = 0x412cc64ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412cc70ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412cc78ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412cc80ull; f_42c4cbc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412cc88ull; f_42c681c(c);
    g_addi64(c, 0x18260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_412cc9c(Cpu *c) {
    FN_ENTER(0x412cc9cull);
L_412cc9c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x37ebfu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x412ccbcull; f_42c0bcc(c);
    c->x[1] = 0x4593b15ull;
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x412ccd0ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_412ccdc; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_412ccf0;
L_412ccdc:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412ccecull; f_42c39dc(c);
    g_mov64(c, 0x15u);
L_412ccf0:;
    c->x[30] = 0x412ccf4ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_412cd50; }
    g_addi64(c, 0x58295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412cd04ull; f_42c54ec(c);
    g_ld32_u(c, 0x5288u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_412cd7c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412cd1cull; f_42bd4ac(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412cd28ull; f_42bd2ec(c);
    if ((uint32_t)c->x[20] == 0) { goto L_412cd34; }
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_412cd50;
L_412cd34:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xff3u);
    rt_blr(c, 8, 0x412cd4cu);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412cd50:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_412cd64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412cd64u);
L_412cd64:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_412cd7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412cd94ull; f_42c293c(c);
    TAIL_CALL(f_412cd94(c));
}
void f_412cd94(Cpu *c) {
    FN_ENTER(0x412cd94ull);
L_412cd94:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x37ebfu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x412cdb4ull; f_42c0bcc(c);
    c->x[1] = 0x4593b1cull;
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x412cdc8ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_412cdd4; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_412cde8;
L_412cdd4:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412cde4ull; f_42c39dc(c);
    g_mov64(c, 0x15u);
L_412cde8:;
    c->x[30] = 0x412cdecull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_412ce48; }
    g_addi64(c, 0x58295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412cdfcull; f_42c54ec(c);
    g_ld32_u(c, 0x5288u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_412ce74; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412ce14ull; f_42bd4ac(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412ce20ull; f_42bd2ec(c);
    if ((uint32_t)c->x[20] == 0) { goto L_412ce2c; }
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_412ce48;
L_412ce2c:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xff3u);
    rt_blr(c, 8, 0x412ce44u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412ce48:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_412ce5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412ce5cu);
L_412ce5c:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_412ce74:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412ce8cull; f_42c293c(c);
    TAIL_CALL(f_412ce8c(c));
}
void f_412ce8c(Cpu *c) {
    FN_ENTER(0x412ce8cull);
L_412ce8c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x37ebfu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x412ceacull; f_42c0bcc(c);
    c->x[1] = 0x4593b23ull;
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x412cec0ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_412cecc; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_412cee0;
L_412cecc:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412cedcull; f_42c39dc(c);
    g_mov64(c, 0x15u);
L_412cee0:;
    c->x[30] = 0x412cee4ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_412cf40; }
    g_addi64(c, 0x58295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412cef4ull; f_42c54ec(c);
    g_ld32_u(c, 0x5288u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_412cf6c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412cf0cull; f_42bd4ac(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412cf18ull; f_42bd2ec(c);
    if ((uint32_t)c->x[20] == 0) { goto L_412cf24; }
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_412cf40;
L_412cf24:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xff3u);
    rt_blr(c, 8, 0x412cf3cu);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412cf40:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_412cf54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412cf54u);
L_412cf54:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_412cf6c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412cf84ull; f_42c293c(c);
    TAIL_CALL(f_412cf84(c));
}
void f_412cf84(Cpu *c) {
    FN_ENTER(0x412cf84ull);
L_412cf84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412cfa0ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412cfacull; f_42bd4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_412cfbc(Cpu *c) {
    FN_ENTER(0x412cfbcull);
L_412cfbc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x412cfecull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_412cff8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_412d0b8;
L_412cff8:;
    c->x[22] = (uint64_t)(0x46be000ull);
    g_ld32_u(c, 0xbf8u);
    g_ld64_u(c, 0x1ead6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x412d010ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x412d01cull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x412d028ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_412d058; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_st64_u(c, 0xad3u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x1ad8u);
    g_ld64_u(c, 0x2f908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_412d058:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2b6u);
    if (c->x[0] == 0) { goto L_412d070; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412d070u);
L_412d070:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412d07cull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_412d0a0; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x412d0a0ull; f_42be6dc(c);
L_412d0a0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x412d0a8ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_412d0b8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412d0d0(Cpu *c) {
    FN_ENTER(0x412d0d0ull);
L_412d0d0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_412d0d8(Cpu *c) {
    FN_ENTER(0x412d0d8ull);
L_412d0d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x412d0f4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_412d13c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_412d13c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412d108ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412d11cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x412d128ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_412d13c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412d14c(Cpu *c) {
    FN_ENTER(0x412d14cull);
L_412d14c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_412d154(Cpu *c) {
    FN_ENTER(0x412d154ull);
L_412d154:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x412d184ull; f_42bc69c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_412d1b0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x412d1acull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412d1b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_412d1c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412d1c4u);
L_412d1c4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_412d1dc(Cpu *c) {
    FN_ENTER(0x412d1dcull);
L_412d1dc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_412d1ec(Cpu *c) {
    FN_ENTER(0x412d1ecull);
L_412d1ec:;
    g_addi64(c, 0x18400u);
    return;
}
void f_412d1f4(Cpu *c) {
    FN_ENTER(0x412d1f4ull);
L_412d1f4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_412d298; }
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412d228ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x412d234ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412d240ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_412d294; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bede8u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x148108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_412d298; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_412d294:;
    g_st64_u(c, 0x69fu);
L_412d298:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_412d2a8(Cpu *c) {
    FN_ENTER(0x412d2a8ull);
L_412d2a8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_412d2b0(Cpu *c) {
    FN_ENTER(0x412d2b0ull);
L_412d2b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x412d2ccull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_412d314; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_412d314; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412d2e0ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412d2f4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x412d300ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_412d314:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412d324(Cpu *c) {
    FN_ENTER(0x412d324ull);
L_412d324:;
    g_addi64(c, 0x20000u);
    return;
}
void f_412d32c(Cpu *c) {
    FN_ENTER(0x412d32cull);
L_412d32c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412d344ull; f_42cb94c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d350(Cpu *c) {
    FN_ENTER(0x412d350ull);
L_412d350:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x412d380ull; f_42c226c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_412d3ac; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x412d3a8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412d3ac:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_412d3c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412d3c0u);
L_412d3c0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_412d3d8(Cpu *c) {
    FN_ENTER(0x412d3d8ull);
L_412d3d8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7ffu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x412d410ull; f_42c079c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_412d440; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x412d43cull; f_42c2b8c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412d440:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_412d454; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412d454u);
L_412d454:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412d46c(Cpu *c) {
    FN_ENTER(0x412d46cull);
L_412d46c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x17cu);
    c->x[3] = (uint32_t)(0x5u);
    c->x[30] = 0x412d484ull; f_42bd50c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d490(Cpu *c) {
    FN_ENTER(0x412d490ull);
L_412d490:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x103u);
    c->x[2] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x121u);
    c->x[30] = 0x412d4bcull; f_42c7f4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d4c8(Cpu *c) {
    FN_ENTER(0x412d4c8ull);
L_412d4c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    c->x[11] = (uint32_t)(0x75u);
    g_mov64(c, 0x48u);
    c->x[2] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    c->x[5] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x412d4f8ull; f_42c3bec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d504(Cpu *c) {
    FN_ENTER(0x412d504ull);
L_412d504:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x17cu);
    c->x[4] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x412d524ull; f_42c405c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d530(Cpu *c) {
    FN_ENTER(0x412d530ull);
L_412d530:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x17cu);
    c->x[4] = (uint32_t)(0x9u);
    c->x[30] = 0x412d548ull; f_42c4e9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d554(Cpu *c) {
    FN_ENTER(0x412d554ull);
L_412d554:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x412d568ull; f_42c259c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d574(Cpu *c) {
    FN_ENTER(0x412d574ull);
L_412d574:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    c->x[11] = (uint32_t)(0x34u);
    g_mov64(c, 0x48u);
    c->x[2] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbu);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x412d5a0ull; f_42c0a3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d5ac(Cpu *c) {
    FN_ENTER(0x412d5acull);
L_412d5ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x412d5c0ull; f_42ccb4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d5cc(Cpu *c) {
    FN_ENTER(0x412d5ccull);
L_412d5cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x34u);
    c->x[3] = (uint32_t)(0xdu);
    c->x[30] = 0x412d5e4ull; f_42bf3bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d5f0(Cpu *c) {
    FN_ENTER(0x412d5f0ull);
L_412d5f0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x412d62cull; f_42bbfec(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_412d664; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0x17cu);
    g_addi64(c, 0x3e1u);
    c->x[5] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x412d660ull; f_42bd79c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_412d664:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_412d678; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412d678u);
L_412d678:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_412d694(Cpu *c) {
    FN_ENTER(0x412d694ull);
L_412d694:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x412d6a8ull; f_42c4bac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d6b4(Cpu *c) {
    FN_ENTER(0x412d6b4ull);
L_412d6b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x412d6ccull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d6d8(Cpu *c) {
    FN_ENTER(0x412d6d8ull);
L_412d6d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x11u);
    c->x[30] = 0x412d6ecull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d6f8(Cpu *c) {
    FN_ENTER(0x412d6f8ull);
L_412d6f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x12u);
    c->x[30] = 0x412d70cull; f_42bc15c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d718(Cpu *c) {
    FN_ENTER(0x412d718ull);
L_412d718:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x13u);
    c->x[30] = 0x412d730ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d73c(Cpu *c) {
    FN_ENTER(0x412d73cull);
L_412d73c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[30] = 0x412d750ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d75c(Cpu *c) {
    FN_ENTER(0x412d75cull);
L_412d75c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbe2u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x15u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x412d780ull; f_42c065c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_412d790(Cpu *c) {
    FN_ENTER(0x412d790ull);
L_412d790:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x16u);
    c->x[30] = 0x412d7a4ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d7b0(Cpu *c) {
    FN_ENTER(0x412d7b0ull);
L_412d7b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x17u);
    c->x[30] = 0x412d7c4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d7d0(Cpu *c) {
    FN_ENTER(0x412d7d0ull);
L_412d7d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x412d7e4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d7f0(Cpu *c) {
    FN_ENTER(0x412d7f0ull);
L_412d7f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x19u);
    c->x[30] = 0x412d804ull; f_42c3a2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d810(Cpu *c) {
    FN_ENTER(0x412d810ull);
L_412d810:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x1au);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x412d834ull; f_42cc7cc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_412d844(Cpu *c) {
    FN_ENTER(0x412d844ull);
L_412d844:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xc2u);
    c->x[3] = (uint32_t)(0x1bu);
    c->x[30] = 0x412d85cull; f_42c164c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d868(Cpu *c) {
    FN_ENTER(0x412d868ull);
L_412d868:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xc2u);
    c->x[3] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x412d880ull; f_42c3fbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d88c(Cpu *c) {
    FN_ENTER(0x412d88cull);
L_412d88c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x1du);
    c->x[30] = 0x412d8a4ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d8b0(Cpu *c) {
    FN_ENTER(0x412d8b0ull);
L_412d8b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x412d8c8ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d8d4(Cpu *c) {
    FN_ENTER(0x412d8d4ull);
L_412d8d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x412d8e8ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d8f4(Cpu *c) {
    FN_ENTER(0x412d8f4ull);
L_412d8f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x20cu);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x412d90cull; f_42cdd7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d918(Cpu *c) {
    FN_ENTER(0x412d918ull);
L_412d918:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x21u);
    c->x[30] = 0x412d92cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412d938(Cpu *c) {
    FN_ENTER(0x412d938ull);
L_412d938:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_412d948(Cpu *c) {
    FN_ENTER(0x412d948ull);
L_412d948:;
    g_addi64(c, 0x18400u);
    return;
}
void f_412d950(Cpu *c) {
    FN_ENTER(0x412d950ull);
L_412d950:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    rt_blr(c, 8, 0x412d990u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x412d99cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4594000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0x744108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412d9d8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_412d9d8:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e4u);
    g_stp64_d(c, 0xed7719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412da04ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_412da14; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_412dabc;
L_412da14:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f00118u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091au);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x412da64ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_412dabc; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412da78ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412daf0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0x908u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa80au);
    g_csel(c, 0x2517u);
L_412dabc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412dad0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_412daf0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412db08ull; f_42c293c(c);
    TAIL_CALL(f_412db08(c));
}
void f_412db08(Cpu *c) {
    FN_ENTER(0x412db08ull);
L_412db08:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_412dbac; }
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412db3cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x412db48ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412db54ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_412dba8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bea60u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_412dbac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_412dba8:;
    g_st64_u(c, 0x69fu);
L_412dbac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_412dbbc(Cpu *c) {
    FN_ENTER(0x412dbbcull);
L_412dbbc:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_412dbc4(Cpu *c) {
    FN_ENTER(0x412dbc4ull);
L_412dbc4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x412dbe0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_412dc28; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_412dc28; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412dbf4ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412dc08ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x412dc14ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_412dc28:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412dc38(Cpu *c) {
    FN_ENTER(0x412dc38ull);
L_412dc38:;
    g_addi64(c, 0x20000u);
    return;
}
void f_412dc40(Cpu *c) {
    FN_ENTER(0x412dc40ull);
L_412dc40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412dc54ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412dc60(Cpu *c) {
    FN_ENTER(0x412dc60ull);
L_412dc60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412dc74ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412dc80(Cpu *c) {
    FN_ENTER(0x412dc80ull);
L_412dc80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x412dc94ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412dca0(Cpu *c) {
    FN_ENTER(0x412dca0ull);
L_412dca0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x412dcb4ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412dcc0(Cpu *c) {
    FN_ENTER(0x412dcc0ull);
L_412dcc0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_412dcd0(Cpu *c) {
    FN_ENTER(0x412dcd0ull);
L_412dcd0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_412dcd8(Cpu *c) {
    FN_ENTER(0x412dcd8ull);
L_412dcd8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_412dd7c; }
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412dd0cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x412dd18ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412dd24ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_412dd78; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46be9f8u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xf8108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_412dd7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_412dd78:;
    g_st64_u(c, 0x69fu);
L_412dd7c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_412dd8c(Cpu *c) {
    FN_ENTER(0x412dd8cull);
L_412dd8c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_412dd94(Cpu *c) {
    FN_ENTER(0x412dd94ull);
L_412dd94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x412ddb0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_412ddf8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_412ddf8; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412ddc4ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412ddd8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x412dde4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_412ddf8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412de08(Cpu *c) {
    FN_ENTER(0x412de08ull);
L_412de08:;
    g_addi64(c, 0x20000u);
    return;
}
void f_412de10(Cpu *c) {
    FN_ENTER(0x412de10ull);
L_412de10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412de24ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412de30(Cpu *c) {
    FN_ENTER(0x412de30ull);
L_412de30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412de44ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412de50(Cpu *c) {
    FN_ENTER(0x412de50ull);
L_412de50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x412de64ull; f_42bdc2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412de70(Cpu *c) {
    FN_ENTER(0x412de70ull);
L_412de70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x412de84ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412de90(Cpu *c) {
    FN_ENTER(0x412de90ull);
L_412de90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x412dea4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412deb0(Cpu *c) {
    FN_ENTER(0x412deb0ull);
L_412deb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x412dec4ull; f_42c841c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412ded0(Cpu *c) {
    FN_ENTER(0x412ded0ull);
L_412ded0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x412dee8ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412def4(Cpu *c) {
    FN_ENTER(0x412def4ull);
L_412def4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x412df0cull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412df18(Cpu *c) {
    FN_ENTER(0x412df18ull);
L_412df18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x412df2cull; f_42c259c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412df38(Cpu *c) {
    FN_ENTER(0x412df38ull);
L_412df38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x412df50ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412df5c(Cpu *c) {
    FN_ENTER(0x412df5cull);
L_412df5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x412df74ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412df80(Cpu *c) {
    FN_ENTER(0x412df80ull);
L_412df80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x412df98ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412dfa4(Cpu *c) {
    FN_ENTER(0x412dfa4ull);
L_412dfa4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x412dfbcull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412dfc8(Cpu *c) {
    FN_ENTER(0x412dfc8ull);
L_412dfc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[3] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x412dfe4ull; f_42bdebc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412dff0(Cpu *c) {
    FN_ENTER(0x412dff0ull);
L_412dff0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[2] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x412e008ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412e014(Cpu *c) {
    FN_ENTER(0x412e014ull);
L_412e014:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x412e02cull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412e038(Cpu *c) {
    FN_ENTER(0x412e038ull);
L_412e038:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x11u);
    c->x[30] = 0x412e050ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412e05c(Cpu *c) {
    FN_ENTER(0x412e05cull);
L_412e05c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x12u);
    c->x[30] = 0x412e074ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412e080(Cpu *c) {
    FN_ENTER(0x412e080ull);
L_412e080:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x13u);
    c->x[30] = 0x412e094ull; f_42bdd2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412e0a0(Cpu *c) {
    FN_ENTER(0x412e0a0ull);
L_412e0a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[30] = 0x412e0b4ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
