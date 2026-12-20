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
void f_41e62d4(Cpu *c);
void f_41e66ec(Cpu *c);
void f_41e68d0(Cpu *c);
void f_41e6aac(Cpu *c);
void f_41e6c88(Cpu *c);
void f_41e6e6c(Cpu *c);
void f_41e6f8c(Cpu *c);
void f_41e7008(Cpu *c);
void f_41e730c(Cpu *c);
void f_41e7c6c(Cpu *c);
void f_41e7e40(Cpu *c);
void f_41e8530(Cpu *c);
void f_41e8730(Cpu *c);
void f_41e8850(Cpu *c);
void f_41e8a38(Cpu *c);
void f_41e9220(Cpu *c);
void f_41e92a0(Cpu *c);
void f_41e9300(Cpu *c);
void f_41e9358(Cpu *c);
void f_41e93a8(Cpu *c);
void f_41e9400(Cpu *c);
void f_41e9454(Cpu *c);
void f_41e94ac(Cpu *c);
void f_41e959c(Cpu *c);
void f_41e97a4(Cpu *c);
void f_41f3080(Cpu *c);
void f_41f3090(Cpu *c);
void f_41f3310(Cpu *c);
void f_41f3328(Cpu *c);
void f_41f3340(Cpu *c);
void f_41f339c(Cpu *c);
void f_41f345c(Cpu *c);
void f_41f3578(Cpu *c);
void f_41f3864(Cpu *c);
void f_41f399c(Cpu *c);
void f_41f3b1c(Cpu *c);
void f_41f3bf0(Cpu *c);
void f_41f3e2c(Cpu *c);
void f_41f3fe0(Cpu *c);
void f_41f42ec(Cpu *c);
void f_41f46d4(Cpu *c);
void f_41f4808(Cpu *c);
void f_41f493c(Cpu *c);
void f_41f4a80(Cpu *c);
void f_41f4bc4(Cpu *c);
void f_41f4fa0(Cpu *c);
void f_41f5040(Cpu *c);
void f_41f51c0(Cpu *c);
void f_41f51d4(Cpu *c);
void f_41f5354(Cpu *c);
void f_41f54f0(Cpu *c);
void f_41f5658(Cpu *c);
void f_41f57c4(Cpu *c);
void f_41f5930(Cpu *c);
void f_41f5a5c(Cpu *c);
void f_41f5ba4(Cpu *c);
void f_41f5c54(Cpu *c);
void f_41f5d4c(Cpu *c);
void f_41f5db0(Cpu *c);
void f_41f5f5c(Cpu *c);
void f_41f5fdc(Cpu *c);
void f_41f60a8(Cpu *c);
void f_41f6170(Cpu *c);
void f_41f6268(Cpu *c);
void f_41f6330(Cpu *c);
void f_41f6428(Cpu *c);
void f_41f6c80(Cpu *c);
void f_41f70a4(Cpu *c);
void f_41f71a0(Cpu *c);
void f_41f72d4(Cpu *c);
void f_41f7358(Cpu *c);
void f_41f77e4(Cpu *c);
void f_41f787c(Cpu *c);
void f_41f8bf4(Cpu *c);
void f_41f8cf8(Cpu *c);
void f_41f8f6c(Cpu *c);
void f_41f8f8c(Cpu *c);
void f_41f90a4(Cpu *c);
void f_41f91fc(Cpu *c);
void f_41f9314(Cpu *c);
void f_41f9470(Cpu *c);
void f_41f9588(Cpu *c);
void f_41f96a0(Cpu *c);
void f_41f97b8(Cpu *c);
void f_41f98d0(Cpu *c);
void f_41f99e8(Cpu *c);
void f_41f9b00(Cpu *c);
void f_41f9c18(Cpu *c);
void f_41f9d30(Cpu *c);
void f_41f9e48(Cpu *c);
void f_41f9f4c(Cpu *c);
void f_41fa020(Cpu *c);
void f_41fa1dc(Cpu *c);
void f_41fa26c(Cpu *c);
void f_41fa420(Cpu *c);
void f_41fa4c0(Cpu *c);
void f_41fa6b4(Cpu *c);
void f_41fa85c(Cpu *c);
void f_41fa94c(Cpu *c);
void f_41faa5c(Cpu *c);
void f_41fab9c(Cpu *c);
void f_41face0(Cpu *c);
void f_41fae18(Cpu *c);
void f_41faefc(Cpu *c);
void f_41fafc4(Cpu *c);
void f_41fb0d4(Cpu *c);
void f_41fb1e4(Cpu *c);
void f_41fb5a4(Cpu *c);
void f_41fb6a8(Cpu *c);
void f_41fba14(Cpu *c);
void f_41fbb6c(Cpu *c);
void f_41fbc84(Cpu *c);
void f_41fbde0(Cpu *c);
void f_41fbef8(Cpu *c);
void f_41fc010(Cpu *c);
void f_41fc128(Cpu *c);
void f_41fc240(Cpu *c);
void f_41fc358(Cpu *c);
void f_41fc470(Cpu *c);
void f_41fc588(Cpu *c);
void f_41fc6a0(Cpu *c);
void f_41fc7b8(Cpu *c);
void f_41fc8bc(Cpu *c);
void f_41fc990(Cpu *c);
void f_41fcb44(Cpu *c);
void f_41fcbd4(Cpu *c);
void f_41fcd84(Cpu *c);
void f_41fce24(Cpu *c);
void f_41fd010(Cpu *c);
void f_41fd1b8(Cpu *c);
void f_41fd2a8(Cpu *c);
void f_41fd3b8(Cpu *c);
void f_41fd4fc(Cpu *c);
void f_41fd644(Cpu *c);
void f_41fd780(Cpu *c);
void f_41fd864(Cpu *c);
void f_41fd92c(Cpu *c);
void f_41fda3c(Cpu *c);
void f_41fdb4c(Cpu *c);
void f_41fde0c(Cpu *c);
void f_41fe01c(Cpu *c);
void f_41fe1f0(Cpu *c);
void f_41fe39c(Cpu *c);
void f_41fe570(Cpu *c);
void f_41fe71c(Cpu *c);
void f_41fe8c8(Cpu *c);
void f_41fea74(Cpu *c);
void f_41fec20(Cpu *c);
void f_41fedcc(Cpu *c);
void f_41fef80(Cpu *c);
void f_41ff134(Cpu *c);
void f_41ff2e0(Cpu *c);
void f_41ff48c(Cpu *c);
void f_41ff68c(Cpu *c);
void f_41ff7a8(Cpu *c);
void f_41ff8b8(Cpu *c);
void f_41ff9f0(Cpu *c);
void f_41ffad4(Cpu *c);
void f_42bbf9c(Cpu *c);
void f_42bc33c(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc5ac(Cpu *c);
void f_42bc62c(Cpu *c);
void f_42bc98c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bcf5c(Cpu *c);
void f_42bd00c(Cpu *c);
void f_42bd0ec(Cpu *c);
void f_42bd12c(Cpu *c);
void f_42bd19c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd46c(Cpu *c);
void f_42bd4ec(Cpu *c);
void f_42bd89c(Cpu *c);
void f_42bdaec(Cpu *c);
void f_42bdb3c(Cpu *c);
void f_42bddac(Cpu *c);
void f_42bddec(Cpu *c);
void f_42bdf9c(Cpu *c);
void f_42bdfec(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be56c(Cpu *c);
void f_42be70c(Cpu *c);
void f_42be7dc(Cpu *c);
void f_42becac(Cpu *c);
void f_42beedc(Cpu *c);
void f_42bef5c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf85c(Cpu *c);
void f_42bf90c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfa5c(Cpu *c);
void f_42bfabc(Cpu *c);
void f_42bfb2c(Cpu *c);
void f_42bfc1c(Cpu *c);
void f_42bfd1c(Cpu *c);
void f_42bfdac(Cpu *c);
void f_42bfe7c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c02fc(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c058c(Cpu *c);
void f_42c08ec(Cpu *c);
void f_42c09fc(Cpu *c);
void f_42c0bac(Cpu *c);
void f_42c0bbc(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0dfc(Cpu *c);
void f_42c116c(Cpu *c);
void f_42c11bc(Cpu *c);
void f_42c135c(Cpu *c);
void f_42c161c(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c1b5c(Cpu *c);
void f_42c1bbc(Cpu *c);
void f_42c1bdc(Cpu *c);
void f_42c1ccc(Cpu *c);
void f_42c1cdc(Cpu *c);
void f_42c1d4c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c23bc(Cpu *c);
void f_42c242c(Cpu *c);
void f_42c26bc(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c2a4c(Cpu *c);
void f_42c2ccc(Cpu *c);
void f_42c2dac(Cpu *c);
void f_42c2edc(Cpu *c);
void f_42c31bc(Cpu *c);
void f_42c344c(Cpu *c);
void f_42c345c(Cpu *c);
void f_42c34dc(Cpu *c);
void f_42c380c(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c38ec(Cpu *c);
void f_42c390c(Cpu *c);
void f_42c3aec(Cpu *c);
void f_42c3d3c(Cpu *c);
void f_42c406c(Cpu *c);
void f_42c450c(Cpu *c);
void f_42c474c(Cpu *c);
void f_42c479c(Cpu *c);
void f_42c482c(Cpu *c);
void f_42c496c(Cpu *c);
void f_42c4b2c(Cpu *c);
void f_42c4bbc(Cpu *c);
void f_42c4c3c(Cpu *c);
void f_42c4e8c(Cpu *c);
void f_42c4f9c(Cpu *c);
void f_42c4fdc(Cpu *c);
void f_42c51dc(Cpu *c);
void f_42c545c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c55cc(Cpu *c);
void f_42c589c(Cpu *c);
void f_42c5a0c(Cpu *c);
void f_42c5acc(Cpu *c);
void f_42c5cdc(Cpu *c);
void f_42c5edc(Cpu *c);
void f_42c5f0c(Cpu *c);
void f_42c5f5c(Cpu *c);
void f_42c61dc(Cpu *c);
void f_42c6c4c(Cpu *c);
void f_42c6f6c(Cpu *c);
void f_42c6fac(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c72dc(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c74ec(Cpu *c);
void f_42c758c(Cpu *c);
void f_42c767c(Cpu *c);
void f_42c777c(Cpu *c);
void f_42c77fc(Cpu *c);
void f_42c789c(Cpu *c);
void f_42c78ac(Cpu *c);
void f_42c792c(Cpu *c);
void f_42c795c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7abc(Cpu *c);
void f_42c7b4c(Cpu *c);
void f_42c7bac(Cpu *c);
void f_42c7cbc(Cpu *c);
void f_42c7d8c(Cpu *c);
void f_42c7f3c(Cpu *c);
void f_42c7fbc(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c860c(Cpu *c);
void f_42c86cc(Cpu *c);
void f_42c8dec(Cpu *c);
void f_42c8f0c(Cpu *c);
void f_42c938c(Cpu *c);
void f_42c93fc(Cpu *c);
void f_42c960c(Cpu *c);
void f_42c966c(Cpu *c);
void f_42c968c(Cpu *c);
void f_42c973c(Cpu *c);
void f_42c98cc(Cpu *c);
void f_42c9a7c(Cpu *c);
void f_42c9b2c(Cpu *c);
void f_42c9b4c(Cpu *c);
void f_42c9cec(Cpu *c);
void f_42c9d2c(Cpu *c);
void f_42c9f6c(Cpu *c);
void f_42ca0ac(Cpu *c);
void f_42ca0cc(Cpu *c);
void f_42ca3cc(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca93c(Cpu *c);
void f_42ca96c(Cpu *c);
void f_42caa6c(Cpu *c);
void f_42caa8c(Cpu *c);
void f_42cac4c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb02c(Cpu *c);
void f_42cb3fc(Cpu *c);
void f_42cb71c(Cpu *c);
void f_42cb9cc(Cpu *c);
void f_42cba3c(Cpu *c);
void f_42cba7c(Cpu *c);
void f_42cbbdc(Cpu *c);
void f_42cbd2c(Cpu *c);
void f_42cbf5c(Cpu *c);
void f_42cbfec(Cpu *c);
void f_42cc0dc(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc45c(Cpu *c);
void f_42cc60c(Cpu *c);
void f_42cc9ec(Cpu *c);
void f_42cc9fc(Cpu *c);
void f_42ccafc(Cpu *c);
void f_42ccb0c(Cpu *c);
void f_42ccb5c(Cpu *c);
void f_42ccdfc(Cpu *c);
void f_42cceac(Cpu *c);
void f_42ccf1c(Cpu *c);
void f_42cd0ec(Cpu *c);
void f_42cd13c(Cpu *c);
void f_42cd21c(Cpu *c);
void f_42cd44c(Cpu *c);
void f_42cd4bc(Cpu *c);
void f_42cd8ec(Cpu *c);
void f_42cde7c(Cpu *c);
void f_42ce01c(Cpu *c);
void f_42ce0dc(Cpu *c);
void f_42ce10c(Cpu *c);
void f_42ce1dc(Cpu *c);
void f_42ce21c(Cpu *c);
void f_42ce23c(Cpu *c);
void f_42ce58c(Cpu *c);
void f_42ce59c(Cpu *c);
void f_42ce6ec(Cpu *c);
void f_41e60dc(Cpu *c) {
    FN_ENTER(0x41e60dcull);
L_41e60dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41e6100ull; f_42c23bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e610c(Cpu *c) {
    FN_ENTER(0x41e610cull);
L_41e610c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e611c(Cpu *c) {
    FN_ENTER(0x41e611cull);
L_41e611c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e6124(Cpu *c) {
    FN_ENTER(0x41e6124ull);
L_41e6124:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x3bu);
    g_ld32_u(c, 0x41au);
    g_mov64(c, 0xf3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x59u);
    c->x[30] = 0x41e6168ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15128u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1728au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x52bffu);
    g_stp32_d(c, 0xb2af9u);
    g_st16_u(c, 0x2158u);
    g_st32_u(c, 0x1d56u);
    c->x[30] = 0x41e61b0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6254; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41e61c0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e62bc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e624c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6254; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x41e6210u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x41e621cu);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e6278; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e6294; }
    goto L_41e627c;
L_41e624c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e6254:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41e6278:;
    g_st8_u(c, 0x1fu);
L_41e627c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_41e6294; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e6294u);
L_41e6294:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x360u);
    g_st64_u(c, 0x368u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_41e6254; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e62b4u);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_41e6254;
L_41e62bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e62d4ull; f_42c293c(c);
    TAIL_CALL(f_41e62d4(c));
}
void f_41e62d4(Cpu *c) {
    FN_ENTER(0x41e62d4ull);
L_41e62d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41e6374; }
    c->x[20] = 0x4755060ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e6304ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41e6310ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e631cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41e6370; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a5ca8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41e6374; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41e6370:;
    g_st64_u(c, 0x67fu);
L_41e6374:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e6384(Cpu *c) {
    FN_ENTER(0x41e6384ull);
L_41e6384:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e638c(Cpu *c) {
    FN_ENTER(0x41e638cull);
L_41e638c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e63acull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41e6438; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e6438; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e6410; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41e63c8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e63ecull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e63f8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e6408ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e6410ull; f_42caecc(c);
L_41e6410:;
    c->x[21] = 0x4755060ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e6424ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e6430ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e6438ull; f_42bd2ec(c);
L_41e6438:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e644c(Cpu *c) {
    FN_ENTER(0x41e644cull);
L_41e644c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e6454(Cpu *c) {
    FN_ENTER(0x41e6454ull);
L_41e6454:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x101u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e6478ull; f_42c777c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e6484(Cpu *c) {
    FN_ENTER(0x41e6484ull);
L_41e6484:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x41e64a8ull; f_42c474c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e64b4(Cpu *c) {
    FN_ENTER(0x41e64b4ull);
L_41e64b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x10883u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x41e64d8ull; f_42c98cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e64e4(Cpu *c) {
    FN_ENTER(0x41e64e4ull);
L_41e64e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[4] = (uint32_t)(0xau);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x41e6508ull; f_42bd4ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e6514(Cpu *c) {
    FN_ENTER(0x41e6514ull);
L_41e6514:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[4] = (uint32_t)(0xbu);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x41e6538ull; f_42c496c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e6544(Cpu *c) {
    FN_ENTER(0x41e6544ull);
L_41e6544:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x10883u);
    c->x[5] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x41e6568ull; f_42c2ccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e6574(Cpu *c) {
    FN_ENTER(0x41e6574ull);
L_41e6574:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e6584(Cpu *c) {
    FN_ENTER(0x41e6584ull);
L_41e6584:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e658c(Cpu *c) {
    FN_ENTER(0x41e658cull);
L_41e658c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x414u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x41e65bcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x9u);
    g_addi64(c, 0x974108u);
    g_stp64_d(c, 0x17e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e65fc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41e65fc:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x41e6624ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e66b8; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1115u);
    c->x[30] = 0x41e6660ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e66b8; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e6670ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e66d4; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e66b0; }
    g_ld32_u(c, 0x900u);
    goto L_41e66b8;
L_41e66b0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e66b8:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41e66d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e66ecull; f_42c293c(c);
    TAIL_CALL(f_41e66ec(c));
}
void f_41e66ec(Cpu *c) {
    FN_ENTER(0x41e66ecull);
L_41e66ec:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x1308u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e6760; }
    g_mov64(c, 0x319u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41e673cull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6898; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41e6768;
L_41e6760:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x4319u);
L_41e6768:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[26] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41e6778ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x9ac108u);
    g_stp64_d(c, 0xed7708u);
    c->x[8] = (uint32_t)(0x1010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e67b8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_41e67b8:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x900000000ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x587a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x17ed7u);
    g_stp64_d(c, 0x57e95u);
    c->x[30] = 0x41e67e8ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6878; }
    g_ldp64_d(c, 0xed7509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41e6820ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6878; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41e6830ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e68b8; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e6870; }
    g_ld32_u(c, 0x900u);
    goto L_41e6878;
L_41e6870:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e6878:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41e6898:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e68b8ull; f_42c0c6c(c);
L_41e68b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e68d0ull; f_42c293c(c);
    TAIL_CALL(f_41e68d0(c));
}
void f_41e68d0(Cpu *c) {
    FN_ENTER(0x41e68d0ull);
L_41e68d0:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x12c8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e6940; }
    g_mov64(c, 0x2d8u);
    g_ldst_s(c, 0x4db01u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41e691cull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6a74; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x22c8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12c9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41e6948;
L_41e6940:;
    g_addi64(c, 0x22c8u);
    g_addi64(c, 0x42d8u);
L_41e6948:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x318u);
    c->x[25] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41e6958ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x9u);
    g_addi64(c, 0x9e4108u);
    g_stp64_d(c, 0x37ec8u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e6998; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41e6998:;
    c->x[8] = (uint32_t)(0x21u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_ldst_s(c, 0x1c80ba8u);
    g_addi64(c, 0x387a3u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xed76b7u);
    c->x[30] = 0x41e69c0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6a54; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1113u);
    c->x[30] = 0x41e69fcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6a54; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e6a0cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e6a94; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e6a4c; }
    g_ld32_u(c, 0x900u);
    goto L_41e6a54;
L_41e6a4c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e6a54:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_41e6a74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e6a94ull; f_42c0c6c(c);
L_41e6a94:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e6aacull; f_42c293c(c);
    TAIL_CALL(f_41e6aac(c));
}
void f_41e6aac(Cpu *c) {
    FN_ENTER(0x41e6aacull);
L_41e6aac:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x12c8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e6b1c; }
    g_mov64(c, 0x2d8u);
    g_ldst_s(c, 0x4db01u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41e6af8ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6c50; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x22c8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12c9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41e6b24;
L_41e6b1c:;
    g_addi64(c, 0x22c8u);
    g_addi64(c, 0x42d8u);
L_41e6b24:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x318u);
    c->x[25] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41e6b34ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xc0au);
    g_addi64(c, 0xa1c108u);
    g_stp64_d(c, 0x37ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e6b74; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41e6b74:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_ldst_s(c, 0x1c80ba8u);
    g_addi64(c, 0x387a3u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xed76b7u);
    c->x[30] = 0x41e6b9cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6c30; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1113u);
    c->x[30] = 0x41e6bd8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6c30; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e6be8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e6c70; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e6c28; }
    g_ld32_u(c, 0x900u);
    goto L_41e6c30;
L_41e6c28:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e6c30:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_41e6c50:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e6c70ull; f_42c0c6c(c);
L_41e6c70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e6c88ull; f_42c293c(c);
    TAIL_CALL(f_41e6c88(c));
}
void f_41e6c88(Cpu *c) {
    FN_ENTER(0x41e6c88ull);
L_41e6c88:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x1308u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e6cfc; }
    g_mov64(c, 0x319u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41e6cd8ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6e34; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41e6d04;
L_41e6cfc:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x4319u);
L_41e6d04:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[26] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41e6d14ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0xc09u);
    g_addi64(c, 0xa54108u);
    g_stp64_d(c, 0xed7708u);
    c->x[8] = (uint32_t)(0x1010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e6d54; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_41e6d54:;
    c->x[8] = (uint64_t)(0x900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x22ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x587a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x17ed7u);
    g_stp64_d(c, 0x57e95u);
    c->x[30] = 0x41e6d84ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6e14; }
    g_ldp64_d(c, 0xed7509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41e6dbcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6e14; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41e6dccull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e6e54; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e6e0c; }
    g_ld32_u(c, 0x900u);
    goto L_41e6e14;
L_41e6e0c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e6e14:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41e6e34:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e6e54ull; f_42c0c6c(c);
L_41e6e54:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e6e6cull; f_42c293c(c);
    TAIL_CALL(f_41e6e6c(c));
}
void f_41e6e6c(Cpu *c) {
    FN_ENTER(0x41e6e6cull);
L_41e6e6c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x41au);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41e6ea8ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15128u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1728au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x52bffu);
    g_stp32_d(c, 0xb2af9u);
    g_st16_u(c, 0x2158u);
    g_st32_u(c, 0x1d56u);
    c->x[30] = 0x41e6ef0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6f54; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41e6f00ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e6f74; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e6f4c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e6f54; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x268u);
    goto L_41e6f54;
L_41e6f4c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e6f54:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_41e6f74:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e6f8cull; f_42c293c(c);
    TAIL_CALL(f_41e6f8c(c));
}
void f_41e6f8c(Cpu *c) {
    FN_ENTER(0x41e6f8cull);
L_41e6f8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4755060ull;
    c->x[8] = (uint64_t)(0x4755000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x511fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41e6fb8ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41e6fd4(Cpu *c) {
    FN_ENTER(0x41e6fd4ull);
L_41e6fd4:;
    g_stp64_d(c, 0x1005fu);
    g_addsub_is(c, 0x202c5fu);
    g_st64_u(c, 0x801u);
    if (COND_CS(c)) { goto L_41e6fe8; }
    return;
L_41e6fe8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e7008ull; f_42c293c(c);
    TAIL_CALL(f_41e7008(c));
}
void f_41e7008(Cpu *c) {
    FN_ENTER(0x41e7008ull);
L_41e7008:;
    g_ldp64_d(c, 0x10128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1851fu);
    c->x[8] = (uint32_t)(0x665u);
    g_csel(c, 0x9fd00u);
    return;
}
void f_41e7020(Cpu *c) {
    FN_ENTER(0x41e7020ull);
L_41e7020:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x665u);
    g_ldp64_d(c, 0x12149u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CC(c)) { goto L_41e7090; }
    g_ld64_u(c, 0x90au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_x(c, 0x18254bu);
    g_ld64_u(c, 0x10cu);
    g_ldst_x(c, 0x1a314du);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 26) & 0xffffffc0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80u);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x18314bu);
    g_ld64_u(c, 0x10bu);
    g_ldst_x(c, 0x1a2d4cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[9]);
    g_ldst_x(c, 0x182d49u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x109u);
    g_ldst_x(c, 0x182542u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x109u);
L_41e7090:;
    return;
}
void f_41e7094(Cpu *c) {
    FN_ENTER(0x41e7094ull);
L_41e7094:;
    g_ldp64_d(c, 0x1010au);
    g_addi64(c, 0x2069u);
    c->x[11] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[8] = (uint32_t)(0x665u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { goto L_41e71a0; }
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x18293fu);
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x1a2d2cu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 26) & 0xffffffc0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x40u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80u);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182d2au);
    g_ld64_u(c, 0xau);
    g_ldst_x(c, 0x1a292bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x182928u);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x8u);
    g_ldst_x(c, 0x182123u);
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1148u);
    g_st64_u(c, 0x8u);
    if (c->x[3] == 0) { goto L_41e7124; }
    g_ld8_u(c, 0x4bu);
    g_addi64(c, 0x214au);
    g_st64_u(c, 0xau);
    g_ldst_x(c, 0x18212bu);
    g_addsub_is(c, 0x2c7fu);
    if (COND_NE(c)) { goto L_41e7130; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_41e7124:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_41e7130:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4c7fu);
    if (COND_EQ(c)) { goto L_41e7184; }
    c->x[11] = (uint64_t)(c->x[3] - c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_41e714c:;
    g_ld64_u(c, 0xcu);
    c->x[13] = (uint64_t)(c->x[2] + c->x[10]);
    g_addi64(c, 0x214au);
    g_ld8_u(c, 0x1aeu);
    g_addsub_rs(c, 0x1a97fu);
    g_addi64(c, 0x118fu);
    g_st64_u(c, 0xfu);
    g_ldst_x(c, 0x18312eu);
    g_ld64_u(c, 0xcu);
    g_ld8_u(c, 0x5adu);
    g_addi64(c, 0x118eu);
    g_st64_u(c, 0xeu);
    g_ldst_x(c, 0x18312du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41e714c; }
L_41e7184:;
    if (c->x[8] == 0) { goto L_41e71a0; }
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x1a284au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x116cu);
    g_st64_u(c, 0xcu);
    g_ldst_x(c, 0x182d2au);
L_41e71a0:;
    g_mov64(c, 0x100u);
    return;
}
void f_41e71a8(Cpu *c) {
    FN_ENTER(0x41e71a8ull);
L_41e71a8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x665u);
    g_ldp64_d(c, 0x12149u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CC(c)) { goto L_41e71ec; }
    g_ld64_u(c, 0x90au);
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_x(c, 0x18254bu);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x109u);
    g_ldst_x(c, 0x182541u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x109u);
L_41e71ec:;
    return;
}
void f_41e71f0(Cpu *c) {
    FN_ENTER(0x41e71f0ull);
L_41e71f0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = 0x46a64a0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e7214ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x4759000ull);
    g_ld32_u(c, 0x9109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[21] = 0x46a5e20ull;
    g_addi64(c, 0x28260u);
    g_st64_u(c, 0xfffu);
    g_st32_u(c, 0x9109u);
    c->x[8] = 0x45bda8cull;
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x41e7244ull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e729c; }
    g_ld64_u(c, 0x2a69u);
    if (c->x[9] != 0) { goto L_41e7260; }
    g_ld64_r(c, 9, 0x46bf238u);
    g_stp64_d(c, 0x154ea9u);
L_41e7260:;
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4a68u);
L_41e726c:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x41e7274ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_41e72ec; }
    c->x[0] = 0x46a64a0ull;
    c->x[30] = 0x41e7288ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_41e729c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x41e72acull; f_42c9a7c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_41e72cc; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_41e726c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e72c8u);
    __asm__ volatile("" ::: "memory"); goto L_41e726c;
L_41e72cc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4a68u);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ldst_s(c, 0x1e81fa8u);
    g_ld64_u(c, 0x11d29u);
    g_st64_u(c, 0x1268u);
    g_stp64_d(c, 0x154ea9u);
    __asm__ volatile("" ::: "memory"); goto L_41e726c;
L_41e72ec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e730cull; f_42c0c6c(c);
    TAIL_CALL(f_41e730c(c));
}
void f_41e730c(Cpu *c) {
    FN_ENTER(0x41e730cull);
L_41e730c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46a64a0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e7328ull; f_42c54ec(c);
    g_ld32_r(c, 8, 0x4759090u);
    g_addsub_is(c, 0x91fu);
    g_mov64(c, 0x260u);
    g_csel(c, 0x207ff4u);
    c->x[30] = 0x41e7340ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41e7350(Cpu *c) {
    FN_ENTER(0x41e7350ull);
L_41e7350:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46a64a0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e736cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x4759000ull);
    g_ld32_u(c, 0x9109u);
    g_addi64(c, 0x28274u);
    g_mov64(c, 0x280u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x9109u);
    c->x[30] = 0x41e7388ull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e73c0; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e73a8u);
    g_ld64_u(c, 0x2a68u);
    g_st64_u(c, 0x127fu);
    if (c->x[8] == 0) { goto L_41e73bc; }
    g_ld64_u(c, 0x2e60u);
    rt_blr(c, 8, 0x41e73bcu);
L_41e73bc:;
    g_stp64_d(c, 0x154fffu);
L_41e73c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e73c8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e73d8(Cpu *c) {
    FN_ENTER(0x41e73d8ull);
L_41e73d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e7410; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7410u);
L_41e7410:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7428u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7440; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7440u);
L_41e7440:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e7454(Cpu *c) {
    FN_ENTER(0x41e7454ull);
L_41e7454:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[9] = 0x46a64a0ull;
    g_ld64_u(c, 0x1134u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x4089fu);
    g_st64_u(c, 0x3e1u);
    g_stp64_d(c, 0x37ee8u);
    g_csel(c, 0x61117u);
    if (c->x[20] == 0) { goto L_41e74a8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41e74a8u);
L_41e74a8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x41e74ccu);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[20] == 0) { goto L_41e74e4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41e74e4u);
L_41e74e4:;
    g_ld32_u(c, 0x1fe8u);
    g_st32_u(c, 0x268u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41e7508(Cpu *c) {
    FN_ENTER(0x41e7508ull);
L_41e7508:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e7540; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7540u);
L_41e7540:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7558u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7570; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7570u);
L_41e7570:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e7584(Cpu *c) {
    FN_ENTER(0x41e7584ull);
L_41e7584:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e75bc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e75bcu);
L_41e75bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e75d4u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e75ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e75ecu);
L_41e75ec:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e7600(Cpu *c) {
    FN_ENTER(0x41e7600ull);
L_41e7600:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_41e7638; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7638u);
L_41e7638:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7650u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7668; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7668u);
L_41e7668:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e767c(Cpu *c) {
    FN_ENTER(0x41e767cull);
L_41e767c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_41e76b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e76b4u);
L_41e76b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e76ccu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e76e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e76e4u);
L_41e76e4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e76f8(Cpu *c) {
    FN_ENTER(0x41e76f8ull);
L_41e76f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e7730; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7730u);
L_41e7730:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7748u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7760; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7760u);
L_41e7760:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e7774(Cpu *c) {
    FN_ENTER(0x41e7774ull);
L_41e7774:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e77ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e77acu);
L_41e77ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e77c4u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e77dc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e77dcu);
L_41e77dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e77f0(Cpu *c) {
    FN_ENTER(0x41e77f0ull);
L_41e77f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e7828; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7828u);
L_41e7828:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7840u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7858; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7858u);
L_41e7858:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e786c(Cpu *c) {
    FN_ENTER(0x41e786cull);
L_41e786c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_41e78a4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e78a4u);
L_41e78a4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e78bcu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e78d4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e78d4u);
L_41e78d4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e78e8(Cpu *c) {
    FN_ENTER(0x41e78e8ull);
L_41e78e8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    if (c->x[19] == 0) { goto L_41e792c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e792cu);
L_41e792c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e794cu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7964; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7964u);
L_41e7964:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41e797c(Cpu *c) {
    FN_ENTER(0x41e797cull);
L_41e797c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e79b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e79b4u);
L_41e79b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e79ccu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e79e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e79e4u);
L_41e79e4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e79f8(Cpu *c) {
    FN_ENTER(0x41e79f8ull);
L_41e79f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_41e7a30; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7a30u);
L_41e7a30:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7a48u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7a60; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7a60u);
L_41e7a60:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e7a74(Cpu *c) {
    FN_ENTER(0x41e7a74ull);
L_41e7a74:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x1085fu);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x60935u);
    g_st64_u(c, 0x3e0u);
    if (c->x[19] == 0) { goto L_41e7ac0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7ac0u);
L_41e7ac0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x41e7adcu);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7af4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7af4u);
L_41e7af4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41e7b0c(Cpu *c) {
    FN_ENTER(0x41e7b0cull);
L_41e7b0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46a64a0ull;
    g_ld64_u(c, 0x1113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e7b3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7b3cu);
L_41e7b3c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7b50u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7b68; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7b68u);
L_41e7b68:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41e7b78(Cpu *c) {
    FN_ENTER(0x41e7b78ull);
L_41e7b78:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x46a5000ull);
    c->x[21] = (uint64_t)(0x46a5000ull);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_addi64(c, 0xfc0294u);
    g_addi64(c, 0xe202b5u);
    g_addi64(c, 0xa90108u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x41e7bb0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e7bfc; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] != 0) { goto L_41e7bcc; }
    g_ld64_r(c, 9, 0x46bf2a0u);
    g_stp64_d(c, 0xd52a9u);
L_41e7bcc:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a88u);
L_41e7bd8:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x41e7be0ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_41e7c4c; }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_41e7bfc:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x41e7c0cull; f_42be56c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_41e7c2c; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_41e7bd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e7c28u);
    __asm__ volatile("" ::: "memory"); goto L_41e7bd8;
L_41e7c2c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ldst_s(c, 0x1e81fa8u);
    g_ld64_u(c, 0x15129u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0xd52a9u);
    __asm__ volatile("" ::: "memory"); goto L_41e7bd8;
L_41e7c4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e7c6cull; f_42c0c6c(c);
    TAIL_CALL(f_41e7c6c(c));
}
void f_41e7c6c(Cpu *c) {
    FN_ENTER(0x41e7c6cull);
L_41e7c6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46a5fc0ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e7c8cull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e7cc4; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e7cacu);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_41e7cc0; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x41e7cc0u);
L_41e7cc0:;
    g_stp64_d(c, 0xd53ffu);
L_41e7cc4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e7cd4(Cpu *c) {
    FN_ENTER(0x41e7cd4ull);
L_41e7cd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46a5000ull);
    g_ld64_u(c, 0x7e113u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e7d08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7d08u);
L_41e7d08:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7d20u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7d38; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7d38u);
L_41e7d38:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e7d4c(Cpu *c) {
    FN_ENTER(0x41e7d4cull);
L_41e7d4c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x46a6000ull);
    c->x[21] = (uint64_t)(0x46a5000ull);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_addi64(c, 0x8294u);
    g_addi64(c, 0xe202b5u);
    g_addi64(c, 0xa98108u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x41e7d84ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e7dd0; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] != 0) { goto L_41e7da0; }
    g_ld64_r(c, 9, 0x46be5c8u);
    g_stp64_d(c, 0xd52a9u);
L_41e7da0:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a88u);
L_41e7dac:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x41e7db4ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_41e7e20; }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_41e7dd0:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x41e7de0ull; f_42c78ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_41e7e00; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_41e7dac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e7dfcu);
    __asm__ volatile("" ::: "memory"); goto L_41e7dac;
L_41e7e00:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81fa8u);
    g_ld64_u(c, 0x2e529u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0xd52a9u);
    __asm__ volatile("" ::: "memory"); goto L_41e7dac;
L_41e7e20:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e7e40ull; f_42c0c6c(c);
    TAIL_CALL(f_41e7e40(c));
}
void f_41e7e40(Cpu *c) {
    FN_ENTER(0x41e7e40ull);
L_41e7e40:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46a6008ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e7e60ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e7e98; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e7e80u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_41e7e94; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x41e7e94u);
L_41e7e94:;
    g_stp64_d(c, 0xd53ffu);
L_41e7e98:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e7ea8(Cpu *c) {
    FN_ENTER(0x41e7ea8ull);
L_41e7ea8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x513u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_41e7ed4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7ed4u);
L_41e7ed4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e7ee8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_41e7f00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e7f00u);
L_41e7f00:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41e7f10(Cpu *c) {
    FN_ENTER(0x41e7f10ull);
L_41e7f10:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2b7u);
    g_addi64(c, 0x82f4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41e7f3cull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e7f4c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41e7f84;
L_41e7f4c:;
    g_addi64(c, 0x302f6u);
    g_addi64(c, 0xd02e0u);
    c->x[1] = (uint32_t)(0u | 0xc0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41e7f6cull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x2f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x315c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41e7f84:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2ae8u);
    c->x[30] = 0x41e7f90ull; f_42bd2ec(c);
    g_ld64_u(c, 0xab6u);
    if (c->x[22] != 0) { goto L_41e7fa4; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x90116u);
    g_st64_u(c, 0xab6u);
L_41e7fa4:;
    g_ld64_u(c, 0x6b5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41e7fb0ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e7fbcull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41e7fc4ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_41e8000; }
    g_mov64(c, 0x280u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[30] = 0x41e7fd4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e7ff4; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e7ff0ull; f_42c297c(c);
    g_st64_u(c, 0x2ffu);
L_41e7ff4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e7ffcull; f_42bd2ec(c);
    goto L_41e8070;
L_41e8000:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf4u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x41e801cu);
    if (c->x[0] == 0) { goto L_41e8050; }
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46be7f0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xd8108u);
    g_st32_u(c, 0xc14u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x1016u);
L_41e8050:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x260u);
    if (c->x[8] == 0) { goto L_41e806c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41e806cu);
L_41e806c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41e8070:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41e8088(Cpu *c) {
    FN_ENTER(0x41e8088ull);
L_41e8088:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e8090(Cpu *c) {
    FN_ENTER(0x41e8090ull);
L_41e8090:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e80b0ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41e812c; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e8110; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x41e80c8ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e80ecull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e80f8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e8108ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e8110ull; f_42caecc(c);
L_41e8110:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41e812cu);
L_41e812c:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e8140(Cpu *c) {
    FN_ENTER(0x41e8140ull);
L_41e8140:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e8148(Cpu *c) {
    FN_ENTER(0x41e8148ull);
L_41e8148:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e8164ull; f_42c6f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8170(Cpu *c) {
    FN_ENTER(0x41e8170ull);
L_41e8170:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41e818cull; f_42c6f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8198(Cpu *c) {
    FN_ENTER(0x41e8198ull);
L_41e8198:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e81b4ull; f_42cbfec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e81c0(Cpu *c) {
    FN_ENTER(0x41e81c0ull);
L_41e81c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41e81d8ull; f_42cd21c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e81e4(Cpu *c) {
    FN_ENTER(0x41e81e4ull);
L_41e81e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41e81fcull; f_42c1b5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8208(Cpu *c) {
    FN_ENTER(0x41e8208ull);
L_41e8208:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10949u);
    g_mov64(c, 0x68u);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[7] = (uint32_t)(0x5u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x145u);
    c->x[30] = 0x41e823cull; f_42c973c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8248(Cpu *c) {
    FN_ENTER(0x41e8248ull);
L_41e8248:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x41e8264ull; f_42cbfec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8270(Cpu *c) {
    FN_ENTER(0x41e8270ull);
L_41e8270:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x41e828cull; f_42c6f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8298(Cpu *c) {
    FN_ENTER(0x41e8298ull);
L_41e8298:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41e82b4ull; f_42c6f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e82c0(Cpu *c) {
    FN_ENTER(0x41e82c0ull);
L_41e82c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x9u);
    c->x[30] = 0x41e82d8ull; f_42cba7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e82e4(Cpu *c) {
    FN_ENTER(0x41e82e4ull);
L_41e82e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0xau);
    c->x[30] = 0x41e82fcull; f_42c7fbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8308(Cpu *c) {
    FN_ENTER(0x41e8308ull);
L_41e8308:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0xbu);
    c->x[30] = 0x41e8324ull; f_42cbfec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8330(Cpu *c) {
    FN_ENTER(0x41e8330ull);
L_41e8330:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x41e8348ull; f_42cd21c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8354(Cpu *c) {
    FN_ENTER(0x41e8354ull);
L_41e8354:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0xdu);
    g_mov64(c, 0x103u);
    c->x[2] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x121u);
    c->x[30] = 0x41e8380ull; f_42beedc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e838c(Cpu *c) {
    FN_ENTER(0x41e838cull);
L_41e838c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x41e83a4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e83b0(Cpu *c) {
    FN_ENTER(0x41e83b0ull);
L_41e83b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x41e83c4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e83d0(Cpu *c) {
    FN_ENTER(0x41e83d0ull);
L_41e83d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x41e83e4ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e83f0(Cpu *c) {
    FN_ENTER(0x41e83f0ull);
L_41e83f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x11u);
    c->x[30] = 0x41e8404ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8410(Cpu *c) {
    FN_ENTER(0x41e8410ull);
L_41e8410:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e8420(Cpu *c) {
    FN_ENTER(0x41e8420ull);
L_41e8420:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e8428(Cpu *c) {
    FN_ENTER(0x41e8428ull);
L_41e8428:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41e8454ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x1116u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41e8490ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e84fc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41e84a0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e8518; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e84f4; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e84fc; }
    g_ld32_u(c, 0x1909u);
    g_st32_u(c, 0xa69u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_41e84fc;
L_41e84f4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e84fc:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41e8518:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e8530ull; f_42c293c(c);
    TAIL_CALL(f_41e8530(c));
}
void f_41e8530(Cpu *c) {
    FN_ENTER(0x41e8530ull);
L_41e8530:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x1308u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e85b0; }
    g_mov64(c, 0x31bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x41e858cull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e86f8; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41e85b8;
L_41e85b0:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x431bu);
L_41e85b8:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41e85c8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0xc0bu);
    g_addi64(c, 0xdf0108u);
    g_stp64_d(c, 0x17f08u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x308u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e8604; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41e8604:;
    c->x[8] = (uint32_t)(0xau);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9773au);
    c->x[30] = 0x41e862cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e86d4; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1214bu);
    g_stp32_d(c, 0x922b6u);
    c->x[30] = 0x41e8668ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e86d4; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41e8678ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e8718; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e86cc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e86d4; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_41e86d4;
L_41e86cc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e86d4:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_41e86f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e8718ull; f_42c0c6c(c);
L_41e8718:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e8730ull; f_42c293c(c);
    TAIL_CALL(f_41e8730(c));
}
void f_41e8730(Cpu *c) {
    FN_ENTER(0x41e8730ull);
L_41e8730:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x419u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41e8768ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x172c8u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x1118u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41e87a4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e8818; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e87b4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e8838; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e8810; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e8818; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x268u);
    goto L_41e8818;
L_41e8810:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e8818:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41e8838:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e8850ull; f_42c293c(c);
    TAIL_CALL(f_41e8850(c));
}
void f_41e8850(Cpu *c) {
    FN_ENTER(0x41e8850ull);
L_41e8850:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x12e8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e88c4; }
    g_mov64(c, 0x2f9u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41e88a0ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e8a00; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41e88cc;
L_41e88c4:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f9u);
L_41e88cc:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[26] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41e88dcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0xc0au);
    g_addi64(c, 0xe28108u);
    g_stp64_d(c, 0x17ee8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e8918; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41e8918:;
    c->x[8] = (uint32_t)(0xau);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_ldst_s(c, 0x1a80ba8u);
    g_addi64(c, 0x587a3u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xed76d8u);
    c->x[30] = 0x41e8940ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e89e0; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1114u);
    c->x[30] = 0x41e897cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e89e0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41e898cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e8a20; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e89d8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e89e0; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_41e89e0;
L_41e89d8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e89e0:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41e8a00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e8a20ull; f_42c0c6c(c);
L_41e8a20:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e8a38ull; f_42c293c(c);
    TAIL_CALL(f_41e8a38(c));
}
void f_41e8a38(Cpu *c) {
    FN_ENTER(0x41e8a38ull);
L_41e8a38:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e8a54ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e8a74; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e8a70ull; f_42c297c(c);
    g_st64_u(c, 0x29fu);
L_41e8a74:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e8a84(Cpu *c) {
    FN_ENTER(0x41e8a84ull);
L_41e8a84:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2b7u);
    g_addi64(c, 0x82f4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41e8ab0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e8ac0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41e8af8;
L_41e8ac0:;
    g_addi64(c, 0x302f6u);
    g_addi64(c, 0xd02e0u);
    c->x[1] = (uint32_t)(0u | 0xc0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41e8ae0ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x2f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x315c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41e8af8:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2ae8u);
    c->x[30] = 0x41e8b04ull; f_42bd2ec(c);
    g_ld64_u(c, 0xab6u);
    if (c->x[22] != 0) { goto L_41e8b18; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x90116u);
    g_st64_u(c, 0xab6u);
L_41e8b18:;
    g_ld64_u(c, 0x6b5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41e8b24ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e8b30ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41e8b38ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_41e8b74; }
    g_mov64(c, 0x280u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[30] = 0x41e8b48ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e8b68; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e8b64ull; f_42c297c(c);
    g_st64_u(c, 0x2ffu);
L_41e8b68:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e8b70ull; f_42bd2ec(c);
    goto L_41e8be4;
L_41e8b74:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf4u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x41e8b90u);
    if (c->x[0] == 0) { goto L_41e8bc4; }
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46bf2c8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0xc14u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x1016u);
L_41e8bc4:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x260u);
    if (c->x[8] == 0) { goto L_41e8be0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41e8be0u);
L_41e8be0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41e8be4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41e8bfc(Cpu *c) {
    FN_ENTER(0x41e8bfcull);
L_41e8bfc:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e8c04(Cpu *c) {
    FN_ENTER(0x41e8c04ull);
L_41e8c04:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e8c24ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41e8ca0; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e8c84; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x41e8c3cull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e8c60ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e8c6cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e8c7cull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e8c84ull; f_42caecc(c);
L_41e8c84:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41e8ca0u);
L_41e8ca0:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e8cb4(Cpu *c) {
    FN_ENTER(0x41e8cb4ull);
L_41e8cb4:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e8cbc(Cpu *c) {
    FN_ENTER(0x41e8cbcull);
L_41e8cbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e8cd8ull; f_42cbfec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8ce4(Cpu *c) {
    FN_ENTER(0x41e8ce4ull);
L_41e8ce4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e8cf4(Cpu *c) {
    FN_ENTER(0x41e8cf4ull);
L_41e8cf4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e8cfc(Cpu *c) {
    FN_ENTER(0x41e8cfcull);
L_41e8cfc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e8d18ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e8d38; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e8d34ull; f_42c297c(c);
    g_st64_u(c, 0x29fu);
L_41e8d38:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e8d48(Cpu *c) {
    FN_ENTER(0x41e8d48ull);
L_41e8d48:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2b7u);
    g_addi64(c, 0x82f4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41e8d74ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e8d84; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41e8dbc;
L_41e8d84:;
    g_addi64(c, 0x302f6u);
    g_addi64(c, 0xd02e0u);
    c->x[1] = (uint32_t)(0u | 0xc0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41e8da4ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x2f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x315c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41e8dbc:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2ae8u);
    c->x[30] = 0x41e8dc8ull; f_42bd2ec(c);
    g_ld64_u(c, 0xab6u);
    if (c->x[22] != 0) { goto L_41e8ddc; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x90116u);
    g_st64_u(c, 0xab6u);
L_41e8ddc:;
    g_ld64_u(c, 0x6b5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41e8de8ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e8df4ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41e8dfcull; f_42c79fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_41e8e38; }
    g_mov64(c, 0x280u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[30] = 0x41e8e0cull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e8e2c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e8e28ull; f_42c297c(c);
    g_st64_u(c, 0x2ffu);
L_41e8e2c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e8e34ull; f_42bd2ec(c);
    goto L_41e8ea8;
L_41e8e38:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf4u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x41e8e54u);
    if (c->x[0] == 0) { goto L_41e8e88; }
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46bee50u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0xc14u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x1016u);
L_41e8e88:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x260u);
    if (c->x[8] == 0) { goto L_41e8ea4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41e8ea4u);
L_41e8ea4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41e8ea8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41e8ec0(Cpu *c) {
    FN_ENTER(0x41e8ec0ull);
L_41e8ec0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e8ec8(Cpu *c) {
    FN_ENTER(0x41e8ec8ull);
L_41e8ec8:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e8ee8ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41e8f64; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e8f48; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x41e8f00ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e8f24ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e8f30ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e8f40ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e8f48ull; f_42caecc(c);
L_41e8f48:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41e8f64u);
L_41e8f64:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e8f78(Cpu *c) {
    FN_ENTER(0x41e8f78ull);
L_41e8f78:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e8f80(Cpu *c) {
    FN_ENTER(0x41e8f80ull);
L_41e8f80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e8f98ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e8fa4(Cpu *c) {
    FN_ENTER(0x41e8fa4ull);
L_41e8fa4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e8fb4(Cpu *c) {
    FN_ENTER(0x41e8fb4ull);
L_41e8fb4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e8fbc(Cpu *c) {
    FN_ENTER(0x41e8fbcull);
L_41e8fbc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e8fd8ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e8ff8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e8ff4ull; f_42c297c(c);
    g_st64_u(c, 0x29fu);
L_41e8ff8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e9008(Cpu *c) {
    FN_ENTER(0x41e9008ull);
L_41e9008:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41e901c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41e901c:;
    return;
}
void f_41e9020(Cpu *c) {
    FN_ENTER(0x41e9020ull);
L_41e9020:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x46a6508ull;
    c->x[30] = 0x41e9038ull; f_42c54ec(c);
    c->x[19] = (uint64_t)(0x4759000ull);
    g_ld32_u(c, 0x9a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e908c; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x41e904cull; f_42c26bc(c);
    c->x[9] = 0x4759098ull;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x528u);
    if (c->x[0] == 0) { goto L_41e9088; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e9074u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41e9088; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e9088u);
L_41e9088:;
    g_ld32_u(c, 0x9a68u);
L_41e908c:;
    c->x[0] = (uint64_t)(0x46a6000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x508000u);
    g_st32_u(c, 0x9a68u);
    c->x[30] = 0x41e90a0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e90ac(Cpu *c) {
    FN_ENTER(0x41e90acull);
L_41e90ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a6508ull;
    c->x[30] = 0x41e90c8ull; f_42c54ec(c);
    g_ld64_u(c, 0x273u);
    if (c->x[19] == 0) { goto L_41e90e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e90e0u);
L_41e90e0:;
    c->x[8] = 0x4759098ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x513u);
    if (c->x[0] == 0) { goto L_41e9100; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e9100u);
L_41e9100:;
    c->x[8] = (uint64_t)(0x4759000ull);
    g_ld32_u(c, 0x9909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x9909u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a6508ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e9124(Cpu *c) {
    FN_ENTER(0x41e9124ull);
L_41e9124:;
    c->x[9] = 0x4759098ull;
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_41e9144; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_41e9144:;
    return;
}
void f_41e9148(Cpu *c) {
    FN_ENTER(0x41e9148ull);
L_41e9148:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x46a6508ull;
    c->x[30] = 0x41e915cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x4759000ull);
    g_ld32_u(c, 0x9909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x9909u);
    if ((uint32_t)c->x[9] != 0) { goto L_41e9190; }
    c->x[8] = 0x4759098ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x51fu);
    if (c->x[0] == 0) { goto L_41e9190; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e9190u);
L_41e9190:;
    c->x[0] = 0x46a6508ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e91a0(Cpu *c) {
    FN_ENTER(0x41e91a0ull);
L_41e91a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = 0x4759098ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83eau);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f80faau);
    rt_blr(c, 9, 0x41e91e0u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e9200; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xbf3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_41e9200:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e9220ull; f_42c0c6c(c);
    TAIL_CALL(f_41e9220(c));
}
void f_41e9220(Cpu *c) {
    FN_ENTER(0x41e9220ull);
L_41e9220:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = 0x4759098ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83eau);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f80faau);
    rt_blr(c, 9, 0x41e9260u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e9280; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xbf3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_41e9280:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e92a0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e92a0(c));
}
void f_41e92a0(Cpu *c) {
    FN_ENTER(0x41e92a0ull);
L_41e92a0:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41e92b0(Cpu *c) {
    FN_ENTER(0x41e92b0ull);
L_41e92b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x41e92ccu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e92e0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e92e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e9300ull; f_42c0c6c(c);
    TAIL_CALL(f_41e9300(c));
}
void f_41e9300(Cpu *c) {
    FN_ENTER(0x41e9300ull);
L_41e9300:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41e9320u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e9338; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e9338:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e9358ull; f_42c0c6c(c);
    TAIL_CALL(f_41e9358(c));
}
void f_41e9358(Cpu *c) {
    FN_ENTER(0x41e9358ull);
L_41e9358:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41e9374u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e9388; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e9388:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e93a8ull; f_42c0c6c(c);
    TAIL_CALL(f_41e93a8(c));
}
void f_41e93a8(Cpu *c) {
    FN_ENTER(0x41e93a8ull);
L_41e93a8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e93c8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e93e0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e93e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e9400ull; f_42c0c6c(c);
    TAIL_CALL(f_41e9400(c));
}
void f_41e9400(Cpu *c) {
    FN_ENTER(0x41e9400ull);
L_41e9400:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x41e9420u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e9434; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e9434:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e9454ull; f_42c0c6c(c);
    TAIL_CALL(f_41e9454(c));
}
void f_41e9454(Cpu *c) {
    FN_ENTER(0x41e9454ull);
L_41e9454:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e9474u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e948c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e948c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e94acull; f_42c0c6c(c);
    TAIL_CALL(f_41e94ac(c));
}
void f_41e94ac(Cpu *c) {
    FN_ENTER(0x41e94acull);
L_41e94ac:;
    c->x[1] = 0x4759098ull;
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_ldst_s(c, 0x8cc3fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x73400u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_41e94cc(Cpu *c) {
    FN_ENTER(0x41e94ccull);
L_41e94cc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41e94f0ull; f_42c0bcc(c);
    c->x[1] = 0x45be4ffull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41e9500ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41e9508ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_41e9584; }
    c->x[20] = (uint64_t)(0x4759000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0xb0294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e9524ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41e9530ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e953cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41e956c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a6528ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41e956c:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41e9584:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e959cull; f_42c293c(c);
    TAIL_CALL(f_41e959c(c));
}
void f_41e959c(Cpu *c) {
    FN_ENTER(0x41e959cull);
L_41e959c:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e95a4(Cpu *c) {
    FN_ENTER(0x41e95a4ull);
L_41e95a4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e95c4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41e9650; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e9650; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e9628; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41e95e0ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e9604ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e9610ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e9620ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e9628ull; f_42caecc(c);
L_41e9628:;
    c->x[21] = 0x47590b0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e963cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e9648ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e9650ull; f_42bd2ec(c);
L_41e9650:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e9664(Cpu *c) {
    FN_ENTER(0x41e9664ull);
L_41e9664:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e966c(Cpu *c) {
    FN_ENTER(0x41e966cull);
L_41e966c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x41e96a0ull; f_41e97a4(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e96d0; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41e96ccull; f_42becac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e96d0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e96e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e96e4u);
L_41e96e4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41e96fc(Cpu *c) {
    FN_ENTER(0x41e96fcull);
L_41e96fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x41e9730ull; f_41e97a4(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e9760; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41e975cull; f_42becac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e9760:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e9774; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e9774u);
L_41e9774:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41e978c(Cpu *c) {
    FN_ENTER(0x41e978cull);
L_41e978c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e979c(Cpu *c) {
    FN_ENTER(0x41e979cull);
L_41e979c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e97a4(Cpu *c) {
    FN_ENTER(0x41e97a4ull);
L_41e97a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41e9844; }
    c->x[20] = 0x47590b0ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e97d4ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41e97e0ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e97ecull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41e9840; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a6678ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41e9844; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41e9840:;
    g_st64_u(c, 0x67fu);
L_41e9844:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e9854(Cpu *c) {
    FN_ENTER(0x41e9854ull);
L_41e9854:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e985c(Cpu *c) {
    FN_ENTER(0x41e985cull);
L_41e985c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e987cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41e9908; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e9908; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e98e0; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41e9898ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e98bcull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e98c8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e98d8ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e98e0ull; f_42caecc(c);
L_41e98e0:;
    c->x[21] = 0x47590b0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e98f4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e9900ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e9908ull; f_42bd2ec(c);
L_41e9908:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e991c(Cpu *c) {
    FN_ENTER(0x41e991cull);
L_41e991c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e9924(Cpu *c) {
    FN_ENTER(0x41e9924ull);
L_41e9924:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e9938ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e9944(Cpu *c) {
    FN_ENTER(0x41e9944ull);
L_41e9944:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41e9958ull; f_42c9f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e9964(Cpu *c) {
    FN_ENTER(0x41e9964ull);
L_41e9964:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e997cull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e9988(Cpu *c) {
    FN_ENTER(0x41e9988ull);
L_41e9988:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41e999cull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e99a8(Cpu *c) {
    FN_ENTER(0x41e99a8ull);
L_41e99a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41e99c0ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e99cc(Cpu *c) {
    FN_ENTER(0x41e99ccull);
L_41e99cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x41e99e0ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e99ec(Cpu *c) {
    FN_ENTER(0x41e99ecull);
L_41e99ec:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e99fc(Cpu *c) {
    FN_ENTER(0x41e99fcull);
L_41e99fc:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e9a04(Cpu *c) {
    FN_ENTER(0x41e9a04ull);
L_41e9a04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x47590b0ull;
    c->x[8] = (uint64_t)(0x4759000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xa91fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41e9a30ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41e9a4c(Cpu *c) {
    FN_ENTER(0x41e9a4cull);
L_41e9a4c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41e9a88;
L_41e9a74:;
    g_addi64(c, 0x1300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41e9a84ull; f_42c482c(c);
    g_mov64(c, 0x314u);
L_41e9a88:;
    g_addi64(c, 0x1695u);
    g_addi64(c, 0x269au);
    g_mov64(c, 0x277u);
L_41e9a94:;
    g_mov64(c, 0x2f3u);
    goto L_41e9abc;
L_41e9a9c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41e9aacull; f_42c482c(c);
    g_addi64(c, 0x1317u);
    g_mov64(c, 0x2f3u);
    goto L_41e9abc;
L_41e9ab8:;
    g_mov64(c, 0x193u);
L_41e9abc:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[19]);
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41e9d14; }
    g_addsub_is(c, 0x3cd1fu);
    if (COND_LE(c)) { goto L_41e9d44; }
    c->x[23] = (uint64_t)(c->x[19] + (c->x[8] >> 1));
    g_addsub_is(c, 0x7d0d1fu);
    if (COND_LT(c)) { goto L_41e9b00; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41e9afcull; f_42cd8ec(c);
    goto L_41e9b88;
L_41e9b00:;
    g_ld8_u(c, 0x2e9u);
    g_ld8_u(c, 0x268u);
    g_ld8_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41e9b28; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41e9b58; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x26au);
    goto L_41e9b74;
L_41e9b28:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41e9b7c; }
    g_st8_u(c, 0x2eau);
    g_st8_u(c, 0x2a9u);
    g_ld8_u(c, 0x2e8u);
    g_ld8_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41e9b84; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x2e9u);
    goto L_41e9b88;
L_41e9b58:;
    g_st8_u(c, 0x269u);
    g_st8_u(c, 0x2e8u);
    g_ld8_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41e9b84; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x2e9u);
L_41e9b74:;
    g_st8_u(c, 0x2a8u);
    goto L_41e9b88;
L_41e9b7c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41e9b88;
L_41e9b84:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41e9b88:;
    g_ld8_u(c, 0x269u);
    g_ld8_u(c, 0x2eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41e9d00; }
    g_mov64(c, 0x348u);
L_41e9b9c:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41e9c7c; }
    g_ldst_s(c, 0x1ff510bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9b9c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x26bu);
    g_ldst_s(c, 0x1c109u);
L_41e9bbc:;
    g_addi64(c, 0x1278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41e9be0; }
    goto L_41e9c10;
L_41e9bcc:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st8_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41e9be0:;
    g_ld8_u(c, 0x2ebu);
    g_addi64(c, 0x1709u);
L_41e9be8:;
    g_ldst_s(c, 0x1d12au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9be8; }
    g_addi64(c, 0x1138u);
L_41e9bf8:;
    g_ldst_s(c, 0x1ffd10cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9bf8; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9bcc; }
    g_mov64(c, 0x138u);
L_41e9c10:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41e9c34; }
    g_ld8_u(c, 0x2e8u);
    g_ld8_u(c, 0x309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41e9c34; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x308u);
    g_st8_u(c, 0x2e9u);
L_41e9c34:;
    if ((uint32_t)c->x[0] != 0) { goto L_41e9c68; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41e9c48ull; f_42cbf5c(c);
    g_addi64(c, 0x1317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41e9c60ull; f_42cbf5c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41e9d08; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41e9a94; }
L_41e9c68:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9a9c; }
    __asm__ volatile("" ::: "memory"); goto L_41e9a74;
L_41e9c7c:;
    g_ld8_u(c, 0x2aau);
    g_addi64(c, 0x1268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41e9cbc; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41e9e24; }
    g_addi64(c, 0x2268u);
L_41e9c98:;
    g_ldst_s(c, 0x1ff110bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CC(c)) { goto L_41e9cb4; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9c98; }
    goto L_41e9e24;
L_41e9cb4:;
    g_ldst_s(c, 0x1ff010au);
    g_st8_u(c, 0x2abu);
L_41e9cbc:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41e9e24; }
    g_mov64(c, 0x2a9u);
    goto L_41e9cd4;
L_41e9ccc:;
    g_st8_u(c, 0x18du);
    g_st8_u(c, 0x12au);
L_41e9cd4:;
    g_ld8_u(c, 0x26bu);
L_41e9cd8:;
    g_ldst_s(c, 0x1510au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9cd8; }
    g_addi64(c, 0x150cu);
L_41e9ce8:;
    g_ldst_s(c, 0x1ffd12du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9ce8; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9ccc; }
    __asm__ volatile("" ::: "memory"); goto L_41e9ab8;
L_41e9d00:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41e9bbc;
L_41e9d08:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41e9a88; }
    goto L_41e9e24;
L_41e9d14:;
    c->x[9] = 0x45bedfcull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41e9d28u: goto L_41e9d28; case 0x41e9e24u: goto L_41e9e24; case 0x41e9e3cu: goto L_41e9e3c; case 0x41e9e64u: goto L_41e9e64; case 0x41e9e94u: goto L_41e9e94; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41e9d28:;
    g_ld8_u(c, 0x2a8u);
    g_ld8_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41e9e24; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x2a9u);
    goto L_41e9e24;
L_41e9d44:;
    g_ld8_u(c, 0x668u);
    g_ld8_u(c, 0x269u);
    g_ld8_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41e9d6c; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41e9d90; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x26au);
    goto L_41e9da8;
L_41e9d6c:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41e9db0; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0xa68u);
    if (COND_CS(c)) { goto L_41e9db4; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x669u);
    goto L_41e9db4;
L_41e9d90:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    if (COND_CS(c)) { goto L_41e9db0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x66au);
L_41e9da8:;
    g_st8_u(c, 0xa69u);
    goto L_41e9db4;
L_41e9db0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41e9db4:;
    g_addi64(c, 0x3269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41e9e24; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41e9dd4;
L_41e9dc8:;
    g_ld8_u(c, 0x128u);
    g_addi64(c, 0x114au);
    g_mov64(c, 0x169u);
L_41e9dd4:;
    g_ld8_u(c, 0x12bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_CS(c)) { goto L_41e9e18; }
    g_mov64(c, 0x14cu);
L_41e9de4:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x459fu);
    g_st8_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41e9e10; }
    g_ld8_u(c, 0x5a8u);
    g_addi64(c, 0x158cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9de4; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x3108u);
    goto L_41e9e14;
L_41e9e10:;
    g_mov64(c, 0x268u);
L_41e9e14:;
    g_st8_u(c, 0x10bu);
L_41e9e18:;
    g_addi64(c, 0x112bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9dc8; }
L_41e9e24:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41e9e3c:;
    g_ld8_u(c, 0x669u);
    g_ld8_u(c, 0x268u);
    g_ld8_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41e9ebc; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41e9f0c; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41e9e24;
L_41e9e64:;
    g_addi64(c, 0x1261u);
    g_addi64(c, 0x2262u);
    g_addi64(c, 0x3263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42cd8ec(c));
L_41e9e94:;
    g_ld8_u(c, 0x668u);
    g_ld8_u(c, 0x269u);
    g_ld8_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41e9ee8; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41e9f2c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x26au);
    goto L_41e9f44;
L_41e9ebc:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9e24; }
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0x2a9u);
    g_ld8_u(c, 0x668u);
    g_ld8_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9e24; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    __asm__ volatile("" ::: "memory"); goto L_41e9e24;
L_41e9ee8:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41e9f4c; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0xa68u);
    if (COND_CS(c)) { goto L_41e9f50; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x669u);
    goto L_41e9f50;
L_41e9f0c:;
    g_st8_u(c, 0x269u);
    g_st8_u(c, 0x668u);
    g_ld8_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9e24; }
    g_st8_u(c, 0x669u);
    g_st8_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41e9e24;
L_41e9f2c:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    if (COND_CS(c)) { goto L_41e9f4c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x66au);
L_41e9f44:;
    g_st8_u(c, 0xa69u);
    goto L_41e9f50;
L_41e9f4c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41e9f50:;
    g_ld8_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9e24; }
    g_st8_u(c, 0xa69u);
    g_st8_u(c, 0x2a8u);
    g_ld8_u(c, 0xa68u);
    g_ld8_u(c, 0x669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9e24; }
    g_ld8_u(c, 0x26au);
    g_st8_u(c, 0x668u);
    g_st8_u(c, 0xa69u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41e9e24; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x66au);
    __asm__ volatile("" ::: "memory"); goto L_41e9e24;
}
void f_41e9f94(Cpu *c) {
    FN_ENTER(0x41e9f94ull);
L_41e9f94:;
    g_ld8_u(c, 0x2bu);
    g_ld8_u(c, 0xau);
    g_ld8_u(c, 0x49u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { goto L_41e9fbc; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41e9ff0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    goto L_41ea00c;
L_41e9fbc:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ea018; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4bu);
    g_ld8_u(c, 0x28u);
    g_ld8_u(c, 0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea020; }
    g_st8_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x29u);
    g_ld8_u(c, 0x49u);
    goto L_41ea030;
L_41e9ff0:;
    g_st8_u(c, 0xbu);
    g_st8_u(c, 0x2au);
    g_ld8_u(c, 0x49u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea02c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x29u);
L_41ea00c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st8_u(c, 0x4au);
    goto L_41ea030;
L_41ea018:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41ea030;
L_41ea020:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41ea030;
L_41ea02c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41ea030:;
    g_ld8_u(c, 0x6au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ea088; }
    g_st8_u(c, 0x4au);
    g_st8_u(c, 0x69u);
    g_ld8_u(c, 0x49u);
    g_ld8_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea07c; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4au);
    g_ld8_u(c, 0x29u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea084; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x2au);
    goto L_41ea088;
L_41ea07c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41ea088;
L_41ea084:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41ea088:;
    g_ld8_u(c, 0x89u);
    g_ld8_u(c, 0x6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea0ec; }
    g_st8_u(c, 0x69u);
    g_st8_u(c, 0x8au);
    g_ld8_u(c, 0x69u);
    g_ld8_u(c, 0x4au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea0f4; }
    g_st8_u(c, 0x49u);
    g_st8_u(c, 0x6au);
    g_ld8_u(c, 0x49u);
    g_ld8_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea100; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4au);
    g_ld8_u(c, 0x29u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea10c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x2au);
L_41ea0ec:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ea0f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ea100:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ea10c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41ea118(Cpu *c) {
    FN_ENTER(0x41ea118ull);
L_41ea118:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41ea164; }
    c->x[10] = 0x45bee14ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ea140u: goto L_41ea140; case 0x41ea18cu: goto L_41ea18c; case 0x41ea1bcu: goto L_41ea1bc; case 0x41ea1e8u: goto L_41ea1e8; case 0x41ea1f0u: goto L_41ea1f0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ea140:;
    g_ldst_s(c, 0x1ff1028u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41ea1e8; }
    g_st8_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff002au);
    return;
L_41ea164:;
    g_ld8_u(c, 0x408u);
    g_ld8_u(c, 0x9u);
    g_ld8_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea218; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea28c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0xau);
    goto L_41ea2a4;
L_41ea18c:;
    g_ld8_u(c, 0x409u);
    g_ld8_u(c, 0x8u);
    g_ldst_s(c, 0x1ff102au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ea23c; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ea344; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff0028u);
    return;
L_41ea1bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x1009u);
    g_addi64(c, 0x2002u);
    g_addi64(c, 0x3003u);
    g_addi64(c, 0x1424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41ea1e0ull; f_42cd8ec(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41ea1e8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ea1f0:;
    g_ld8_u(c, 0x408u);
    g_ld8_u(c, 0x9u);
    g_ld8_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea268; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea36c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0xau);
    goto L_41ea384;
L_41ea218:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea2ac; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x40au);
    g_st8_u(c, 0x808u);
    if (COND_CS(c)) { goto L_41ea2b0; }
    g_st8_u(c, 0xau);
    g_st8_u(c, 0x409u);
    goto L_41ea2b0;
L_41ea23c:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ea3e8; }
    g_st8_u(c, 0x40au);
    g_ldst_s(c, 0x1ff0029u);
    g_ld8_u(c, 0x408u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CC(c)) { goto L_41ea3c8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ea268:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea38c; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x40au);
    g_st8_u(c, 0x808u);
    if (COND_CS(c)) { goto L_41ea390; }
    g_st8_u(c, 0xau);
    g_st8_u(c, 0x409u);
    goto L_41ea390;
L_41ea28c:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x409u);
    if (COND_CS(c)) { goto L_41ea2ac; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x40au);
L_41ea2a4:;
    g_st8_u(c, 0x809u);
    goto L_41ea2b0;
L_41ea2ac:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ea2b0:;
    g_addi64(c, 0x3009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41ea33c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41ea2d4;
L_41ea2c8:;
    g_ld8_u(c, 0x128u);
    g_addi64(c, 0x114au);
    g_mov64(c, 0x189u);
L_41ea2d4:;
    g_ld8_u(c, 0x12cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_CS(c)) { goto L_41ea330; }
    g_mov64(c, 0x14du);
L_41ea2e4:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x45bfu);
    g_st8_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41ea310; }
    g_ld8_u(c, 0x5c8u);
    g_addi64(c, 0x15adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea2e4; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x310du);
    goto L_41ea314;
L_41ea310:;
    g_mov64(c, 0xdu);
L_41ea314:;
    g_addi64(c, 0x1128u);
    g_st8_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ea400; }
L_41ea330:;
    g_addi64(c, 0x112cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea2c8; }
L_41ea33c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ea404;
L_41ea344:;
    g_st8_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x408u);
    g_ldst_s(c, 0x1ff102au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea1e8; }
    g_st8_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff0028u);
    return;
L_41ea36c:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x409u);
    if (COND_CS(c)) { goto L_41ea38c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x40au);
L_41ea384:;
    g_st8_u(c, 0x809u);
    goto L_41ea390;
L_41ea38c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ea390:;
    g_ldst_s(c, 0x1ff1029u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ea3dc; }
    g_st8_u(c, 0x809u);
    g_ldst_s(c, 0x1ff0028u);
    g_ld8_u(c, 0x808u);
    g_ld8_u(c, 0x409u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea3f4; }
    g_ld8_u(c, 0xau);
    g_st8_u(c, 0x408u);
    g_st8_u(c, 0x809u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41ea410; }
L_41ea3c8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ea3dc:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ea3e8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ea3f4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ea400:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ea404:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ea410:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ea41c(Cpu *c) {
    FN_ENTER(0x41ea41cull);
L_41ea41c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41ea458;
L_41ea444:;
    g_addi64(c, 0x4300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ea454ull; f_42c479c(c);
    g_mov64(c, 0x314u);
L_41ea458:;
    g_addi64(c, 0x4695u);
    g_addi64(c, 0x869au);
    g_mov64(c, 0x277u);
L_41ea464:;
    g_mov64(c, 0x2f3u);
    goto L_41ea48c;
L_41ea46c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ea47cull; f_42c479c(c);
    g_addi64(c, 0x4317u);
    g_mov64(c, 0x2f3u);
    goto L_41ea48c;
L_41ea488:;
    g_mov64(c, 0x193u);
L_41ea48c:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41ea704; }
    g_addsub_is(c, 0xf6d3fu);
    if (COND_LE(c)) { goto L_41ea734; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffffcull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0x1f3ad3fu);
    if (COND_LT(c)) { goto L_41ea4f0; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41ea4ecull; f_42caa8c(c);
    goto L_41ea578;
L_41ea4f0:;
    g_ld32_u(c, 0x2e9u);
    g_ld32_u(c, 0x268u);
    g_ld32_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ea518; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ea548; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x26au);
    goto L_41ea564;
L_41ea518:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ea56c; }
    g_st32_u(c, 0x2eau);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x2e8u);
    g_ld32_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea574; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0x2e9u);
    goto L_41ea578;
L_41ea548:;
    g_st32_u(c, 0x269u);
    g_st32_u(c, 0x2e8u);
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ea574; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2e9u);
L_41ea564:;
    g_st32_u(c, 0x2a8u);
    goto L_41ea578;
L_41ea56c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41ea578;
L_41ea574:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41ea578:;
    g_ld32_u(c, 0x269u);
    g_ld32_u(c, 0x2eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41ea6f0; }
    g_mov64(c, 0x348u);
L_41ea58c:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41ea66c; }
    g_ldst_s(c, 0x1fc590bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea58c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x26bu);
    g_ldst_s(c, 0x4c909u);
L_41ea5ac:;
    g_addi64(c, 0x4278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41ea5d0; }
    goto L_41ea600;
L_41ea5bc:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st32_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41ea5d0:;
    g_ld32_u(c, 0x2ebu);
    g_addi64(c, 0x4709u);
L_41ea5d8:;
    g_ldst_s(c, 0x4d92au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea5d8; }
    g_addi64(c, 0x4138u);
L_41ea5e8:;
    g_ldst_s(c, 0x1fcd90cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea5e8; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea5bc; }
    g_mov64(c, 0x138u);
L_41ea600:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41ea624; }
    g_ld32_u(c, 0x2e8u);
    g_ld32_u(c, 0x309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea624; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x308u);
    g_st32_u(c, 0x2e9u);
L_41ea624:;
    if ((uint32_t)c->x[0] != 0) { goto L_41ea658; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ea638ull; f_42c11bc(c);
    g_addi64(c, 0x4317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ea650ull; f_42c11bc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41ea6f8; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41ea464; }
L_41ea658:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea46c; }
    __asm__ volatile("" ::: "memory"); goto L_41ea444;
L_41ea66c:;
    g_ld32_u(c, 0x2aau);
    g_addi64(c, 0x4268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41ea6ac; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ea804; }
    g_addi64(c, 0x8268u);
L_41ea688:;
    g_ldst_s(c, 0x1fc190bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CC(c)) { goto L_41ea6a4; }
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea688; }
    goto L_41ea804;
L_41ea6a4:;
    g_ldst_s(c, 0x1fc090au);
    g_st32_u(c, 0x2abu);
L_41ea6ac:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ea804; }
    g_mov64(c, 0x2a9u);
    goto L_41ea6c4;
L_41ea6bc:;
    g_st32_u(c, 0x18du);
    g_st32_u(c, 0x12au);
L_41ea6c4:;
    g_ld32_u(c, 0x26bu);
L_41ea6c8:;
    g_ldst_s(c, 0x4590au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea6c8; }
    g_addi64(c, 0x450cu);
L_41ea6d8:;
    g_ldst_s(c, 0x1fcd92du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea6d8; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea6bc; }
    __asm__ volatile("" ::: "memory"); goto L_41ea488;
L_41ea6f0:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ea5ac;
L_41ea6f8:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41ea458; }
    goto L_41ea804;
L_41ea704:;
    c->x[9] = 0x45bee2cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ea718u: goto L_41ea718; case 0x41ea804u: goto L_41ea804; case 0x41ea81cu: goto L_41ea81c; case 0x41ea840u: goto L_41ea840; case 0x41ea870u: goto L_41ea870; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ea718:;
    g_ld32_u(c, 0x2a8u);
    g_ld32_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea804; }
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0x2a9u);
    goto L_41ea804;
L_41ea734:;
    g_ldp32_d(c, 0x14d09u);
    g_ld32_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea758; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea774; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x26au);
    goto L_41ea788;
L_41ea758:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea790; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41ea794; }
    g_stp32_d(c, 0x14d2au);
    goto L_41ea794;
L_41ea774:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41ea790; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x66au);
L_41ea788:;
    g_st32_u(c, 0xa69u);
    goto L_41ea794;
L_41ea790:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ea794:;
    g_addi64(c, 0xc269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41ea804; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41ea7b4;
L_41ea7a8:;
    g_ld32_u(c, 0x128u);
    g_addi64(c, 0x414au);
    g_mov64(c, 0x169u);
L_41ea7b4:;
    g_ld32_u(c, 0x12bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CS(c)) { goto L_41ea7f8; }
    g_mov64(c, 0x14cu);
L_41ea7c4:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x1059fu);
    g_st32_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41ea7f0; }
    g_ld32_u(c, 0x5a8u);
    g_addi64(c, 0x458cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea7c4; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0xc108u);
    goto L_41ea7f4;
L_41ea7f0:;
    g_mov64(c, 0x268u);
L_41ea7f4:;
    g_st32_u(c, 0x10bu);
L_41ea7f8:;
    g_addi64(c, 0x412bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea7a8; }
L_41ea804:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41ea81c:;
    g_ldp32_d(c, 0x14d28u);
    g_ld32_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ea894; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ea8d4; }
    g_st32_u(c, 0x26au);
    g_st32_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ea804;
L_41ea840:;
    g_addi64(c, 0x4261u);
    g_addi64(c, 0x8262u);
    g_addi64(c, 0xc263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42caa8c(c));
L_41ea870:;
    g_ldp32_d(c, 0x14d09u);
    g_ld32_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea8b8; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea8f0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x26au);
    goto L_41ea904;
L_41ea894:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea804; }
    g_st32_u(c, 0x66au);
    g_st32_u(c, 0x2a9u);
    g_ldp32_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea804; }
    g_stp32_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41ea804;
L_41ea8b8:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ea90c; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41ea910; }
    g_stp32_d(c, 0x14d2au);
    goto L_41ea910;
L_41ea8d4:;
    g_stp32_d(c, 0x14d09u);
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea804; }
    g_st32_u(c, 0x669u);
    g_st32_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ea804;
L_41ea8f0:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41ea90c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x66au);
L_41ea904:;
    g_st32_u(c, 0xa69u);
    goto L_41ea910;
L_41ea90c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ea910:;
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea804; }
    g_st32_u(c, 0xa69u);
    g_st32_u(c, 0x2a8u);
    g_ldp32_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea804; }
    g_ld32_u(c, 0x26au);
    g_stp32_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ea804; }
    g_stp32_d(c, 0x14d48u);
    __asm__ volatile("" ::: "memory"); goto L_41ea804;
}
void f_41ea948(Cpu *c) {
    FN_ENTER(0x41ea948ull);
L_41ea948:;
    g_ld32_u(c, 0x2bu);
    g_ld32_u(c, 0xau);
    g_ld32_u(c, 0x49u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { goto L_41ea970; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ea9a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9u);
    goto L_41ea9c0;
L_41ea970:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ea9cc; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4bu);
    g_ld32_u(c, 0x28u);
    g_ld32_u(c, 0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ea9d4; }
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x29u);
    g_ld32_u(c, 0x49u);
    goto L_41ea9e4;
L_41ea9a4:;
    g_st32_u(c, 0xbu);
    g_st32_u(c, 0x2au);
    g_ld32_u(c, 0x49u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ea9e0; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x29u);
L_41ea9c0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st32_u(c, 0x4au);
    goto L_41ea9e4;
L_41ea9cc:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41ea9e4;
L_41ea9d4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41ea9e4;
L_41ea9e0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41ea9e4:;
    g_ld32_u(c, 0x6au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41eaa3c; }
    g_st32_u(c, 0x4au);
    g_st32_u(c, 0x69u);
    g_ld32_u(c, 0x49u);
    g_ld32_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41eaa30; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4au);
    g_ld32_u(c, 0x29u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41eaa38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x9u);
    g_st32_u(c, 0x2au);
    goto L_41eaa3c;
L_41eaa30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41eaa3c;
L_41eaa38:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41eaa3c:;
    g_ld32_u(c, 0x89u);
    g_ld32_u(c, 0x6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41eaaa0; }
    g_st32_u(c, 0x69u);
    g_st32_u(c, 0x8au);
    g_ld32_u(c, 0x69u);
    g_ld32_u(c, 0x4au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41eaaa8; }
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x6au);
    g_ld32_u(c, 0x49u);
    g_ld32_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41eaab4; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4au);
    g_ld32_u(c, 0x29u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41eaac0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x9u);
    g_st32_u(c, 0x2au);
L_41eaaa0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eaaa8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eaab4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eaac0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41eaacc(Cpu *c) {
    FN_ENTER(0x41eaaccull);
L_41eaacc:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41eab1c; }
    c->x[10] = 0x45bee44ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41eaaf8u: goto L_41eaaf8; case 0x41eab40u: goto L_41eab40; case 0x41eab6cu: goto L_41eab6c; case 0x41eab98u: goto L_41eab98; case 0x41eaba0u: goto L_41eaba0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41eaaf8:;
    g_ldst_s(c, 0x1fc1828u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41eab98; }
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc082au);
    return;
L_41eab1c:;
    g_ldp32_d(c, 0x10109u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41eabc4; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41eac28; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0xau);
    goto L_41eac3c;
L_41eab40:;
    g_ldp32_d(c, 0x10128u);
    g_ldst_s(c, 0x1fc182au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41eabe0; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41eacdc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc0828u);
    return;
L_41eab6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x4009u);
    g_addi64(c, 0x8002u);
    g_addi64(c, 0xc003u);
    g_addi64(c, 0x4424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41eab90ull; f_42caa8c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41eab98:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eaba0:;
    g_ldp32_d(c, 0x10109u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41eac0c; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ead00; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0xau);
    goto L_41ead14;
L_41eabc4:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41eac44; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41eac48; }
    g_stp32_d(c, 0x1012au);
    goto L_41eac48;
L_41eabe0:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ead6c; }
    g_st32_u(c, 0x40au);
    g_ldst_s(c, 0x1fc0829u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x10148u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eab98; }
    g_stp32_d(c, 0x1010au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eac0c:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ead1c; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41ead20; }
    g_stp32_d(c, 0x1012au);
    goto L_41ead20;
L_41eac28:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41eac44; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x40au);
L_41eac3c:;
    g_st32_u(c, 0x809u);
    goto L_41eac48;
L_41eac44:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eac48:;
    g_addi64(c, 0xc009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41eacd4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41eac6c;
L_41eac60:;
    g_ld32_u(c, 0x128u);
    g_addi64(c, 0x414au);
    g_mov64(c, 0x189u);
L_41eac6c:;
    g_ld32_u(c, 0x12cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CS(c)) { goto L_41eacc8; }
    g_mov64(c, 0x14du);
L_41eac7c:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x105bfu);
    g_st32_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41eaca8; }
    g_ld32_u(c, 0x5c8u);
    g_addi64(c, 0x45adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41eac7c; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0xc10du);
    goto L_41eacac;
L_41eaca8:;
    g_mov64(c, 0xdu);
L_41eacac:;
    g_addi64(c, 0x4128u);
    g_st32_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ead84; }
L_41eacc8:;
    g_addi64(c, 0x412cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eac60; }
L_41eacd4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ead88;
L_41eacdc:;
    g_stp32_d(c, 0x10109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1fc182au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eab98; }
    g_st32_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc0828u);
    return;
L_41ead00:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41ead1c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x40au);
L_41ead14:;
    g_st32_u(c, 0x809u);
    goto L_41ead20;
L_41ead1c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ead20:;
    g_ldst_s(c, 0x1fc1829u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ead60; }
    g_st32_u(c, 0x809u);
    g_ldst_s(c, 0x1fc0828u);
    g_ldp32_d(c, 0x30109u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ead78; }
    g_ld32_u(c, 0xau);
    g_stp32_d(c, 0x30128u);
    g_addsub_rs(c, 0x1291fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eab98; }
    g_stp32_d(c, 0x10148u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ead60:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ead6c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ead78:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ead84:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ead88:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ead94(Cpu *c) {
    FN_ENTER(0x41ead94ull);
L_41ead94:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41eadd0;
L_41eadbc:;
    g_addi64(c, 0x1300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eadccull; f_42cd44c(c);
    g_mov64(c, 0x314u);
L_41eadd0:;
    g_addi64(c, 0x1695u);
    g_addi64(c, 0x269au);
    g_mov64(c, 0x277u);
L_41eaddc:;
    g_mov64(c, 0x2f3u);
    goto L_41eae04;
L_41eade4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eadf4ull; f_42cd44c(c);
    g_addi64(c, 0x1317u);
    g_mov64(c, 0x2f3u);
    goto L_41eae04;
L_41eae00:;
    g_mov64(c, 0x193u);
L_41eae04:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[19]);
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41eb05c; }
    g_addsub_is(c, 0x3cd1fu);
    if (COND_LE(c)) { goto L_41eb08c; }
    c->x[23] = (uint64_t)(c->x[19] + (c->x[8] >> 1));
    g_addsub_is(c, 0x7d0d1fu);
    if (COND_LT(c)) { goto L_41eae48; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41eae44ull; f_42bc5ac(c);
    goto L_41eaed0;
L_41eae48:;
    g_lds_u(c, 0x2e9u);
    g_lds_u(c, 0x268u);
    g_lds_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41eae70; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41eaea0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x26au);
    goto L_41eaebc;
L_41eae70:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41eaec4; }
    g_st8_u(c, 0x2eau);
    g_st8_u(c, 0x2a9u);
    g_lds_u(c, 0x2e8u);
    g_lds_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eaecc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x2e9u);
    goto L_41eaed0;
L_41eaea0:;
    g_st8_u(c, 0x269u);
    g_st8_u(c, 0x2e8u);
    g_lds_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41eaecc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x2e9u);
L_41eaebc:;
    g_st8_u(c, 0x2a8u);
    goto L_41eaed0;
L_41eaec4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41eaed0;
L_41eaecc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41eaed0:;
    g_lds_u(c, 0x269u);
    g_lds_u(c, 0x2eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { goto L_41eb048; }
    g_mov64(c, 0x348u);
L_41eaee4:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41eafc4; }
    g_ldst_s(c, 0x1ff710bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eaee4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x26bu);
    g_ldst_s(c, 0x1c109u);
L_41eaf04:;
    g_addi64(c, 0x1278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41eaf28; }
    goto L_41eaf58;
L_41eaf14:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st8_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41eaf28:;
    g_lds_u(c, 0x2ebu);
    g_addi64(c, 0x1709u);
L_41eaf30:;
    g_ldst_s(c, 0x1f12au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eaf30; }
    g_addi64(c, 0x1138u);
L_41eaf40:;
    g_ldst_s(c, 0x1fff10cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eaf40; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eaf14; }
    g_mov64(c, 0x138u);
L_41eaf58:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41eaf7c; }
    g_lds_u(c, 0x2e8u);
    g_lds_u(c, 0x309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eaf7c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x308u);
    g_st8_u(c, 0x2e9u);
L_41eaf7c:;
    if ((uint32_t)c->x[0] != 0) { goto L_41eafb0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eaf90ull; f_42c860c(c);
    g_addi64(c, 0x1317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eafa8ull; f_42c860c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41eb050; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41eaddc; }
L_41eafb0:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eade4; }
    __asm__ volatile("" ::: "memory"); goto L_41eadbc;
L_41eafc4:;
    g_lds_u(c, 0x2aau);
    g_addi64(c, 0x1268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { goto L_41eb004; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41eb16c; }
    g_addi64(c, 0x2268u);
L_41eafe0:;
    g_ldst_s(c, 0x1ff310bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LT(c)) { goto L_41eaffc; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eafe0; }
    goto L_41eb16c;
L_41eaffc:;
    g_ldst_s(c, 0x1ff010au);
    g_st8_u(c, 0x2abu);
L_41eb004:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41eb16c; }
    g_mov64(c, 0x2a9u);
    goto L_41eb01c;
L_41eb014:;
    g_st8_u(c, 0x18du);
    g_st8_u(c, 0x12au);
L_41eb01c:;
    g_lds_u(c, 0x26bu);
L_41eb020:;
    g_ldst_s(c, 0x1710au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb020; }
    g_addi64(c, 0x150cu);
L_41eb030:;
    g_ldst_s(c, 0x1fff12du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb030; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb014; }
    __asm__ volatile("" ::: "memory"); goto L_41eae00;
L_41eb048:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eaf04;
L_41eb050:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41eadd0; }
    goto L_41eb16c;
L_41eb05c:;
    c->x[9] = 0x45bee5cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41eb070u: goto L_41eb070; case 0x41eb16cu: goto L_41eb16c; case 0x41eb184u: goto L_41eb184; case 0x41eb1acu: goto L_41eb1ac; case 0x41eb1dcu: goto L_41eb1dc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41eb070:;
    g_lds_u(c, 0x2a8u);
    g_lds_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eb16c; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x2a9u);
    goto L_41eb16c;
L_41eb08c:;
    g_lds_u(c, 0x668u);
    g_lds_u(c, 0x269u);
    g_lds_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eb0b4; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb0d8; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x26au);
    goto L_41eb0f0;
L_41eb0b4:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb0f8; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0xa68u);
    if (COND_GE(c)) { goto L_41eb0fc; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x669u);
    goto L_41eb0fc;
L_41eb0d8:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    if (COND_GE(c)) { goto L_41eb0f8; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x66au);
L_41eb0f0:;
    g_st8_u(c, 0xa69u);
    goto L_41eb0fc;
L_41eb0f8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eb0fc:;
    g_addi64(c, 0x3269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41eb16c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41eb11c;
L_41eb110:;
    g_ld8_u(c, 0x128u);
    g_addi64(c, 0x114au);
    g_mov64(c, 0x169u);
L_41eb11c:;
    g_lds_u(c, 0x12bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int8_t)c->x[8]))));
    if (COND_GE(c)) { goto L_41eb160; }
    g_mov64(c, 0x14cu);
L_41eb12c:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x459fu);
    g_st8_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41eb158; }
    g_lds_u(c, 0x5a8u);
    g_addi64(c, 0x158cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb12c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x3108u);
    goto L_41eb15c;
L_41eb158:;
    g_mov64(c, 0x268u);
L_41eb15c:;
    g_st8_u(c, 0x10bu);
L_41eb160:;
    g_addi64(c, 0x112bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb110; }
L_41eb16c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41eb184:;
    g_lds_u(c, 0x669u);
    g_lds_u(c, 0x268u);
    g_lds_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41eb204; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41eb254; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eb16c;
L_41eb1ac:;
    g_addi64(c, 0x1261u);
    g_addi64(c, 0x2262u);
    g_addi64(c, 0x3263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42bc5ac(c));
L_41eb1dc:;
    g_lds_u(c, 0x668u);
    g_lds_u(c, 0x269u);
    g_lds_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eb230; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb274; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x26au);
    goto L_41eb28c;
L_41eb204:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb16c; }
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0x2a9u);
    g_lds_u(c, 0x668u);
    g_lds_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb16c; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    __asm__ volatile("" ::: "memory"); goto L_41eb16c;
L_41eb230:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb294; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0xa68u);
    if (COND_GE(c)) { goto L_41eb298; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x669u);
    goto L_41eb298;
L_41eb254:;
    g_st8_u(c, 0x269u);
    g_st8_u(c, 0x668u);
    g_lds_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb16c; }
    g_st8_u(c, 0x669u);
    g_st8_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eb16c;
L_41eb274:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    if (COND_GE(c)) { goto L_41eb294; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x66au);
L_41eb28c:;
    g_st8_u(c, 0xa69u);
    goto L_41eb298;
L_41eb294:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eb298:;
    g_lds_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb16c; }
    g_st8_u(c, 0xa69u);
    g_st8_u(c, 0x2a8u);
    g_lds_u(c, 0xa68u);
    g_lds_u(c, 0x669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb16c; }
    g_lds_u(c, 0x26au);
    g_st8_u(c, 0x668u);
    g_st8_u(c, 0xa69u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb16c; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x66au);
    __asm__ volatile("" ::: "memory"); goto L_41eb16c;
}
void f_41eb2dc(Cpu *c) {
    FN_ENTER(0x41eb2dcull);
L_41eb2dc:;
    g_lds_u(c, 0x2bu);
    g_lds_u(c, 0xau);
    g_lds_u(c, 0x49u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { goto L_41eb304; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GE(c)) { goto L_41eb338; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    goto L_41eb354;
L_41eb304:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GE(c)) { goto L_41eb360; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4bu);
    g_lds_u(c, 0x28u);
    g_lds_u(c, 0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eb368; }
    g_st8_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x29u);
    g_ld8_u(c, 0x49u);
    goto L_41eb378;
L_41eb338:;
    g_st8_u(c, 0xbu);
    g_st8_u(c, 0x2au);
    g_lds_u(c, 0x49u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41eb374; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x29u);
L_41eb354:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st8_u(c, 0x4au);
    goto L_41eb378;
L_41eb360:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41eb378;
L_41eb368:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41eb378;
L_41eb374:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41eb378:;
    g_lds_u(c, 0x6au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int8_t)c->x[9]))));
    if (COND_GE(c)) { goto L_41eb3d0; }
    g_st8_u(c, 0x4au);
    g_st8_u(c, 0x69u);
    g_lds_u(c, 0x49u);
    g_lds_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41eb3c4; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4au);
    g_lds_u(c, 0x29u);
    g_lds_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41eb3cc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x2au);
    goto L_41eb3d0;
L_41eb3c4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41eb3d0;
L_41eb3cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41eb3d0:;
    g_lds_u(c, 0x89u);
    g_lds_u(c, 0x6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41eb434; }
    g_st8_u(c, 0x69u);
    g_st8_u(c, 0x8au);
    g_lds_u(c, 0x69u);
    g_lds_u(c, 0x4au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41eb43c; }
    g_st8_u(c, 0x49u);
    g_st8_u(c, 0x6au);
    g_lds_u(c, 0x49u);
    g_lds_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41eb448; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4au);
    g_lds_u(c, 0x29u);
    g_lds_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41eb454; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x2au);
L_41eb434:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eb43c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eb448:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eb454:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41eb460(Cpu *c) {
    FN_ENTER(0x41eb460ull);
L_41eb460:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41eb4ac; }
    c->x[10] = 0x45bee74ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41eb488u: goto L_41eb488; case 0x41eb4d4u: goto L_41eb4d4; case 0x41eb504u: goto L_41eb504; case 0x41eb530u: goto L_41eb530; case 0x41eb538u: goto L_41eb538; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41eb488:;
    g_ldst_s(c, 0x1ff3028u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_lds_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { goto L_41eb530; }
    g_st8_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff002au);
    return;
L_41eb4ac:;
    g_lds_u(c, 0x408u);
    g_lds_u(c, 0x9u);
    g_lds_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eb560; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb5d4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0xau);
    goto L_41eb5ec;
L_41eb4d4:;
    g_lds_u(c, 0x409u);
    g_lds_u(c, 0x8u);
    g_ldst_s(c, 0x1ff302au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41eb584; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41eb68c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff0028u);
    return;
L_41eb504:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x1009u);
    g_addi64(c, 0x2002u);
    g_addi64(c, 0x3003u);
    g_addi64(c, 0x1424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41eb528ull; f_42bc5ac(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41eb530:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eb538:;
    g_lds_u(c, 0x408u);
    g_lds_u(c, 0x9u);
    g_lds_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eb5b0; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb6b4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0xau);
    goto L_41eb6cc;
L_41eb560:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb5f4; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x40au);
    g_st8_u(c, 0x808u);
    if (COND_GE(c)) { goto L_41eb5f8; }
    g_st8_u(c, 0xau);
    g_st8_u(c, 0x409u);
    goto L_41eb5f8;
L_41eb584:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41eb730; }
    g_st8_u(c, 0x40au);
    g_ldst_s(c, 0x1ff0029u);
    g_lds_u(c, 0x408u);
    g_lds_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LT(c)) { goto L_41eb710; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eb5b0:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eb6d4; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x40au);
    g_st8_u(c, 0x808u);
    if (COND_GE(c)) { goto L_41eb6d8; }
    g_st8_u(c, 0xau);
    g_st8_u(c, 0x409u);
    goto L_41eb6d8;
L_41eb5d4:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x409u);
    if (COND_GE(c)) { goto L_41eb5f4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x40au);
L_41eb5ec:;
    g_st8_u(c, 0x809u);
    goto L_41eb5f8;
L_41eb5f4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eb5f8:;
    g_addi64(c, 0x3009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41eb684; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41eb61c;
L_41eb610:;
    g_ld8_u(c, 0x128u);
    g_addi64(c, 0x114au);
    g_mov64(c, 0x189u);
L_41eb61c:;
    g_lds_u(c, 0x12cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int8_t)c->x[8]))));
    if (COND_GE(c)) { goto L_41eb678; }
    g_mov64(c, 0x14du);
L_41eb62c:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x45bfu);
    g_st8_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41eb658; }
    g_lds_u(c, 0x5c8u);
    g_addi64(c, 0x15adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb62c; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x310du);
    goto L_41eb65c;
L_41eb658:;
    g_mov64(c, 0xdu);
L_41eb65c:;
    g_addi64(c, 0x1128u);
    g_st8_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41eb748; }
L_41eb678:;
    g_addi64(c, 0x112cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb610; }
L_41eb684:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41eb74c;
L_41eb68c:;
    g_st8_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x408u);
    g_ldst_s(c, 0x1ff302au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb530; }
    g_st8_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff0028u);
    return;
L_41eb6b4:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x409u);
    if (COND_GE(c)) { goto L_41eb6d4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x40au);
L_41eb6cc:;
    g_st8_u(c, 0x809u);
    goto L_41eb6d8;
L_41eb6d4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eb6d8:;
    g_ldst_s(c, 0x1ff3029u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41eb724; }
    g_st8_u(c, 0x809u);
    g_ldst_s(c, 0x1ff0028u);
    g_lds_u(c, 0x808u);
    g_lds_u(c, 0x409u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41eb73c; }
    g_lds_u(c, 0xau);
    g_st8_u(c, 0x408u);
    g_st8_u(c, 0x809u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { goto L_41eb758; }
L_41eb710:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eb724:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eb730:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eb73c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eb748:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41eb74c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eb758:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41eb764(Cpu *c) {
    FN_ENTER(0x41eb764ull);
L_41eb764:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41eb7a0;
L_41eb78c:;
    g_addi64(c, 0x1300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eb79cull; f_42c5f0c(c);
    g_mov64(c, 0x314u);
L_41eb7a0:;
    g_addi64(c, 0x1695u);
    g_addi64(c, 0x269au);
    g_mov64(c, 0x277u);
L_41eb7ac:;
    g_mov64(c, 0x2f3u);
    goto L_41eb7d4;
L_41eb7b4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eb7c4ull; f_42c5f0c(c);
    g_addi64(c, 0x1317u);
    g_mov64(c, 0x2f3u);
    goto L_41eb7d4;
L_41eb7d0:;
    g_mov64(c, 0x193u);
L_41eb7d4:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[19]);
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41eba2c; }
    g_addsub_is(c, 0x3cd1fu);
    if (COND_LE(c)) { goto L_41eba5c; }
    c->x[23] = (uint64_t)(c->x[19] + (c->x[8] >> 1));
    g_addsub_is(c, 0x7d0d1fu);
    if (COND_LT(c)) { goto L_41eb818; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41eb814ull; f_42cc9fc(c);
    goto L_41eb8a0;
L_41eb818:;
    g_ld8_u(c, 0x2e9u);
    g_ld8_u(c, 0x268u);
    g_ld8_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41eb840; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41eb870; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x26au);
    goto L_41eb88c;
L_41eb840:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41eb894; }
    g_st8_u(c, 0x2eau);
    g_st8_u(c, 0x2a9u);
    g_ld8_u(c, 0x2e8u);
    g_ld8_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41eb89c; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x2e9u);
    goto L_41eb8a0;
L_41eb870:;
    g_st8_u(c, 0x269u);
    g_st8_u(c, 0x2e8u);
    g_ld8_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41eb89c; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x2e9u);
L_41eb88c:;
    g_st8_u(c, 0x2a8u);
    goto L_41eb8a0;
L_41eb894:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41eb8a0;
L_41eb89c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41eb8a0:;
    g_ld8_u(c, 0x269u);
    g_ld8_u(c, 0x2eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41eba18; }
    g_mov64(c, 0x348u);
L_41eb8b4:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41eb994; }
    g_ldst_s(c, 0x1ff510bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb8b4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x26bu);
    g_ldst_s(c, 0x1c109u);
L_41eb8d4:;
    g_addi64(c, 0x1278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41eb8f8; }
    goto L_41eb928;
L_41eb8e4:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st8_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41eb8f8:;
    g_ld8_u(c, 0x2ebu);
    g_addi64(c, 0x1709u);
L_41eb900:;
    g_ldst_s(c, 0x1d12au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb900; }
    g_addi64(c, 0x1138u);
L_41eb910:;
    g_ldst_s(c, 0x1ffd10cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb910; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb8e4; }
    g_mov64(c, 0x138u);
L_41eb928:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41eb94c; }
    g_ld8_u(c, 0x2e8u);
    g_ld8_u(c, 0x309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41eb94c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st8_u(c, 0x308u);
    g_st8_u(c, 0x2e9u);
L_41eb94c:;
    if ((uint32_t)c->x[0] != 0) { goto L_41eb980; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eb960ull; f_42bd12c(c);
    g_addi64(c, 0x1317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eb978ull; f_42bd12c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41eba20; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41eb7ac; }
L_41eb980:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb7b4; }
    __asm__ volatile("" ::: "memory"); goto L_41eb78c;
L_41eb994:;
    g_ld8_u(c, 0x2aau);
    g_addi64(c, 0x1268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41eb9d4; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ebb3c; }
    g_addi64(c, 0x2268u);
L_41eb9b0:;
    g_ldst_s(c, 0x1ff110bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CC(c)) { goto L_41eb9cc; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb9b0; }
    goto L_41ebb3c;
L_41eb9cc:;
    g_ldst_s(c, 0x1ff010au);
    g_st8_u(c, 0x2abu);
L_41eb9d4:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ebb3c; }
    g_mov64(c, 0x2a9u);
    goto L_41eb9ec;
L_41eb9e4:;
    g_st8_u(c, 0x18du);
    g_st8_u(c, 0x12au);
L_41eb9ec:;
    g_ld8_u(c, 0x26bu);
L_41eb9f0:;
    g_ldst_s(c, 0x1510au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb9f0; }
    g_addi64(c, 0x150cu);
L_41eba00:;
    g_ldst_s(c, 0x1ffd12du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41eba00; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41eb9e4; }
    __asm__ volatile("" ::: "memory"); goto L_41eb7d0;
L_41eba18:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eb8d4;
L_41eba20:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41eb7a0; }
    goto L_41ebb3c;
L_41eba2c:;
    c->x[9] = 0x45bee8cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41eba40u: goto L_41eba40; case 0x41ebb3cu: goto L_41ebb3c; case 0x41ebb54u: goto L_41ebb54; case 0x41ebb7cu: goto L_41ebb7c; case 0x41ebbacu: goto L_41ebbac; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41eba40:;
    g_ld8_u(c, 0x2a8u);
    g_ld8_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ebb3c; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x2a9u);
    goto L_41ebb3c;
L_41eba5c:;
    g_ld8_u(c, 0x668u);
    g_ld8_u(c, 0x269u);
    g_ld8_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41eba84; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ebaa8; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x26au);
    goto L_41ebac0;
L_41eba84:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ebac8; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0xa68u);
    if (COND_CS(c)) { goto L_41ebacc; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x669u);
    goto L_41ebacc;
L_41ebaa8:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    if (COND_CS(c)) { goto L_41ebac8; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x66au);
L_41ebac0:;
    g_st8_u(c, 0xa69u);
    goto L_41ebacc;
L_41ebac8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ebacc:;
    g_addi64(c, 0x3269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41ebb3c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41ebaec;
L_41ebae0:;
    g_ld8_u(c, 0x128u);
    g_addi64(c, 0x114au);
    g_mov64(c, 0x169u);
L_41ebaec:;
    g_ld8_u(c, 0x12bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_CS(c)) { goto L_41ebb30; }
    g_mov64(c, 0x14cu);
L_41ebafc:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x459fu);
    g_st8_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41ebb28; }
    g_ld8_u(c, 0x5a8u);
    g_addi64(c, 0x158cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebafc; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x3108u);
    goto L_41ebb2c;
L_41ebb28:;
    g_mov64(c, 0x268u);
L_41ebb2c:;
    g_st8_u(c, 0x10bu);
L_41ebb30:;
    g_addi64(c, 0x112bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebae0; }
L_41ebb3c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41ebb54:;
    g_ld8_u(c, 0x669u);
    g_ld8_u(c, 0x268u);
    g_ld8_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ebbd4; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ebc24; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ebb3c;
L_41ebb7c:;
    g_addi64(c, 0x1261u);
    g_addi64(c, 0x2262u);
    g_addi64(c, 0x3263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42cc9fc(c));
L_41ebbac:;
    g_ld8_u(c, 0x668u);
    g_ld8_u(c, 0x269u);
    g_ld8_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ebc00; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ebc44; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x26au);
    goto L_41ebc5c;
L_41ebbd4:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebb3c; }
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0x2a9u);
    g_ld8_u(c, 0x668u);
    g_ld8_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebb3c; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    __asm__ volatile("" ::: "memory"); goto L_41ebb3c;
L_41ebc00:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ebc64; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x66au);
    g_st8_u(c, 0xa68u);
    if (COND_CS(c)) { goto L_41ebc68; }
    g_st8_u(c, 0x26au);
    g_st8_u(c, 0x669u);
    goto L_41ebc68;
L_41ebc24:;
    g_st8_u(c, 0x269u);
    g_st8_u(c, 0x668u);
    g_ld8_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebb3c; }
    g_st8_u(c, 0x669u);
    g_st8_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ebb3c;
L_41ebc44:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x669u);
    if (COND_CS(c)) { goto L_41ebc64; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x66au);
L_41ebc5c:;
    g_st8_u(c, 0xa69u);
    goto L_41ebc68;
L_41ebc64:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ebc68:;
    g_ld8_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebb3c; }
    g_st8_u(c, 0xa69u);
    g_st8_u(c, 0x2a8u);
    g_ld8_u(c, 0xa68u);
    g_ld8_u(c, 0x669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebb3c; }
    g_ld8_u(c, 0x26au);
    g_st8_u(c, 0x668u);
    g_st8_u(c, 0xa69u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebb3c; }
    g_st8_u(c, 0x268u);
    g_st8_u(c, 0x66au);
    __asm__ volatile("" ::: "memory"); goto L_41ebb3c;
}
void f_41ebcac(Cpu *c) {
    FN_ENTER(0x41ebcacull);
L_41ebcac:;
    g_ld8_u(c, 0x2bu);
    g_ld8_u(c, 0xau);
    g_ld8_u(c, 0x49u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { goto L_41ebcd4; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ebd08; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    goto L_41ebd24;
L_41ebcd4:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ebd30; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4bu);
    g_ld8_u(c, 0x28u);
    g_ld8_u(c, 0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ebd38; }
    g_st8_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x29u);
    g_ld8_u(c, 0x49u);
    goto L_41ebd48;
L_41ebd08:;
    g_st8_u(c, 0xbu);
    g_st8_u(c, 0x2au);
    g_ld8_u(c, 0x49u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ebd44; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x29u);
L_41ebd24:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st8_u(c, 0x4au);
    goto L_41ebd48;
L_41ebd30:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41ebd48;
L_41ebd38:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41ebd48;
L_41ebd44:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41ebd48:;
    g_ld8_u(c, 0x6au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ebda0; }
    g_st8_u(c, 0x4au);
    g_st8_u(c, 0x69u);
    g_ld8_u(c, 0x49u);
    g_ld8_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ebd94; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4au);
    g_ld8_u(c, 0x29u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ebd9c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x2au);
    goto L_41ebda0;
L_41ebd94:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41ebda0;
L_41ebd9c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41ebda0:;
    g_ld8_u(c, 0x89u);
    g_ld8_u(c, 0x6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ebe04; }
    g_st8_u(c, 0x69u);
    g_st8_u(c, 0x8au);
    g_ld8_u(c, 0x69u);
    g_ld8_u(c, 0x4au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ebe0c; }
    g_st8_u(c, 0x49u);
    g_st8_u(c, 0x6au);
    g_ld8_u(c, 0x49u);
    g_ld8_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ebe18; }
    g_st8_u(c, 0x29u);
    g_st8_u(c, 0x4au);
    g_ld8_u(c, 0x29u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ebe24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x2au);
L_41ebe04:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ebe0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ebe18:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ebe24:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41ebe30(Cpu *c) {
    FN_ENTER(0x41ebe30ull);
L_41ebe30:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41ebe7c; }
    c->x[10] = 0x45beea4ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ebe58u: goto L_41ebe58; case 0x41ebea4u: goto L_41ebea4; case 0x41ebed4u: goto L_41ebed4; case 0x41ebf00u: goto L_41ebf00; case 0x41ebf08u: goto L_41ebf08; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ebe58:;
    g_ldst_s(c, 0x1ff1028u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41ebf00; }
    g_st8_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff002au);
    return;
L_41ebe7c:;
    g_ld8_u(c, 0x408u);
    g_ld8_u(c, 0x9u);
    g_ld8_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ebf30; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ebfa4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0xau);
    goto L_41ebfbc;
L_41ebea4:;
    g_ld8_u(c, 0x409u);
    g_ld8_u(c, 0x8u);
    g_ldst_s(c, 0x1ff102au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ebf54; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ec05c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff0028u);
    return;
L_41ebed4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x1009u);
    g_addi64(c, 0x2002u);
    g_addi64(c, 0x3003u);
    g_addi64(c, 0x1424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41ebef8ull; f_42cc9fc(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41ebf00:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ebf08:;
    g_ld8_u(c, 0x408u);
    g_ld8_u(c, 0x9u);
    g_ld8_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ebf80; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ec084; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0xau);
    goto L_41ec09c;
L_41ebf30:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ebfc4; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x40au);
    g_st8_u(c, 0x808u);
    if (COND_CS(c)) { goto L_41ebfc8; }
    g_st8_u(c, 0xau);
    g_st8_u(c, 0x409u);
    goto L_41ebfc8;
L_41ebf54:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ec100; }
    g_st8_u(c, 0x40au);
    g_ldst_s(c, 0x1ff0029u);
    g_ld8_u(c, 0x408u);
    g_ld8_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CC(c)) { goto L_41ec0e0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ebf80:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ec0a4; }
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x40au);
    g_st8_u(c, 0x808u);
    if (COND_CS(c)) { goto L_41ec0a8; }
    g_st8_u(c, 0xau);
    g_st8_u(c, 0x409u);
    goto L_41ec0a8;
L_41ebfa4:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x409u);
    if (COND_CS(c)) { goto L_41ebfc4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x40au);
L_41ebfbc:;
    g_st8_u(c, 0x809u);
    goto L_41ebfc8;
L_41ebfc4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ebfc8:;
    g_addi64(c, 0x3009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41ec054; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41ebfec;
L_41ebfe0:;
    g_ld8_u(c, 0x128u);
    g_addi64(c, 0x114au);
    g_mov64(c, 0x189u);
L_41ebfec:;
    g_ld8_u(c, 0x12cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_CS(c)) { goto L_41ec048; }
    g_mov64(c, 0x14du);
L_41ebffc:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x45bfu);
    g_st8_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41ec028; }
    g_ld8_u(c, 0x5c8u);
    g_addi64(c, 0x15adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebffc; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x310du);
    goto L_41ec02c;
L_41ec028:;
    g_mov64(c, 0xdu);
L_41ec02c:;
    g_addi64(c, 0x1128u);
    g_st8_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ec118; }
L_41ec048:;
    g_addi64(c, 0x112cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebfe0; }
L_41ec054:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ec11c;
L_41ec05c:;
    g_st8_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x408u);
    g_ldst_s(c, 0x1ff102au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ebf00; }
    g_st8_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1ff0028u);
    return;
L_41ec084:;
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x409u);
    if (COND_CS(c)) { goto L_41ec0a4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x40au);
L_41ec09c:;
    g_st8_u(c, 0x809u);
    goto L_41ec0a8;
L_41ec0a4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ec0a8:;
    g_ldst_s(c, 0x1ff1029u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ec0f4; }
    g_st8_u(c, 0x809u);
    g_ldst_s(c, 0x1ff0028u);
    g_ld8_u(c, 0x808u);
    g_ld8_u(c, 0x409u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ec10c; }
    g_ld8_u(c, 0xau);
    g_st8_u(c, 0x408u);
    g_st8_u(c, 0x809u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41ec128; }
L_41ec0e0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ec0f4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ec100:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ec10c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ec118:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ec11c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ec128:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ec134(Cpu *c) {
    FN_ENTER(0x41ec134ull);
L_41ec134:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41ec170;
L_41ec15c:;
    g_addi64(c, 0x2300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ec16cull; f_42c545c(c);
    g_mov64(c, 0x314u);
L_41ec170:;
    g_addi64(c, 0x2695u);
    g_addi64(c, 0x469au);
    g_mov64(c, 0x277u);
L_41ec17c:;
    g_mov64(c, 0x2f3u);
    goto L_41ec1a4;
L_41ec184:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ec194ull; f_42c545c(c);
    g_addi64(c, 0x2317u);
    g_mov64(c, 0x2f3u);
    goto L_41ec1a4;
L_41ec1a0:;
    g_mov64(c, 0x193u);
L_41ec1a4:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[9], 1) & 0x7fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41ec41c; }
    g_addsub_is(c, 0x7ad3fu);
    if (COND_LE(c)) { goto L_41ec44c; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffffeull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0xf9ed3fu);
    if (COND_LT(c)) { goto L_41ec208; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41ec204ull; f_42c1ccc(c);
    goto L_41ec290;
L_41ec208:;
    g_lds_u(c, 0x4002e9u);
    g_lds_u(c, 0x400268u);
    g_lds_u(c, 0x4002aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ec230; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ec260; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x26au);
    goto L_41ec27c;
L_41ec230:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ec284; }
    g_st16_u(c, 0x2eau);
    g_st16_u(c, 0x2a9u);
    g_lds_u(c, 0x4002e8u);
    g_lds_u(c, 0x400269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec28c; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x2e9u);
    goto L_41ec290;
L_41ec260:;
    g_st16_u(c, 0x269u);
    g_st16_u(c, 0x2e8u);
    g_lds_u(c, 0x4002a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ec28c; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x2e9u);
L_41ec27c:;
    g_st16_u(c, 0x2a8u);
    goto L_41ec290;
L_41ec284:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41ec290;
L_41ec28c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41ec290:;
    g_lds_u(c, 0x400269u);
    g_lds_u(c, 0x4002eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { goto L_41ec408; }
    g_mov64(c, 0x348u);
L_41ec2a4:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41ec384; }
    g_ldst_s(c, 0x1fe750bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec2a4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st16_u(c, 0x26bu);
    g_ldst_s(c, 0x2c509u);
L_41ec2c4:;
    g_addi64(c, 0x2278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41ec2e8; }
    goto L_41ec318;
L_41ec2d4:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st16_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st16_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41ec2e8:;
    g_lds_u(c, 0x4002ebu);
    g_addi64(c, 0x2709u);
L_41ec2f0:;
    g_ldst_s(c, 0x2f52au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec2f0; }
    g_addi64(c, 0x2138u);
L_41ec300:;
    g_ldst_s(c, 0x1fef50cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec300; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec2d4; }
    g_mov64(c, 0x138u);
L_41ec318:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41ec33c; }
    g_lds_u(c, 0x4002e8u);
    g_lds_u(c, 0x400309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec33c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st16_u(c, 0x308u);
    g_st16_u(c, 0x2e9u);
L_41ec33c:;
    if ((uint32_t)c->x[0] != 0) { goto L_41ec370; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ec350ull; f_42c406c(c);
    g_addi64(c, 0x2317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ec368ull; f_42c406c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41ec410; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41ec17c; }
L_41ec370:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec184; }
    __asm__ volatile("" ::: "memory"); goto L_41ec15c;
L_41ec384:;
    g_lds_u(c, 0x4002aau);
    g_addi64(c, 0x2268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { goto L_41ec3c4; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ec52c; }
    g_addi64(c, 0x4268u);
L_41ec3a0:;
    g_ldst_s(c, 0x1fe350bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LT(c)) { goto L_41ec3bc; }
    g_addi64(c, 0x2108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec3a0; }
    goto L_41ec52c;
L_41ec3bc:;
    g_ldst_s(c, 0x1fe050au);
    g_st16_u(c, 0x2abu);
L_41ec3c4:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ec52c; }
    g_mov64(c, 0x2a9u);
    goto L_41ec3dc;
L_41ec3d4:;
    g_st16_u(c, 0x18du);
    g_st16_u(c, 0x12au);
L_41ec3dc:;
    g_lds_u(c, 0x40026bu);
L_41ec3e0:;
    g_ldst_s(c, 0x2750au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec3e0; }
    g_addi64(c, 0x250cu);
L_41ec3f0:;
    g_ldst_s(c, 0x1fef52du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec3f0; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec3d4; }
    __asm__ volatile("" ::: "memory"); goto L_41ec1a0;
L_41ec408:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ec2c4;
L_41ec410:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41ec170; }
    goto L_41ec52c;
L_41ec41c:;
    c->x[9] = 0x45beebcull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ec430u: goto L_41ec430; case 0x41ec52cu: goto L_41ec52c; case 0x41ec544u: goto L_41ec544; case 0x41ec56cu: goto L_41ec56c; case 0x41ec59cu: goto L_41ec59c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ec430:;
    g_lds_u(c, 0x4002a8u);
    g_lds_u(c, 0x400269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec52c; }
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x2a9u);
    goto L_41ec52c;
L_41ec44c:;
    g_lds_u(c, 0x400668u);
    g_lds_u(c, 0x400269u);
    g_lds_u(c, 0x400a6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec474; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ec498; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x26au);
    goto L_41ec4b0;
L_41ec474:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ec4b8; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x66au);
    g_st16_u(c, 0xa68u);
    if (COND_GE(c)) { goto L_41ec4bc; }
    g_st16_u(c, 0x26au);
    g_st16_u(c, 0x669u);
    goto L_41ec4bc;
L_41ec498:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x669u);
    if (COND_GE(c)) { goto L_41ec4b8; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x66au);
L_41ec4b0:;
    g_st16_u(c, 0xa69u);
    goto L_41ec4bc;
L_41ec4b8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ec4bc:;
    g_addi64(c, 0x6269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41ec52c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41ec4dc;
L_41ec4d0:;
    g_ld16_u(c, 0x128u);
    g_addi64(c, 0x214au);
    g_mov64(c, 0x169u);
L_41ec4dc:;
    g_lds_u(c, 0x40012bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int16_t)c->x[8]))));
    if (COND_GE(c)) { goto L_41ec520; }
    g_mov64(c, 0x14cu);
L_41ec4ec:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x859fu);
    g_st16_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41ec518; }
    g_lds_u(c, 0x4005a8u);
    g_addi64(c, 0x258cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec4ec; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x6108u);
    goto L_41ec51c;
L_41ec518:;
    g_mov64(c, 0x268u);
L_41ec51c:;
    g_st16_u(c, 0x10bu);
L_41ec520:;
    g_addi64(c, 0x212bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec4d0; }
L_41ec52c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41ec544:;
    g_lds_u(c, 0x400669u);
    g_lds_u(c, 0x400268u);
    g_lds_u(c, 0x4002aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ec5c4; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ec614; }
    g_st16_u(c, 0x26au);
    g_st16_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ec52c;
L_41ec56c:;
    g_addi64(c, 0x2261u);
    g_addi64(c, 0x4262u);
    g_addi64(c, 0x6263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42c1ccc(c));
L_41ec59c:;
    g_lds_u(c, 0x400668u);
    g_lds_u(c, 0x400269u);
    g_lds_u(c, 0x400a6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec5f0; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ec634; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x26au);
    goto L_41ec64c;
L_41ec5c4:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec52c; }
    g_st16_u(c, 0x66au);
    g_st16_u(c, 0x2a9u);
    g_lds_u(c, 0x400668u);
    g_lds_u(c, 0x400269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec52c; }
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x669u);
    __asm__ volatile("" ::: "memory"); goto L_41ec52c;
L_41ec5f0:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ec654; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x66au);
    g_st16_u(c, 0xa68u);
    if (COND_GE(c)) { goto L_41ec658; }
    g_st16_u(c, 0x26au);
    g_st16_u(c, 0x669u);
    goto L_41ec658;
L_41ec614:;
    g_st16_u(c, 0x269u);
    g_st16_u(c, 0x668u);
    g_lds_u(c, 0x4002a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec52c; }
    g_st16_u(c, 0x669u);
    g_st16_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ec52c;
L_41ec634:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x669u);
    if (COND_GE(c)) { goto L_41ec654; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x66au);
L_41ec64c:;
    g_st16_u(c, 0xa69u);
    goto L_41ec658;
L_41ec654:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ec658:;
    g_lds_u(c, 0x4002a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec52c; }
    g_st16_u(c, 0xa69u);
    g_st16_u(c, 0x2a8u);
    g_lds_u(c, 0x400a68u);
    g_lds_u(c, 0x400669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec52c; }
    g_lds_u(c, 0x40026au);
    g_st16_u(c, 0x668u);
    g_st16_u(c, 0xa69u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec52c; }
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x66au);
    __asm__ volatile("" ::: "memory"); goto L_41ec52c;
}
void f_41ec69c(Cpu *c) {
    FN_ENTER(0x41ec69cull);
L_41ec69c:;
    g_lds_u(c, 0x40002bu);
    g_lds_u(c, 0x40000au);
    g_lds_u(c, 0x400049u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { goto L_41ec6c4; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GE(c)) { goto L_41ec6f8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x9u);
    goto L_41ec714;
L_41ec6c4:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GE(c)) { goto L_41ec720; }
    g_st16_u(c, 0x29u);
    g_st16_u(c, 0x4bu);
    g_lds_u(c, 0x400028u);
    g_lds_u(c, 0x400009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec728; }
    g_st16_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x29u);
    g_ld16_u(c, 0x49u);
    goto L_41ec738;
L_41ec6f8:;
    g_st16_u(c, 0xbu);
    g_st16_u(c, 0x2au);
    g_lds_u(c, 0x400049u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41ec734; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x29u);
L_41ec714:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st16_u(c, 0x4au);
    goto L_41ec738;
L_41ec720:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41ec738;
L_41ec728:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41ec738;
L_41ec734:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41ec738:;
    g_lds_u(c, 0x40006au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int16_t)c->x[9]))));
    if (COND_GE(c)) { goto L_41ec790; }
    g_st16_u(c, 0x4au);
    g_st16_u(c, 0x69u);
    g_lds_u(c, 0x400049u);
    g_lds_u(c, 0x40002au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41ec784; }
    g_st16_u(c, 0x29u);
    g_st16_u(c, 0x4au);
    g_lds_u(c, 0x400029u);
    g_lds_u(c, 0x40000au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41ec78c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st16_u(c, 0x9u);
    g_st16_u(c, 0x2au);
    goto L_41ec790;
L_41ec784:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41ec790;
L_41ec78c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41ec790:;
    g_lds_u(c, 0x400089u);
    g_lds_u(c, 0x40006au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41ec7f4; }
    g_st16_u(c, 0x69u);
    g_st16_u(c, 0x8au);
    g_lds_u(c, 0x400069u);
    g_lds_u(c, 0x40004au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41ec7fc; }
    g_st16_u(c, 0x49u);
    g_st16_u(c, 0x6au);
    g_lds_u(c, 0x400049u);
    g_lds_u(c, 0x40002au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41ec808; }
    g_st16_u(c, 0x29u);
    g_st16_u(c, 0x4au);
    g_lds_u(c, 0x400029u);
    g_lds_u(c, 0x40000au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41ec814; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st16_u(c, 0x9u);
    g_st16_u(c, 0x2au);
L_41ec7f4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ec7fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ec808:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ec814:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41ec820(Cpu *c) {
    FN_ENTER(0x41ec820ull);
L_41ec820:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[9], 1) & 0x7fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41ec870; }
    c->x[10] = 0x45beed4ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ec84cu: goto L_41ec84c; case 0x41ec898u: goto L_41ec898; case 0x41ec8c8u: goto L_41ec8c8; case 0x41ec8f4u: goto L_41ec8f4; case 0x41ec8fcu: goto L_41ec8fc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ec84c:;
    g_ldst_s(c, 0x1fe3428u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_lds_u(c, 0x40000au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { goto L_41ec8f4; }
    g_st16_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fe042au);
    return;
L_41ec870:;
    g_lds_u(c, 0x400408u);
    g_lds_u(c, 0x400009u);
    g_lds_u(c, 0x40080au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec924; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ec998; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0xau);
    goto L_41ec9b0;
L_41ec898:;
    g_lds_u(c, 0x400409u);
    g_lds_u(c, 0x400008u);
    g_ldst_s(c, 0x1fe342au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ec948; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41eca50; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fe0428u);
    return;
L_41ec8c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x2009u);
    g_addi64(c, 0x4002u);
    g_addi64(c, 0x6003u);
    g_addi64(c, 0x2424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41ec8ecull; f_42c1ccc(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41ec8f4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ec8fc:;
    g_lds_u(c, 0x400408u);
    g_lds_u(c, 0x400009u);
    g_lds_u(c, 0x40080au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ec974; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eca78; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0xau);
    goto L_41eca90;
L_41ec924:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ec9b8; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x40au);
    g_st16_u(c, 0x808u);
    if (COND_GE(c)) { goto L_41ec9bc; }
    g_st16_u(c, 0xau);
    g_st16_u(c, 0x409u);
    goto L_41ec9bc;
L_41ec948:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ecaf4; }
    g_st16_u(c, 0x40au);
    g_ldst_s(c, 0x1fe0429u);
    g_lds_u(c, 0x400408u);
    g_lds_u(c, 0x40000au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LT(c)) { goto L_41ecad4; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ec974:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eca98; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x40au);
    g_st16_u(c, 0x808u);
    if (COND_GE(c)) { goto L_41eca9c; }
    g_st16_u(c, 0xau);
    g_st16_u(c, 0x409u);
    goto L_41eca9c;
L_41ec998:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x8u);
    g_st16_u(c, 0x409u);
    if (COND_GE(c)) { goto L_41ec9b8; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x40au);
L_41ec9b0:;
    g_st16_u(c, 0x809u);
    goto L_41ec9bc;
L_41ec9b8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ec9bc:;
    g_addi64(c, 0x6009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41eca48; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41ec9e0;
L_41ec9d4:;
    g_ld16_u(c, 0x128u);
    g_addi64(c, 0x214au);
    g_mov64(c, 0x189u);
L_41ec9e0:;
    g_lds_u(c, 0x40012cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int16_t)c->x[8]))));
    if (COND_GE(c)) { goto L_41eca3c; }
    g_mov64(c, 0x14du);
L_41ec9f0:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x85bfu);
    g_st16_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41eca1c; }
    g_lds_u(c, 0x4005c8u);
    g_addi64(c, 0x25adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec9f0; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x610du);
    goto L_41eca20;
L_41eca1c:;
    g_mov64(c, 0xdu);
L_41eca20:;
    g_addi64(c, 0x2128u);
    g_st16_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ecb0c; }
L_41eca3c:;
    g_addi64(c, 0x212cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec9d4; }
L_41eca48:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ecb10;
L_41eca50:;
    g_st16_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x408u);
    g_ldst_s(c, 0x1fe342au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ec8f4; }
    g_st16_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fe0428u);
    return;
L_41eca78:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x8u);
    g_st16_u(c, 0x409u);
    if (COND_GE(c)) { goto L_41eca98; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x40au);
L_41eca90:;
    g_st16_u(c, 0x809u);
    goto L_41eca9c;
L_41eca98:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eca9c:;
    g_ldst_s(c, 0x1fe3429u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ecae8; }
    g_st16_u(c, 0x809u);
    g_ldst_s(c, 0x1fe0428u);
    g_lds_u(c, 0x400808u);
    g_lds_u(c, 0x400409u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ecb00; }
    g_lds_u(c, 0x40000au);
    g_st16_u(c, 0x408u);
    g_st16_u(c, 0x809u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { goto L_41ecb1c; }
L_41ecad4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x8u);
    g_st16_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ecae8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ecaf4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ecb00:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ecb0c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ecb10:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ecb1c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ecb28(Cpu *c) {
    FN_ENTER(0x41ecb28ull);
L_41ecb28:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41ecb64;
L_41ecb50:;
    g_addi64(c, 0x2300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ecb60ull; f_42c4bbc(c);
    g_mov64(c, 0x314u);
L_41ecb64:;
    g_addi64(c, 0x2695u);
    g_addi64(c, 0x469au);
    g_mov64(c, 0x277u);
L_41ecb70:;
    g_mov64(c, 0x2f3u);
    goto L_41ecb98;
L_41ecb78:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ecb88ull; f_42c4bbc(c);
    g_addi64(c, 0x2317u);
    g_mov64(c, 0x2f3u);
    goto L_41ecb98;
L_41ecb94:;
    g_mov64(c, 0x193u);
L_41ecb98:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[9], 1) & 0x7fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41ece10; }
    g_addsub_is(c, 0x7ad3fu);
    if (COND_LE(c)) { goto L_41ece40; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffffeull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0xf9ed3fu);
    if (COND_LT(c)) { goto L_41ecbfc; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41ecbf8ull; f_42bfdac(c);
    goto L_41ecc84;
L_41ecbfc:;
    g_ld16_u(c, 0x2e9u);
    g_ld16_u(c, 0x268u);
    g_ld16_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ecc24; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ecc54; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x26au);
    goto L_41ecc70;
L_41ecc24:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ecc78; }
    g_st16_u(c, 0x2eau);
    g_st16_u(c, 0x2a9u);
    g_ld16_u(c, 0x2e8u);
    g_ld16_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ecc80; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x2e9u);
    goto L_41ecc84;
L_41ecc54:;
    g_st16_u(c, 0x269u);
    g_st16_u(c, 0x2e8u);
    g_ld16_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ecc80; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x2e9u);
L_41ecc70:;
    g_st16_u(c, 0x2a8u);
    goto L_41ecc84;
L_41ecc78:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41ecc84;
L_41ecc80:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41ecc84:;
    g_ld16_u(c, 0x269u);
    g_ld16_u(c, 0x2eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41ecdfc; }
    g_mov64(c, 0x348u);
L_41ecc98:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41ecd78; }
    g_ldst_s(c, 0x1fe550bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecc98; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st16_u(c, 0x26bu);
    g_ldst_s(c, 0x2c509u);
L_41eccb8:;
    g_addi64(c, 0x2278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41eccdc; }
    goto L_41ecd0c;
L_41eccc8:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st16_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st16_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41eccdc:;
    g_ld16_u(c, 0x2ebu);
    g_addi64(c, 0x2709u);
L_41ecce4:;
    g_ldst_s(c, 0x2d52au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecce4; }
    g_addi64(c, 0x2138u);
L_41eccf4:;
    g_ldst_s(c, 0x1fed50cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eccf4; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41eccc8; }
    g_mov64(c, 0x138u);
L_41ecd0c:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41ecd30; }
    g_ld16_u(c, 0x2e8u);
    g_ld16_u(c, 0x309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ecd30; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st16_u(c, 0x308u);
    g_st16_u(c, 0x2e9u);
L_41ecd30:;
    if ((uint32_t)c->x[0] != 0) { goto L_41ecd64; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ecd44ull; f_42bd19c(c);
    g_addi64(c, 0x2317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ecd5cull; f_42bd19c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41ece04; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41ecb70; }
L_41ecd64:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecb78; }
    __asm__ volatile("" ::: "memory"); goto L_41ecb50;
L_41ecd78:;
    g_ld16_u(c, 0x2aau);
    g_addi64(c, 0x2268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41ecdb8; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ecf20; }
    g_addi64(c, 0x4268u);
L_41ecd94:;
    g_ldst_s(c, 0x1fe150bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CC(c)) { goto L_41ecdb0; }
    g_addi64(c, 0x2108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecd94; }
    goto L_41ecf20;
L_41ecdb0:;
    g_ldst_s(c, 0x1fe050au);
    g_st16_u(c, 0x2abu);
L_41ecdb8:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ecf20; }
    g_mov64(c, 0x2a9u);
    goto L_41ecdd0;
L_41ecdc8:;
    g_st16_u(c, 0x18du);
    g_st16_u(c, 0x12au);
L_41ecdd0:;
    g_ld16_u(c, 0x26bu);
L_41ecdd4:;
    g_ldst_s(c, 0x2550au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecdd4; }
    g_addi64(c, 0x250cu);
L_41ecde4:;
    g_ldst_s(c, 0x1fed52du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecde4; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecdc8; }
    __asm__ volatile("" ::: "memory"); goto L_41ecb94;
L_41ecdfc:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eccb8;
L_41ece04:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41ecb64; }
    goto L_41ecf20;
L_41ece10:;
    c->x[9] = 0x45beeecull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ece24u: goto L_41ece24; case 0x41ecf20u: goto L_41ecf20; case 0x41ecf38u: goto L_41ecf38; case 0x41ecf60u: goto L_41ecf60; case 0x41ecf90u: goto L_41ecf90; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ece24:;
    g_ld16_u(c, 0x2a8u);
    g_ld16_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ecf20; }
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x2a9u);
    goto L_41ecf20;
L_41ece40:;
    g_ld16_u(c, 0x668u);
    g_ld16_u(c, 0x269u);
    g_ld16_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ece68; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ece8c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x26au);
    goto L_41ecea4;
L_41ece68:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41eceac; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x66au);
    g_st16_u(c, 0xa68u);
    if (COND_CS(c)) { goto L_41eceb0; }
    g_st16_u(c, 0x26au);
    g_st16_u(c, 0x669u);
    goto L_41eceb0;
L_41ece8c:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x669u);
    if (COND_CS(c)) { goto L_41eceac; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x66au);
L_41ecea4:;
    g_st16_u(c, 0xa69u);
    goto L_41eceb0;
L_41eceac:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eceb0:;
    g_addi64(c, 0x6269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41ecf20; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41eced0;
L_41ecec4:;
    g_ld16_u(c, 0x128u);
    g_addi64(c, 0x214au);
    g_mov64(c, 0x169u);
L_41eced0:;
    g_ld16_u(c, 0x12bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CS(c)) { goto L_41ecf14; }
    g_mov64(c, 0x14cu);
L_41ecee0:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x859fu);
    g_st16_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41ecf0c; }
    g_ld16_u(c, 0x5a8u);
    g_addi64(c, 0x258cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecee0; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x6108u);
    goto L_41ecf10;
L_41ecf0c:;
    g_mov64(c, 0x268u);
L_41ecf10:;
    g_st16_u(c, 0x10bu);
L_41ecf14:;
    g_addi64(c, 0x212bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecec4; }
L_41ecf20:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41ecf38:;
    g_ld16_u(c, 0x669u);
    g_ld16_u(c, 0x268u);
    g_ld16_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ecfb8; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ed008; }
    g_st16_u(c, 0x26au);
    g_st16_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ecf20;
L_41ecf60:;
    g_addi64(c, 0x2261u);
    g_addi64(c, 0x4262u);
    g_addi64(c, 0x6263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42bfdac(c));
L_41ecf90:;
    g_ld16_u(c, 0x668u);
    g_ld16_u(c, 0x269u);
    g_ld16_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ecfe4; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ed028; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x26au);
    goto L_41ed040;
L_41ecfb8:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecf20; }
    g_st16_u(c, 0x66au);
    g_st16_u(c, 0x2a9u);
    g_ld16_u(c, 0x668u);
    g_ld16_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecf20; }
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x669u);
    __asm__ volatile("" ::: "memory"); goto L_41ecf20;
L_41ecfe4:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ed048; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x66au);
    g_st16_u(c, 0xa68u);
    if (COND_CS(c)) { goto L_41ed04c; }
    g_st16_u(c, 0x26au);
    g_st16_u(c, 0x669u);
    goto L_41ed04c;
L_41ed008:;
    g_st16_u(c, 0x269u);
    g_st16_u(c, 0x668u);
    g_ld16_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecf20; }
    g_st16_u(c, 0x669u);
    g_st16_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ecf20;
L_41ed028:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x669u);
    if (COND_CS(c)) { goto L_41ed048; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x66au);
L_41ed040:;
    g_st16_u(c, 0xa69u);
    goto L_41ed04c;
L_41ed048:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ed04c:;
    g_ld16_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecf20; }
    g_st16_u(c, 0xa69u);
    g_st16_u(c, 0x2a8u);
    g_ld16_u(c, 0xa68u);
    g_ld16_u(c, 0x669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecf20; }
    g_ld16_u(c, 0x26au);
    g_st16_u(c, 0x668u);
    g_st16_u(c, 0xa69u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ecf20; }
    g_st16_u(c, 0x268u);
    g_st16_u(c, 0x66au);
    __asm__ volatile("" ::: "memory"); goto L_41ecf20;
}
void f_41ed090(Cpu *c) {
    FN_ENTER(0x41ed090ull);
L_41ed090:;
    g_ld16_u(c, 0x2bu);
    g_ld16_u(c, 0xau);
    g_ld16_u(c, 0x49u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { goto L_41ed0b8; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ed0ec; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x9u);
    goto L_41ed108;
L_41ed0b8:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ed114; }
    g_st16_u(c, 0x29u);
    g_st16_u(c, 0x4bu);
    g_ld16_u(c, 0x28u);
    g_ld16_u(c, 0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ed11c; }
    g_st16_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x29u);
    g_ld16_u(c, 0x49u);
    goto L_41ed12c;
L_41ed0ec:;
    g_st16_u(c, 0xbu);
    g_st16_u(c, 0x2au);
    g_ld16_u(c, 0x49u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ed128; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x29u);
L_41ed108:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st16_u(c, 0x4au);
    goto L_41ed12c;
L_41ed114:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41ed12c;
L_41ed11c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41ed12c;
L_41ed128:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41ed12c:;
    g_ld16_u(c, 0x6au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ed184; }
    g_st16_u(c, 0x4au);
    g_st16_u(c, 0x69u);
    g_ld16_u(c, 0x49u);
    g_ld16_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ed178; }
    g_st16_u(c, 0x29u);
    g_st16_u(c, 0x4au);
    g_ld16_u(c, 0x29u);
    g_ld16_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ed180; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st16_u(c, 0x9u);
    g_st16_u(c, 0x2au);
    goto L_41ed184;
L_41ed178:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41ed184;
L_41ed180:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41ed184:;
    g_ld16_u(c, 0x89u);
    g_ld16_u(c, 0x6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ed1e8; }
    g_st16_u(c, 0x69u);
    g_st16_u(c, 0x8au);
    g_ld16_u(c, 0x69u);
    g_ld16_u(c, 0x4au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ed1f0; }
    g_st16_u(c, 0x49u);
    g_st16_u(c, 0x6au);
    g_ld16_u(c, 0x49u);
    g_ld16_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ed1fc; }
    g_st16_u(c, 0x29u);
    g_st16_u(c, 0x4au);
    g_ld16_u(c, 0x29u);
    g_ld16_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ed208; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st16_u(c, 0x9u);
    g_st16_u(c, 0x2au);
L_41ed1e8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ed1f0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ed1fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ed208:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41ed214(Cpu *c) {
    FN_ENTER(0x41ed214ull);
L_41ed214:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[9], 1) & 0x7fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41ed264; }
    c->x[10] = 0x45bef04ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ed240u: goto L_41ed240; case 0x41ed28cu: goto L_41ed28c; case 0x41ed2bcu: goto L_41ed2bc; case 0x41ed2e8u: goto L_41ed2e8; case 0x41ed2f0u: goto L_41ed2f0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ed240:;
    g_ldst_s(c, 0x1fe1428u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld16_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41ed2e8; }
    g_st16_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fe042au);
    return;
L_41ed264:;
    g_ld16_u(c, 0x408u);
    g_ld16_u(c, 0x9u);
    g_ld16_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ed318; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ed38c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0xau);
    goto L_41ed3a4;
L_41ed28c:;
    g_ld16_u(c, 0x409u);
    g_ld16_u(c, 0x8u);
    g_ldst_s(c, 0x1fe142au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ed33c; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ed444; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fe0428u);
    return;
L_41ed2bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x2009u);
    g_addi64(c, 0x4002u);
    g_addi64(c, 0x6003u);
    g_addi64(c, 0x2424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41ed2e0ull; f_42bfdac(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41ed2e8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ed2f0:;
    g_ld16_u(c, 0x408u);
    g_ld16_u(c, 0x9u);
    g_ld16_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ed368; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ed46c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0xau);
    goto L_41ed484;
L_41ed318:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ed3ac; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x40au);
    g_st16_u(c, 0x808u);
    if (COND_CS(c)) { goto L_41ed3b0; }
    g_st16_u(c, 0xau);
    g_st16_u(c, 0x409u);
    goto L_41ed3b0;
L_41ed33c:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ed4e8; }
    g_st16_u(c, 0x40au);
    g_ldst_s(c, 0x1fe0429u);
    g_ld16_u(c, 0x408u);
    g_ld16_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CC(c)) { goto L_41ed4c8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ed368:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ed48c; }
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x40au);
    g_st16_u(c, 0x808u);
    if (COND_CS(c)) { goto L_41ed490; }
    g_st16_u(c, 0xau);
    g_st16_u(c, 0x409u);
    goto L_41ed490;
L_41ed38c:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x8u);
    g_st16_u(c, 0x409u);
    if (COND_CS(c)) { goto L_41ed3ac; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x40au);
L_41ed3a4:;
    g_st16_u(c, 0x809u);
    goto L_41ed3b0;
L_41ed3ac:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ed3b0:;
    g_addi64(c, 0x6009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41ed43c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41ed3d4;
L_41ed3c8:;
    g_ld16_u(c, 0x128u);
    g_addi64(c, 0x214au);
    g_mov64(c, 0x189u);
L_41ed3d4:;
    g_ld16_u(c, 0x12cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CS(c)) { goto L_41ed430; }
    g_mov64(c, 0x14du);
L_41ed3e4:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x85bfu);
    g_st16_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41ed410; }
    g_ld16_u(c, 0x5c8u);
    g_addi64(c, 0x25adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed3e4; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x610du);
    goto L_41ed414;
L_41ed410:;
    g_mov64(c, 0xdu);
L_41ed414:;
    g_addi64(c, 0x2128u);
    g_st16_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ed500; }
L_41ed430:;
    g_addi64(c, 0x212cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed3c8; }
L_41ed43c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ed504;
L_41ed444:;
    g_st16_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x408u);
    g_ldst_s(c, 0x1fe142au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed2e8; }
    g_st16_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fe0428u);
    return;
L_41ed46c:;
    g_addsub_rs(c, 0x1255fu);
    g_st16_u(c, 0x8u);
    g_st16_u(c, 0x409u);
    if (COND_CS(c)) { goto L_41ed48c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st16_u(c, 0x40au);
L_41ed484:;
    g_st16_u(c, 0x809u);
    goto L_41ed490;
L_41ed48c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ed490:;
    g_ldst_s(c, 0x1fe1429u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ed4dc; }
    g_st16_u(c, 0x809u);
    g_ldst_s(c, 0x1fe0428u);
    g_ld16_u(c, 0x808u);
    g_ld16_u(c, 0x409u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ed4f4; }
    g_ld16_u(c, 0xau);
    g_st16_u(c, 0x408u);
    g_st16_u(c, 0x809u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41ed510; }
L_41ed4c8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x8u);
    g_st16_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ed4dc:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ed4e8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ed4f4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ed500:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ed504:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ed510:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ed51c(Cpu *c) {
    FN_ENTER(0x41ed51cull);
L_41ed51c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41ed558;
L_41ed544:;
    g_addi64(c, 0x4300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ed554ull; f_42ca0cc(c);
    g_mov64(c, 0x314u);
L_41ed558:;
    g_addi64(c, 0x4695u);
    g_addi64(c, 0x869au);
    g_mov64(c, 0x277u);
L_41ed564:;
    g_mov64(c, 0x2f3u);
    goto L_41ed58c;
L_41ed56c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ed57cull; f_42ca0cc(c);
    g_addi64(c, 0x4317u);
    g_mov64(c, 0x2f3u);
    goto L_41ed58c;
L_41ed588:;
    g_mov64(c, 0x193u);
L_41ed58c:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41ed804; }
    g_addsub_is(c, 0xf6d3fu);
    if (COND_LE(c)) { goto L_41ed834; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffffcull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0x1f3ad3fu);
    if (COND_LT(c)) { goto L_41ed5f0; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41ed5ecull; f_42c380c(c);
    goto L_41ed678;
L_41ed5f0:;
    g_ld32_u(c, 0x2e9u);
    g_ld32_u(c, 0x268u);
    g_ld32_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ed618; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ed648; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x26au);
    goto L_41ed664;
L_41ed618:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ed66c; }
    g_st32_u(c, 0x2eau);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x2e8u);
    g_ld32_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ed674; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0x2e9u);
    goto L_41ed678;
L_41ed648:;
    g_st32_u(c, 0x269u);
    g_st32_u(c, 0x2e8u);
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ed674; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2e9u);
L_41ed664:;
    g_st32_u(c, 0x2a8u);
    goto L_41ed678;
L_41ed66c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41ed678;
L_41ed674:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41ed678:;
    g_ld32_u(c, 0x269u);
    g_ld32_u(c, 0x2eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { goto L_41ed7f0; }
    g_mov64(c, 0x348u);
L_41ed68c:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41ed76c; }
    g_ldst_s(c, 0x1fc590bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed68c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x26bu);
    g_ldst_s(c, 0x4c909u);
L_41ed6ac:;
    g_addi64(c, 0x4278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41ed6d0; }
    goto L_41ed700;
L_41ed6bc:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st32_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41ed6d0:;
    g_ld32_u(c, 0x2ebu);
    g_addi64(c, 0x4709u);
L_41ed6d8:;
    g_ldst_s(c, 0x4d92au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed6d8; }
    g_addi64(c, 0x4138u);
L_41ed6e8:;
    g_ldst_s(c, 0x1fcd90cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed6e8; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed6bc; }
    g_mov64(c, 0x138u);
L_41ed700:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41ed724; }
    g_ld32_u(c, 0x2e8u);
    g_ld32_u(c, 0x309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ed724; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x308u);
    g_st32_u(c, 0x2e9u);
L_41ed724:;
    if ((uint32_t)c->x[0] != 0) { goto L_41ed758; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ed738ull; f_42c74ec(c);
    g_addi64(c, 0x4317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ed750ull; f_42c74ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41ed7f8; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41ed564; }
L_41ed758:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed56c; }
    __asm__ volatile("" ::: "memory"); goto L_41ed544;
L_41ed76c:;
    g_ld32_u(c, 0x2aau);
    g_addi64(c, 0x4268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { goto L_41ed7ac; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ed904; }
    g_addi64(c, 0x8268u);
L_41ed788:;
    g_ldst_s(c, 0x1fc190bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LT(c)) { goto L_41ed7a4; }
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed788; }
    goto L_41ed904;
L_41ed7a4:;
    g_ldst_s(c, 0x1fc090au);
    g_st32_u(c, 0x2abu);
L_41ed7ac:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ed904; }
    g_mov64(c, 0x2a9u);
    goto L_41ed7c4;
L_41ed7bc:;
    g_st32_u(c, 0x18du);
    g_st32_u(c, 0x12au);
L_41ed7c4:;
    g_ld32_u(c, 0x26bu);
L_41ed7c8:;
    g_ldst_s(c, 0x4590au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed7c8; }
    g_addi64(c, 0x450cu);
L_41ed7d8:;
    g_ldst_s(c, 0x1fcd92du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed7d8; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed7bc; }
    __asm__ volatile("" ::: "memory"); goto L_41ed588;
L_41ed7f0:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ed6ac;
L_41ed7f8:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41ed558; }
    goto L_41ed904;
L_41ed804:;
    c->x[9] = 0x45bef1cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ed818u: goto L_41ed818; case 0x41ed904u: goto L_41ed904; case 0x41ed91cu: goto L_41ed91c; case 0x41ed940u: goto L_41ed940; case 0x41ed970u: goto L_41ed970; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ed818:;
    g_ld32_u(c, 0x2a8u);
    g_ld32_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ed904; }
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0x2a9u);
    goto L_41ed904;
L_41ed834:;
    g_ldp32_d(c, 0x14d09u);
    g_ld32_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ed858; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ed874; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x26au);
    goto L_41ed888;
L_41ed858:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ed890; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x34d0au);
    if (COND_GE(c)) { goto L_41ed894; }
    g_stp32_d(c, 0x14d2au);
    goto L_41ed894;
L_41ed874:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x14d28u);
    if (COND_GE(c)) { goto L_41ed890; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x66au);
L_41ed888:;
    g_st32_u(c, 0xa69u);
    goto L_41ed894;
L_41ed890:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ed894:;
    g_addi64(c, 0xc269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41ed904; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41ed8b4;
L_41ed8a8:;
    g_ld32_u(c, 0x128u);
    g_addi64(c, 0x414au);
    g_mov64(c, 0x169u);
L_41ed8b4:;
    g_ld32_u(c, 0x12bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_GE(c)) { goto L_41ed8f8; }
    g_mov64(c, 0x14cu);
L_41ed8c4:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x1059fu);
    g_st32_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41ed8f0; }
    g_ld32_u(c, 0x5a8u);
    g_addi64(c, 0x458cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed8c4; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0xc108u);
    goto L_41ed8f4;
L_41ed8f0:;
    g_mov64(c, 0x268u);
L_41ed8f4:;
    g_st32_u(c, 0x10bu);
L_41ed8f8:;
    g_addi64(c, 0x412bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed8a8; }
L_41ed904:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41ed91c:;
    g_ldp32_d(c, 0x14d28u);
    g_ld32_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ed994; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ed9d4; }
    g_st32_u(c, 0x26au);
    g_st32_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ed904;
L_41ed940:;
    g_addi64(c, 0x4261u);
    g_addi64(c, 0x8262u);
    g_addi64(c, 0xc263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42c380c(c));
L_41ed970:;
    g_ldp32_d(c, 0x14d09u);
    g_ld32_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ed9b8; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ed9f0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x26au);
    goto L_41eda04;
L_41ed994:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed904; }
    g_st32_u(c, 0x66au);
    g_st32_u(c, 0x2a9u);
    g_ldp32_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed904; }
    g_stp32_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41ed904;
L_41ed9b8:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41eda0c; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x34d0au);
    if (COND_GE(c)) { goto L_41eda10; }
    g_stp32_d(c, 0x14d2au);
    goto L_41eda10;
L_41ed9d4:;
    g_stp32_d(c, 0x14d09u);
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed904; }
    g_st32_u(c, 0x669u);
    g_st32_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ed904;
L_41ed9f0:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x14d28u);
    if (COND_GE(c)) { goto L_41eda0c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x66au);
L_41eda04:;
    g_st32_u(c, 0xa69u);
    goto L_41eda10;
L_41eda0c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41eda10:;
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed904; }
    g_st32_u(c, 0xa69u);
    g_st32_u(c, 0x2a8u);
    g_ldp32_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed904; }
    g_ld32_u(c, 0x26au);
    g_stp32_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ed904; }
    g_stp32_d(c, 0x14d48u);
    __asm__ volatile("" ::: "memory"); goto L_41ed904;
}
void f_41eda48(Cpu *c) {
    FN_ENTER(0x41eda48ull);
L_41eda48:;
    g_ld32_u(c, 0x2bu);
    g_ld32_u(c, 0xau);
    g_ld32_u(c, 0x49u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { goto L_41eda70; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GE(c)) { goto L_41edaa4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9u);
    goto L_41edac0;
L_41eda70:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GE(c)) { goto L_41edacc; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4bu);
    g_ld32_u(c, 0x28u);
    g_ld32_u(c, 0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41edad4; }
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x29u);
    g_ld32_u(c, 0x49u);
    goto L_41edae4;
L_41edaa4:;
    g_st32_u(c, 0xbu);
    g_st32_u(c, 0x2au);
    g_ld32_u(c, 0x49u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41edae0; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x29u);
L_41edac0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st32_u(c, 0x4au);
    goto L_41edae4;
L_41edacc:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41edae4;
L_41edad4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41edae4;
L_41edae0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41edae4:;
    g_ld32_u(c, 0x6au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41edb3c; }
    g_st32_u(c, 0x4au);
    g_st32_u(c, 0x69u);
    g_ld32_u(c, 0x49u);
    g_ld32_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41edb30; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4au);
    g_ld32_u(c, 0x29u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41edb38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x9u);
    g_st32_u(c, 0x2au);
    goto L_41edb3c;
L_41edb30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41edb3c;
L_41edb38:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41edb3c:;
    g_ld32_u(c, 0x89u);
    g_ld32_u(c, 0x6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41edba0; }
    g_st32_u(c, 0x69u);
    g_st32_u(c, 0x8au);
    g_ld32_u(c, 0x69u);
    g_ld32_u(c, 0x4au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41edba8; }
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x6au);
    g_ld32_u(c, 0x49u);
    g_ld32_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41edbb4; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4au);
    g_ld32_u(c, 0x29u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_41edbc0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x9u);
    g_st32_u(c, 0x2au);
L_41edba0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41edba8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41edbb4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41edbc0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41edbcc(Cpu *c) {
    FN_ENTER(0x41edbccull);
L_41edbcc:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41edc1c; }
    c->x[10] = 0x45bef34ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41edbf8u: goto L_41edbf8; case 0x41edc40u: goto L_41edc40; case 0x41edc6cu: goto L_41edc6c; case 0x41edc98u: goto L_41edc98; case 0x41edca0u: goto L_41edca0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41edbf8:;
    g_ldst_s(c, 0x1fc1828u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { goto L_41edc98; }
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc082au);
    return;
L_41edc1c:;
    g_ldp32_d(c, 0x10109u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41edcc4; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41edd28; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0xau);
    goto L_41edd3c;
L_41edc40:;
    g_ldp32_d(c, 0x10128u);
    g_ldst_s(c, 0x1fc182au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41edce0; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41edddc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc0828u);
    return;
L_41edc6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x4009u);
    g_addi64(c, 0x8002u);
    g_addi64(c, 0xc003u);
    g_addi64(c, 0x4424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41edc90ull; f_42c380c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41edc98:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41edca0:;
    g_ldp32_d(c, 0x10109u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41edd0c; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ede00; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0xau);
    goto L_41ede14;
L_41edcc4:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41edd44; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x3010au);
    if (COND_GE(c)) { goto L_41edd48; }
    g_stp32_d(c, 0x1012au);
    goto L_41edd48;
L_41edce0:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_41ede6c; }
    g_st32_u(c, 0x40au);
    g_ldst_s(c, 0x1fc0829u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x10148u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41edc98; }
    g_stp32_d(c, 0x1010au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41edd0c:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_41ede1c; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x3010au);
    if (COND_GE(c)) { goto L_41ede20; }
    g_stp32_d(c, 0x1012au);
    goto L_41ede20;
L_41edd28:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x10128u);
    if (COND_GE(c)) { goto L_41edd44; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x40au);
L_41edd3c:;
    g_st32_u(c, 0x809u);
    goto L_41edd48;
L_41edd44:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41edd48:;
    g_addi64(c, 0xc009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41eddd4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41edd6c;
L_41edd60:;
    g_ld32_u(c, 0x128u);
    g_addi64(c, 0x414au);
    g_mov64(c, 0x189u);
L_41edd6c:;
    g_ld32_u(c, 0x12cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_GE(c)) { goto L_41eddc8; }
    g_mov64(c, 0x14du);
L_41edd7c:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x105bfu);
    g_st32_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41edda8; }
    g_ld32_u(c, 0x5c8u);
    g_addi64(c, 0x45adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41edd7c; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0xc10du);
    goto L_41eddac;
L_41edda8:;
    g_mov64(c, 0xdu);
L_41eddac:;
    g_addi64(c, 0x4128u);
    g_st32_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ede84; }
L_41eddc8:;
    g_addi64(c, 0x412cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41edd60; }
L_41eddd4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ede88;
L_41edddc:;
    g_stp32_d(c, 0x10109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1fc182au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41edc98; }
    g_st32_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc0828u);
    return;
L_41ede00:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x10128u);
    if (COND_GE(c)) { goto L_41ede1c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x40au);
L_41ede14:;
    g_st32_u(c, 0x809u);
    goto L_41ede20;
L_41ede1c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ede20:;
    g_ldst_s(c, 0x1fc1829u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_41ede60; }
    g_st32_u(c, 0x809u);
    g_ldst_s(c, 0x1fc0828u);
    g_ldp32_d(c, 0x30109u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_41ede78; }
    g_ld32_u(c, 0xau);
    g_stp32_d(c, 0x30128u);
    g_addsub_rs(c, 0x1291fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41edc98; }
    g_stp32_d(c, 0x10148u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ede60:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ede6c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ede78:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ede84:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ede88:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ede94(Cpu *c) {
    FN_ENTER(0x41ede94ull);
L_41ede94:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41eded0;
L_41edebc:;
    g_addi64(c, 0x4300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41edeccull; f_42c38ec(c);
    g_mov64(c, 0x314u);
L_41eded0:;
    g_addi64(c, 0x4695u);
    g_addi64(c, 0x869au);
    g_mov64(c, 0x277u);
L_41ededc:;
    g_mov64(c, 0x2f3u);
    goto L_41edf04;
L_41edee4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41edef4ull; f_42c38ec(c);
    g_addi64(c, 0x4317u);
    g_mov64(c, 0x2f3u);
    goto L_41edf04;
L_41edf00:;
    g_mov64(c, 0x193u);
L_41edf04:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41ee17c; }
    g_addsub_is(c, 0xf6d3fu);
    if (COND_LE(c)) { goto L_41ee1ac; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffffcull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0x1f3ad3fu);
    if (COND_LT(c)) { goto L_41edf68; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41edf64ull; f_42ccb5c(c);
    goto L_41edff0;
L_41edf68:;
    g_ld32_u(c, 0x2e9u);
    g_ld32_u(c, 0x268u);
    g_ld32_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41edf90; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41edfc0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x26au);
    goto L_41edfdc;
L_41edf90:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41edfe4; }
    g_st32_u(c, 0x2eau);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x2e8u);
    g_ld32_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41edfec; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0x2e9u);
    goto L_41edff0;
L_41edfc0:;
    g_st32_u(c, 0x269u);
    g_st32_u(c, 0x2e8u);
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41edfec; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2e9u);
L_41edfdc:;
    g_st32_u(c, 0x2a8u);
    goto L_41edff0;
L_41edfe4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41edff0;
L_41edfec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41edff0:;
    g_ld32_u(c, 0x269u);
    g_ld32_u(c, 0x2eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41ee168; }
    g_mov64(c, 0x348u);
L_41ee004:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41ee0e4; }
    g_ldst_s(c, 0x1fc590bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee004; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x26bu);
    g_ldst_s(c, 0x4c909u);
L_41ee024:;
    g_addi64(c, 0x4278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41ee048; }
    goto L_41ee078;
L_41ee034:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st32_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41ee048:;
    g_ld32_u(c, 0x2ebu);
    g_addi64(c, 0x4709u);
L_41ee050:;
    g_ldst_s(c, 0x4d92au);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee050; }
    g_addi64(c, 0x4138u);
L_41ee060:;
    g_ldst_s(c, 0x1fcd90cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee060; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee034; }
    g_mov64(c, 0x138u);
L_41ee078:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41ee09c; }
    g_ld32_u(c, 0x2e8u);
    g_ld32_u(c, 0x309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee09c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st32_u(c, 0x308u);
    g_st32_u(c, 0x2e9u);
L_41ee09c:;
    if ((uint32_t)c->x[0] != 0) { goto L_41ee0d0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ee0b0ull; f_42c6fac(c);
    g_addi64(c, 0x4317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ee0c8ull; f_42c6fac(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41ee170; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41ededc; }
L_41ee0d0:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41edee4; }
    __asm__ volatile("" ::: "memory"); goto L_41edebc;
L_41ee0e4:;
    g_ld32_u(c, 0x2aau);
    g_addi64(c, 0x4268u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_41ee124; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ee27c; }
    g_addi64(c, 0x8268u);
L_41ee100:;
    g_ldst_s(c, 0x1fc190bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CC(c)) { goto L_41ee11c; }
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee100; }
    goto L_41ee27c;
L_41ee11c:;
    g_ldst_s(c, 0x1fc090au);
    g_st32_u(c, 0x2abu);
L_41ee124:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ee27c; }
    g_mov64(c, 0x2a9u);
    goto L_41ee13c;
L_41ee134:;
    g_st32_u(c, 0x18du);
    g_st32_u(c, 0x12au);
L_41ee13c:;
    g_ld32_u(c, 0x26bu);
L_41ee140:;
    g_ldst_s(c, 0x4590au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee140; }
    g_addi64(c, 0x450cu);
L_41ee150:;
    g_ldst_s(c, 0x1fcd92du);
    g_addsub_rs(c, 0x1357fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee150; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee134; }
    __asm__ volatile("" ::: "memory"); goto L_41edf00;
L_41ee168:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ee024;
L_41ee170:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41eded0; }
    goto L_41ee27c;
L_41ee17c:;
    c->x[9] = 0x45bef4cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ee190u: goto L_41ee190; case 0x41ee27cu: goto L_41ee27c; case 0x41ee294u: goto L_41ee294; case 0x41ee2b8u: goto L_41ee2b8; case 0x41ee2e8u: goto L_41ee2e8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ee190:;
    g_ld32_u(c, 0x2a8u);
    g_ld32_u(c, 0x269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee27c; }
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0x2a9u);
    goto L_41ee27c;
L_41ee1ac:;
    g_ldp32_d(c, 0x14d09u);
    g_ld32_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee1d0; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee1ec; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x26au);
    goto L_41ee200;
L_41ee1d0:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee208; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41ee20c; }
    g_stp32_d(c, 0x14d2au);
    goto L_41ee20c;
L_41ee1ec:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41ee208; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x66au);
L_41ee200:;
    g_st32_u(c, 0xa69u);
    goto L_41ee20c;
L_41ee208:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ee20c:;
    g_addi64(c, 0xc269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41ee27c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41ee22c;
L_41ee220:;
    g_ld32_u(c, 0x128u);
    g_addi64(c, 0x414au);
    g_mov64(c, 0x169u);
L_41ee22c:;
    g_ld32_u(c, 0x12bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CS(c)) { goto L_41ee270; }
    g_mov64(c, 0x14cu);
L_41ee23c:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x1059fu);
    g_st32_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41ee268; }
    g_ld32_u(c, 0x5a8u);
    g_addi64(c, 0x458cu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee23c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0xc108u);
    goto L_41ee26c;
L_41ee268:;
    g_mov64(c, 0x268u);
L_41ee26c:;
    g_st32_u(c, 0x10bu);
L_41ee270:;
    g_addi64(c, 0x412bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee220; }
L_41ee27c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41ee294:;
    g_ldp32_d(c, 0x14d28u);
    g_ld32_u(c, 0x2aau);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ee30c; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ee34c; }
    g_st32_u(c, 0x26au);
    g_st32_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ee27c;
L_41ee2b8:;
    g_addi64(c, 0x4261u);
    g_addi64(c, 0x8262u);
    g_addi64(c, 0xc263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42ccb5c(c));
L_41ee2e8:;
    g_ldp32_d(c, 0x14d09u);
    g_ld32_u(c, 0xa6au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee330; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee368; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x26au);
    goto L_41ee37c;
L_41ee30c:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee27c; }
    g_st32_u(c, 0x66au);
    g_st32_u(c, 0x2a9u);
    g_ldp32_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee27c; }
    g_stp32_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41ee27c;
L_41ee330:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee384; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41ee388; }
    g_stp32_d(c, 0x14d2au);
    goto L_41ee388;
L_41ee34c:;
    g_stp32_d(c, 0x14d09u);
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee27c; }
    g_st32_u(c, 0x669u);
    g_st32_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ee27c;
L_41ee368:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41ee384; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x66au);
L_41ee37c:;
    g_st32_u(c, 0xa69u);
    goto L_41ee388;
L_41ee384:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ee388:;
    g_ld32_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee27c; }
    g_st32_u(c, 0xa69u);
    g_st32_u(c, 0x2a8u);
    g_ldp32_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee27c; }
    g_ld32_u(c, 0x26au);
    g_stp32_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee27c; }
    g_stp32_d(c, 0x14d48u);
    __asm__ volatile("" ::: "memory"); goto L_41ee27c;
}
void f_41ee3c0(Cpu *c) {
    FN_ENTER(0x41ee3c0ull);
L_41ee3c0:;
    g_ld32_u(c, 0x2bu);
    g_ld32_u(c, 0xau);
    g_ld32_u(c, 0x49u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { goto L_41ee3e8; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ee41c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9u);
    goto L_41ee438;
L_41ee3e8:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_41ee444; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4bu);
    g_ld32_u(c, 0x28u);
    g_ld32_u(c, 0x9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee44c; }
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x29u);
    g_ld32_u(c, 0x49u);
    goto L_41ee45c;
L_41ee41c:;
    g_st32_u(c, 0xbu);
    g_st32_u(c, 0x2au);
    g_ld32_u(c, 0x49u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ee458; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x29u);
L_41ee438:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st32_u(c, 0x4au);
    goto L_41ee45c;
L_41ee444:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41ee45c;
L_41ee44c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_41ee45c;
L_41ee458:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41ee45c:;
    g_ld32_u(c, 0x6au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ee4b4; }
    g_st32_u(c, 0x4au);
    g_st32_u(c, 0x69u);
    g_ld32_u(c, 0x49u);
    g_ld32_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ee4a8; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4au);
    g_ld32_u(c, 0x29u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ee4b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x9u);
    g_st32_u(c, 0x2au);
    goto L_41ee4b4;
L_41ee4a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41ee4b4;
L_41ee4b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41ee4b4:;
    g_ld32_u(c, 0x89u);
    g_ld32_u(c, 0x6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ee518; }
    g_st32_u(c, 0x69u);
    g_st32_u(c, 0x8au);
    g_ld32_u(c, 0x69u);
    g_ld32_u(c, 0x4au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ee520; }
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x6au);
    g_ld32_u(c, 0x49u);
    g_ld32_u(c, 0x2au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ee52c; }
    g_st32_u(c, 0x29u);
    g_st32_u(c, 0x4au);
    g_ld32_u(c, 0x29u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_41ee538; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x9u);
    g_st32_u(c, 0x2au);
L_41ee518:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ee520:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ee52c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ee538:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41ee544(Cpu *c) {
    FN_ENTER(0x41ee544ull);
L_41ee544:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41ee594; }
    c->x[10] = 0x45bef64ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ee570u: goto L_41ee570; case 0x41ee5b8u: goto L_41ee5b8; case 0x41ee5e4u: goto L_41ee5e4; case 0x41ee610u: goto L_41ee610; case 0x41ee618u: goto L_41ee618; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ee570:;
    g_ldst_s(c, 0x1fc1828u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_41ee610; }
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc082au);
    return;
L_41ee594:;
    g_ldp32_d(c, 0x10109u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee63c; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee6a0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0xau);
    goto L_41ee6b4;
L_41ee5b8:;
    g_ldp32_d(c, 0x10128u);
    g_ldst_s(c, 0x1fc182au);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ee658; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ee754; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc0828u);
    return;
L_41ee5e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x4009u);
    g_addi64(c, 0x8002u);
    g_addi64(c, 0xc003u);
    g_addi64(c, 0x4424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41ee608ull; f_42ccb5c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41ee610:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ee618:;
    g_ldp32_d(c, 0x10109u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee684; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee778; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0xau);
    goto L_41ee78c;
L_41ee63c:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee6bc; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41ee6c0; }
    g_stp32_d(c, 0x1012au);
    goto L_41ee6c0;
L_41ee658:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_41ee7e4; }
    g_st32_u(c, 0x40au);
    g_ldst_s(c, 0x1fc0829u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp32_d(c, 0x10148u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee610; }
    g_stp32_d(c, 0x1010au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ee684:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { goto L_41ee794; }
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41ee798; }
    g_stp32_d(c, 0x1012au);
    goto L_41ee798;
L_41ee6a0:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41ee6bc; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x40au);
L_41ee6b4:;
    g_st32_u(c, 0x809u);
    goto L_41ee6c0;
L_41ee6bc:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ee6c0:;
    g_addi64(c, 0xc009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41ee74c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41ee6e4;
L_41ee6d8:;
    g_ld32_u(c, 0x128u);
    g_addi64(c, 0x414au);
    g_mov64(c, 0x189u);
L_41ee6e4:;
    g_ld32_u(c, 0x12cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CS(c)) { goto L_41ee740; }
    g_mov64(c, 0x14du);
L_41ee6f4:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x105bfu);
    g_st32_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41ee720; }
    g_ld32_u(c, 0x5c8u);
    g_addi64(c, 0x45adu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee6f4; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0xc10du);
    goto L_41ee724;
L_41ee720:;
    g_mov64(c, 0xdu);
L_41ee724:;
    g_addi64(c, 0x4128u);
    g_st32_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ee7fc; }
L_41ee740:;
    g_addi64(c, 0x412cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee6d8; }
L_41ee74c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ee800;
L_41ee754:;
    g_stp32_d(c, 0x10109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1fc182au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee610; }
    g_st32_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1fc0828u);
    return;
L_41ee778:;
    g_addsub_rs(c, 0x1255fu);
    g_stp32_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41ee794; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x40au);
L_41ee78c:;
    g_st32_u(c, 0x809u);
    goto L_41ee798;
L_41ee794:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_41ee798:;
    g_ldst_s(c, 0x1fc1829u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_41ee7d8; }
    g_st32_u(c, 0x809u);
    g_ldst_s(c, 0x1fc0828u);
    g_ldp32_d(c, 0x30109u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_41ee7f0; }
    g_ld32_u(c, 0xau);
    g_stp32_d(c, 0x30128u);
    g_addsub_rs(c, 0x1291fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee610; }
    g_stp32_d(c, 0x10148u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ee7d8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ee7e4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ee7f0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ee7fc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ee800:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ee80c(Cpu *c) {
    FN_ENTER(0x41ee80cull);
L_41ee80c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[26] = (uint32_t)(0x1f39u);
    goto L_41ee850;
L_41ee83c:;
    g_addi64(c, 0x8300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ee84cull; f_42ca96c(c);
    g_mov64(c, 0x314u);
L_41ee850:;
    g_addi64(c, 0x8695u);
    g_addi64(c, 0x1069bu);
    g_mov64(c, 0x277u);
L_41ee85c:;
    g_mov64(c, 0x2f3u);
    goto L_41ee884;
L_41ee864:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ee874ull; f_42ca96c(c);
    g_addi64(c, 0x8317u);
    g_mov64(c, 0x2f3u);
    goto L_41ee884;
L_41ee880:;
    g_mov64(c, 0x193u);
L_41ee884:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41eeb00; }
    g_addsub_is(c, 0x1eed3fu);
    if (COND_LE(c)) { goto L_41eeb30; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_LT(c)) { goto L_41ee8ec; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41ee8e8ull; f_42ce58c(c);
    goto L_41ee974;
L_41ee8ec:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41ee914; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41ee944; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x26au);
    goto L_41ee960;
L_41ee914:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41ee968; }
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41ee970; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e9u);
    goto L_41ee974;
L_41ee944:;
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41ee970; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x2e9u);
L_41ee960:;
    g_st64_u(c, 0x2a8u);
    goto L_41ee974;
L_41ee968:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41ee974;
L_41ee970:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41ee974:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LT(c)) { goto L_41eeaec; }
    g_mov64(c, 0x368u);
L_41ee988:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41eea68; }
    g_ldst_s(c, 0x1f85d0bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee988; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x26bu);
    g_ldst_s(c, 0x8cd09u);
L_41ee9a8:;
    g_addi64(c, 0x8278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41ee9cc; }
    goto L_41ee9fc;
L_41ee9b8:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st64_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41ee9cc:;
    g_ld64_u(c, 0x2ebu);
    g_addi64(c, 0x8709u);
L_41ee9d4:;
    g_ldst_s(c, 0x8dd2au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee9d4; }
    g_addi64(c, 0x8138u);
L_41ee9e4:;
    g_ldst_s(c, 0x1f8dd0cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee9e4; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee9b8; }
    g_mov64(c, 0x138u);
L_41ee9fc:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41eea20; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41eea20; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x308u);
    g_st64_u(c, 0x2e9u);
L_41eea20:;
    if ((uint32_t)c->x[0] != 0) { goto L_41eea54; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eea34ull; f_42c3d3c(c);
    g_addi64(c, 0x8317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41eea4cull; f_42c3d3c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41eeaf4; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41ee85c; }
L_41eea54:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ee864; }
    __asm__ volatile("" ::: "memory"); goto L_41ee83c;
L_41eea68:;
    g_ld64_u(c, 0x2aau);
    g_addi64(c, 0x8268u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LT(c)) { goto L_41eeaa8; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41eec00; }
    g_addi64(c, 0x10268u);
L_41eea84:;
    g_ldst_s(c, 0x1f81d0bu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_LT(c)) { goto L_41eeaa0; }
    g_addi64(c, 0x8108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eea84; }
    goto L_41eec00;
L_41eeaa0:;
    g_ldst_s(c, 0x1f80d0au);
    g_st64_u(c, 0x2abu);
L_41eeaa8:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41eec00; }
    g_mov64(c, 0x2a9u);
    goto L_41eeac0;
L_41eeab8:;
    g_st64_u(c, 0x18du);
    g_st64_u(c, 0x12au);
L_41eeac0:;
    g_ld64_u(c, 0x26bu);
L_41eeac4:;
    g_ldst_s(c, 0x85d0au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eeac4; }
    g_addi64(c, 0x850cu);
L_41eead4:;
    g_ldst_s(c, 0x1f8dd2du);
    g_addsub_rs(c, 0x1b57fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eead4; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41eeab8; }
    __asm__ volatile("" ::: "memory"); goto L_41ee880;
L_41eeaec:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ee9a8;
L_41eeaf4:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41ee850; }
    goto L_41eec00;
L_41eeb00:;
    c->x[9] = 0x45bef7cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41eeb14u: goto L_41eeb14; case 0x41eec00u: goto L_41eec00; case 0x41eec1cu: goto L_41eec1c; case 0x41eec40u: goto L_41eec40; case 0x41eec74u: goto L_41eec74; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41eeb14:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41eec00; }
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2a9u);
    goto L_41eec00;
L_41eeb30:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41eeb54; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41eeb70; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41eeb84;
L_41eeb54:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41eeb8c; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_GE(c)) { goto L_41eeb90; }
    g_stp64_d(c, 0x14d2au);
    goto L_41eeb90;
L_41eeb70:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_GE(c)) { goto L_41eeb8c; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41eeb84:;
    g_st64_u(c, 0xa69u);
    goto L_41eeb90;
L_41eeb8c:;
    g_mov64(c, 0x148u);
L_41eeb90:;
    g_addi64(c, 0x18269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41eec00; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41eebb0;
L_41eeba4:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x169u);
L_41eebb0:;
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_GE(c)) { goto L_41eebf4; }
    g_mov64(c, 0x14cu);
L_41eebc0:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x2059fu);
    g_st64_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41eebec; }
    g_ld64_u(c, 0x5a8u);
    g_addi64(c, 0x858cu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41eebc0; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x18108u);
    goto L_41eebf0;
L_41eebec:;
    g_mov64(c, 0x268u);
L_41eebf0:;
    g_st64_u(c, 0x10bu);
L_41eebf4:;
    g_addi64(c, 0x812bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eeba4; }
L_41eec00:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_41eec1c:;
    g_ldp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41eec98; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41eecd8; }
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eec00;
L_41eec40:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x18263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_42ce58c(c));
L_41eec74:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41eecbc; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41eecf4; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41eed08;
L_41eec98:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eec00; }
    g_st64_u(c, 0x66au);
    g_st64_u(c, 0x2a9u);
    g_ldp64_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eec00; }
    g_stp64_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41eec00;
L_41eecbc:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41eed10; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_GE(c)) { goto L_41eed14; }
    g_stp64_d(c, 0x14d2au);
    goto L_41eed14;
L_41eecd8:;
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eec00; }
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eec00;
L_41eecf4:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_GE(c)) { goto L_41eed10; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41eed08:;
    g_st64_u(c, 0xa69u);
    goto L_41eed14;
L_41eed10:;
    g_mov64(c, 0x148u);
L_41eed14:;
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eec00; }
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x2a8u);
    g_ldp64_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eec00; }
    g_ld64_u(c, 0x26au);
    g_stp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eec00; }
    g_stp64_d(c, 0x14d48u);
    __asm__ volatile("" ::: "memory"); goto L_41eec00;
}
void f_41eed4c(Cpu *c) {
    FN_ENTER(0x41eed4cull);
L_41eed4c:;
    g_ld64_u(c, 0x2bu);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_GE(c)) { goto L_41eed74; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_GE(c)) { goto L_41eeda8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x9u);
    goto L_41eedc4;
L_41eed74:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_GE(c)) { goto L_41eedd0; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4bu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41eedd8; }
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
    g_ld64_u(c, 0x49u);
    goto L_41eede8;
L_41eeda8:;
    g_st64_u(c, 0xbu);
    g_st64_u(c, 0x2au);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41eede4; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
L_41eedc4:;
    g_mov64(c, 0x149u);
    g_st64_u(c, 0x4au);
    goto L_41eede8;
L_41eedd0:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41eede8;
L_41eedd8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x169u);
    goto L_41eede8;
L_41eede4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41eede8:;
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41eee40; }
    g_st64_u(c, 0x4au);
    g_st64_u(c, 0x69u);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41eee34; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41eee3c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
    goto L_41eee40;
L_41eee34:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41eee40;
L_41eee3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41eee40:;
    g_ld64_u(c, 0x89u);
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41eeea4; }
    g_st64_u(c, 0x69u);
    g_st64_u(c, 0x8au);
    g_ld64_u(c, 0x69u);
    g_ld64_u(c, 0x4au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41eeeac; }
    g_st64_u(c, 0x49u);
    g_st64_u(c, 0x6au);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41eeeb8; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41eeec4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
L_41eeea4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eeeac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eeeb8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41eeec4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41eeed0(Cpu *c) {
    FN_ENTER(0x41eeed0ull);
L_41eeed0:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41eef20; }
    c->x[10] = 0x45bef94ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41eeefcu: goto L_41eeefc; case 0x41eef44u: goto L_41eef44; case 0x41eef70u: goto L_41eef70; case 0x41eef9cu: goto L_41eef9c; case 0x41eefa4u: goto L_41eefa4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41eeefc:;
    g_ldst_s(c, 0x1f81c28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_GE(c)) { goto L_41eef9c; }
    g_st64_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c2au);
    return;
L_41eef20:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41eefc8; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41ef02c; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41ef040;
L_41eef44:;
    g_ldp64_d(c, 0x10128u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41eefe4; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41ef0e0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41eef70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8009u);
    g_addi64(c, 0x10002u);
    g_addi64(c, 0x18003u);
    g_addi64(c, 0x8424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41eef94ull; f_42ce58c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41eef9c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41eefa4:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41ef010; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41ef104; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41ef118;
L_41eefc8:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41ef048; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_GE(c)) { goto L_41ef04c; }
    g_stp64_d(c, 0x1012au);
    goto L_41ef04c;
L_41eefe4:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41ef170; }
    g_st64_u(c, 0x40au);
    g_ldst_s(c, 0x1f80c29u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x10148u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eef9c; }
    g_stp64_d(c, 0x1010au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ef010:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41ef120; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_GE(c)) { goto L_41ef124; }
    g_stp64_d(c, 0x1012au);
    goto L_41ef124;
L_41ef02c:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_GE(c)) { goto L_41ef048; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41ef040:;
    g_st64_u(c, 0x809u);
    goto L_41ef04c;
L_41ef048:;
    g_mov64(c, 0x148u);
L_41ef04c:;
    g_addi64(c, 0x18009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41ef0d8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41ef070;
L_41ef064:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x189u);
L_41ef070:;
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_GE(c)) { goto L_41ef0cc; }
    g_mov64(c, 0x14du);
L_41ef080:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x205bfu);
    g_st64_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41ef0ac; }
    g_ld64_u(c, 0x5c8u);
    g_addi64(c, 0x85adu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef080; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x1810du);
    goto L_41ef0b0;
L_41ef0ac:;
    g_mov64(c, 0xdu);
L_41ef0b0:;
    g_addi64(c, 0x8128u);
    g_st64_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41ef188; }
L_41ef0cc:;
    g_addi64(c, 0x812cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef064; }
L_41ef0d8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41ef18c;
L_41ef0e0:;
    g_stp64_d(c, 0x10109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eef9c; }
    g_st64_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41ef104:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_GE(c)) { goto L_41ef120; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41ef118:;
    g_st64_u(c, 0x809u);
    goto L_41ef124;
L_41ef120:;
    g_mov64(c, 0x148u);
L_41ef124:;
    g_ldst_s(c, 0x1f81c29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41ef164; }
    g_st64_u(c, 0x809u);
    g_ldst_s(c, 0x1f80c28u);
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41ef17c; }
    g_ld64_u(c, 0xau);
    g_stp64_d(c, 0x30128u);
    g_addsub_rs(c, 0x1a91fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eef9c; }
    g_stp64_d(c, 0x10148u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ef164:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ef170:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ef17c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ef188:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41ef18c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41ef198(Cpu *c) {
    FN_ENTER(0x41ef198ull);
L_41ef198:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[26] = (uint32_t)(0x1f39u);
    goto L_41ef1dc;
L_41ef1c8:;
    g_addi64(c, 0x8300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ef1d8ull; f_42c9d2c(c);
    g_mov64(c, 0x314u);
L_41ef1dc:;
    g_addi64(c, 0x8695u);
    g_addi64(c, 0x1069bu);
    g_mov64(c, 0x277u);
L_41ef1e8:;
    g_mov64(c, 0x2f3u);
    goto L_41ef210;
L_41ef1f0:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ef200ull; f_42c9d2c(c);
    g_addi64(c, 0x8317u);
    g_mov64(c, 0x2f3u);
    goto L_41ef210;
L_41ef20c:;
    g_mov64(c, 0x193u);
L_41ef210:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41ef48c; }
    g_addsub_is(c, 0x1eed3fu);
    if (COND_LE(c)) { goto L_41ef4bc; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_LT(c)) { goto L_41ef278; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41ef274ull; f_42c6c4c(c);
    goto L_41ef300;
L_41ef278:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41ef2a0; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41ef2d0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x26au);
    goto L_41ef2ec;
L_41ef2a0:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41ef2f4; }
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef2fc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e9u);
    goto L_41ef300;
L_41ef2d0:;
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41ef2fc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x2e9u);
L_41ef2ec:;
    g_st64_u(c, 0x2a8u);
    goto L_41ef300;
L_41ef2f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41ef300;
L_41ef2fc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41ef300:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_41ef478; }
    g_mov64(c, 0x368u);
L_41ef314:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41ef3f4; }
    g_ldst_s(c, 0x1f85d0bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef314; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x26bu);
    g_ldst_s(c, 0x8cd09u);
L_41ef334:;
    g_addi64(c, 0x8278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41ef358; }
    goto L_41ef388;
L_41ef344:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st64_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41ef358:;
    g_ld64_u(c, 0x2ebu);
    g_addi64(c, 0x8709u);
L_41ef360:;
    g_ldst_s(c, 0x8dd2au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef360; }
    g_addi64(c, 0x8138u);
L_41ef370:;
    g_ldst_s(c, 0x1f8dd0cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef370; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef344; }
    g_mov64(c, 0x138u);
L_41ef388:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41ef3ac; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef3ac; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x308u);
    g_st64_u(c, 0x2e9u);
L_41ef3ac:;
    if ((uint32_t)c->x[0] != 0) { goto L_41ef3e0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ef3c0ull; f_42c960c(c);
    g_addi64(c, 0x8317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41ef3d8ull; f_42c960c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41ef480; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41ef1e8; }
L_41ef3e0:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef1f0; }
    __asm__ volatile("" ::: "memory"); goto L_41ef1c8;
L_41ef3f4:;
    g_ld64_u(c, 0x2aau);
    g_addi64(c, 0x8268u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_41ef434; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ef58c; }
    g_addi64(c, 0x10268u);
L_41ef410:;
    g_ldst_s(c, 0x1f81d0bu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CC(c)) { goto L_41ef42c; }
    g_addi64(c, 0x8108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef410; }
    goto L_41ef58c;
L_41ef42c:;
    g_ldst_s(c, 0x1f80d0au);
    g_st64_u(c, 0x2abu);
L_41ef434:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41ef58c; }
    g_mov64(c, 0x2a9u);
    goto L_41ef44c;
L_41ef444:;
    g_st64_u(c, 0x18du);
    g_st64_u(c, 0x12au);
L_41ef44c:;
    g_ld64_u(c, 0x26bu);
L_41ef450:;
    g_ldst_s(c, 0x85d0au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef450; }
    g_addi64(c, 0x850cu);
L_41ef460:;
    g_ldst_s(c, 0x1f8dd2du);
    g_addsub_rs(c, 0x1b57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef460; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef444; }
    __asm__ volatile("" ::: "memory"); goto L_41ef20c;
L_41ef478:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ef334;
L_41ef480:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41ef1dc; }
    goto L_41ef58c;
L_41ef48c:;
    c->x[9] = 0x45befacull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ef4a0u: goto L_41ef4a0; case 0x41ef58cu: goto L_41ef58c; case 0x41ef5a8u: goto L_41ef5a8; case 0x41ef5ccu: goto L_41ef5cc; case 0x41ef600u: goto L_41ef600; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ef4a0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef58c; }
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2a9u);
    goto L_41ef58c;
L_41ef4bc:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef4e0; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41ef4fc; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41ef510;
L_41ef4e0:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41ef518; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41ef51c; }
    g_stp64_d(c, 0x14d2au);
    goto L_41ef51c;
L_41ef4fc:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41ef518; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41ef510:;
    g_st64_u(c, 0xa69u);
    goto L_41ef51c;
L_41ef518:;
    g_mov64(c, 0x148u);
L_41ef51c:;
    g_addi64(c, 0x18269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41ef58c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41ef53c;
L_41ef530:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x169u);
L_41ef53c:;
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CS(c)) { goto L_41ef580; }
    g_mov64(c, 0x14cu);
L_41ef54c:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x2059fu);
    g_st64_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41ef578; }
    g_ld64_u(c, 0x5a8u);
    g_addi64(c, 0x858cu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef54c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x18108u);
    goto L_41ef57c;
L_41ef578:;
    g_mov64(c, 0x268u);
L_41ef57c:;
    g_st64_u(c, 0x10bu);
L_41ef580:;
    g_addi64(c, 0x812bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef530; }
L_41ef58c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_41ef5a8:;
    g_ldp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41ef624; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41ef664; }
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ef58c;
L_41ef5cc:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x18263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_42c6c4c(c));
L_41ef600:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef648; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41ef680; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41ef694;
L_41ef624:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef58c; }
    g_st64_u(c, 0x66au);
    g_st64_u(c, 0x2a9u);
    g_ldp64_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef58c; }
    g_stp64_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41ef58c;
L_41ef648:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41ef69c; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41ef6a0; }
    g_stp64_d(c, 0x14d2au);
    goto L_41ef6a0;
L_41ef664:;
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef58c; }
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ef58c;
L_41ef680:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41ef69c; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41ef694:;
    g_st64_u(c, 0xa69u);
    goto L_41ef6a0;
L_41ef69c:;
    g_mov64(c, 0x148u);
L_41ef6a0:;
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef58c; }
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x2a8u);
    g_ldp64_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef58c; }
    g_ld64_u(c, 0x26au);
    g_stp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef58c; }
    g_stp64_d(c, 0x14d48u);
    __asm__ volatile("" ::: "memory"); goto L_41ef58c;
}
void f_41ef6d8(Cpu *c) {
    FN_ENTER(0x41ef6d8ull);
L_41ef6d8:;
    g_ld64_u(c, 0x2bu);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { goto L_41ef700; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CS(c)) { goto L_41ef734; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x9u);
    goto L_41ef750;
L_41ef700:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CS(c)) { goto L_41ef75c; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4bu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef764; }
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
    g_ld64_u(c, 0x49u);
    goto L_41ef774;
L_41ef734:;
    g_st64_u(c, 0xbu);
    g_st64_u(c, 0x2au);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41ef770; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
L_41ef750:;
    g_mov64(c, 0x149u);
    g_st64_u(c, 0x4au);
    goto L_41ef774;
L_41ef75c:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41ef774;
L_41ef764:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x169u);
    goto L_41ef774;
L_41ef770:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41ef774:;
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41ef7cc; }
    g_st64_u(c, 0x4au);
    g_st64_u(c, 0x69u);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41ef7c0; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41ef7c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
    goto L_41ef7cc;
L_41ef7c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41ef7cc;
L_41ef7c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41ef7cc:;
    g_ld64_u(c, 0x89u);
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41ef830; }
    g_st64_u(c, 0x69u);
    g_st64_u(c, 0x8au);
    g_ld64_u(c, 0x69u);
    g_ld64_u(c, 0x4au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41ef838; }
    g_st64_u(c, 0x49u);
    g_st64_u(c, 0x6au);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41ef844; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41ef850; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
L_41ef830:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ef838:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ef844:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41ef850:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41ef85c(Cpu *c) {
    FN_ENTER(0x41ef85cull);
L_41ef85c:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41ef8ac; }
    c->x[10] = 0x45befc4ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41ef888u: goto L_41ef888; case 0x41ef8d0u: goto L_41ef8d0; case 0x41ef8fcu: goto L_41ef8fc; case 0x41ef928u: goto L_41ef928; case 0x41ef930u: goto L_41ef930; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41ef888:;
    g_ldst_s(c, 0x1f81c28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_41ef928; }
    g_st64_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c2au);
    return;
L_41ef8ac:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef954; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41ef9b8; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41ef9cc;
L_41ef8d0:;
    g_ldp64_d(c, 0x10128u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41ef970; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41efa6c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41ef8fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8009u);
    g_addi64(c, 0x10002u);
    g_addi64(c, 0x18003u);
    g_addi64(c, 0x8424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41ef920ull; f_42c6c4c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41ef928:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ef930:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41ef99c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41efa90; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41efaa4;
L_41ef954:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41ef9d4; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41ef9d8; }
    g_stp64_d(c, 0x1012au);
    goto L_41ef9d8;
L_41ef970:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41efafc; }
    g_st64_u(c, 0x40au);
    g_ldst_s(c, 0x1f80c29u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x10148u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef928; }
    g_stp64_d(c, 0x1010au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41ef99c:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41efaac; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41efab0; }
    g_stp64_d(c, 0x1012au);
    goto L_41efab0;
L_41ef9b8:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41ef9d4; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41ef9cc:;
    g_st64_u(c, 0x809u);
    goto L_41ef9d8;
L_41ef9d4:;
    g_mov64(c, 0x148u);
L_41ef9d8:;
    g_addi64(c, 0x18009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41efa64; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41ef9fc;
L_41ef9f0:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x189u);
L_41ef9fc:;
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_CS(c)) { goto L_41efa58; }
    g_mov64(c, 0x14du);
L_41efa0c:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x205bfu);
    g_st64_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41efa38; }
    g_ld64_u(c, 0x5c8u);
    g_addi64(c, 0x85adu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41efa0c; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x1810du);
    goto L_41efa3c;
L_41efa38:;
    g_mov64(c, 0xdu);
L_41efa3c:;
    g_addi64(c, 0x8128u);
    g_st64_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41efb14; }
L_41efa58:;
    g_addi64(c, 0x812cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef9f0; }
L_41efa64:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41efb18;
L_41efa6c:;
    g_stp64_d(c, 0x10109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef928; }
    g_st64_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41efa90:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41efaac; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41efaa4:;
    g_st64_u(c, 0x809u);
    goto L_41efab0;
L_41efaac:;
    g_mov64(c, 0x148u);
L_41efab0:;
    g_ldst_s(c, 0x1f81c29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41efaf0; }
    g_st64_u(c, 0x809u);
    g_ldst_s(c, 0x1f80c28u);
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41efb08; }
    g_ld64_u(c, 0xau);
    g_stp64_d(c, 0x30128u);
    g_addsub_rs(c, 0x1a91fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41ef928; }
    g_stp64_d(c, 0x10148u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41efaf0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41efafc:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41efb08:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41efb14:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41efb18:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41efb24(Cpu *c) {
    FN_ENTER(0x41efb24ull);
L_41efb24:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[26] = (uint32_t)(0x1f39u);
    goto L_41efb68;
L_41efb54:;
    g_addi64(c, 0x8300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41efb64ull; f_42cba3c(c);
    g_mov64(c, 0x314u);
L_41efb68:;
    g_addi64(c, 0x8695u);
    g_addi64(c, 0x1069bu);
    g_mov64(c, 0x277u);
L_41efb74:;
    g_mov64(c, 0x2f3u);
    goto L_41efb9c;
L_41efb7c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41efb8cull; f_42cba3c(c);
    g_addi64(c, 0x8317u);
    g_mov64(c, 0x2f3u);
    goto L_41efb9c;
L_41efb98:;
    g_mov64(c, 0x193u);
L_41efb9c:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41efe18; }
    g_addsub_is(c, 0x1eed3fu);
    if (COND_LE(c)) { goto L_41efe48; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_LT(c)) { goto L_41efc04; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41efc00ull; f_42c161c(c);
    goto L_41efc8c;
L_41efc04:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41efc2c; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41efc5c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x26au);
    goto L_41efc78;
L_41efc2c:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41efc80; }
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41efc88; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e9u);
    goto L_41efc8c;
L_41efc5c:;
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41efc88; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x2e9u);
L_41efc78:;
    g_st64_u(c, 0x2a8u);
    goto L_41efc8c;
L_41efc80:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41efc8c;
L_41efc88:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41efc8c:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LT(c)) { goto L_41efe04; }
    g_mov64(c, 0x368u);
L_41efca0:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41efd80; }
    g_ldst_s(c, 0x1f85d0bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41efca0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x26bu);
    g_ldst_s(c, 0x8cd09u);
L_41efcc0:;
    g_addi64(c, 0x8278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41efce4; }
    goto L_41efd14;
L_41efcd0:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st64_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41efce4:;
    g_ld64_u(c, 0x2ebu);
    g_addi64(c, 0x8709u);
L_41efcec:;
    g_ldst_s(c, 0x8dd2au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41efcec; }
    g_addi64(c, 0x8138u);
L_41efcfc:;
    g_ldst_s(c, 0x1f8dd0cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41efcfc; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41efcd0; }
    g_mov64(c, 0x138u);
L_41efd14:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41efd38; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41efd38; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x308u);
    g_st64_u(c, 0x2e9u);
L_41efd38:;
    if ((uint32_t)c->x[0] != 0) { goto L_41efd6c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41efd4cull; f_42c938c(c);
    g_addi64(c, 0x8317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41efd64ull; f_42c938c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41efe0c; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41efb74; }
L_41efd6c:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41efb7c; }
    __asm__ volatile("" ::: "memory"); goto L_41efb54;
L_41efd80:;
    g_ld64_u(c, 0x2aau);
    g_addi64(c, 0x8268u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LT(c)) { goto L_41efdc0; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41eff18; }
    g_addi64(c, 0x10268u);
L_41efd9c:;
    g_ldst_s(c, 0x1f81d0bu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_LT(c)) { goto L_41efdb8; }
    g_addi64(c, 0x8108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41efd9c; }
    goto L_41eff18;
L_41efdb8:;
    g_ldst_s(c, 0x1f80d0au);
    g_st64_u(c, 0x2abu);
L_41efdc0:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41eff18; }
    g_mov64(c, 0x2a9u);
    goto L_41efdd8;
L_41efdd0:;
    g_st64_u(c, 0x18du);
    g_st64_u(c, 0x12au);
L_41efdd8:;
    g_ld64_u(c, 0x26bu);
L_41efddc:;
    g_ldst_s(c, 0x85d0au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41efddc; }
    g_addi64(c, 0x850cu);
L_41efdec:;
    g_ldst_s(c, 0x1f8dd2du);
    g_addsub_rs(c, 0x1b57fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41efdec; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41efdd0; }
    __asm__ volatile("" ::: "memory"); goto L_41efb98;
L_41efe04:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41efcc0;
L_41efe0c:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41efb68; }
    goto L_41eff18;
L_41efe18:;
    c->x[9] = 0x45befdcull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41efe2cu: goto L_41efe2c; case 0x41eff18u: goto L_41eff18; case 0x41eff34u: goto L_41eff34; case 0x41eff58u: goto L_41eff58; case 0x41eff8cu: goto L_41eff8c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41efe2c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41eff18; }
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2a9u);
    goto L_41eff18;
L_41efe48:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41efe6c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41efe88; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41efe9c;
L_41efe6c:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41efea4; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_GE(c)) { goto L_41efea8; }
    g_stp64_d(c, 0x14d2au);
    goto L_41efea8;
L_41efe88:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_GE(c)) { goto L_41efea4; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41efe9c:;
    g_st64_u(c, 0xa69u);
    goto L_41efea8;
L_41efea4:;
    g_mov64(c, 0x148u);
L_41efea8:;
    g_addi64(c, 0x18269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41eff18; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41efec8;
L_41efebc:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x169u);
L_41efec8:;
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_GE(c)) { goto L_41eff0c; }
    g_mov64(c, 0x14cu);
L_41efed8:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x2059fu);
    g_st64_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41eff04; }
    g_ld64_u(c, 0x5a8u);
    g_addi64(c, 0x858cu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41efed8; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x18108u);
    goto L_41eff08;
L_41eff04:;
    g_mov64(c, 0x268u);
L_41eff08:;
    g_st64_u(c, 0x10bu);
L_41eff0c:;
    g_addi64(c, 0x812bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41efebc; }
L_41eff18:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_41eff34:;
    g_ldp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41effb0; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41efff0; }
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eff18;
L_41eff58:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x18263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_42c161c(c));
L_41eff8c:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41effd4; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41f000c; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41f0020;
L_41effb0:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eff18; }
    g_st64_u(c, 0x66au);
    g_st64_u(c, 0x2a9u);
    g_ldp64_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eff18; }
    g_stp64_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41eff18;
L_41effd4:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41f0028; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_GE(c)) { goto L_41f002c; }
    g_stp64_d(c, 0x14d2au);
    goto L_41f002c;
L_41efff0:;
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eff18; }
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41eff18;
L_41f000c:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_GE(c)) { goto L_41f0028; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41f0020:;
    g_st64_u(c, 0xa69u);
    goto L_41f002c;
L_41f0028:;
    g_mov64(c, 0x148u);
L_41f002c:;
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eff18; }
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x2a8u);
    g_ldp64_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eff18; }
    g_ld64_u(c, 0x26au);
    g_stp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41eff18; }
    g_stp64_d(c, 0x14d48u);
    __asm__ volatile("" ::: "memory"); goto L_41eff18;
}
void f_41f0064(Cpu *c) {
    FN_ENTER(0x41f0064ull);
L_41f0064:;
    g_ld64_u(c, 0x2bu);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_GE(c)) { goto L_41f008c; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_GE(c)) { goto L_41f00c0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x9u);
    goto L_41f00dc;
L_41f008c:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_GE(c)) { goto L_41f00e8; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4bu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41f00f0; }
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
    g_ld64_u(c, 0x49u);
    goto L_41f0100;
L_41f00c0:;
    g_st64_u(c, 0xbu);
    g_st64_u(c, 0x2au);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41f00fc; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
L_41f00dc:;
    g_mov64(c, 0x149u);
    g_st64_u(c, 0x4au);
    goto L_41f0100;
L_41f00e8:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41f0100;
L_41f00f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x169u);
    goto L_41f0100;
L_41f00fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41f0100:;
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41f0158; }
    g_st64_u(c, 0x4au);
    g_st64_u(c, 0x69u);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41f014c; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41f0154; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
    goto L_41f0158;
L_41f014c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41f0158;
L_41f0154:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41f0158:;
    g_ld64_u(c, 0x89u);
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41f01bc; }
    g_st64_u(c, 0x69u);
    g_st64_u(c, 0x8au);
    g_ld64_u(c, 0x69u);
    g_ld64_u(c, 0x4au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41f01c4; }
    g_st64_u(c, 0x49u);
    g_st64_u(c, 0x6au);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41f01d0; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_41f01dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
L_41f01bc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f01c4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f01d0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f01dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41f01e8(Cpu *c) {
    FN_ENTER(0x41f01e8ull);
L_41f01e8:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41f0238; }
    c->x[10] = 0x45beff4ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f0214u: goto L_41f0214; case 0x41f025cu: goto L_41f025c; case 0x41f0288u: goto L_41f0288; case 0x41f02b4u: goto L_41f02b4; case 0x41f02bcu: goto L_41f02bc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f0214:;
    g_ldst_s(c, 0x1f81c28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_GE(c)) { goto L_41f02b4; }
    g_st64_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c2au);
    return;
L_41f0238:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41f02e0; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41f0344; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41f0358;
L_41f025c:;
    g_ldp64_d(c, 0x10128u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41f02fc; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41f03f8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41f0288:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8009u);
    g_addi64(c, 0x10002u);
    g_addi64(c, 0x18003u);
    g_addi64(c, 0x8424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41f02acull; f_42c161c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41f02b4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f02bc:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41f0328; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41f041c; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41f0430;
L_41f02e0:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41f0360; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_GE(c)) { goto L_41f0364; }
    g_stp64_d(c, 0x1012au);
    goto L_41f0364;
L_41f02fc:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_GE(c)) { goto L_41f0488; }
    g_st64_u(c, 0x40au);
    g_ldst_s(c, 0x1f80c29u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x10148u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f02b4; }
    g_stp64_d(c, 0x1010au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0328:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { goto L_41f0438; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_GE(c)) { goto L_41f043c; }
    g_stp64_d(c, 0x1012au);
    goto L_41f043c;
L_41f0344:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_GE(c)) { goto L_41f0360; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41f0358:;
    g_st64_u(c, 0x809u);
    goto L_41f0364;
L_41f0360:;
    g_mov64(c, 0x148u);
L_41f0364:;
    g_addi64(c, 0x18009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41f03f0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41f0388;
L_41f037c:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x189u);
L_41f0388:;
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_GE(c)) { goto L_41f03e4; }
    g_mov64(c, 0x14du);
L_41f0398:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x205bfu);
    g_st64_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41f03c4; }
    g_ld64_u(c, 0x5c8u);
    g_addi64(c, 0x85adu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0398; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x1810du);
    goto L_41f03c8;
L_41f03c4:;
    g_mov64(c, 0xdu);
L_41f03c8:;
    g_addi64(c, 0x8128u);
    g_st64_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41f04a0; }
L_41f03e4:;
    g_addi64(c, 0x812cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f037c; }
L_41f03f0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41f04a4;
L_41f03f8:;
    g_stp64_d(c, 0x10109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f02b4; }
    g_st64_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41f041c:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_GE(c)) { goto L_41f0438; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41f0430:;
    g_st64_u(c, 0x809u);
    goto L_41f043c;
L_41f0438:;
    g_mov64(c, 0x148u);
L_41f043c:;
    g_ldst_s(c, 0x1f81c29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GE(c)) { goto L_41f047c; }
    g_st64_u(c, 0x809u);
    g_ldst_s(c, 0x1f80c28u);
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_41f0494; }
    g_ld64_u(c, 0xau);
    g_stp64_d(c, 0x30128u);
    g_addsub_rs(c, 0x1a91fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f02b4; }
    g_stp64_d(c, 0x10148u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f047c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0488:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0494:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f04a0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41f04a4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41f04b0(Cpu *c) {
    FN_ENTER(0x41f04b0ull);
L_41f04b0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[26] = (uint32_t)(0x1f39u);
    goto L_41f04f4;
L_41f04e0:;
    g_addi64(c, 0x8300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f04f0ull; f_42bc62c(c);
    g_mov64(c, 0x314u);
L_41f04f4:;
    g_addi64(c, 0x8695u);
    g_addi64(c, 0x1069bu);
    g_mov64(c, 0x277u);
L_41f0500:;
    g_mov64(c, 0x2f3u);
    goto L_41f0528;
L_41f0508:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f0518ull; f_42bc62c(c);
    g_addi64(c, 0x8317u);
    g_mov64(c, 0x2f3u);
    goto L_41f0528;
L_41f0524:;
    g_mov64(c, 0x193u);
L_41f0528:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41f07a4; }
    g_addsub_is(c, 0x1eed3fu);
    if (COND_LE(c)) { goto L_41f07d4; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_LT(c)) { goto L_41f0590; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41f058cull; f_42c1bdc(c);
    goto L_41f0618;
L_41f0590:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41f05b8; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41f05e8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x26au);
    goto L_41f0604;
L_41f05b8:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41f060c; }
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f0614; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e9u);
    goto L_41f0618;
L_41f05e8:;
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41f0614; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x2e9u);
L_41f0604:;
    g_st64_u(c, 0x2a8u);
    goto L_41f0618;
L_41f060c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41f0618;
L_41f0614:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41f0618:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_41f0790; }
    g_mov64(c, 0x368u);
L_41f062c:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41f070c; }
    g_ldst_s(c, 0x1f85d0bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f062c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x26bu);
    g_ldst_s(c, 0x8cd09u);
L_41f064c:;
    g_addi64(c, 0x8278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41f0670; }
    goto L_41f06a0;
L_41f065c:;
    g_addsub_rs(c, 0x1a6ffu);
    g_st64_u(c, 0x12cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x10au);
    g_csel(c, 0x85d17u);
L_41f0670:;
    g_ld64_u(c, 0x2ebu);
    g_addi64(c, 0x8709u);
L_41f0678:;
    g_ldst_s(c, 0x8dd2au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0678; }
    g_addi64(c, 0x8138u);
L_41f0688:;
    g_ldst_s(c, 0x1f8dd0cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0688; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f065c; }
    g_mov64(c, 0x138u);
L_41f06a0:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41f06c4; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f06c4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_st64_u(c, 0x308u);
    g_st64_u(c, 0x2e9u);
L_41f06c4:;
    if ((uint32_t)c->x[0] != 0) { goto L_41f06f8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f06d8ull; f_42c5f5c(c);
    g_addi64(c, 0x8317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f06f0ull; f_42c5f5c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41f0798; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f0500; }
L_41f06f8:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0508; }
    __asm__ volatile("" ::: "memory"); goto L_41f04e0;
L_41f070c:;
    g_ld64_u(c, 0x2aau);
    g_addi64(c, 0x8268u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_41f074c; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41f08a4; }
    g_addi64(c, 0x10268u);
L_41f0728:;
    g_ldst_s(c, 0x1f81d0bu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CC(c)) { goto L_41f0744; }
    g_addi64(c, 0x8108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0728; }
    goto L_41f08a4;
L_41f0744:;
    g_ldst_s(c, 0x1f80d0au);
    g_st64_u(c, 0x2abu);
L_41f074c:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41f08a4; }
    g_mov64(c, 0x2a9u);
    goto L_41f0764;
L_41f075c:;
    g_st64_u(c, 0x18du);
    g_st64_u(c, 0x12au);
L_41f0764:;
    g_ld64_u(c, 0x26bu);
L_41f0768:;
    g_ldst_s(c, 0x85d0au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0768; }
    g_addi64(c, 0x850cu);
L_41f0778:;
    g_ldst_s(c, 0x1f8dd2du);
    g_addsub_rs(c, 0x1b57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0778; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f075c; }
    __asm__ volatile("" ::: "memory"); goto L_41f0524;
L_41f0790:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41f064c;
L_41f0798:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41f04f4; }
    goto L_41f08a4;
L_41f07a4:;
    c->x[9] = 0x45bf00cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f07b8u: goto L_41f07b8; case 0x41f08a4u: goto L_41f08a4; case 0x41f08c0u: goto L_41f08c0; case 0x41f08e4u: goto L_41f08e4; case 0x41f0918u: goto L_41f0918; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f07b8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f08a4; }
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2a9u);
    goto L_41f08a4;
L_41f07d4:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f07f8; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f0814; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41f0828;
L_41f07f8:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f0830; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41f0834; }
    g_stp64_d(c, 0x14d2au);
    goto L_41f0834;
L_41f0814:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41f0830; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41f0828:;
    g_st64_u(c, 0xa69u);
    goto L_41f0834;
L_41f0830:;
    g_mov64(c, 0x148u);
L_41f0834:;
    g_addi64(c, 0x18269u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41f08a4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_41f0854;
L_41f0848:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x169u);
L_41f0854:;
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CS(c)) { goto L_41f0898; }
    g_mov64(c, 0x14cu);
L_41f0864:;
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    g_addsub_is(c, 0x2059fu);
    g_st64_u(c, 0xda8u);
    if (COND_EQ(c)) { goto L_41f0890; }
    g_ld64_u(c, 0x5a8u);
    g_addi64(c, 0x858cu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0864; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[12]);
    g_addi64(c, 0x18108u);
    goto L_41f0894;
L_41f0890:;
    g_mov64(c, 0x268u);
L_41f0894:;
    g_st64_u(c, 0x10bu);
L_41f0898:;
    g_addi64(c, 0x812bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0848; }
L_41f08a4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_41f08c0:;
    g_ldp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41f093c; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41f097c; }
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41f08a4;
L_41f08e4:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x18263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_42c1bdc(c));
L_41f0918:;
    g_ldp64_d(c, 0x14d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f0960; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f0998; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x26au);
    goto L_41f09ac;
L_41f093c:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f08a4; }
    g_st64_u(c, 0x66au);
    g_st64_u(c, 0x2a9u);
    g_ldp64_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f08a4; }
    g_stp64_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41f08a4;
L_41f0960:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f09b4; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x34d0au);
    if (COND_CS(c)) { goto L_41f09b8; }
    g_stp64_d(c, 0x14d2au);
    goto L_41f09b8;
L_41f097c:;
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f08a4; }
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41f08a4;
L_41f0998:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x14d28u);
    if (COND_CS(c)) { goto L_41f09b4; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x66au);
L_41f09ac:;
    g_st64_u(c, 0xa69u);
    goto L_41f09b8;
L_41f09b4:;
    g_mov64(c, 0x148u);
L_41f09b8:;
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f08a4; }
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x2a8u);
    g_ldp64_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f08a4; }
    g_ld64_u(c, 0x26au);
    g_stp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f08a4; }
    g_stp64_d(c, 0x14d48u);
    __asm__ volatile("" ::: "memory"); goto L_41f08a4;
}
void f_41f09f0(Cpu *c) {
    FN_ENTER(0x41f09f0ull);
L_41f09f0:;
    g_ld64_u(c, 0x2bu);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { goto L_41f0a18; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CS(c)) { goto L_41f0a4c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x9u);
    goto L_41f0a68;
L_41f0a18:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CS(c)) { goto L_41f0a74; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4bu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f0a7c; }
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
    g_ld64_u(c, 0x49u);
    goto L_41f0a8c;
L_41f0a4c:;
    g_st64_u(c, 0xbu);
    g_st64_u(c, 0x2au);
    g_ld64_u(c, 0x49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41f0a88; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x29u);
L_41f0a68:;
    g_mov64(c, 0x149u);
    g_st64_u(c, 0x4au);
    goto L_41f0a8c;
L_41f0a74:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41f0a8c;
L_41f0a7c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x169u);
    goto L_41f0a8c;
L_41f0a88:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41f0a8c:;
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41f0ae4; }
    g_st64_u(c, 0x4au);
    g_st64_u(c, 0x69u);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41f0ad8; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41f0ae0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
    goto L_41f0ae4;
L_41f0ad8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41f0ae4;
L_41f0ae0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41f0ae4:;
    g_ld64_u(c, 0x89u);
    g_ld64_u(c, 0x6au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41f0b48; }
    g_st64_u(c, 0x69u);
    g_st64_u(c, 0x8au);
    g_ld64_u(c, 0x69u);
    g_ld64_u(c, 0x4au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41f0b50; }
    g_st64_u(c, 0x49u);
    g_st64_u(c, 0x6au);
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41f0b5c; }
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x4au);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41f0b68; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
L_41f0b48:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f0b50:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f0b5c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f0b68:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41f0b74(Cpu *c) {
    FN_ENTER(0x41f0b74ull);
L_41f0b74:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41f0bc4; }
    c->x[10] = 0x45bf024ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f0ba0u: goto L_41f0ba0; case 0x41f0be8u: goto L_41f0be8; case 0x41f0c14u: goto L_41f0c14; case 0x41f0c40u: goto L_41f0c40; case 0x41f0c48u: goto L_41f0c48; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f0ba0:;
    g_ldst_s(c, 0x1f81c28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_41f0c40; }
    g_st64_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c2au);
    return;
L_41f0bc4:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f0c6c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f0cd0; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41f0ce4;
L_41f0be8:;
    g_ldp64_d(c, 0x10128u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41f0c88; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41f0d84; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xau);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41f0c14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8009u);
    g_addi64(c, 0x10002u);
    g_addi64(c, 0x18003u);
    g_addi64(c, 0x8424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41f0c38ull; f_42c1bdc(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41f0c40:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0c48:;
    g_ldp64_d(c, 0x10109u);
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f0cb4; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f0da8; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0xau);
    goto L_41f0dbc;
L_41f0c6c:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f0cec; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41f0cf0; }
    g_stp64_d(c, 0x1012au);
    goto L_41f0cf0;
L_41f0c88:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_41f0e14; }
    g_st64_u(c, 0x40au);
    g_ldst_s(c, 0x1f80c29u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x10148u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0c40; }
    g_stp64_d(c, 0x1010au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0cb4:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_41f0dc4; }
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x3010au);
    if (COND_CS(c)) { goto L_41f0dc8; }
    g_stp64_d(c, 0x1012au);
    goto L_41f0dc8;
L_41f0cd0:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41f0cec; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41f0ce4:;
    g_st64_u(c, 0x809u);
    goto L_41f0cf0;
L_41f0cec:;
    g_mov64(c, 0x148u);
L_41f0cf0:;
    g_addi64(c, 0x18009u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_41f0d7c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_41f0d14;
L_41f0d08:;
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x814au);
    g_mov64(c, 0x189u);
L_41f0d14:;
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_CS(c)) { goto L_41f0d70; }
    g_mov64(c, 0x14du);
L_41f0d24:;
    c->x[14] = (uint64_t)(c->x[0] + c->x[13]);
    g_addsub_is(c, 0x205bfu);
    g_st64_u(c, 0xdc8u);
    if (COND_EQ(c)) { goto L_41f0d50; }
    g_ld64_u(c, 0x5c8u);
    g_addi64(c, 0x85adu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0d24; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[13]);
    g_addi64(c, 0x1810du);
    goto L_41f0d54;
L_41f0d50:;
    g_mov64(c, 0xdu);
L_41f0d54:;
    g_addi64(c, 0x8128u);
    g_st64_u(c, 0x1acu);
    g_addsub_rs(c, 0x1851fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_41f0e2c; }
L_41f0d70:;
    g_addi64(c, 0x812cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0d08; }
L_41f0d7c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41f0e30;
L_41f0d84:;
    g_stp64_d(c, 0x10109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f81c2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0c40; }
    g_st64_u(c, 0x40au);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x1f80c28u);
    return;
L_41f0da8:;
    g_addsub_rs(c, 0x1a55fu);
    g_stp64_d(c, 0x10128u);
    if (COND_CS(c)) { goto L_41f0dc4; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x40au);
L_41f0dbc:;
    g_st64_u(c, 0x809u);
    goto L_41f0dc8;
L_41f0dc4:;
    g_mov64(c, 0x148u);
L_41f0dc8:;
    g_ldst_s(c, 0x1f81c29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41f0e08; }
    g_st64_u(c, 0x809u);
    g_ldst_s(c, 0x1f80c28u);
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f0e20; }
    g_ld64_u(c, 0xau);
    g_stp64_d(c, 0x30128u);
    g_addsub_rs(c, 0x1a91fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0c40; }
    g_stp64_d(c, 0x10148u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0e08:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0e14:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0e20:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f0e2c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41f0e30:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41f0e3c(Cpu *c) {
    FN_ENTER(0x41f0e3cull);
L_41f0e3c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_41f0e78;
L_41f0e64:;
    g_addi64(c, 0x4300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f0e74ull; f_42ce0dc(c);
    g_mov64(c, 0x314u);
L_41f0e78:;
    g_addi64(c, 0x4695u);
    g_addi64(c, 0x869au);
    g_mov64(c, 0x277u);
L_41f0e84:;
    g_mov64(c, 0x2f3u);
    goto L_41f0eac;
L_41f0e8c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f0e9cull; f_42ce0dc(c);
    g_addi64(c, 0x4317u);
    g_mov64(c, 0x2f3u);
    goto L_41f0eac;
L_41f0ea8:;
    g_mov64(c, 0x153u);
L_41f0eac:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41f1124; }
    g_addsub_is(c, 0xf6d3fu);
    if (COND_LE(c)) { goto L_41f1154; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffffcull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0x1f3ad3fu);
    if (COND_LT(c)) { goto L_41f0f10; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41f0f0cull; f_42ca93c(c);
    goto L_41f0f98;
L_41f0f10:;
    v_ld_u(c, 0xae1u);
    v_ld_u(c, 0xa60u);
    v_ld_u(c, 0xaa2u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_41f0f38; }
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f0f68; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0xa62u);
    goto L_41f0f84;
L_41f0f38:;
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f0f8c; }
    v_st_u(c, 0xae2u);
    v_st_u(c, 0xaa1u);
    v_ld_u(c, 0xae0u);
    v_ld_u(c, 0xa61u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f0f94; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0xa60u);
    v_st_u(c, 0xae1u);
    goto L_41f0f98;
L_41f0f68:;
    v_st_u(c, 0xa61u);
    v_st_u(c, 0xae0u);
    v_ld_u(c, 0xaa1u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_41f0f94; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0xae1u);
L_41f0f84:;
    v_st_u(c, 0xaa0u);
    goto L_41f0f98;
L_41f0f8c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41f0f98;
L_41f0f94:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41f0f98:;
    v_ld_u(c, 0xa60u);
    v_ld_u(c, 0xae1u);
    fp_cmp_p(c, 0x20u);
    if (COND_MI(c)) { goto L_41f1110; }
    g_mov64(c, 0x348u);
L_41f0fac:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41f108c; }
    v_ld_s(c, 0xfe2902u);
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0fac; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    v_st_u(c, 0xa62u);
    v_st_s(c, 0x26900u);
L_41f0fcc:;
    g_addi64(c, 0x4278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41f0ff0; }
    goto L_41f1020;
L_41f0fdc:;
    g_addsub_rs(c, 0x1a6ffu);
    v_st_u(c, 0x922u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    v_st_u(c, 0x900u);
    g_csel(c, 0x85d17u);
L_41f0ff0:;
    v_ld_u(c, 0xae1u);
    g_addi64(c, 0x4709u);
L_41f0ff8:;
    v_ld_s(c, 0x26920u);
    fp_cmp_p(c, 0x20u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0ff8; }
    g_addi64(c, 0x4138u);
L_41f1008:;
    v_ld_s(c, 0xfe6902u);
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1008; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0fdc; }
    g_mov64(c, 0x138u);
L_41f1020:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41f1044; }
    v_ld_u(c, 0xae0u);
    v_ld_u(c, 0xb01u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f1044; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    v_st_u(c, 0xb00u);
    v_st_u(c, 0xae1u);
L_41f1044:;
    if ((uint32_t)c->x[0] != 0) { goto L_41f1078; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f1058ull; f_42cc45c(c);
    g_addi64(c, 0x4317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f1070ull; f_42cc45c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41f1118; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f0e84; }
L_41f1078:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f0e8c; }
    __asm__ volatile("" ::: "memory"); goto L_41f0e64;
L_41f108c:;
    v_ld_u(c, 0xaa1u);
    g_addi64(c, 0x4268u);
    fp_cmp_p(c, 0x20u);
    if (COND_MI(c)) { goto L_41f10cc; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41f122c; }
    g_addi64(c, 0x8268u);
L_41f10a8:;
    v_ld_s(c, 0xfe0902u);
    fp_cmp_p(c, 0x40u);
    if (COND_MI(c)) { goto L_41f10c4; }
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f10a8; }
    goto L_41f122c;
L_41f10c4:;
    v_st_s(c, 0xfe0901u);
    v_st_u(c, 0xaa2u);
L_41f10cc:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41f122c; }
    g_mov64(c, 0x2a9u);
    goto L_41f10e4;
L_41f10dc:;
    v_st_u(c, 0x942u);
    v_st_u(c, 0x920u);
L_41f10e4:;
    v_ld_u(c, 0xa61u);
L_41f10e8:;
    v_ld_s(c, 0x22900u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f10e8; }
    g_addi64(c, 0x450au);
L_41f10f8:;
    v_ld_s(c, 0xfe6922u);
    fp_cmp_p(c, 0x41u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f10f8; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f10dc; }
    __asm__ volatile("" ::: "memory"); goto L_41f0ea8;
L_41f1110:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41f0fcc;
L_41f1118:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41f0e78; }
    goto L_41f122c;
L_41f1124:;
    c->x[9] = 0x45bf03cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f1138u: goto L_41f1138; case 0x41f122cu: goto L_41f122c; case 0x41f1244u: goto L_41f1244; case 0x41f1268u: goto L_41f1268; case 0x41f1298u: goto L_41f1298; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f1138:;
    v_ld_u(c, 0xaa0u);
    v_ld_u(c, 0xa61u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f122c; }
    v_st_u(c, 0xa60u);
    v_st_u(c, 0xaa1u);
    goto L_41f122c;
L_41f1154:;
    v_ldp_p(c, 0x14c01u);
    v_ld_u(c, 0x4a62u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f1178; }
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f1198; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xa62u);
    goto L_41f11ac;
L_41f1178:;
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f11b4; }
    v_stp_p(c, 0x94c02u);
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f11b8; }
    v_st_u(c, 0xa62u);
    v_st_u(c, 0x2a61u);
    goto L_41f11b8;
L_41f1198:;
    v_stp_p(c, 0x14c20u);
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f11b4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2a62u);
L_41f11ac:;
    v_st_u(c, 0x4a61u);
    goto L_41f11b8;
L_41f11b4:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f11b8:;
    g_addi64(c, 0xc268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41f122c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_41f11d8;
L_41f11cc:;
    v_ld_u(c, 0x900u);
    g_addi64(c, 0x4129u);
    g_mov64(c, 0x148u);
L_41f11d8:;
    v_ld_u(c, 0x901u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_41f1220; }
    g_mov64(c, 0x12au);
L_41f11e8:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0x1055fu);
    g_ld32_u(c, 0x96cu);
    g_st32_u(c, 0xd6cu);
    if (COND_EQ(c)) { goto L_41f1218; }
    v_ld_u(c, 0x2960u);
    g_addi64(c, 0x454au);
    fp_cmp_p(c, 0x1u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f11e8; }
    c->x[10] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0xc14au);
    goto L_41f121c;
L_41f1218:;
    g_mov64(c, 0x26au);
L_41f121c:;
    v_st_u(c, 0x941u);
L_41f1220:;
    g_addi64(c, 0x410au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f11cc; }
L_41f122c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_41f1244:;
    v_ldp_p(c, 0x14c20u);
    v_ld_u(c, 0xaa2u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_41f12bc; }
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f1300; }
    v_st_u(c, 0xa62u);
    v_st_u(c, 0xaa0u);
    __asm__ volatile("" ::: "memory"); goto L_41f122c;
L_41f1268:;
    g_addi64(c, 0x4261u);
    g_addi64(c, 0x8262u);
    g_addi64(c, 0xc263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42ca93c(c));
L_41f1298:;
    v_ldp_p(c, 0x14c01u);
    v_ld_u(c, 0x4a62u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f12e0; }
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f131c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xa62u);
    goto L_41f1334;
L_41f12bc:;
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f122c; }
    v_st_u(c, 0x2a62u);
    v_st_u(c, 0xaa1u);
    v_ldp_p(c, 0x14c20u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f122c; }
    v_stp_p(c, 0x14c01u);
    __asm__ volatile("" ::: "memory"); goto L_41f122c;
L_41f12e0:;
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f133c; }
    v_st_u(c, 0x2a62u);
    fp_cmp_p(c, 0x22u);
    v_st_u(c, 0x4a60u);
    if (COND_PL(c)) { goto L_41f1340; }
    v_stp_p(c, 0x14c22u);
    goto L_41f1340;
L_41f1300:;
    v_stp_p(c, 0x14c01u);
    v_ld_u(c, 0xaa1u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f122c; }
    v_st_u(c, 0x2a61u);
    v_st_u(c, 0xaa0u);
    __asm__ volatile("" ::: "memory"); goto L_41f122c;
L_41f131c:;
    v_st_u(c, 0xa60u);
    fp_cmp_p(c, 0x22u);
    v_st_u(c, 0x2a61u);
    if (COND_PL(c)) { goto L_41f133c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2a62u);
L_41f1334:;
    v_st_u(c, 0x4a61u);
    goto L_41f1340;
L_41f133c:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f1340:;
    v_ld_u(c, 0xaa1u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f122c; }
    v_st_u(c, 0x4a61u);
    v_st_u(c, 0xaa0u);
    v_ldp_p(c, 0x94c01u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f122c; }
    v_ld_u(c, 0xa62u);
    v_st_u(c, 0x2a60u);
    v_st_u(c, 0x4a61u);
    fp_cmp_p(c, 0x40u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f122c; }
    v_stp_p(c, 0x14c40u);
    __asm__ volatile("" ::: "memory"); goto L_41f122c;
}
void f_41f137c(Cpu *c) {
    FN_ENTER(0x41f137cull);
L_41f137c:;
    v_ld_u(c, 0x822u);
    v_ld_u(c, 0x801u);
    v_ld_u(c, 0x840u);
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f13a4; }
    fp_cmp_p(c, 0x40u);
    if (COND_PL(c)) { goto L_41f13d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x800u);
    goto L_41f13f4;
L_41f13a4:;
    fp_cmp_p(c, 0x40u);
    if (COND_PL(c)) { goto L_41f1400; }
    v_st_u(c, 0x820u);
    v_st_u(c, 0x842u);
    v_ld_u(c, 0x820u);
    v_ld_u(c, 0x801u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f1408; }
    v_st_u(c, 0x800u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0x821u);
    v_ld_u(c, 0x840u);
    goto L_41f1418;
L_41f13d8:;
    v_st_u(c, 0x802u);
    v_st_u(c, 0x821u);
    v_ld_u(c, 0x840u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f1414; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0x820u);
L_41f13f4:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x841u);
    goto L_41f1418;
L_41f1400:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41f1418;
L_41f1408:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    goto L_41f1418;
L_41f1414:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41f1418:;
    v_ld_u(c, 0x861u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_41f1470; }
    v_st_u(c, 0x841u);
    v_st_u(c, 0x860u);
    v_ld_u(c, 0x840u);
    v_ld_u(c, 0x821u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f1464; }
    v_st_u(c, 0x820u);
    v_st_u(c, 0x841u);
    v_ld_u(c, 0x820u);
    v_ld_u(c, 0x801u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f146c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    v_st_u(c, 0x800u);
    v_st_u(c, 0x821u);
    goto L_41f1470;
L_41f1464:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41f1470;
L_41f146c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41f1470:;
    v_ld_u(c, 0x880u);
    v_ld_u(c, 0x861u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f14d4; }
    v_st_u(c, 0x860u);
    v_st_u(c, 0x881u);
    v_ld_u(c, 0x860u);
    v_ld_u(c, 0x841u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f14dc; }
    v_st_u(c, 0x840u);
    v_st_u(c, 0x861u);
    v_ld_u(c, 0x840u);
    v_ld_u(c, 0x821u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f14e8; }
    v_st_u(c, 0x820u);
    v_st_u(c, 0x841u);
    v_ld_u(c, 0x820u);
    v_ld_u(c, 0x801u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f14f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    v_st_u(c, 0x800u);
    v_st_u(c, 0x821u);
L_41f14d4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f14dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f14e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f14f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41f1500(Cpu *c) {
    FN_ENTER(0x41f1500ull);
L_41f1500:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41f1550; }
    c->x[10] = 0x45bf054ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f152cu: goto L_41f152c; case 0x41f1574u: goto L_41f1574; case 0x41f15a0u: goto L_41f15a0; case 0x41f15ccu: goto L_41f15cc; case 0x41f15d4u: goto L_41f15d4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f152c:;
    v_ld_s(c, 0xfe0820u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_ld_u(c, 0x801u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f15cc; }
    v_st_u(c, 0x800u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    v_st_s(c, 0xfe0821u);
    return;
L_41f1550:;
    v_ldp_p(c, 0x10001u);
    v_ld_u(c, 0x4802u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f15f8; }
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f1668; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x802u);
    goto L_41f1680;
L_41f1574:;
    v_ldp_p(c, 0x10040u);
    v_ld_s(c, 0xfe0821u);
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f1618; }
    fp_cmp_p(c, 0x41u);
    if (COND_PL(c)) { goto L_41f1714; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x801u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    v_st_s(c, 0xfe0820u);
    return;
L_41f15a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x4009u);
    g_addi64(c, 0x8002u);
    g_addi64(c, 0xc003u);
    g_addi64(c, 0x4424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41f15c4ull; f_42ca93c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41f15cc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f15d4:;
    v_ldp_p(c, 0x10001u);
    v_ld_u(c, 0x4802u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f1648; }
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f173c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x802u);
    goto L_41f1750;
L_41f15f8:;
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f1688; }
    v_st_u(c, 0x2802u);
    fp_cmp_p(c, 0x22u);
    v_st_u(c, 0x4800u);
    if (COND_PL(c)) { goto L_41f168c; }
    v_stp_p(c, 0x10022u);
    goto L_41f168c;
L_41f1618:;
    fp_cmp_p(c, 0x41u);
    if (COND_PL(c)) { goto L_41f17a8; }
    v_st_u(c, 0x2801u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_st_s(c, 0xfe0822u);
    v_ldp_p(c, 0x10020u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f15cc; }
    v_st_u(c, 0x801u);
    v_st_u(c, 0x2800u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f1648:;
    fp_cmp_p(c, 0x2u);
    if (COND_PL(c)) { goto L_41f1758; }
    v_stp_p(c, 0x90002u);
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f175c; }
    v_st_u(c, 0x802u);
    v_st_u(c, 0x2801u);
    goto L_41f175c;
L_41f1668:;
    v_st_u(c, 0x800u);
    fp_cmp_p(c, 0x22u);
    v_st_u(c, 0x2801u);
    if (COND_PL(c)) { goto L_41f1688; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2802u);
L_41f1680:;
    v_st_u(c, 0x4801u);
    goto L_41f168c;
L_41f1688:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f168c:;
    g_addi64(c, 0xc008u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_41f170c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_41f16b0;
L_41f16a4:;
    v_ld_u(c, 0x900u);
    g_addi64(c, 0x4129u);
    g_mov64(c, 0x168u);
L_41f16b0:;
    v_ld_u(c, 0x901u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_41f1700; }
    g_mov64(c, 0x12cu);
L_41f16c0:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[12]);
    g_addsub_is(c, 0x1059fu);
    g_ld32_u(c, 0x96du);
    g_st32_u(c, 0xd6du);
    if (COND_EQ(c)) { goto L_41f16e4; }
    v_ld_u(c, 0x2960u);
    g_addi64(c, 0x458cu);
    fp_cmp_p(c, 0x1u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f16c0; }
L_41f16e4:;
    g_addi64(c, 0x410cu);
    v_st_u(c, 0x4961u);
    g_addsub_rs(c, 0x1859fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_csel(c, 0x20ffecu);
    g_addsub_is(c, 0x1095fu);
    if (COND_EQ(c)) { goto L_41f17c0; }
L_41f1700:;
    g_addi64(c, 0x410bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f16a4; }
L_41f170c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_41f17c4;
L_41f1714:;
    v_st_u(c, 0x802u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x2800u);
    v_ld_s(c, 0xfe0821u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f15cc; }
    v_st_u(c, 0x2801u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    v_st_s(c, 0xfe0820u);
    return;
L_41f173c:;
    v_stp_p(c, 0x10020u);
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_41f1758; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2802u);
L_41f1750:;
    v_st_u(c, 0x4801u);
    goto L_41f175c;
L_41f1758:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f175c:;
    v_ld_s(c, 0xfe0821u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_41f179c; }
    v_st_u(c, 0x4801u);
    v_st_s(c, 0xfe0820u);
    v_ldp_p(c, 0x90001u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_41f17b4; }
    v_ld_u(c, 0x802u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_stp_p(c, 0x90020u);
    fp_cmp_p(c, 0x40u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f15cc; }
    v_stp_p(c, 0x10040u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f179c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f17a8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f17b4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f17c0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41f17c4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41f17d0(Cpu *c) {
    FN_ENTER(0x41f17d0ull);
L_41f17d0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[26] = (uint32_t)(0x1f39u);
    goto L_41f1814;
L_41f1800:;
    g_addi64(c, 0x8300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f1810ull; f_42c93fc(c);
    g_mov64(c, 0x314u);
L_41f1814:;
    g_addi64(c, 0x8695u);
    g_addi64(c, 0x1069bu);
    g_mov64(c, 0x277u);
L_41f1820:;
    g_mov64(c, 0x2f3u);
    goto L_41f1848;
L_41f1828:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f1838ull; f_42c93fc(c);
    g_addi64(c, 0x8317u);
    g_mov64(c, 0x2f3u);
    goto L_41f1848;
L_41f1844:;
    g_mov64(c, 0x153u);
L_41f1848:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41f1ac4; }
    g_addsub_is(c, 0x1eed3fu);
    if (COND_LE(c)) { goto L_41f1af4; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_LT(c)) { goto L_41f18b0; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41f18acull; f_42c2edc(c);
    goto L_41f1938;
L_41f18b0:;
    v_ld_u(c, 0xee1u);
    v_ld_u(c, 0xe60u);
    v_ld_u(c, 0xea2u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_41f18d8; }
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f1908; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0xe62u);
    goto L_41f1924;
L_41f18d8:;
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f192c; }
    v_st_u(c, 0xee2u);
    v_st_u(c, 0xea1u);
    v_ld_u(c, 0xee0u);
    v_ld_u(c, 0xe61u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1934; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0xe60u);
    v_st_u(c, 0xee1u);
    goto L_41f1938;
L_41f1908:;
    v_st_u(c, 0xe61u);
    v_st_u(c, 0xee0u);
    v_ld_u(c, 0xea1u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_41f1934; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0xee1u);
L_41f1924:;
    v_st_u(c, 0xea0u);
    goto L_41f1938;
L_41f192c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41f1938;
L_41f1934:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41f1938:;
    v_ld_u(c, 0xe60u);
    v_ld_u(c, 0xee1u);
    fp_cmp_p(c, 0x820u);
    if (COND_MI(c)) { goto L_41f1ab0; }
    g_mov64(c, 0x368u);
L_41f194c:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_41f1a2c; }
    v_ld_s(c, 0xfc2d02u);
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f194c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    v_st_u(c, 0xe62u);
    v_st_s(c, 0x46d00u);
L_41f196c:;
    g_addi64(c, 0x8278u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_41f1990; }
    goto L_41f19c0;
L_41f197c:;
    g_addsub_rs(c, 0x1a6ffu);
    v_st_u(c, 0xd22u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    v_st_u(c, 0xd00u);
    g_csel(c, 0x85d17u);
L_41f1990:;
    v_ld_u(c, 0xee1u);
    g_addi64(c, 0x8709u);
L_41f1998:;
    v_ld_s(c, 0x46d20u);
    fp_cmp_p(c, 0x820u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1998; }
    g_addi64(c, 0x8138u);
L_41f19a8:;
    v_ld_s(c, 0xfc6d02u);
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f19a8; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f197c; }
    g_mov64(c, 0x138u);
L_41f19c0:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_41f19e4; }
    v_ld_u(c, 0xee0u);
    v_ld_u(c, 0xf01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f19e4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    v_st_u(c, 0xf00u);
    v_st_u(c, 0xee1u);
L_41f19e4:;
    if ((uint32_t)c->x[0] != 0) { goto L_41f1a18; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f19f8ull; f_42bdaec(c);
    g_addi64(c, 0x8317u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f1a10ull; f_42bdaec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41f1ab8; }
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f1820; }
L_41f1a18:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1828; }
    __asm__ volatile("" ::: "memory"); goto L_41f1800;
L_41f1a2c:;
    v_ld_u(c, 0xea1u);
    g_addi64(c, 0x8268u);
    fp_cmp_p(c, 0x820u);
    if (COND_MI(c)) { goto L_41f1a6c; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41f1bcc; }
    g_addi64(c, 0x10268u);
L_41f1a48:;
    v_ld_s(c, 0xfc0d02u);
    fp_cmp_p(c, 0x840u);
    if (COND_MI(c)) { goto L_41f1a64; }
    g_addi64(c, 0x8108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1a48; }
    goto L_41f1bcc;
L_41f1a64:;
    v_st_s(c, 0xfc0d01u);
    v_st_u(c, 0xea2u);
L_41f1a6c:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41f1bcc; }
    g_mov64(c, 0x2a9u);
    goto L_41f1a84;
L_41f1a7c:;
    v_st_u(c, 0xd42u);
    v_st_u(c, 0xd20u);
L_41f1a84:;
    v_ld_u(c, 0xe61u);
L_41f1a88:;
    v_ld_s(c, 0x42d00u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1a88; }
    g_addi64(c, 0x850au);
L_41f1a98:;
    v_ld_s(c, 0xfc6d22u);
    fp_cmp_p(c, 0x841u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1a98; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1a7c; }
    __asm__ volatile("" ::: "memory"); goto L_41f1844;
L_41f1ab0:;
    g_mov64(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_41f196c;
L_41f1ab8:;
    g_mov64(c, 0x314u);
    if (((c->x[25] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41f1814; }
    goto L_41f1bcc;
L_41f1ac4:;
    c->x[9] = 0x45bf06cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f1ad8u: goto L_41f1ad8; case 0x41f1bccu: goto L_41f1bcc; case 0x41f1be8u: goto L_41f1be8; case 0x41f1c0cu: goto L_41f1c0c; case 0x41f1c40u: goto L_41f1c40; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f1ad8:;
    v_ld_u(c, 0xea0u);
    v_ld_u(c, 0xe61u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1bcc; }
    v_st_u(c, 0xe60u);
    v_st_u(c, 0xea1u);
    goto L_41f1bcc;
L_41f1af4:;
    v_ldp_p(c, 0x34c01u);
    v_ld_u(c, 0x4e62u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1b18; }
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f1b38; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xe62u);
    goto L_41f1b4c;
L_41f1b18:;
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f1b54; }
    v_stp_p(c, 0xb4c02u);
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f1b58; }
    v_st_u(c, 0xe62u);
    v_st_u(c, 0x2e61u);
    goto L_41f1b58;
L_41f1b38:;
    v_stp_p(c, 0x34c20u);
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f1b54; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2e62u);
L_41f1b4c:;
    v_st_u(c, 0x4e61u);
    goto L_41f1b58;
L_41f1b54:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f1b58:;
    g_addi64(c, 0x18268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41f1bcc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_41f1b78;
L_41f1b6c:;
    v_ld_u(c, 0xd00u);
    g_addi64(c, 0x8129u);
    g_mov64(c, 0x148u);
L_41f1b78:;
    v_ld_u(c, 0xd01u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_41f1bc0; }
    g_mov64(c, 0x12au);
L_41f1b88:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_is(c, 0x2055fu);
    g_ld64_u(c, 0x96cu);
    g_st64_u(c, 0xd6cu);
    if (COND_EQ(c)) { goto L_41f1bb8; }
    v_ld_u(c, 0x2d60u);
    g_addi64(c, 0x854au);
    fp_cmp_p(c, 0x801u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1b88; }
    c->x[10] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x1814au);
    goto L_41f1bbc;
L_41f1bb8:;
    g_mov64(c, 0x26au);
L_41f1bbc:;
    v_st_u(c, 0xd41u);
L_41f1bc0:;
    g_addi64(c, 0x810au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1b6c; }
L_41f1bcc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_41f1be8:;
    v_ldp_p(c, 0x34c20u);
    v_ld_u(c, 0xea2u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_41f1c64; }
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f1ca8; }
    v_st_u(c, 0xe62u);
    v_st_u(c, 0xea0u);
    __asm__ volatile("" ::: "memory"); goto L_41f1bcc;
L_41f1c0c:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x18263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_42c2edc(c));
L_41f1c40:;
    v_ldp_p(c, 0x34c01u);
    v_ld_u(c, 0x4e62u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1c88; }
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f1cc4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xe62u);
    goto L_41f1cdc;
L_41f1c64:;
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1bcc; }
    v_st_u(c, 0x2e62u);
    v_st_u(c, 0xea1u);
    v_ldp_p(c, 0x34c20u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1bcc; }
    v_stp_p(c, 0x34c01u);
    __asm__ volatile("" ::: "memory"); goto L_41f1bcc;
L_41f1c88:;
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f1ce4; }
    v_st_u(c, 0x2e62u);
    fp_cmp_p(c, 0x822u);
    v_st_u(c, 0x4e60u);
    if (COND_PL(c)) { goto L_41f1ce8; }
    v_stp_p(c, 0x34c22u);
    goto L_41f1ce8;
L_41f1ca8:;
    v_stp_p(c, 0x34c01u);
    v_ld_u(c, 0xea1u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1bcc; }
    v_st_u(c, 0x2e61u);
    v_st_u(c, 0xea0u);
    __asm__ volatile("" ::: "memory"); goto L_41f1bcc;
L_41f1cc4:;
    v_st_u(c, 0xe60u);
    fp_cmp_p(c, 0x822u);
    v_st_u(c, 0x2e61u);
    if (COND_PL(c)) { goto L_41f1ce4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2e62u);
L_41f1cdc:;
    v_st_u(c, 0x4e61u);
    goto L_41f1ce8;
L_41f1ce4:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f1ce8:;
    v_ld_u(c, 0xea1u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1bcc; }
    v_st_u(c, 0x4e61u);
    v_st_u(c, 0xea0u);
    v_ldp_p(c, 0xb4c01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1bcc; }
    v_ld_u(c, 0xe62u);
    v_st_u(c, 0x2e60u);
    v_st_u(c, 0x4e61u);
    fp_cmp_p(c, 0x840u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1bcc; }
    v_stp_p(c, 0x34c40u);
    __asm__ volatile("" ::: "memory"); goto L_41f1bcc;
}
void f_41f1d24(Cpu *c) {
    FN_ENTER(0x41f1d24ull);
L_41f1d24:;
    v_ld_u(c, 0xc22u);
    v_ld_u(c, 0xc01u);
    v_ld_u(c, 0xc40u);
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f1d4c; }
    fp_cmp_p(c, 0x840u);
    if (COND_PL(c)) { goto L_41f1d80; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0xc00u);
    goto L_41f1d9c;
L_41f1d4c:;
    fp_cmp_p(c, 0x840u);
    if (COND_PL(c)) { goto L_41f1da8; }
    v_st_u(c, 0xc20u);
    v_st_u(c, 0xc42u);
    v_ld_u(c, 0xc20u);
    v_ld_u(c, 0xc01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1db0; }
    v_st_u(c, 0xc00u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0xc21u);
    v_ld_u(c, 0xc40u);
    goto L_41f1dc0;
L_41f1d80:;
    v_st_u(c, 0xc02u);
    v_st_u(c, 0xc21u);
    v_ld_u(c, 0xc40u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1dbc; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0xc20u);
L_41f1d9c:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xc41u);
    goto L_41f1dc0;
L_41f1da8:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41f1dc0;
L_41f1db0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    goto L_41f1dc0;
L_41f1dbc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41f1dc0:;
    v_ld_u(c, 0xc61u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_41f1e18; }
    v_st_u(c, 0xc41u);
    v_st_u(c, 0xc60u);
    v_ld_u(c, 0xc40u);
    v_ld_u(c, 0xc21u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1e0c; }
    v_st_u(c, 0xc20u);
    v_st_u(c, 0xc41u);
    v_ld_u(c, 0xc20u);
    v_ld_u(c, 0xc01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1e14; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    v_st_u(c, 0xc00u);
    v_st_u(c, 0xc21u);
    goto L_41f1e18;
L_41f1e0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41f1e18;
L_41f1e14:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_41f1e18:;
    v_ld_u(c, 0xc80u);
    v_ld_u(c, 0xc61u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1e7c; }
    v_st_u(c, 0xc60u);
    v_st_u(c, 0xc81u);
    v_ld_u(c, 0xc60u);
    v_ld_u(c, 0xc41u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1e84; }
    v_st_u(c, 0xc40u);
    v_st_u(c, 0xc61u);
    v_ld_u(c, 0xc40u);
    v_ld_u(c, 0xc21u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1e90; }
    v_st_u(c, 0xc20u);
    v_st_u(c, 0xc41u);
    v_ld_u(c, 0xc20u);
    v_ld_u(c, 0xc01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1e9c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    v_st_u(c, 0xc00u);
    v_st_u(c, 0xc21u);
L_41f1e7c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f1e84:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f1e90:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41f1e9c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_41f1ea8(Cpu *c) {
    FN_ENTER(0x41f1ea8ull);
L_41f1ea8:;
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41f1ef8; }
    c->x[10] = 0x45bf084ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f1ed4u: goto L_41f1ed4; case 0x41f1f1cu: goto L_41f1f1c; case 0x41f1f48u: goto L_41f1f48; case 0x41f1f74u: goto L_41f1f74; case 0x41f1f7cu: goto L_41f1f7c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f1ed4:;
    v_ld_s(c, 0xfc0c20u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_ld_u(c, 0xc01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1f74; }
    v_st_u(c, 0xc00u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    v_st_s(c, 0xfc0c21u);
    return;
L_41f1ef8:;
    v_ldp_p(c, 0x30001u);
    v_ld_u(c, 0x4c02u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1fa0; }
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f2010; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xc02u);
    goto L_41f2028;
L_41f1f1c:;
    v_ldp_p(c, 0x30040u);
    v_ld_s(c, 0xfc0c21u);
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f1fc0; }
    fp_cmp_p(c, 0x841u);
    if (COND_PL(c)) { goto L_41f20bc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0xc01u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    v_st_s(c, 0xfc0c20u);
    return;
L_41f1f48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8009u);
    g_addi64(c, 0x10002u);
    g_addi64(c, 0x18003u);
    g_addi64(c, 0x8424u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41f1f6cull; f_42c2edc(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_41f1f74:;
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f1f7c:;
    v_ldp_p(c, 0x30001u);
    v_ld_u(c, 0x4c02u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f1ff0; }
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f20e4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xc02u);
    goto L_41f20f8;
L_41f1fa0:;
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f2030; }
    v_st_u(c, 0x2c02u);
    fp_cmp_p(c, 0x822u);
    v_st_u(c, 0x4c00u);
    if (COND_PL(c)) { goto L_41f2034; }
    v_stp_p(c, 0x30022u);
    goto L_41f2034;
L_41f1fc0:;
    fp_cmp_p(c, 0x841u);
    if (COND_PL(c)) { goto L_41f2150; }
    v_st_u(c, 0x2c01u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_st_s(c, 0xfc0c22u);
    v_ldp_p(c, 0x30020u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1f74; }
    v_st_u(c, 0xc01u);
    v_st_u(c, 0x2c00u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f1ff0:;
    fp_cmp_p(c, 0x802u);
    if (COND_PL(c)) { goto L_41f2100; }
    v_stp_p(c, 0xb0002u);
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f2104; }
    v_st_u(c, 0xc02u);
    v_st_u(c, 0x2c01u);
    goto L_41f2104;
L_41f2010:;
    v_st_u(c, 0xc00u);
    fp_cmp_p(c, 0x822u);
    v_st_u(c, 0x2c01u);
    if (COND_PL(c)) { goto L_41f2030; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2c02u);
L_41f2028:;
    v_st_u(c, 0x4c01u);
    goto L_41f2034;
L_41f2030:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f2034:;
    g_addi64(c, 0x18008u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_41f20b4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_41f2058;
L_41f204c:;
    v_ld_u(c, 0xd00u);
    g_addi64(c, 0x8129u);
    g_mov64(c, 0x168u);
L_41f2058:;
    v_ld_u(c, 0xd01u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_41f20a8; }
    g_mov64(c, 0x12cu);
L_41f2068:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[12]);
    g_addsub_is(c, 0x2059fu);
    g_ld64_u(c, 0x96du);
    g_st64_u(c, 0xd6du);
    if (COND_EQ(c)) { goto L_41f208c; }
    v_ld_u(c, 0x2d60u);
    g_addi64(c, 0x858cu);
    fp_cmp_p(c, 0x801u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_41f2068; }
L_41f208c:;
    g_addi64(c, 0x810cu);
    v_st_u(c, 0x4d61u);
    g_addsub_rs(c, 0x1859fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_csel(c, 0x20ffecu);
    g_addsub_is(c, 0x1095fu);
    if (COND_EQ(c)) { goto L_41f2168; }
L_41f20a8:;
    g_addi64(c, 0x810bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f204c; }
L_41f20b4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_41f216c;
L_41f20bc:;
    v_st_u(c, 0xc02u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x2c00u);
    v_ld_s(c, 0xfc0c21u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1f74; }
    v_st_u(c, 0x2c01u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    v_st_s(c, 0xfc0c20u);
    return;
L_41f20e4:;
    v_stp_p(c, 0x30020u);
    fp_cmp_p(c, 0x822u);
    if (COND_PL(c)) { goto L_41f2100; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2c02u);
L_41f20f8:;
    v_st_u(c, 0x4c01u);
    goto L_41f2104;
L_41f2100:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_41f2104:;
    v_ld_s(c, 0xfc0c21u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_41f2144; }
    v_st_u(c, 0x4c01u);
    v_st_s(c, 0xfc0c20u);
    v_ldp_p(c, 0xb0001u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_41f215c; }
    v_ld_u(c, 0xc02u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_stp_p(c, 0xb0020u);
    fp_cmp_p(c, 0x840u);
    if (COND_PL(c)) { __asm__ volatile("" ::: "memory"); goto L_41f1f74; }
    v_stp_p(c, 0x30040u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f2144:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f2150:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f215c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
L_41f2168:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41f216c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    return;
}
void f_41f2178(Cpu *c) {
    FN_ENTER(0x41f2178ull);
L_41f2178:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[26] = (uint32_t)(0x3e71u);
    goto L_41f21c0;
L_41f21ac:;
    g_addi64(c, 0x10320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f21bcull; f_42c9b4c(c);
    g_mov64(c, 0x334u);
L_41f21c0:;
    g_addi64(c, 0x10695u);
    g_addi64(c, 0x2069bu);
    g_mov64(c, 0x277u);
    g_st64_u(c, 0x7f5u);
L_41f21d0:;
    g_mov64(c, 0x2f3u);
    goto L_41f21f8;
L_41f21d8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f21e8ull; f_42c9b4c(c);
    g_addi64(c, 0x10337u);
    g_mov64(c, 0x2f3u);
    goto L_41f21f8;
L_41f21f4:;
    g_mov64(c, 0x333u);
L_41f21f8:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_41f2574; }
    g_addsub_is(c, 0x3ded3fu);
    if (COND_LE(c)) { goto L_41f25b4; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_LT(c)) { goto L_41f2264; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x41f225cull; f_42c51dc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_41f2338;
L_41f2264:;
    v_ld_u(c, 0x12e0u);
    v_ld_u(c, 0x1261u);
    v_ld_u(c, 0x12a2u);
    v_st_u(c, 0x33e1u);
    v_stp_p(c, 0x157c02u);
    c->x[30] = 0x41f227cull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f22a0; }
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f2288ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f22f0; }
    v_ld_u(c, 0x53e0u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x1260u);
    goto L_41f2320;
L_41f22a0:;
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f22a8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f232c; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x12e0u);
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x12a0u);
    v_ld_u(c, 0x12e0u);
    v_ld_u(c, 0x1261u);
    v_stp_p(c, 0x157c01u);
    c->x[30] = 0x41f22d0ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2334; }
    v_ld_u(c, 0x73e0u);
    c->x[24] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x12e0u);
    goto L_41f2338;
L_41f22f0:;
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x12e1u);
    v_ld_u(c, 0x12a0u);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x41f230cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2334; }
    v_ld_u(c, 0x73e0u);
    c->x[24] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0x12e0u);
L_41f2320:;
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12a0u);
    goto L_41f2338;
L_41f232c:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_41f2338;
L_41f2334:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_41f2338:;
    v_ld_u(c, 0x1260u);
    v_ld_u(c, 0x12e1u);
    v_st_u(c, 0x33e0u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x41f234cull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_41f2560; }
    g_mov64(c, 0x379u);
L_41f2354:;
    g_addsub_rs(c, 0x1e67fu);
    if (COND_EQ(c)) { goto L_41f249c; }
    v_ld_u(c, 0x73e1u);
    v_ld_s(c, 0xf83320u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x41f236cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f2354; }
    v_ld_u(c, 0x53e0u);
    g_addi64(c, 0x1033cu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x3320u);
L_41f238c:;
    g_addi64(c, 0x10279u);
    g_addsub_rs(c, 0x1f33fu);
    if (COND_CS(c)) { goto L_41f2420; }
    g_mov64(c, 0x2d5u);
    g_mov64(c, 0x376u);
    g_mov64(c, 0x35bu);
    goto L_41f23c0;
L_41f23a8:;
    v_st_u(c, 0x1340u);
    g_addsub_rs(c, 0x1eaffu);
    v_ld_u(c, 0x33e0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_csel(c, 0x85f97u);
    v_st_u(c, 0x1380u);
L_41f23c0:;
    v_ld_u(c, 0x12e0u);
    g_addi64(c, 0x1073au);
    v_st_u(c, 0x73e0u);
L_41f23cc:;
    v_ld_u(c, 0x73e1u);
    v_ld_s(c, 0x87340u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x41f23dcull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f23cc; }
    g_addi64(c, 0x10359u);
L_41f23e4:;
    v_ld_s(c, 0xf81380u);
    g_addi64(c, 0x1079cu);
    v_ld_u(c, 0x73e1u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x41f23f8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f23e4; }
    v_ld_u(c, 0x53e0u);
    g_addsub_rs(c, 0x1f35fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f23a8; }
    g_mov64(c, 0x359u);
    g_mov64(c, 0x37au);
    g_mov64(c, 0x2dbu);
    g_mov64(c, 0x2b6u);
    g_ld64_u(c, 0x7f5u);
L_41f2420:;
    g_addsub_rs(c, 0x1df3fu);
    if (COND_EQ(c)) { goto L_41f2454; }
    v_ld_u(c, 0x12e0u);
    v_ld_u(c, 0x1321u);
    v_stp_p(c, 0x157c01u);
    c->x[30] = 0x41f2438ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2454; }
    v_ld_u(c, 0x73e0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    v_st_u(c, 0x1320u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x12e0u);
L_41f2454:;
    if ((uint32_t)c->x[24] != 0) { goto L_41f2488; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f2468ull; f_42bd0ec(c);
    g_addi64(c, 0x10337u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x41f2480ull; f_42bd0ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41f2568; }
    if (((c->x[24] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f21d0; }
L_41f2488:;
    c->x[8] = (uint64_t)(c->x[25] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[20] - c->x[25]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f21d8; }
    __asm__ volatile("" ::: "memory"); goto L_41f21ac;
L_41f249c:;
    v_ld_u(c, 0x12a1u);
    g_addi64(c, 0x10277u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x41f24b0ull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_41f24f8; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_41f27b0; }
    g_addi64(c, 0x20277u);
L_41f24c0:;
    v_ld_s(c, 0xf812e1u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x41f24d0ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LT(c)) { goto L_41f24e8; }
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1de9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f24c0; }
    goto L_41f27b0;
L_41f24e8:;
    v_ld_u(c, 0x53e0u);
    v_st_s(c, 0xf812e0u);
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x12a0u);
L_41f24f8:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_41f27b0; }
    g_mov64(c, 0x2b8u);
    goto L_41f2514;
L_41f2508:;
    v_st_u(c, 0x1320u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1300u);
L_41f2514:;
    v_ld_u(c, 0x1260u);
    v_st_u(c, 0x73e0u);
L_41f251c:;
    v_ld_u(c, 0x73e0u);
    v_ld_s(c, 0x832e1u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x41f252cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f251c; }
    g_addi64(c, 0x106f9u);
L_41f2538:;
    v_ld_s(c, 0xf81301u);
    g_addi64(c, 0x10718u);
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x41f254cull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f2538; }
    v_ld_u(c, 0x53e0u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f2508; }
    __asm__ volatile("" ::: "memory"); goto L_41f21f4;
L_41f2560:;
    g_mov64(c, 0x2bcu);
    __asm__ volatile("" ::: "memory"); goto L_41f238c;
L_41f2568:;
    g_mov64(c, 0x334u);
    if (((c->x[24] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41f21c0; }
    goto L_41f27b0;
L_41f2574:;
    c->x[9] = 0x45bf09cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f2588u: goto L_41f2588; case 0x41f2674u: goto L_41f2674; case 0x41f26a8u: goto L_41f26a8; case 0x41f26e0u: goto L_41f26e0; case 0x41f27b0u: goto L_41f27b0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f2588:;
    v_ld_u(c, 0x12a0u);
    v_ld_u(c, 0x1261u);
    v_stp_p(c, 0x157c01u);
    c->x[30] = 0x41f2598ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f27b0; }
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x12a0u);
    goto L_41f27b0;
L_41f25b4:;
    v_ldp_p(c, 0x54c41u);
    v_ld_u(c, 0x5260u);
    v_st_u(c, 0x33e1u);
    v_stp_p(c, 0x157c40u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41f25ccull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f25f4; }
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f25d8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f263c; }
    v_ldp_p(c, 0xd7c40u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1262u);
    v_st_u(c, 0x5260u);
    goto L_41f2724;
L_41f25f4:;
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f25fcull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f266c; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x73e1u);
    v_st_u(c, 0x5261u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x41f261cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2720; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x73e1u);
    goto L_41f2724;
L_41f263c:;
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x3261u);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x41f2654ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f266c; }
    v_ldp_p(c, 0xd7c02u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0xd4c40u);
    goto L_41f2724;
L_41f266c:;
    v_ld_u(c, 0x53e1u);
    goto L_41f2724;
L_41f2674:;
    v_ldp_p(c, 0x54c01u);
    v_ld_u(c, 0x12a2u);
    v_st_u(c, 0x33e1u);
    v_stp_p(c, 0x157c02u);
    c->x[30] = 0x41f2688ull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f27d0; }
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f2694ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2860; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    goto L_41f288c;
L_41f26a8:;
    g_addi64(c, 0x10261u);
    g_addi64(c, 0x20262u);
    g_addi64(c, 0x30263u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x2c5u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    TAIL_CALL(f_42c51dc(c));
L_41f26e0:;
    v_ldp_p(c, 0x54c41u);
    v_ld_u(c, 0x5260u);
    v_st_u(c, 0x33e1u);
    v_stp_p(c, 0x157c40u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41f26f8ull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f2818; }
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f2704ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2898; }
    v_ldp_p(c, 0xd7c40u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1262u);
    v_st_u(c, 0x5260u);
    goto L_41f28d4;
L_41f2720:;
    v_ld_u(c, 0x73e1u);
L_41f2724:;
    g_addi64(c, 0x30275u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_41f27b0; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_41f2744;
L_41f2738:;
    v_ld_u(c, 0x12a1u);
    g_addi64(c, 0x102d6u);
    g_mov64(c, 0x115u);
L_41f2744:;
    v_ld_u(c, 0x12a0u);
    v_stp_p(c, 0x157c20u);
    c->x[30] = 0x41f2750ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f27a4; }
    v_ld_u(c, 0x73e0u);
    g_mov64(c, 0x2d7u);
L_41f2760:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[23]);
    g_addsub_is(c, 0x406ffu);
    v_st_u(c, 0x7100u);
    if (COND_EQ(c)) { goto L_41f2798; }
    v_ld_u(c, 0x3101u);
    g_addi64(c, 0x106f7u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x41f2784ull; f_42c589c(c);
    v_ld_u(c, 0x73e0u);
    if (((c->x[0] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f2760; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[23]);
    g_addi64(c, 0x30108u);
    goto L_41f279c;
L_41f2798:;
    g_mov64(c, 0x268u);
L_41f279c:;
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1100u);
L_41f27a4:;
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f2738; }
L_41f27b0:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
L_41f27d0:;
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f27d8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f27b0; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x12a0u);
    v_ldp_p(c, 0x54c01u);
    v_stp_p(c, 0x157c20u);
    c->x[30] = 0x41f27fcull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f27b0; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x3260u);
    __asm__ volatile("" ::: "memory"); goto L_41f27b0;
L_41f2818:;
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x41f2820ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f28c8; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x73e1u);
    v_st_u(c, 0x5261u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x41f2840ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f28d0; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x73e1u);
    goto L_41f28d4;
L_41f2860:;
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x3261u);
    v_ld_u(c, 0x12a0u);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x41f287cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f27b0; }
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x3260u);
L_41f288c:;
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12a0u);
    __asm__ volatile("" ::: "memory"); goto L_41f27b0;
L_41f2898:;
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x3261u);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x41f28b0ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f28c8; }
    v_ldp_p(c, 0xd7c02u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0xd4c40u);
    goto L_41f28d4;
L_41f28c8:;
    v_ld_u(c, 0x53e1u);
    goto L_41f28d4;
L_41f28d0:;
    v_ld_u(c, 0x73e1u);
L_41f28d4:;
    v_ld_u(c, 0x12a0u);
    v_stp_p(c, 0x157c20u);
    c->x[30] = 0x41f28e0ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f27b0; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x5260u);
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x12a0u);
    v_ldp_p(c, 0xd4c01u);
    v_stp_p(c, 0x157c01u);
    c->x[30] = 0x41f2904ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f27b0; }
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x1262u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x53e1u);
    v_st_u(c, 0x5261u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e2u);
    c->x[30] = 0x41f292cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f27b0; }
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3260u);
    __asm__ volatile("" ::: "memory"); goto L_41f27b0;
}
void f_41f2948(Cpu *c) {
    FN_ENTER(0x41f2948ull);
L_41f2948:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    v_ld_u(c, 0x12a0u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x76u);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0x1260u);
    v_ld_u(c, 0x1281u);
    v_stp_p(c, 0x57c01u);
    c->x[30] = 0x41f298cull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f29b0; }
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2998ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2a08; }
    v_ld_u(c, 0x53e0u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x1280u);
    goto L_41f2a38;
L_41f29b0:;
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x41f29b8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2a48; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12a0u);
    v_ld_u(c, 0x1260u);
    v_ld_u(c, 0x1281u);
    v_st_u(c, 0x53e0u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x41f29e4ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2a54; }
    v_ld_u(c, 0x53e0u);
    c->x[24] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0x1280u);
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x12a1u);
    goto L_41f2a64;
L_41f2a08:;
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1280u);
    v_ld_u(c, 0x13e1u);
    v_st_u(c, 0x1261u);
    v_ld_u(c, 0x12a0u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x41f2a24ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2a5c; }
    v_ld_u(c, 0x53e0u);
    c->x[24] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0x1260u);
L_41f2a38:;
    v_ld_u(c, 0x13e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x12a0u);
    goto L_41f2a64;
L_41f2a48:;
    v_ld_u(c, 0x53e1u);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_41f2a64;
L_41f2a54:;
    v_ld_u(c, 0x33e1u);
    goto L_41f2a60;
L_41f2a5c:;
    v_ld_u(c, 0x53e1u);
L_41f2a60:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_41f2a64:;
    v_ld_u(c, 0x12c0u);
    v_stp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2a70ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2aec; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12a0u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x12c0u);
    v_ld_u(c, 0x12a0u);
    v_ld_u(c, 0x1261u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2a98ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2ae0; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12a0u);
    v_ld_u(c, 0x1260u);
    v_ld_u(c, 0x1281u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2ac0ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2ae8; }
    v_ld_u(c, 0x53e0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
    v_st_u(c, 0x1280u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1260u);
    goto L_41f2aec;
L_41f2ae0:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_41f2aec;
L_41f2ae8:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
L_41f2aec:;
    v_ld_u(c, 0x12e0u);
    v_ld_u(c, 0x12c1u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2afcull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2ba8; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x12c0u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12e0u);
    v_ld_u(c, 0x12c0u);
    v_ld_u(c, 0x12a1u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2b24ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2b94; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x12a0u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12c0u);
    v_ld_u(c, 0x12a0u);
    v_ld_u(c, 0x1261u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2b4cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2b9c; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x12a0u);
    v_ld_u(c, 0x1260u);
    v_ld_u(c, 0x1281u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2b74ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2ba4; }
    v_ld_u(c, 0x53e0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x4u);
    v_st_u(c, 0x1280u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1260u);
    goto L_41f2ba8;
L_41f2b94:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_41f2ba8;
L_41f2b9c:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    goto L_41f2ba8;
L_41f2ba4:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
L_41f2ba8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41f2bc4(Cpu *c) {
    FN_ENTER(0x41f2bc4ull);
L_41f2bc4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x48u);
    c->x[9] = (uint64_t)(c->x[20] - c->x[19]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_41f2c40; }
    c->x[10] = 0x45bf0b4ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f2c10u: goto L_41f2c10; case 0x41f2c80u: goto L_41f2c80; case 0x41f2cbcu: goto L_41f2cbc; case 0x41f2cdcu: goto L_41f2cdc; case 0x41f2fe8u: goto L_41f2fe8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f2c10:;
    v_ld_s(c, 0xf81280u);
    v_ld_u(c, 0x1261u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2c20ull; f_42c589c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2fe8; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_s(c, 0xf81280u);
    goto L_41f2fe8;
L_41f2c40:;
    v_ldp_p(c, 0x54c41u);
    v_ld_u(c, 0x5260u);
    v_st_u(c, 0x13e1u);
    v_stp_p(c, 0xd7c40u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41f2c58ull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f2d1c; }
    v_ldp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2c64ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2df8; }
    v_ldp_p(c, 0x57c40u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1262u);
    v_st_u(c, 0x5260u);
    goto L_41f2ea4;
L_41f2c80:;
    v_ldp_p(c, 0x54c41u);
    v_ld_s(c, 0xf81280u);
    v_st_u(c, 0x13e1u);
    v_stp_p(c, 0xd7c02u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41f2c98ull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f2d64; }
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2ca4ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2e30; }
    v_ld_u(c, 0x53e0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x1260u);
    goto L_41f2e60;
L_41f2cbc:;
    g_addi64(c, 0x10261u);
    g_addi64(c, 0x20262u);
    g_addi64(c, 0x30263u);
    g_addi64(c, 0x10684u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41f2cd8ull; f_42c51dc(c);
    goto L_41f2fe4;
L_41f2cdc:;
    v_ldp_p(c, 0x54c41u);
    v_ld_u(c, 0x5260u);
    v_st_u(c, 0x13e1u);
    v_stp_p(c, 0xd7c40u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x41f2cf4ull; f_42c589c(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_41f2db0; }
    v_ldp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2d00ull; f_42c589c(c);
    v_ld_u(c, 0x13e1u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2e6c; }
    v_ld_u(c, 0x33e0u);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1260u);
    goto L_41f2e90;
L_41f2d1c:;
    v_ldp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2d24ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2e28; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x53e1u);
    v_st_u(c, 0x5261u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x41f2d44ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2ea0; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x53e1u);
    goto L_41f2ea4;
L_41f2d64:;
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2d6cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2fe4; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x33e0u);
    v_st_s(c, 0xf81280u);
    v_ldp_p(c, 0x54c01u);
    v_stp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2d90ull; f_42c589c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2fe8; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3260u);
    goto L_41f2fe8;
L_41f2db0:;
    v_ldp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2db8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2e98; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x53e1u);
    v_st_u(c, 0x5261u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x41f2dd8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2f64; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x53e2u);
    goto L_41f2f68;
L_41f2df8:;
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x13e1u);
    v_st_u(c, 0x3261u);
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x41f2e10ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2e28; }
    v_ldp_p(c, 0x57c02u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0xd4c40u);
    goto L_41f2ea4;
L_41f2e28:;
    v_ld_u(c, 0x33e1u);
    goto L_41f2ea4;
L_41f2e30:;
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x13e1u);
    v_st_u(c, 0x3261u);
    v_ld_s(c, 0xf81280u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x41f2e4cull; f_42c589c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2fe8; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3260u);
L_41f2e60:;
    v_ld_u(c, 0x13e0u);
    v_st_s(c, 0xf81280u);
    goto L_41f2fe8;
L_41f2e6c:;
    v_ld_u(c, 0x53e0u);
    v_stp_p(c, 0x54c20u);
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x41f2e7cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2e98; }
    v_ldp_p(c, 0x57c01u);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x3260u);
L_41f2e90:;
    v_st_u(c, 0x5261u);
    goto L_41f2f68;
L_41f2e98:;
    v_ld_u(c, 0x33e2u);
    goto L_41f2f68;
L_41f2ea0:;
    v_ld_u(c, 0x53e1u);
L_41f2ea4:;
    g_addi64(c, 0x30275u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_41f2f4c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_41f2ec8;
L_41f2ebc:;
    v_ld_u(c, 0x12a1u);
    g_addi64(c, 0x102d6u);
    g_mov64(c, 0x115u);
L_41f2ec8:;
    v_ld_u(c, 0x12a0u);
    v_stp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2ed4ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2f40; }
    v_ld_u(c, 0x53e0u);
    g_mov64(c, 0x2d8u);
L_41f2ee4:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[24]);
    g_addsub_is(c, 0x4071fu);
    v_st_u(c, 0x7100u);
    if (COND_EQ(c)) { goto L_41f2f1c; }
    v_ld_u(c, 0x3101u);
    g_addi64(c, 0x10718u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x41f2f08ull; f_42c589c(c);
    v_ld_u(c, 0x53e0u);
    if (((c->x[0] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41f2ee4; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[24]);
    g_addi64(c, 0x30109u);
    goto L_41f2f20;
L_41f2f1c:;
    g_mov64(c, 0x269u);
L_41f2f20:;
    g_addi64(c, 0x102a8u);
    v_ld_u(c, 0x33e0u);
    g_addsub_rs(c, 0x1d11fu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x10affu);
    v_st_u(c, 0x1120u);
    if (COND_EQ(c)) { goto L_41f2f58; }
L_41f2f40:;
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f2ebc; }
L_41f2f4c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    goto L_41f2fe8;
L_41f2f58:;
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    goto L_41f2fe8;
L_41f2f64:;
    v_ld_u(c, 0x53e2u);
L_41f2f68:;
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf81280u);
    v_stp_p(c, 0xd7c20u);
    c->x[30] = 0x41f2f78ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2fe4; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x5260u);
    v_ld_u(c, 0x53e0u);
    v_st_s(c, 0xf81280u);
    v_ldp_p(c, 0xd4c01u);
    v_stp_p(c, 0xd7c01u);
    c->x[30] = 0x41f2f9cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2fe4; }
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x1262u);
    v_st_u(c, 0x3260u);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x5261u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x41f2fc4ull; f_42c589c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_41f2fe8; }
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x3260u);
    goto L_41f2fe8;
L_41f2fe4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41f2fe8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41f3004(Cpu *c) {
    FN_ENTER(0x41f3004ull);
L_41f3004:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x46a67e8ull;
    c->x[30] = 0x41f3018ull; f_42c0bac(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x7a508u);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41f3030(Cpu *c) {
    FN_ENTER(0x41f3030ull);
L_41f3030:;
    g_ld64_r(c, 8, 0x46bef48u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
}
void f_41f3048(Cpu *c) {
    FN_ENTER(0x41f3048ull);
L_41f3048:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x46bef48u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x109u);
    if ((uint32_t)c->x[9] != 0) { goto L_41f3074; }
    c->x[0] = 0x46a67e8ull;
    c->x[30] = 0x41f3074ull; f_42bfabc(c);
L_41f3074:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x41f3080ull; f_41f3080(c);
    TAIL_CALL(f_41f3080(c));
}
void f_41f3080(Cpu *c) {
    FN_ENTER(0x41f3080ull);
L_41f3080:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41f308cull; f_42bd46c(c);
    c->x[30] = 0x41f3090ull; f_42cde7c(c);
    TAIL_CALL(f_41f3090(c));
}
void f_41f3090(Cpu *c) {
    FN_ENTER(0x41f3090ull);
L_41f3090:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475d0f0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[20]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f310c; }
    c->x[19] = 0x475d0f0ull;
    g_mov64(c, 0x260u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f30bcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f310c; }
    c->x[10] = (uint32_t)(0x6c070000u);
    c->x[11] = (uint32_t)(0x1571u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x8965u);
    g_st32_u(c, 0xa6bu);
L_41f30d8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] >> 30));
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x2u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addi64(c, 0x1108u);
    g_ldst_x(c, 0x59266cu);
    g_addi64(c, 0x1129u);
    g_addsub_is(c, 0x4e4d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f30d8; }
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x4e67fu);
    c->x[30] = 0x41f310cull; f_42c01cc(c);
L_41f310c:;
    g_ld64_u(c, 0x4e688u);
    c->x[9] = (uint64_t)(0xd20000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xd20d00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x20d20000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xd21ull);
    g_addi64(c, 0x110au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[11] = (uint64_t)(umulh64(c->x[11], c->x[9]));
    c->x[13] = (uint32_t)(0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x18d108u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11] * c->x[13]);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_addi64(c, 0x828cu);
    c->x[9] = (uint64_t)(umulh64(c->x[11], c->x[9]));
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_ldst_x(c, 0x1b398fu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[13]);
    g_ldst_x(c, 0x5b298bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[15] & 0x80000000u);
    g_ldst_x(c, 0x5b2188u);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)(0x99080000u);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0xb0dfu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[9] >> 1));
    c->x[9] = (uint32_t)(0x9d2c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5680u);
    g_ldst_x(c, 0x193988u);
    g_ld64_u(c, 0x4e688u);
    g_ldst_x(c, 0x5b2188u);
    g_st64_u(c, 0x4e68au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 11));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[8] << 7));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xefc60000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[8] << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 18));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f31c8(Cpu *c) {
    FN_ENTER(0x41f31c8ull);
L_41f31c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x46a67e8ull;
    c->x[30] = 0x41f31dcull; f_42c0bac(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x7a508u);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41f31f4(Cpu *c) {
    FN_ENTER(0x41f31f4ull);
L_41f31f4:;
    c->x[0] = 0x45bf0ccull;
    return;
}
void f_41f3200(Cpu *c) {
    FN_ENTER(0x41f3200ull);
L_41f3200:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f3214ull; f_42bddac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f3224(Cpu *c) {
    FN_ENTER(0x41f3224ull);
L_41f3224:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = rt_ticks();
    c->x[30] = 0x41f3234ull; f_42c4b2c(c);
    c->x[8] = (uint32_t)(0x26d60000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x94b3u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[0], 32) & 0xffffffffull));
    c->x[11] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    c->x[12] = (uint32_t)(0x112e0000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xbe8u);
    c->x[8] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[11] >> 32));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[12]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(0xffffffffc465ffffull);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffc000000000ull) | (ROR64(c->x[8], 26) & 0x3fffffffffull));
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x3600ull);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[0] >> 63));
    c->x[10] = (uint64_t)(0x20c4000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8] * c->x[11]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[11] = (uint32_t)(0xf0000u);
    c->x[9] = (uint64_t)(smulh64(c->x[9], c->x[10]));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4240u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[9], 7) & 0x1ffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] >> 63));
    c->x[0] = (uint64_t)(c->x[9] + c->x[8] * c->x[11]);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41f32b0(Cpu *c) {
    FN_ENTER(0x41f32b0ull);
L_41f32b0:;
    c->x[9] = (uint64_t)(0x431b000000000000ull);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xde8200000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xd7b60000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x34dbull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    return;
}
void f_41f32d4(Cpu *c) {
    FN_ENTER(0x41f32d4ull);
L_41f32d4:;
    c->x[8] = (uint32_t)(0xf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + c->x[0] * c->x[8]);
    return;
}
void f_41f32e4(Cpu *c) {
    FN_ENTER(0x41f32e4ull);
L_41f32e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = rt_ticks();
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42c4b2c(c));
}
void f_41f32f8(Cpu *c) {
    FN_ENTER(0x41f32f8ull);
L_41f32f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41f3304ull; f_42c02fc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x41f3310ull; f_41f3080(c);
    TAIL_CALL(f_41f3310(c));
}
void f_41f3310(Cpu *c) {
    FN_ENTER(0x41f3310ull);
L_41f3310:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41f331cull; f_42c966c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x41f3328ull; f_41f3080(c);
    TAIL_CALL(f_41f3328(c));
}
void f_41f3328(Cpu *c) {
    FN_ENTER(0x41f3328ull);
L_41f3328:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41f3334ull; f_42cb9cc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x41f3340ull; f_41f3080(c);
    TAIL_CALL(f_41f3340(c));
}
void f_41f3340(Cpu *c) {
    FN_ENTER(0x41f3340ull);
L_41f3340:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_41f336c; }
    c->x[1] = 0x45bf11eull;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41f336cull; f_42c09fc(c);
L_41f336c:;
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f3378ull; f_42cd4bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41f3388; }
    c->x[1] = 0x45bf149ull;
    c->x[30] = 0x41f3388ull; f_42c09fc(c);
L_41f3388:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    c->x[30] = 0x41f3398ull; f_41f3080(c);
    c->x[30] = 0x41f339cull; f_41f3080(c);
    TAIL_CALL(f_41f339c(c));
}
void f_41f339c(Cpu *c) {
    FN_ENTER(0x41f339cull);
L_41f339c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_41f33d4; }
    c->x[1] = 0x45bf168ull;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41f33d4ull; f_42c09fc(c);
L_41f33d4:;
    c->x[8] = (uint64_t)(0x5968000000000000ull);
    g_ld64_u(c, 0x281u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x2f0000000000ull);
    c->x[9] = (uint64_t)(0x112e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xe941ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xbe800000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x26d60000ull);
    g_addsub_rs(c, 0x1a2bfu);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x94b3ull);
    g_csel(c, 0xe5508u);
    c->x[9] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffc000000000ull) | (ROR64(c->x[9], 26) & 0x3fffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] >> 63));
    c->x[10] = (uint64_t)(0xffffffffc465ffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x3600ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_stp64_d(c, 0x17d09u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f3424ull; f_42c8dec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41f343c; }
    g_addsub_is(c, 0xdc81fu);
    if (COND_EQ(c)) { goto L_41f343c; }
    c->x[1] = 0x45bf199ull;
    c->x[30] = 0x41f343cull; f_42c09fc(c);
L_41f343c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
    c->x[30] = 0x41f3454ull; f_41f3080(c);
    c->x[30] = 0x41f3458ull; f_41f3080(c);
    c->x[30] = 0x41f345cull; f_41f3080(c);
    TAIL_CALL(f_41f345c(c));
}
void f_41f345c(Cpu *c) {
    FN_ENTER(0x41f345cull);
L_41f345c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41f3474ull; f_42cc0dc(c);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41f347cull; f_42ccafc(c);
    g_ld64_u(c, 0x262u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x27fu);
    g_st8_u(c, 0x227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ce01c(c));
}
void f_41f3498(Cpu *c) {
    FN_ENTER(0x41f3498ull);
L_41f3498:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475dad0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[20]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f34f8; }
    c->x[19] = 0x475dad0ull;
    g_mov64(c, 0x260u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f34c4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f34f8; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x261u);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st64_u(c, 0x1a7fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    v_stp_p(c, 0xd4c00u);
    g_ldst_s(c, 0x8cc3fu);
    g_ld64_u(c, 0x53800u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f34f0ull; f_400019c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f34f8ull; f_42c01cc(c);
L_41f34f8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f3508(Cpu *c) {
    FN_ENTER(0x41f3508ull);
L_41f3508:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x475dad0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[20]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f3568; }
    c->x[19] = 0x475dad0ull;
    g_mov64(c, 0x260u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f3534u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f3568; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x261u);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st64_u(c, 0x1a7fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    v_stp_p(c, 0xd4c00u);
    g_ldst_s(c, 0x8cc3fu);
    g_ld64_u(c, 0x53800u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f3560ull; f_400019c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f3568ull; f_42c01cc(c);
L_41f3568:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f3578(Cpu *c) {
    FN_ENTER(0x41f3578ull);
L_41f3578:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_41f35a4; }
    c->x[30] = 0x41f3594ull; f_41f3578(c);
    g_ld64_u(c, 0x660u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42cc1bc(c));
L_41f35a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f35b0(Cpu *c) {
    FN_ENTER(0x41f35b0ull);
L_41f35b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e108u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41f35d8ull; f_42cc1bc(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_41f35fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x41f35ecu);
    g_ld64_u(c, 0xa60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42cc1bc(c));
L_41f35fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f3608(Cpu *c) {
    FN_ENTER(0x41f3608ull);
L_41f3608:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e108u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41f3630ull; f_42cc1bc(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_41f364c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x41f3644u);
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x41f364cull; f_42cc1bc(c);
L_41f364c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f365c(Cpu *c) {
    FN_ENTER(0x41f365cull);
L_41f365c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_stp_p(c, 0xd0000u);
    v_st_u(c, 0x1000u);
    return;
}
void f_41f366c(Cpu *c) {
    FN_ENTER(0x41f366cull);
L_41f366c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_41f36c8; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_41f36c0; }
L_41f3690:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_41f36b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x41f36a4u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x41f36acull; f_42cc1bc(c);
    g_ld64_u(c, 0x668u);
L_41f36b0:;
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f3690; }
    g_ld64_u(c, 0x274u);
L_41f36c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f36c8ull; f_42cc1bc(c);
L_41f36c8:;
    g_ld64_u(c, 0xe74u);
    if (c->x[20] == 0) { goto L_41f3714; }
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_41f3704; }
L_41f36dc:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_41f36f4; }
    c->x[30] = 0x41f36e8ull; f_42cc60c(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x41f36f0ull; f_42cc1bc(c);
    g_ld64_u(c, 0x1268u);
L_41f36f4:;
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f36dc; }
    g_ld64_u(c, 0xe74u);
L_41f3704:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cc1bc(c));
L_41f3714:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f3720(Cpu *c) {
    FN_ENTER(0x41f3720ull);
L_41f3720:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f377c; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f3750u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f377c; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f3770ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f377cull; f_42c01cc(c);
L_41f377c:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f3788ull; f_42bddec(c);
    g_ldp64_d(c, 0x75128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f37f8; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba508u);
    if (c->x[8] == 0) { goto L_41f37f8; }
L_41f37e4:;
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_41f381c; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f37e4; }
L_41f37f8:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x1c2042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f3818ull; f_42c8f0c(c);
    c->x[30] = 0x41f381cull; f_42c968c(c);
L_41f381c:;
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_41f382c; }
    g_ld64_u(c, 0x513u);
    goto L_41f3830;
L_41f382c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41f3830:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f383cull; f_42bf85c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f385cull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f3864ull; f_42c384c(c);
    TAIL_CALL(f_41f3864(c));
}
void f_41f3864(Cpu *c) {
    FN_ENTER(0x41f3864ull);
L_41f3864:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f38c8; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f389cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f38c8; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f38bcull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f38c8ull; f_42c01cc(c);
L_41f38c8:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f38d4ull; f_42bddec(c);
    g_ldp64_d(c, 0x15528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f3968; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba516u);
    if (c->x[22] == 0) { goto L_41f3968; }
L_41f3930:;
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41f3948; }
    g_ld64_u(c, 0xad6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f3930; }
    goto L_41f3968;
L_41f3948:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41f3954ull; f_41f399c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41f3964ull; f_42c5a0c(c);
    g_st64_u(c, 0xa76u);
L_41f3968:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x46a68a8ull;
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bf85c(c));
    goto L_41f3984;
L_41f3984:;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f3994ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f399cull; f_42c384c(c);
    TAIL_CALL(f_41f399c(c));
}
void f_41f399c(Cpu *c) {
    FN_ENTER(0x41f399cull);
L_41f399c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[23] = (uint64_t)(0x9ddf000000000000ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_ldp64_d(c, 0x74d15u);
    g_ld64_u(c, 0x166au);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffff0000ffffull) | 0xeb380000ull);
    g_mov64(c, 0x34u);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1da55fu);
    if (COND_LS(c)) { goto L_41f3a7c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addi64(c, 0x1100u);
    c->x[30] = 0x41f39ecull; f_42c61dc(c);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41f39f8ull; f_42bd00c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_41f3af4; }
    g_ldp64_d(c, 0x74d00u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_41f3a70; }
    g_mov64(c, 0x9u);
L_41f3a10:;
    g_ld64_u(c, 0x12au);
    if (c->x[10] == 0) { goto L_41f3a64; }
L_41f3a18:;
    g_ldp64_d(c, 0x1298bu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 61) & 0xfffffff8ull);
    g_addi64(c, 0x816bu);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[13]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[23]);
    c->x[13] = (uint64_t)(c->x[11] ^ c->x[13]);
    c->x[11] = (uint64_t)(c->x[13] ^ (c->x[11] >> 47));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[23]);
    c->x[11] = (uint64_t)(c->x[11] ^ (c->x[11] >> 47));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[23]);
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[22]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[22]);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1baeadu);
    g_st64_u(c, 0x54du);
    g_ldst_x(c, 0x19aeaau);
    g_mov64(c, 0x18au);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f3a18; }
L_41f3a64:;
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f3a10; }
L_41f3a70:;
    c->x[30] = 0x41f3a74ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 3));
    g_stp64_d(c, 0x74d15u);
L_41f3a7c:;
    c->x[10] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    g_addi64(c, 0x814au);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[23]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[23]);
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[8]));
    c->x[8] = (uint64_t)(c->x[9] - c->x[10] * c->x[8]);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bdeb6u);
    c->x[30] = 0x41f3ac4ull; f_42c052c(c);
    g_ldst_x(c, 0x19dea0u);
    if (c->x[0] == 0) { goto L_41f3af4; }
    g_ld64_u(c, 0x1668u);
    g_stp64_d(c, 0x102d4u);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1668u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_41f3af4:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f3afcull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f3b04ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f3b1cull; f_42c4f9c(c);
    TAIL_CALL(f_41f3b1c(c));
}
void f_41f3b1c(Cpu *c) {
    FN_ENTER(0x41f3b1cull);
L_41f3b1c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ldp64_d(c, 0x95128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_41f3ba8; }
    g_ld64_u(c, 0xe95u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82137u);
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x41f3b64ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_41f3bc8; }
    g_addsub_is(c, 0x4effu);
    if (COND_CC(c)) { goto L_41f3b8c; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[24] = (uint64_t)(ROR64(c->x[23], 1) & 0x7fffffffffffffffull);
    c->x[2] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffffffffffff8ull);
    hle_memcpy(c);
    goto L_41f3b90;
L_41f3b8c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_41f3b90:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f3b98ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[24] << 3));
    c->x[9] = (uint64_t)(c->x[22] + (c->x[23] << 3));
    g_stp64_d(c, 0x75116u);
    g_st64_u(c, 0x1689u);
L_41f3ba8:;
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x1289u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_41f3bc8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f3bd0ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f3bd8ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f3bf0ull; f_42c4f9c(c);
    TAIL_CALL(f_41f3bf0(c));
}
void f_41f3bf0(Cpu *c) {
    FN_ENTER(0x41f3bf0ull);
L_41f3bf0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f3c54; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f3c28u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f3c54; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f3c48ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f3c54ull; f_42c01cc(c);
L_41f3c54:;
    c->x[0] = (uint64_t)(0x46a6000ull);
    c->x[23] = (uint64_t)(0x9ddf000000000000ull);
    g_addi64(c, 0x8a8000u);
    c->x[23] = (uint64_t)((c->x[23] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[30] = 0x41f3c70ull; f_42bddec(c);
    g_ldp64_d(c, 0x15115u);
    g_ld64_u(c, 0xa8au);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1da55fu);
    if (COND_LS(c)) { goto L_41f3d28; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addi64(c, 0x1100u);
    c->x[30] = 0x41f3c94ull; f_42c61dc(c);
    g_mov64(c, 0x16u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f3ca4ull; f_42bd00c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_41f3de4; }
    g_ldp64_d(c, 0x15100u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_41f3d1c; }
    g_mov64(c, 0x9u);
L_41f3cbc:;
    g_ld64_u(c, 0x12au);
    if (c->x[10] == 0) { goto L_41f3d10; }
L_41f3cc4:;
    g_ldp64_d(c, 0x3298bu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 61) & 0xfffffff8ull);
    g_addi64(c, 0x816bu);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[13]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[23]);
    c->x[13] = (uint64_t)(c->x[11] ^ c->x[13]);
    c->x[11] = (uint64_t)(c->x[13] ^ (c->x[11] >> 47));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[23]);
    c->x[11] = (uint64_t)(c->x[11] ^ (c->x[11] >> 47));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[23]);
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[22]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[22]);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1baeadu);
    g_st64_u(c, 0x94du);
    g_ldst_x(c, 0x19aeaau);
    g_mov64(c, 0x18au);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f3cc4; }
L_41f3d10:;
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f3cbc; }
L_41f3d1c:;
    c->x[30] = 0x41f3d20ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 3));
    g_stp64_d(c, 0x15115u);
L_41f3d28:;
    c->x[10] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    g_addi64(c, 0x814au);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[23]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[23]);
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[8]));
    c->x[8] = (uint64_t)(c->x[9] - c->x[10] * c->x[8]);
    c->x[24] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1be2b7u);
    c->x[30] = 0x41f3d70ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    g_ldst_x(c, 0x19e2b6u);
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x1be108u);
    if (c->x[8] == 0) { goto L_41f3db8; }
    g_ld64_u(c, 0xa88u);
    c->x[0] = 0x46a68a8ull;
    g_stp64_d(c, 0x35af3u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x41f3da0ull; f_42bf85c(c);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_41f3db8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f3dc0ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f3dc8ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f3de0ull; f_42c4f9c(c);
    goto L_41f3e0c;
L_41f3de4:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f3decull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f3df4ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f3e0cull; f_42c4f9c(c);
L_41f3e0c:;
    goto L_41f3e14;
    goto L_41f3e14;
L_41f3e14:;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f3e24ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f3e2cull; f_42c384c(c);
    TAIL_CALL(f_41f3e2c(c));
}
void f_41f3e2c(Cpu *c) {
    FN_ENTER(0x41f3e2cull);
L_41f3e2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f3e8c; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f3e60u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f3e8c; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f3e80ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f3e8cull; f_42c01cc(c);
L_41f3e8c:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f3e98ull; f_42bddec(c);
    g_ldp64_d(c, 0x74d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f3fb0; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba514u);
    if (c->x[20] == 0) { goto L_41f3fb0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
L_41f3ef8:;
    g_ld64_u(c, 0x28bu);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_EQ(c)) { goto L_41f3f18; }
    g_ld64_u(c, 0x68bu);
    g_mov64(c, 0x28au);
    g_mov64(c, 0x174u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f3ef8; }
    goto L_41f3fb0;
L_41f3f18:;
    g_ld64_u(c, 0x68bu);
    if (c->x[10] == 0) { goto L_41f3f28; }
    g_st64_u(c, 0x54bu);
    goto L_41f3f2c;
L_41f3f28:;
    g_ldst_x(c, 0x59a50bu);
L_41f3f2c:;
    g_ld64_u(c, 0x1669u);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x1669u);
    if (c->x[8] == 0) { goto L_41f3fa8; }
    g_ldp64_d(c, 0x72120u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_41f3f88; }
L_41f3f4c:;
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_EQ(c)) { goto L_41f3f88; }
    g_addi64(c, 0x8000u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f3f4c; }
L_41f3f64:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x2da042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f3f84ull; f_42c8f0c(c);
    c->x[30] = 0x41f3f88ull; f_42c968c(c);
L_41f3f88:;
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41f3f64; }
    g_addi64(c, 0x8529u);
    g_addsub_rs(c, 0x18122u);
    g_st64_u(c, 0x1109u);
    if (COND_EQ(c)) { goto L_41f3fa8; }
    g_addi64(c, 0x8001u);
    hle_memmove(c);
L_41f3fa8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f3fb0ull; f_42cc1bc(c);
L_41f3fb0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x46a68a8ull;
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bf85c(c));
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f3fd8ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f3fe0ull; f_42c384c(c);
    TAIL_CALL(f_41f3fe0(c));
}
void f_41f3fe0(Cpu *c) {
    FN_ENTER(0x41f3fe0ull);
L_41f3fe0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f403c; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4010u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f403c; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4030ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f403cull; f_42c01cc(c);
L_41f403c:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4048ull; f_42bddec(c);
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a129u);
    if (COND_EQ(c)) { goto L_41f40e0; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba508u);
    if (c->x[8] == 0) { goto L_41f40e0; }
L_41f40a0:;
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_41f40b8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f40a0; }
    goto L_41f40e0;
L_41f40b8:;
    g_ldp64_d(c, 0x72149u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_41f40e0; }
L_41f40c4:;
    g_addi64(c, 0x854bu);
    g_addsub_rs(c, 0x1ad3fu);
    g_st64_u(c, 0x110bu);
    g_ldst_s(c, 0x1f81d4cu);
    g_mov64(c, 0x16au);
    g_st64_u(c, 0x99fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f40c4; }
L_41f40e0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a68a8ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bf85c(c));
}
void f_41f40f4(Cpu *c) {
    FN_ENTER(0x41f40f4ull);
L_41f40f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x475dac0ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4154; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4128u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4154; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4148ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4154ull; f_42c01cc(c);
L_41f4154:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4160ull; f_42bddec(c);
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a129u);
    if (COND_EQ(c)) { goto L_41f41cc; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba500u);
    if (c->x[0] == 0) { goto L_41f41cc; }
L_41f41b8:;
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_41f421c; }
    g_ld64_u(c, 0x800u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f41b8; }
L_41f41cc:;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f420c; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f41e0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f420c; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4200ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f420cull; f_42c01cc(c);
L_41f420c:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4218ull; f_42bf85c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41f421c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41f422c(Cpu *c) {
    FN_ENTER(0x41f422cull);
L_41f422c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    g_ldp64_d(c, 0x10169u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[11] * c->x[10]);
    g_ldst_x(c, 0x5ba120u);
    if (c->x[0] == 0) { goto L_41f42c8; }
L_41f4288:;
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_41f42c0; }
    g_ld64_u(c, 0x800u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4288; }
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x213042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f42bcull; f_42c8f0c(c);
    c->x[30] = 0x41f42c0ull; f_42c968c(c);
L_41f42c0:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_41f42c8:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x1e8042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f42e8ull; f_42c8f0c(c);
    c->x[30] = 0x41f42ecull; f_42c968c(c);
    TAIL_CALL(f_41f42ec(c));
}
void f_41f42ec(Cpu *c) {
    FN_ENTER(0x41f42ecull);
L_41f42ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x475dac0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f433c; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4310u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f433c; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4330ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f433cull; f_42c01cc(c);
L_41f433c:;
    c->x[0] = 0x46a68a8ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bf85c(c));
}
void f_41f434c(Cpu *c) {
    FN_ENTER(0x41f434cull);
L_41f434c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f43ac; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4380u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f43ac; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f43a0ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f43acull; f_42c01cc(c);
L_41f43ac:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f43b8ull; f_42bddec(c);
    g_ldp64_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1a129u);
    if (COND_EQ(c)) { goto L_41f448c; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba515u);
    if (c->x[21] == 0) { goto L_41f448c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
L_41f4414:;
    g_ld64_u(c, 0x6abu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_EQ(c)) { goto L_41f4434; }
    g_ld64_u(c, 0xaabu);
    g_mov64(c, 0x2aau);
    g_mov64(c, 0x175u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4414; }
    goto L_41f448c;
L_41f4434:;
    g_ld64_u(c, 0xaabu);
    if (c->x[10] == 0) { goto L_41f4444; }
    g_st64_u(c, 0x94bu);
    goto L_41f4448;
L_41f4444:;
    g_ldst_x(c, 0x59a50bu);
L_41f4448:;
    g_ldp64_d(c, 0x75408u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_41f4474; }
L_41f4454:;
    g_addi64(c, 0x8409u);
    g_addsub_rs(c, 0x1a51fu);
    g_st64_u(c, 0x12a9u);
    g_ldst_s(c, 0x1f81c0au);
    g_mov64(c, 0x120u);
    g_st64_u(c, 0x95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f4454; }
    g_mov64(c, 0x100u);
L_41f4474:;
    c->x[30] = 0x41f4478ull; f_42cc1bc(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f4480ull; f_42cc1bc(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xa68u);
L_41f448c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x46a68a8ull;
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bf85c(c));
}
void f_41f44a4(Cpu *c) {
    FN_ENTER(0x41f44a4ull);
L_41f44a4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4508; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f44dcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4508; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f44fcull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4508ull; f_42c01cc(c);
L_41f4508:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4514ull; f_42bddec(c);
    g_ldp64_d(c, 0x75568u);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_EQ(c)) { goto L_41f468c; }
    c->x[9] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[12] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xeb380000ull);
    g_addi64(c, 0x818cu);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[10] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[12] = (uint64_t)(c->x[12] ^ c->x[10]);
    c->x[12] = (uint64_t)(0ull + c->x[12] * c->x[9]);
    c->x[10] = (uint64_t)(c->x[12] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[12] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[12] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    c->x[10] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[10]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[10]);
    g_ldst_x(c, 0x5bb113u);
    if (c->x[19] == 0) { goto L_41f458c; }
L_41f4570:;
    g_ld64_u(c, 0x26cu);
    g_addsub_rs(c, 0x1d19fu);
    if (COND_EQ(c)) { goto L_41f4584; }
    g_ld64_u(c, 0x673u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4570; }
L_41f4584:;
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_EQ(c)) { goto L_41f45d8; }
L_41f458c:;
    c->x[12] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffff8ull);
    g_addi64(c, 0x818cu);
    c->x[11] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    c->x[12] = (uint64_t)(c->x[12] ^ c->x[11]);
    c->x[12] = (uint64_t)(0ull + c->x[12] * c->x[9]);
    c->x[11] = (uint64_t)(c->x[12] ^ c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] ^ (c->x[12] >> 47));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] ^ (c->x[11] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[11] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[11] * c->x[10]);
    g_ldst_x(c, 0x5ba508u);
    if (c->x[8] == 0) { goto L_41f45d8; }
L_41f45c4:;
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_EQ(c)) { goto L_41f45ec; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f45c4; }
L_41f45d8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f45dc:;
    if (c->x[19] != 0) { goto L_41f45f4; }
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_41f45fc;
L_41f45ec:;
    g_ld64_u(c, 0x916u);
    if (c->x[19] == 0) { goto L_41f46a4; }
L_41f45f4:;
    g_ld64_u(c, 0xa68u);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_41f45fc:;
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_41f468c; }
    if (c->x[8] == 0) { goto L_41f4670; }
    g_ldp64_d(c, 0x72120u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_41f4650; }
L_41f4614:;
    g_ld64_u(c, 0xau);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_41f4650; }
    g_addi64(c, 0x8000u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f4614; }
L_41f462c:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x2da042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f464cull; f_42c8f0c(c);
    c->x[30] = 0x41f4650ull; f_42c968c(c);
L_41f4650:;
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41f462c; }
    g_addi64(c, 0x8529u);
    g_addsub_rs(c, 0x18122u);
    g_st64_u(c, 0x1109u);
    if (COND_EQ(c)) { goto L_41f4670; }
    g_addi64(c, 0x8001u);
    hle_memmove(c);
L_41f4670:;
    if ((uint32_t)c->x[20] == 0) { goto L_41f468c; }
    g_st64_u(c, 0xa7fu);
    if (c->x[22] == 0) { goto L_41f468c; }
    g_st64_u(c, 0xa76u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41f468cull; f_42c5a0c(c);
L_41f468c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x46a68a8ull;
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bf85c(c));
L_41f46a4:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f46b0ull; f_41f399c(c);
    g_mov64(c, 0x13u);
    __asm__ volatile("" ::: "memory"); goto L_41f45dc;
    goto L_41f46bc;
L_41f46bc:;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f46ccull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f46d4ull; f_42c384c(c);
    TAIL_CALL(f_41f46d4(c));
}
void f_41f46d4(Cpu *c) {
    FN_ENTER(0x41f46d4ull);
L_41f46d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4730; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4704u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4730; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4724ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4730ull; f_42c01cc(c);
L_41f4730:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f473cull; f_42bddec(c);
    g_ldp64_d(c, 0x75128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f47d0; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba508u);
    if (c->x[8] == 0) { goto L_41f47d0; }
L_41f4798:;
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_41f47b0; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4798; }
    goto L_41f47d0;
L_41f47b0:;
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_41f47d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41f47c8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_41f47d4;
L_41f47d0:;
    c->x[19] = (uint32_t)(0u | 0u);
L_41f47d4:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f47e0ull; f_42bf85c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4800ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f4808ull; f_42c384c(c);
    TAIL_CALL(f_41f4808(c));
}
void f_41f4808(Cpu *c) {
    FN_ENTER(0x41f4808ull);
L_41f4808:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4864; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4838u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4864; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4858ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4864ull; f_42c01cc(c);
L_41f4864:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4870ull; f_42bddec(c);
    g_ldp64_d(c, 0x75128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f4904; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba508u);
    if (c->x[8] == 0) { goto L_41f4904; }
L_41f48cc:;
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_41f48e4; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f48cc; }
    goto L_41f4904;
L_41f48e4:;
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_41f4904; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41f48fcu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_41f4908;
L_41f4904:;
    c->x[19] = (uint32_t)(0u | 0u);
L_41f4908:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4914ull; f_42bf85c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4934ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f493cull; f_42c384c(c);
    TAIL_CALL(f_41f493c(c));
}
void f_41f493c(Cpu *c) {
    FN_ENTER(0x41f493cull);
L_41f493c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f49a0; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4974u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f49a0; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4994ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f49a0ull; f_42c01cc(c);
L_41f49a0:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f49acull; f_42bddec(c);
    g_ldp64_d(c, 0x75528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f4a44; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba508u);
    if (c->x[8] == 0) { goto L_41f4a44; }
L_41f4a08:;
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41f4a20; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4a08; }
    goto L_41f4a44;
L_41f4a20:;
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_41f4a44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x41f4a3cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_41f4a48;
L_41f4a44:;
    c->x[19] = (uint32_t)(0u | 0u);
L_41f4a48:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4a54ull; f_42bf85c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4a78ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f4a80ull; f_42c384c(c);
    TAIL_CALL(f_41f4a80(c));
}
void f_41f4a80(Cpu *c) {
    FN_ENTER(0x41f4a80ull);
L_41f4a80:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4ae4; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4ab8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4ae4; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4ad8ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4ae4ull; f_42c01cc(c);
L_41f4ae4:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4af0ull; f_42bddec(c);
    g_ldp64_d(c, 0x75528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f4b88; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[9] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
    g_ldst_x(c, 0x5ba508u);
    if (c->x[8] == 0) { goto L_41f4b88; }
L_41f4b4c:;
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_41f4b64; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4b4c; }
    goto L_41f4b88;
L_41f4b64:;
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_41f4b88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x41f4b80u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_41f4b8c;
L_41f4b88:;
    c->x[19] = (uint32_t)(0u | 0u);
L_41f4b8c:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4b98ull; f_42bf85c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4bbcull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f4bc4ull; f_42c384c(c);
    TAIL_CALL(f_41f4bc4(c));
}
void f_41f4bc4(Cpu *c) {
    FN_ENTER(0x41f4bc4ull);
L_41f4bc4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4c28; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4bfcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4c28; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4c1cull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4c28ull; f_42c01cc(c);
L_41f4c28:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4c34ull; f_42bddec(c);
    g_ldp64_d(c, 0x75589u);
    g_addsub_rs(c, 0x1b13fu);
    if (COND_EQ(c)) { goto L_41f4cfc; }
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    g_addi64(c, 0x816bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[8]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[11] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[11] >> 47));
    c->x[11] = (uint64_t)(c->x[12] - c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[11], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[13] = (uint64_t)(udiv64(c->x[8], c->x[11]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[13] * c->x[11]);
    g_ldst_x(c, 0x5ba128u);
    if (c->x[8] == 0) { goto L_41f4cac; }
L_41f4c90:;
    g_ld64_u(c, 0x10du);
    g_addsub_rs(c, 0x1d1bfu);
    if (COND_EQ(c)) { goto L_41f4ca4; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4c90; }
L_41f4ca4:;
    g_addsub_rs(c, 0x1b13fu);
    if (COND_EQ(c)) { goto L_41f4d08; }
L_41f4cac:;
    c->x[13] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    g_addi64(c, 0x81adu);
    c->x[12] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[13] = (uint64_t)(c->x[13] ^ c->x[12]);
    c->x[13] = (uint64_t)(0ull + c->x[13] * c->x[10]);
    c->x[12] = (uint64_t)(c->x[13] ^ c->x[12]);
    c->x[12] = (uint64_t)(c->x[12] ^ (c->x[13] >> 47));
    c->x[12] = (uint64_t)(0ull + c->x[12] * c->x[10]);
    c->x[12] = (uint64_t)(c->x[12] ^ (c->x[12] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[12] * c->x[10]);
    c->x[12] = (uint64_t)(udiv64(c->x[10], c->x[11]));
    c->x[10] = (uint64_t)(c->x[10] - c->x[12] * c->x[11]);
    g_ldst_x(c, 0x5ba929u);
    if (c->x[9] == 0) { goto L_41f4d0c; }
L_41f4ce4:;
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_41f4d0c; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4ce4; }
    goto L_41f4d0c;
L_41f4cfc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_41f4d1c;
L_41f4d08:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_41f4d0c:;
    if (c->x[8] == 0) { goto L_41f4d14; }
    g_ld64_u(c, 0x908u);
L_41f4d14:;
    if (c->x[9] == 0) { goto L_41f4d1c; }
    g_ld64_u(c, 0x929u);
L_41f4d1c:;
    c->x[0] = (uint64_t)(0x46a6000ull);
    g_addsub_rs(c, 0x1a51fu);
    g_addi64(c, 0x8a8000u);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[30] = 0x41f4d3cull; f_42bf85c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41f4d50(Cpu *c) {
    FN_ENTER(0x41f4d50ull);
L_41f4d50:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4db4; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4d88u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4db4; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4da8ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4db4ull; f_42c01cc(c);
L_41f4db4:;
    c->x[0] = (uint64_t)(0x46a6000ull);
    c->x[22] = (uint64_t)(0x9ddf000000000000ull);
    g_addi64(c, 0x8a8000u);
    c->x[22] = (uint64_t)((c->x[22] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[30] = 0x41f4dd0ull; f_42bddec(c);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8129u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    g_ldp64_d(c, 0x15549u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[11] * c->x[10]);
    g_ldst_x(c, 0x5ba128u);
    if (c->x[8] == 0) { goto L_41f4f3c; }
L_41f4e14:;
    g_ld64_u(c, 0x50bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_EQ(c)) { goto L_41f4e4c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4e14; }
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x265042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f4e48ull; f_42c8f0c(c);
    c->x[30] = 0x41f4e4cull; f_42c968c(c);
L_41f4e4c:;
    c->x[12] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    g_addi64(c, 0x818cu);
    c->x[11] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[12] = (uint64_t)(c->x[12] ^ c->x[11]);
    c->x[12] = (uint64_t)(0ull + c->x[12] * c->x[22]);
    c->x[11] = (uint64_t)(c->x[12] ^ c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] ^ (c->x[12] >> 47));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[22]);
    c->x[11] = (uint64_t)(c->x[11] ^ (c->x[11] >> 47));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[22]);
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[10]));
    c->x[10] = (uint64_t)(c->x[11] - c->x[12] * c->x[10]);
    g_ldst_x(c, 0x5ba929u);
    if (c->x[9] == 0) { goto L_41f4f60; }
L_41f4e84:;
    g_ld64_u(c, 0x52au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_41f4ebc; }
    g_ld64_u(c, 0x929u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f4e84; }
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x2b3042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f4eb8ull; f_42c8f0c(c);
    c->x[30] = 0x41f4ebcull; f_42c968c(c);
L_41f4ebc:;
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0xd0bu);
    g_st64_u(c, 0xd0au);
    g_st64_u(c, 0xd2bu);
    g_ld64_u(c, 0x112au);
    g_ld64_u(c, 0x110bu);
    g_st64_u(c, 0x110au);
    g_st64_u(c, 0x112bu);
    g_ld64_u(c, 0x152au);
    g_ld64_u(c, 0x150bu);
    g_st64_u(c, 0x150au);
    g_st64_u(c, 0x152bu);
    g_ldp64_d(c, 0x7216au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_41f4f08; }
L_41f4ef8:;
    g_ldst_s(c, 0x85d4cu);
    g_st64_u(c, 0x988u);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f4ef8; }
L_41f4f08:;
    g_ldp64_d(c, 0x72548u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_41f4f24; }
L_41f4f14:;
    g_ldst_s(c, 0x85d0bu);
    g_st64_u(c, 0x969u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f4f14; }
L_41f4f24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x46a68a8ull;
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bf85c(c));
L_41f4f3c:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x23e042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f4f5cull; f_42c8f0c(c);
    c->x[30] = 0x41f4f60ull; f_42c968c(c);
L_41f4f60:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x45bf000ull);
    c->x[2] = (uint64_t)(0x45bf000ull);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x1be021u);
    g_addi64(c, 0x28c042u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x41f4f80ull; f_42c8f0c(c);
    c->x[30] = 0x41f4f84ull; f_42c968c(c);
    goto L_41f4f88;
L_41f4f88:;
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f4f98ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f4fa0ull; f_42c384c(c);
    TAIL_CALL(f_41f4fa0(c));
}
void f_41f4fa0(Cpu *c) {
    FN_ENTER(0x41f4fa0ull);
L_41f4fa0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475dac0ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f4ffc; }
    c->x[0] = 0x475dac0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f4fd0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f4ffc; }
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46a6000ull);
    g_ld64_u(c, 0x2f000u);
    g_addi64(c, 0x8a8021u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f4ff0ull; f_400019c(c);
    c->x[0] = 0x475dac0ull;
    c->x[30] = 0x41f4ffcull; f_42c01cc(c);
L_41f4ffc:;
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f5008ull; f_42bddec(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41f5014ull; f_41f399c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a68a8ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bf85c(c));
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a68a8ull;
    c->x[30] = 0x41f5038ull; f_42bf85c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5040ull; f_42c384c(c);
    TAIL_CALL(f_41f5040(c));
}
void f_41f5040(Cpu *c) {
    FN_ENTER(0x41f5040ull);
L_41f5040:;
    TAIL_CALL(f_42bc98c(c));
}
void f_41f5044(Cpu *c) {
    FN_ENTER(0x41f5044ull);
L_41f5044:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41f5050ull; f_42bc98c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41f505c(Cpu *c) {
    FN_ENTER(0x41f505cull);
L_41f505c:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42cc9ec(c));
}
void f_41f5064(Cpu *c) {
    FN_ENTER(0x41f5064ull);
L_41f5064:;
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_st64_u(c, 0x128u);
    TAIL_CALL(f_42c345c(c));
}
void f_41f5078(Cpu *c) {
    FN_ENTER(0x41f5078ull);
L_41f5078:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_41f50b0; }
    c->x[30] = 0x41f50a0ull; f_42c345c(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x41f50a8ull; f_42cc9ec(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
L_41f50b0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f50c0(Cpu *c) {
    FN_ENTER(0x41f50c0ull);
L_41f50c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x68908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41f50e4ull; f_42bef5c(c);
    g_st64_u(c, 0x660u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f50f4(Cpu *c) {
    FN_ENTER(0x41f50f4ull);
L_41f50f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x41f5108ull; f_42bef5c(c);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f5118(Cpu *c) {
    FN_ENTER(0x41f5118ull);
L_41f5118:;
    c->x[9] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x68929u);
    g_ld64_u(c, 0x500u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    TAIL_CALL(f_42cc9ec(c));
}
void f_41f5134(Cpu *c) {
    FN_ENTER(0x41f5134ull);
L_41f5134:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x68908u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41f515cull; f_42cc9ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f516c(Cpu *c) {
    FN_ENTER(0x41f516cull);
L_41f516c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x674u);
    c->x[30] = 0x41f518cull; f_42cc9ec(c);
    if (c->x[20] != 0) { goto L_41f5194; }
    c->x[30] = 0x41f5194ull; f_42cde7c(c);
L_41f5194:;
    g_ld64_u(c, 0x673u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7f3u);
    c->x[30] = 0x41f51a4ull; f_42c345c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f51acull; f_42caa6c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f51b8ull; f_42cc9ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f51c0ull; f_42c384c(c);
    TAIL_CALL(f_41f51c0(c));
}
void f_41f51c0(Cpu *c) {
    FN_ENTER(0x41f51c0ull);
L_41f51c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x41f51d0ull; f_42bbf9c(c);
    c->x[30] = 0x41f51d4ull; f_42cde7c(c);
    TAIL_CALL(f_41f51d4(c));
}
void f_41f51d4(Cpu *c) {
    FN_ENTER(0x41f51d4ull);
L_41f51d4:;
    c->x[0] = 0x45bf35cull;
    return;
}
void f_41f51e0(Cpu *c) {
    FN_ENTER(0x41f51e0ull);
L_41f51e0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x883fu);
    if (COND_HI(c)) { goto L_41f5214; }
    c->x[10] = 0x45bf348ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41f5200u: goto L_41f5200; case 0x41f5228u: goto L_41f5228; case 0x41f523cu: goto L_41f523c; case 0x41f5250u: goto L_41f5250; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41f5200:;
    c->x[1] = (uint64_t)(0x45bf000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x363021u);
    c->x[2] = (uint32_t)(0x58u);
    goto L_41f5260;
L_41f5214:;
    c->x[1] = (uint64_t)(0x45bf000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x476021u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    goto L_41f5260;
L_41f5228:;
    c->x[1] = (uint64_t)(0x45bf000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x3bc021u);
    c->x[2] = (uint32_t)(0x48u);
    goto L_41f5260;
L_41f523c:;
    c->x[1] = (uint64_t)(0x45bf000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x405021u);
    c->x[2] = (uint32_t)(0x2eu);
    goto L_41f5260;
L_41f5250:;
    c->x[1] = (uint64_t)(0x45bf000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x434021u);
    c->x[2] = (uint32_t)(0x41u);
L_41f5260:;
    g_mov64(c, 0x100u);
    g_st64_u(c, 0x91fu);
    v_st_u(c, 0x1100u);
    TAIL_CALL(f_42bfe7c(c));
}
void f_41f5270(Cpu *c) {
    FN_ENTER(0x41f5270ull);
L_41f5270:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475db08ull;
    g_addi64(c, 0x8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f52cc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f5294u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f52cc; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f52c4ull; f_400019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f52ccull; f_42c01cc(c);
L_41f52cc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x475db08ull;
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f52e0(Cpu *c) {
    FN_ENTER(0x41f52e0ull);
L_41f52e0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xb7e62u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x13e1u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41f5304ull; f_42ce6ec(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5310ull; f_42bfd1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f5318ull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bde60u);
    v_ld_u(c, 0x53e0u);
    g_addi64(c, 0x10108u);
    v_st_u(c, 0x3260u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f534cull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5354ull; f_42c384c(c);
    TAIL_CALL(f_41f5354(c));
}
void f_41f5354(Cpu *c) {
    FN_ENTER(0x41f5354ull);
L_41f5354:;
    TAIL_CALL(f_42cd0ec(c));
}
void f_41f5358(Cpu *c) {
    FN_ENTER(0x41f5358ull);
L_41f5358:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f536cull; f_42cd0ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f537c(Cpu *c) {
    FN_ENTER(0x41f537cull);
L_41f537c:;
    if (c->x[0] == 0) { goto L_41f538c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41f538c:;
    return;
}
void f_41f5390(Cpu *c) {
    FN_ENTER(0x41f5390ull);
L_41f5390:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f53b4ull; f_42bddec(c);
    g_ld8_u(c, 0x10288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f5404; }
    g_ld64_u(c, 0xa95u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41f53ccull; f_42bdb3c(c);
    if (c->x[21] != 0) { goto L_41f5404; }
    g_ld32_u(c, 0x4288u);
    c->x[9] = (uint32_t)(0x5u);
    g_addi64(c, 0x38280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x4288u);
    c->x[30] = 0x41f53e8ull; f_42c5acc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f53f0ull; f_42bf85c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_41f5404:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f540cull; f_42c2dac(c);
    c->x[21] = 0x475db08ull;
    g_addi64(c, 0x82a8u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f5464; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f542cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f5464; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2b6u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ec8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f545cull; f_400019c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f5464ull; f_42c01cc(c);
L_41f5464:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x97ea8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41f5478ull; f_42ce6ec(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5484ull; f_42bfd1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f548cull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bde60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3280u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f54bcull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    goto L_41f54e0;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f54d0ull; f_42cbbdc(c);
    goto L_41f54d8;
    g_mov64(c, 0x15u);
L_41f54d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f54e0ull; f_42bcf5c(c);
L_41f54e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f54e8ull; f_42bf85c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f54f0ull; f_42c384c(c);
    TAIL_CALL(f_41f54f0(c));
}
void f_41f54f0(Cpu *c) {
    FN_ENTER(0x41f54f0ull);
L_41f54f0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5514ull; f_42bddec(c);
    g_ld8_u(c, 0x10288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f556c; }
    g_ld64_u(c, 0xa95u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41f552cull; f_42bdb3c(c);
    if (c->x[21] != 0) { goto L_41f556c; }
    g_ld32_u(c, 0x4288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_st32_u(c, 0x4288u);
    c->x[30] = 0x41f5540ull; f_42cc0dc(c);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41f5548ull; f_42ccafc(c);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f5550ull; f_42bfb2c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5558ull; f_42bf85c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_41f556c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f5574ull; f_42c2dac(c);
    c->x[21] = 0x475db08ull;
    g_addi64(c, 0x82a8u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f55cc; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f5594u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f55cc; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2b6u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ec8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f55c4ull; f_400019c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f55ccull; f_42c01cc(c);
L_41f55cc:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x97ea8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41f55e0ull; f_42ce6ec(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f55ecull; f_42bfd1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f55f4ull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bde60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3280u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f5624ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f5630ull; f_42cbbdc(c);
    goto L_41f5638;
    g_mov64(c, 0x15u);
L_41f5638:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5640ull; f_42bcf5c(c);
    goto L_41f5648;
    g_mov64(c, 0x15u);
L_41f5648:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5650ull; f_42bf85c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f5658ull; f_42c384c(c);
    TAIL_CALL(f_41f5658(c));
}
void f_41f5658(Cpu *c) {
    FN_ENTER(0x41f5658ull);
L_41f5658:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41f5680ull; f_42bddec(c);
    g_ld8_u(c, 0x10288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f56d8; }
    g_ld64_u(c, 0xa96u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41f5698ull; f_42bdb3c(c);
    if (c->x[22] != 0) { goto L_41f56d8; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41f56a8ull; f_42c7abc(c);
    g_ld32_u(c, 0x4288u);
    g_addi64(c, 0x38280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x4288u);
    c->x[30] = 0x41f56bcull; f_42c5acc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f56c4ull; f_42bf85c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_41f56d8:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f56e0ull; f_42c2dac(c);
    c->x[21] = 0x475db08ull;
    g_addi64(c, 0x82a8u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f5738; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f5700u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f5738; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2b6u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ec8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f5730ull; f_400019c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f5738ull; f_42c01cc(c);
L_41f5738:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x97ea8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41f574cull; f_42ce6ec(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5758ull; f_42bfd1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f5760ull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bde60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3280u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f5790ull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    goto L_41f57b4;
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f57a4ull; f_42cbbdc(c);
    goto L_41f57ac;
    g_mov64(c, 0x15u);
L_41f57ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f57b4ull; f_42bcf5c(c);
L_41f57b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f57bcull; f_42bf85c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f57c4ull; f_42c384c(c);
    TAIL_CALL(f_41f57c4(c));
}
void f_41f57c4(Cpu *c) {
    FN_ENTER(0x41f57c4ull);
L_41f57c4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41f57ecull; f_42bddec(c);
    g_ld8_u(c, 0x10288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f5844; }
    g_ld64_u(c, 0xa96u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41f5804ull; f_42bdb3c(c);
    if (c->x[22] != 0) { goto L_41f5844; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41f5814ull; f_42c7abc(c);
    c->x[30] = 0x41f5818ull; f_42cc0dc(c);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41f5820ull; f_42ccafc(c);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f5828ull; f_42bfb2c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5830ull; f_42bf85c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_41f5844:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f584cull; f_42c2dac(c);
    c->x[21] = 0x475db08ull;
    g_addi64(c, 0x82a8u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f58a4; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f586cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f58a4; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2b6u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ec8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f589cull; f_400019c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f58a4ull; f_42c01cc(c);
L_41f58a4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x97ea8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41f58b8ull; f_42ce6ec(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f58c4ull; f_42bfd1c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f58ccull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bde60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x3280u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f58fcull; f_42c4f9c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f5908ull; f_42cbbdc(c);
    goto L_41f5910;
    g_mov64(c, 0x15u);
L_41f5910:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5918ull; f_42bcf5c(c);
    goto L_41f5920;
    g_mov64(c, 0x15u);
L_41f5920:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5928ull; f_42bf85c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f5930ull; f_42c384c(c);
    TAIL_CALL(f_41f5930(c));
}
void f_41f5930(Cpu *c) {
    FN_ENTER(0x41f5930ull);
L_41f5930:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f594cull; f_42bddec(c);
    g_ld32_u(c, 0x4268u);
    g_addi64(c, 0x38260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x4268u);
    c->x[30] = 0x41f5960ull; f_42c5acc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bf85c(c));
}
void f_41f5970(Cpu *c) {
    FN_ENTER(0x41f5970ull);
L_41f5970:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18274u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xbf4u);
    g_st8_u(c, 0x63e8u);
    c->x[30] = 0x41f599cull; f_42bddec(c);
    g_ld32_u(c, 0x4268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_41f59e8; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_41f59c4; }
    g_addi64(c, 0x38274u);
L_41f59ac:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f59b8ull; f_42cb71c(c);
    g_ld8_u(c, 0x10268u);
    if (((c->x[8] >> 2) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41f59ac; }
    goto L_41f59e8;
L_41f59c4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff7u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x4268u);
    c->x[30] = 0x41f59d4ull; f_42bf85c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_st8_u(c, 0x63ffu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41f59e8u);
L_41f59e8:;
    g_ldst_s(c, 0x10de74u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41f59f8ull; f_42bdb3c(c);
    if (c->x[20] != 0) { goto L_41f5a1c; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f5a0c; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x41f5a0cull; f_42bf85c(c);
L_41f5a0c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_41f5a1c:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41f5a28ull; f_42c77fc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f5a30ull; f_42caa6c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f5a3cull; f_42bdb3c(c);
    goto L_41f5a44;
    g_mov64(c, 0x13u);
L_41f5a44:;
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f5a54; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x41f5a54ull; f_42bf85c(c);
L_41f5a54:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5a5cull; f_42c384c(c);
    TAIL_CALL(f_41f5a5c(c));
}
void f_41f5a5c(Cpu *c) {
    FN_ENTER(0x41f5a5cull);
L_41f5a5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x4268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_41f5a98; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_41f5aa8; }
    g_addi64(c, 0x38275u);
L_41f5a84:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f5a90ull; f_42cb71c(c);
    g_ld8_u(c, 0x10268u);
    if (((c->x[8] >> 2) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41f5a84; }
L_41f5a98:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41f5aa8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff7u);
    g_ld8_u(c, 0x2289u);
    g_st32_u(c, 0x4268u);
    if ((uint32_t)c->x[9] != 0) { goto L_41f5ac8; }
    c->x[1] = 0x45bf495ull;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41f5ac8ull; f_42c09fc(c);
L_41f5ac8:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x41f5ad0ull; f_42bf85c(c);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x229fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0xd01u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f5af0(Cpu *c) {
    FN_ENTER(0x41f5af0ull);
L_41f5af0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18274u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3f4u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x41f5b1cull; f_42bddec(c);
    g_ld32_u(c, 0x4268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_41f5b68; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_41f5b44; }
    g_addi64(c, 0x38274u);
L_41f5b2c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5b38ull; f_42cb71c(c);
    g_ld8_u(c, 0x10268u);
    if (((c->x[8] >> 2) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_41f5b2c; }
    goto L_41f5b68;
L_41f5b44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff7u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x4268u);
    c->x[30] = 0x41f5b54ull; f_42bf85c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41f5b68u);
L_41f5b68:;
    g_ld8_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f5b78; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x41f5b78ull; f_42bf85c(c);
L_41f5b78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f5b9c; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x41f5b9cull; f_42bf85c(c);
L_41f5b9c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5ba4ull; f_42c384c(c);
    TAIL_CALL(f_41f5ba4(c));
}
void f_41f5ba4(Cpu *c) {
    FN_ENTER(0x41f5ba4ull);
L_41f5ba4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f5bbcull; f_42c2dac(c);
    c->x[20] = 0x475db08ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f5c14; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f5bdcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f5c14; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f5c0cull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f5c14ull; f_42c01cc(c);
L_41f5c14:;
    c->x[2] = 0x475db08ull;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5c28ull; f_42cd13c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f5c40ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5c4cull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5c54ull; f_42c384c(c);
    TAIL_CALL(f_41f5c54(c));
}
void f_41f5c54(Cpu *c) {
    FN_ENTER(0x41f5c54ull);
L_41f5c54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x261u);
    g_ld8_u(c, 0x10028u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_41f5cac; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x41f5c7cull; f_42ce21c(c);
    g_ld64_u(c, 0x274u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5c8cull; f_42bddec(c);
    g_ld32_u(c, 0x4288u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x4288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bf85c(c));
L_41f5cac:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f5cb4ull; f_42c2dac(c);
    c->x[20] = 0x475db08ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f5d0c; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f5cd4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f5d0c; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f5d04ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f5d0cull; f_42c01cc(c);
L_41f5d0c:;
    c->x[2] = 0x475db08ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5d20ull; f_42cd13c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f5d38ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5d44ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5d4cull; f_42c384c(c);
    TAIL_CALL(f_41f5d4c(c));
}
void f_41f5d4c(Cpu *c) {
    FN_ENTER(0x41f5d4cull);
L_41f5d4c:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41f5d58; }
    TAIL_CALL(f_42c7bac(c));
L_41f5d58:;
    return;
}
void f_41f5d5c(Cpu *c) {
    FN_ENTER(0x41f5d5cull);
L_41f5d5c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x13u);
    g_st64_u(c, 0x1fu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5d78ull; f_42cb02c(c);
    if (c->x[19] == 0) { goto L_41f5d8c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c7bac(c));
L_41f5d8c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_41f5da8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5da8ull; f_42c7bac(c);
L_41f5da8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5db0ull; f_42c384c(c);
    TAIL_CALL(f_41f5db0(c));
}
void f_41f5db0(Cpu *c) {
    FN_ENTER(0x41f5db0ull);
L_41f5db0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x41f5dc8ull; f_42be70c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x39108u);
    g_stp64_d(c, 0x303ffu);
    g_st16_u(c, 0x3009u);
    g_ldst_s(c, 0x1c0c1fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x141fu);
    g_st32_u(c, 0x301fu);
    g_st8_u(c, 0xe009u);
    g_st64_u(c, 0x8u);
    g_stp32_d(c, 0x1f03ffu);
    g_st64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f5e08(Cpu *c) {
    FN_ENTER(0x41f5e08ull);
L_41f5e08:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_41f5f14; }
    g_ld8_u(c, 0x10109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f5f0c; }
    g_ld64_u(c, 0x914u);
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x41f5e40ull; f_42bdb3c(c);
    if (c->x[20] != 0) { goto L_41f5f0c; }
    g_ld64_u(c, 0x274u);
    g_ld64_u(c, 0x688u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_LT(c)) { goto L_41f5f0c; }
    c->x[21] = 0x475db08ull;
    g_addi64(c, 0x82a0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41f5ea4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f5e6cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f5ea4; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2b6u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ec8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f5e9cull; f_400019c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f5ea4ull; f_42c01cc(c);
L_41f5ea4:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xf576a8u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x307a0u);
    c->x[30] = 0x41f5eb8ull; f_42ce6ec(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x41f5ec4ull; f_42bfd1c(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x41f5eccull; f_42cbbdc(c);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x73108u);
    v_ld_s(c, 0xe813a0u);
    g_addi64(c, 0x10108u);
    v_st_u(c, 0x33e0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x41f5ef0ull; f_42ce23c(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f5efcull; f_42bc33c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41f5f04ull; f_42bdb3c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f5f0cull; f_42cd0ec(c);
L_41f5f0c:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x41f5f14ull; f_42c7bac(c);
L_41f5f14:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41f5f34ull; f_42bdb3c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f5f3cull; f_42c390c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5f44ull; f_41f3080(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x41f5f50ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f5f58ull; f_41f3080(c);
    c->x[30] = 0x41f5f5cull; f_41f3080(c);
    TAIL_CALL(f_41f5f5c(c));
}
void f_41f5f5c(Cpu *c) {
    FN_ENTER(0x41f5f5cull);
L_41f5f5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x41f5f7cull; f_42c2dac(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41f5f88ull; f_42c058c(c);
    g_ld64_r(c, 8, 0x46bde60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    v_ld_u(c, 0x3280u);
    v_st_u(c, 0x32a0u);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f5fb8ull; f_42c4f9c(c);
    c->x[30] = 0x41f5fbcull; f_42bd46c(c);
    g_mov64(c, 0x268u);
    c->x[30] = 0x41f5fc4ull; f_42c4fdc(c);
    c->x[30] = 0x41f5fc8ull; f_42c72dc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    c->x[30] = 0x41f5fdcull; f_41f3080(c);
    TAIL_CALL(f_41f5fdc(c));
}
void f_41f5fdc(Cpu *c) {
    FN_ENTER(0x41f5fdcull);
L_41f5fdc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x1u);
    if (c->x[1] == 0) { goto L_41f6008; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c795c(c));
L_41f6008:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f6010ull; f_42c2dac(c);
    c->x[20] = 0x475db08ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f6068; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f6030u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f6068; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f6060ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f6068ull; f_42c01cc(c);
L_41f6068:;
    c->x[2] = 0x475db08ull;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f607cull; f_42cd13c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f6094ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f60a0ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f60a8ull; f_42c384c(c);
    TAIL_CALL(f_41f60a8(c));
}
void f_41f60a8(Cpu *c) {
    FN_ENTER(0x41f60a8ull);
L_41f60a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41f60d0; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd89c(c));
L_41f60d0:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f60d8ull; f_42c2dac(c);
    c->x[20] = 0x475db08ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f6130; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f60f8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f6130; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f6128ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f6130ull; f_42c01cc(c);
L_41f6130:;
    c->x[2] = 0x475db08ull;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6144ull; f_42cd13c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f615cull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6168ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6170ull; f_42c384c(c);
    TAIL_CALL(f_41f6170(c));
}
void f_41f6170(Cpu *c) {
    FN_ENTER(0x41f6170ull);
L_41f6170:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x13u);
    if (c->x[19] == 0) { goto L_41f61b4; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f6190ull; f_42c77fc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f619cull; f_42bc33c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f61a4ull; f_42bdb3c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41f61b4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f61bcull; f_42c2dac(c);
    c->x[20] = 0x475db08ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f6214; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f61dcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f6214; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f620cull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f6214ull; f_42c01cc(c);
L_41f6214:;
    c->x[2] = 0x475db08ull;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6228ull; f_42cd13c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f6240ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f624cull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6254ull; f_42c384c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f6260ull; f_42bdb3c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6268ull; f_42c384c(c);
    TAIL_CALL(f_41f6268(c));
}
void f_41f6268(Cpu *c) {
    FN_ENTER(0x41f6268ull);
L_41f6268:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41f6290; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c9cec(c));
L_41f6290:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f6298ull; f_42c2dac(c);
    c->x[20] = 0x475db08ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f62f0; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f62b8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f62f0; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f62e8ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f62f0ull; f_42c01cc(c);
L_41f62f0:;
    c->x[2] = 0x475db08ull;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6304ull; f_42cd13c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f631cull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6328ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6330ull; f_42c384c(c);
    TAIL_CALL(f_41f6330(c));
}
void f_41f6330(Cpu *c) {
    FN_ENTER(0x41f6330ull);
L_41f6330:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x13u);
    if (c->x[19] == 0) { goto L_41f6374; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f6350ull; f_42c77fc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f635cull; f_42ca0ac(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f6364ull; f_42bdb3c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41f6374:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f637cull; f_42c2dac(c);
    c->x[20] = 0x475db08ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f63d4; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f639cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f63d4; }
    c->x[8] = 0x46a6988ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f63ccull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f63d4ull; f_42c01cc(c);
L_41f63d4:;
    c->x[2] = 0x475db08ull;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f63e8ull; f_42cd13c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x10421u);
    g_ld64_u(c, 0x2d842u);
    c->x[30] = 0x41f6400ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f640cull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6414ull; f_42c384c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f6420ull; f_42bdb3c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6428ull; f_42c384c(c);
    TAIL_CALL(f_41f6428(c));
}
void f_41f6428(Cpu *c) {
    FN_ENTER(0x41f6428ull);
L_41f6428:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41f6434; }
    TAIL_CALL(f_42c7bac(c));
L_41f6434:;
    return;
}
void f_41f6438(Cpu *c) {
    FN_ENTER(0x41f6438ull);
L_41f6438:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_41f645c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x41f645cull; f_42ce21c(c);
L_41f645c:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_41f6468; }
    c->x[30] = 0x41f6468ull; f_42c7bac(c);
L_41f6468:;
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f6480(Cpu *c) {
    FN_ENTER(0x41f6480ull);
L_41f6480:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ld64_u(c, 0x39108u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104e88u);
    c->x[30] = 0x41f64acull; f_42c758c(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41f64b4ull; f_42c3aec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f64bcull; f_42bdb3c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4e8c(c));
}
void f_41f64cc(Cpu *c) {
    FN_ENTER(0x41f64ccull);
L_41f64cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ld64_u(c, 0x39108u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104e88u);
    c->x[30] = 0x41f64f8ull; f_42c758c(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41f6500ull; f_42c3aec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6508ull; f_42bdb3c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6510ull; f_42c4e8c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f6520(Cpu *c) {
    FN_ENTER(0x41f6520ull);
L_41f6520:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f6534ull; f_42bf90c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f6544(Cpu *c) {
    FN_ENTER(0x41f6544ull);
L_41f6544:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x1a6c1fu);
    if (COND_HI(c)) { goto L_41f6568; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x524108u);
    goto L_41f65b4;
L_41f6568:;
    g_addsub_is(c, 0x7441fu);
    if (COND_CS(c)) { goto L_41f6c2c; }
    c->x[8] = (uint64_t)(0x4e04000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xe04e00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x4e00000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4e05ull);
    c->x[10] = (uint32_t)(0xd2u);
    c->x[9] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[8] = 0x45bf5e4ull;
    c->x[9] = (uint64_t)(ROR64(c->x[9], 6) & 0x3ffffffffffffffull);
    c->x[13] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[12] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x10au);
    c->x[11] = (uint64_t)(c->x[0] - c->x[13]);
    goto L_41f65f0;
L_41f65a8:;
    g_addi64(c, 0x154au);
    g_addi64(c, 0x4168u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_41f65b4:;
    g_mov64(c, 0x12au);
    if (c->x[10] == 0) { goto L_41f65dc; }
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2d2949u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[9], 1) & 0x7fffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x16cu);
    g_addsub_rs(c, 0x1819fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f65b4; }
    __asm__ volatile("" ::: "memory"); goto L_41f65a8;
L_41f65dc:;
    g_ld32_u(c, 0x100u);
    goto L_41f6c20;
L_41f65e4:;
    g_addi64(c, 0x15ceu);
    g_addi64(c, 0x41eau);
    c->x[12] = (uint64_t)(c->x[14] - c->x[12]);
L_41f65f0:;
    g_mov64(c, 0x18eu);
    if (c->x[14] == 0) { goto L_41f6618; }
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0x2d39ccu);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[12], 1) & 0x7fffffffffffffffull));
    c->x[15] = (uint64_t)(c->x[10] + (c->x[12] << 2));
    g_ld32_u(c, 0x1f0u);
    g_addsub_rs(c, 0x1ae1fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f65f0; }
    __asm__ volatile("" ::: "memory"); goto L_41f65e4;
L_41f6618:;
    g_ld32_u(c, 0x14fu);
    c->x[14] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint32_t)(0x5u);
    c->x[11] = (uint32_t)(0xd2u);
    c->x[12] = (uint32_t)(0xd3u);
    c->x[16] = (uint64_t)(c->x[15] + c->x[13]);
    c->x[15] = (uint64_t)(0x45bf000ull);
    c->x[13] = (uint32_t)(0x9u);
    g_addi64(c, 0x5241efu);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[14], 2) & 0x3fffffffffffffffull));
    goto L_41f6660;
L_41f6644:;
    g_addi64(c, 0x11d0u);
    g_addsub_is(c, 0x60e1fu);
    g_csel(c, 0x283beeu);
    g_csel(c, 0x28a529u);
    g_ldst_x(c, 0x5b3910u);
    c->x[17] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[16] = (uint64_t)(c->x[16] + c->x[17]);
L_41f6660:;
    g_mov64(c, 0x151u);
L_41f6664:;
    g_ldst_x(c, 0x5b45f2u);
    c->x[1] = (uint64_t)(udiv64(c->x[16], c->x[18]));
    g_addsub_rs(c, 0x1c83fu);
    if (COND_CC(c)) { goto L_41f6c1c; }
    c->x[18] = (uint64_t)(0ull + c->x[1] * c->x[18]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41f6644; }
    g_addi64(c, 0x1231u);
    g_addsub_is(c, 0x5ee3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f6664; }
    g_mov64(c, 0x191u);
    goto L_41f66ac;
L_41f6694:;
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addi64(c, 0xd2231u);
    g_addsub_rs(c, 0x1ca1fu);
    g_csel(c, 0x7db2u);
    g_csel(c, 0x84431u);
    goto L_41f6c04;
L_41f66ac:;
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[17]));
    g_addsub_rs(c, 0x1c65fu);
    if (COND_CS(c)) { goto L_41f66c4; }
    c->x[18] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x200u);
    goto L_41f6c04;
L_41f66c4:;
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[17]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_NE(c)) { goto L_41f66d8; }
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[13]);
    goto L_41f6c04;
L_41f66d8:;
    g_addi64(c, 0xa221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xc221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x10221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x12221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x16221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x1c221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x1e221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x24221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x28221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x2a221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x2e221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x34221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x3a221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x3c221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x42221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x46221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x48221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x4e221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x52221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x58221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x60221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x64221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x66221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x6a221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x6c221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x70221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x78221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x7e221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x82221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x88221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x8a221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x8e221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x94221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x96221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0x9c221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xa2221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xa6221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xa8221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xac221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xb2221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xb4221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xba221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xbe221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xc0221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xc4221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_EQ(c)) { goto L_41f6be0; }
    g_addi64(c, 0xc6221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CC(c)) { goto L_41f6bf8; }
    c->x[18] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x1ca1fu);
    if (COND_NE(c)) { goto L_41f6be8; }
L_41f6be0:;
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[13]);
    goto L_41f6c00;
L_41f6be8:;
    g_addi64(c, 0xd0221u);
    c->x[18] = (uint64_t)(udiv64(c->x[16], c->x[1]));
    g_addsub_rs(c, 0x1865fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_41f6694; }
L_41f6bf8:;
    c->x[18] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x200u);
L_41f6c00:;
    g_mov64(c, 0x31u);
L_41f6c04:;
    c->x[1] = (uint32_t)((uint32_t)c->x[18] & 0xfu);
    if ((uint32_t)c->x[1] == 0) { __asm__ volatile("" ::: "memory"); goto L_41f66ac; }
    g_addsub_is(c, 0x1283fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41f6644; }
    if ((uint32_t)c->x[18] == 0) { __asm__ volatile("" ::: "memory"); goto L_41f6644; }
    goto L_41f6c20;
L_41f6c1c:;
    g_mov64(c, 0x200u);
L_41f6c20:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_41f6c2c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x41f6c34ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[1] = 0x45bf6a4ull;
    c->x[30] = 0x41f6c44ull; f_42c789c(c);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x7ac21u);
    g_ld64_u(c, 0x74842u);
    c->x[30] = 0x41f6c6cull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6c78ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6c80ull; f_42c384c(c);
    TAIL_CALL(f_41f6c80(c));
}
void f_41f6c80(Cpu *c) {
    FN_ENTER(0x41f6c80ull);
L_41f6c80:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x276u);
    if (c->x[22] == 0) { goto L_41f6d1c; }
    c->x[23] = (uint32_t)(0u | 0x3u);
L_41f6ca4:;
    g_ld32_u(c, 0x1cac8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f6d14; }
    g_ld8_u(c, 0x122c8u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_41f6d14; }
    g_addi64(c, 0x1b82d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f6cc8ull; f_42c0bbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41f6d14; }
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x1c82d8u);
    g_addi64(c, 0x82d4u);
    c->x[30] = 0x41f6cdcull; f_42ccf1c(c);
L_41f6cdc:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[24]));
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f6d10; }
    { uint32_t st = stx32(c, c->x[24], c->x[23]); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f6cdc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6cf8ull; f_42c55cc(c);
    g_ld64_u(c, 0xeac0u);
    g_st64_u(c, 0xeadfu);
    if (c->x[0] == 0) { goto L_41f6d08; }
    c->x[30] = 0x41f6d08ull; f_42bdf9c(c);
L_41f6d08:;
    stl32(c, c->x[24], 0ull);
    goto L_41f6d14;
L_41f6d10:;
    c->excl_addr = ~0ull;
L_41f6d14:;
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f6ca4; }
L_41f6d1c:;
    g_ld64_u(c, 0x273u);
    if (c->x[19] == 0) { goto L_41f6d48; }
L_41f6d24:;
    g_ld64_u(c, 0x274u);
    g_ld64_u(c, 0xea60u);
    g_st64_u(c, 0xea7fu);
    if (c->x[0] == 0) { goto L_41f6d38; }
    c->x[30] = 0x41f6d38ull; f_42bdf9c(c);
L_41f6d38:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6d40ull; f_42c054c(c);
    g_mov64(c, 0x293u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f6d24; }
L_41f6d48:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_41f6d5c(Cpu *c) {
    FN_ENTER(0x41f6d5cull);
L_41f6d5c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x15u);
    if (c->x[21] == 0) { goto L_41f6df4; }
    c->x[22] = (uint32_t)(0u | 0x3u);
L_41f6d7c:;
    g_ld32_u(c, 0x1caa8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f6dec; }
    g_ld8_u(c, 0x122a8u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_41f6dec; }
    g_addi64(c, 0x1b82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6da0ull; f_42c0bbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41f6dec; }
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1c82b7u);
    g_addi64(c, 0x82b3u);
    c->x[30] = 0x41f6db4ull; f_42ccf1c(c);
L_41f6db4:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[23]));
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f6de8; }
    { uint32_t st = stx32(c, c->x[23], c->x[22]); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f6db4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f6dd0ull; f_42c55cc(c);
    g_ld64_u(c, 0xeaa0u);
    g_st64_u(c, 0xeabfu);
    if (c->x[0] == 0) { goto L_41f6de0; }
    c->x[30] = 0x41f6de0ull; f_42bdf9c(c);
L_41f6de0:;
    stl32(c, c->x[23], 0ull);
    goto L_41f6dec;
L_41f6de8:;
    c->excl_addr = ~0ull;
L_41f6dec:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f6d7c; }
L_41f6df4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41f6e08(Cpu *c) {
    FN_ENTER(0x41f6e08ull);
L_41f6e08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x4000u);
    g_ld64_u(c, 0x2b3u);
    if (c->x[19] == 0) { goto L_41f6e54; }
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41f6e30:;
    g_addi64(c, 0x1c8269u);
L_41f6e34:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    if ((uint32_t)c->x[10] != 0) { goto L_41f6e48; }
    { uint32_t st = stx32(c, c->x[9], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f6e34; }
    goto L_41f6ed0;
L_41f6e48:;
    c->excl_addr = ~0ull;
    g_ld64_u(c, 0x273u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f6e30; }
L_41f6e54:;
    c->x[0] = (uint32_t)(0x1d8u);
    c->x[30] = 0x41f6e5cull; f_42be70c(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1ca7fu);
    g_st64_u(c, 0xea7fu);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x269u);
    g_st32_u(c, 0x1ca68u);
    c->x[8] = (uint64_t)(ldx64(c, c->x[21]));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_41f6e94; }
    { uint32_t st = stx64(c, c->x[21], c->x[19]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_41f6e98; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_41f6e9c;
L_41f6e94:;
    c->excl_addr = ~0ull;
L_41f6e98:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41f6e9c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f6ed0; }
L_41f6ea0:;
    g_st64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ldx64(c, c->x[21]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_41f6ec0; }
    { uint32_t st = stx64(c, c->x[21], c->x[19]); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { goto L_41f6ec4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_41f6ec8;
L_41f6ec0:;
    c->excl_addr = ~0ull;
L_41f6ec4:;
    c->x[10] = (uint32_t)(0u | 0u);
L_41f6ec8:;
    g_mov64(c, 0x128u);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_41f6ea0; }
L_41f6ed0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f6ed8ull; f_42c1cdc(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xea60u);
    g_st64_u(c, 0xea68u);
    if (c->x[0] == 0) { goto L_41f6eec; }
    c->x[30] = 0x41f6eecull; f_42bdf9c(c);
L_41f6eec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41f6f00(Cpu *c) {
    FN_ENTER(0x41f6f00ull);
L_41f6f00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4000u);
    c->x[30] = 0x41f6f1cull; f_42c1cdc(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xea60u);
    g_st64_u(c, 0xea68u);
    if (c->x[0] == 0) { goto L_41f6f38; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bdf9c(c));
L_41f6f38:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f6f44(Cpu *c) {
    FN_ENTER(0x41f6f44ull);
L_41f6f44:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x1c828u);
    return;
}
void f_41f6f50(Cpu *c) {
    FN_ENTER(0x41f6f50ull);
L_41f6f50:;
    g_addi64(c, 0x8000u);
    return;
}
void f_41f6f58(Cpu *c) {
    FN_ENTER(0x41f6f58ull);
L_41f6f58:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xe900u);
    g_st64_u(c, 0xe91fu);
    if (c->x[0] == 0) { goto L_41f6f6c; }
    TAIL_CALL(f_42bdf9c(c));
L_41f6f6c:;
    return;
}
void f_41f6f70(Cpu *c) {
    FN_ENTER(0x41f6f70ull);
L_41f6f70:;
    g_ld64_u(c, 0xe808u);
    g_addi64(c, 0xfff108u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffff000ull);
    return;
}
void f_41f6f80(Cpu *c) {
    FN_ENTER(0x41f6f80ull);
L_41f6f80:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4000u);
    return;
}
void f_41f6f8c(Cpu *c) {
    FN_ENTER(0x41f6f8cull);
L_41f6f8c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = 0x475db18ull;
    g_mov64(c, 0x114u);
    c->x[30] = 0x41f6fb0ull; f_42bfa5c(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x293u);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x41f6fc0ull; f_42be70c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = 0x41f70a4ull;
    g_ld64_u(c, 0x69508u);
    g_stp64_d(c, 0x5027fu);
    g_st64_u(c, 0x680u);
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_st64_u(c, 0x1009u);
    g_stp64_d(c, 0x103e8u);
    g_ldst_s(c, 0x405ff7u);
    return;
    c->x[30] = 0x41f6ffcull; f_42bd46c(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint64_t)(0x475d000ull);
    g_st32_u(c, 0x1ca68u);
    g_ld64_u(c, 0x58d35u);
    if (c->x[21] == 0) { goto L_41f708c; }
    c->x[22] = (uint32_t)(0u | 0x3u);
L_41f7014:;
    g_ld32_u(c, 0x1caa8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f7084; }
    g_ld8_u(c, 0x122a8u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_41f7084; }
    g_addi64(c, 0x1b82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f7038ull; f_42c0bbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41f7084; }
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1c82b7u);
    g_addi64(c, 0x82b3u);
    c->x[30] = 0x41f704cull; f_42ccf1c(c);
L_41f704c:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[23]));
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f7080; }
    { uint32_t st = stx32(c, c->x[23], c->x[22]); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f704c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f7068ull; f_42c55cc(c);
    g_ld64_u(c, 0xeaa0u);
    g_st64_u(c, 0xeabfu);
    if (c->x[0] == 0) { goto L_41f7078; }
    c->x[30] = 0x41f7078ull; f_42bdf9c(c);
L_41f7078:;
    stl32(c, c->x[23], 0ull);
    goto L_41f7084;
L_41f7080:;
    c->excl_addr = ~0ull;
L_41f7084:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f7014; }
L_41f708c:;
    c->x[30] = 0x41f7090ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f7098ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f70a0ull; f_42c384c(c);
    c->x[30] = 0x41f70a4ull; f_41f3080(c);
    TAIL_CALL(f_41f70a4(c));
}
void f_41f70a4(Cpu *c) {
    FN_ENTER(0x41f70a4ull);
L_41f70a4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint64_t)(0x475d000ull);
    g_st32_u(c, 0x1c808u);
    g_ld64_u(c, 0x58d35u);
    if (c->x[21] == 0) { goto L_41f7148; }
    c->x[22] = (uint32_t)(0u | 0x3u);
L_41f70d0:;
    g_ld32_u(c, 0x1caa8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f7140; }
    g_ld8_u(c, 0x122a8u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_41f7140; }
    g_addi64(c, 0x1b82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f70f4ull; f_42c0bbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41f7140; }
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1c82b7u);
    g_addi64(c, 0x82b3u);
    c->x[30] = 0x41f7108ull; f_42ccf1c(c);
L_41f7108:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[23]));
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41f713c; }
    { uint32_t st = stx32(c, c->x[23], c->x[22]); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f7108; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f7124ull; f_42c55cc(c);
    g_ld64_u(c, 0xeaa0u);
    g_st64_u(c, 0xeabfu);
    if (c->x[0] == 0) { goto L_41f7134; }
    c->x[30] = 0x41f7134ull; f_42bdf9c(c);
L_41f7134:;
    stl32(c, c->x[23], 0ull);
    goto L_41f7140;
L_41f713c:;
    c->excl_addr = ~0ull;
L_41f7140:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f70d0; }
L_41f7148:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41f715c(Cpu *c) {
    FN_ENTER(0x41f715cull);
L_41f715c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f7170ull; f_42c792c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f7180(Cpu *c) {
    FN_ENTER(0x41f7180ull);
L_41f7180:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x70128u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41f7194u);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x41f71a0ull; f_41f3080(c);
    TAIL_CALL(f_41f71a0(c));
}
void f_41f71a0(Cpu *c) {
    FN_ENTER(0x41f71a0ull);
L_41f71a0:;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x2000au);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x429u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_41f71bc(Cpu *c) {
    FN_ENTER(0x41f71bcull);
L_41f71bc:;
    TAIL_CALL(f_42c054c(c));
}
void f_41f71c0(Cpu *c) {
    FN_ENTER(0x41f71c0ull);
L_41f71c0:;
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x475d000ull);
    g_ld64_u(c, 0x7000u);
    g_addi64(c, 0xb18021u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_41f71dc(Cpu *c) {
    FN_ENTER(0x41f71dcull);
L_41f71dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x1408u);
    g_ld32_u(c, 0x2409u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_st32_u(c, 0x2008u);
    if ((uint32_t)c->x[9] != 0) { goto L_41f721c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41f721c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41f7224ull; f_42c2dac(c);
    c->x[20] = 0x475db38ull;
    g_addi64(c, 0x8288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41f727c; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41f7244u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41f727c; }
    c->x[8] = 0x46a7018ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ea8u);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x41f7274ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f727cull; f_42c01cc(c);
L_41f727c:;
    c->x[2] = (uint64_t)(0x475d000ull);
    c->x[3] = (uint64_t)(0x45bf000ull);
    g_addi64(c, 0xb38042u);
    g_addi64(c, 0x769063u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f7298ull; f_42cac4c(c);
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x62508u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x5dc21u);
    g_ld64_u(c, 0x2c442u);
    c->x[30] = 0x41f72c0ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f72ccull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f72d4ull; f_42c384c(c);
    TAIL_CALL(f_41f72d4(c));
}
void f_41f72d4(Cpu *c) {
    FN_ENTER(0x41f72d4ull);
L_41f72d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1b129u);
    g_ld64_u(c, 0x2668u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    if (c->x[8] == 0) { goto L_41f7324; }
    g_addi64(c, 0x1514u);
L_41f7300:;
    g_ldp64_d(c, 0xf4d28u);
    g_ldst_x(c, 0x5bd108u);
    g_ldst_x(c, 0x5b5122u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41f7318u);
    g_addi64(c, 0x1694u);
    g_addsub_is(c, 0x269fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f7300; }
L_41f7324:;
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41f732cull; f_42cb3fc(c);
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x41f7334ull; f_42cc1bc(c);
    g_ld64_u(c, 0x2260u);
    c->x[30] = 0x41f733cull; f_42cc1bc(c);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x41f7344ull; f_42cc1bc(c);
    g_ld64_u(c, 0x3a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cc1bc(c));
    c->x[30] = 0x41f7358ull; f_41f3080(c);
    TAIL_CALL(f_41f7358(c));
}
void f_41f7358(Cpu *c) {
    FN_ENTER(0x41f7358ull);
L_41f7358:;
    TAIL_CALL(f_42ccb0c(c));
}
void f_41f735c(Cpu *c) {
    FN_ENTER(0x41f735cull);
L_41f735c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f7370ull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f7380(Cpu *c) {
    FN_ENTER(0x41f7380ull);
L_41f7380:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_41f7430; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_41f73d0; }
    g_addi64(c, 0x1515u);
L_41f73ac:;
    g_ldp64_d(c, 0xf4d28u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    g_ldst_x(c, 0x5bd508u);
    g_ldst_x(c, 0x5b5522u);
    rt_blr(c, 8, 0x41f73c4u);
    g_addi64(c, 0x16b5u);
    g_addsub_is(c, 0x26bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f73ac; }
L_41f73d0:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f73dcull; f_42ce59c(c);
    g_ld64_u(c, 0x4689u);
    g_ld32_u(c, 0x928au);
    g_ld64_u(c, 0x2668u);
    g_st64_u(c, 0x4669u);
    g_st32_u(c, 0x926au);
    if (c->x[8] == 0) { goto L_41f741c; }
    g_addi64(c, 0x1515u);
L_41f73f8:;
    g_ldp64_d(c, 0xf4d28u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    g_ldst_x(c, 0x5bd508u);
    g_ldst_x(c, 0x5b5522u);
    rt_blr(c, 8, 0x41f7410u);
    g_addi64(c, 0x16b5u);
    g_addsub_is(c, 0x26bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f73f8; }
L_41f741c:;
    g_ld32_u(c, 0x2688u);
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x2261u);
    g_st32_u(c, 0x2668u);
    c->x[30] = 0x41f7430ull; f_42c0dfc(c);
L_41f7430:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41f7444(Cpu *c) {
    FN_ENTER(0x41f7444ull);
L_41f7444:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_41f748c; }
    g_addi64(c, 0x1515u);
L_41f7468:;
    g_ldp64_d(c, 0xf4d28u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x261u);
    g_ldst_x(c, 0x5bd508u);
    g_ldst_x(c, 0x5b5522u);
    rt_blr(c, 8, 0x41f7480u);
    g_addi64(c, 0x16b5u);
    g_addsub_is(c, 0x26bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f7468; }
L_41f748c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41f749c(Cpu *c) {
    FN_ENTER(0x41f749cull);
L_41f749c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x26d4u);
    g_ld64_u(c, 0x2ae8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { goto L_41f7514; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x41f74d0ull; f_42c052c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_41f7774; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x41f74e0ull; f_42c052c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_41f751c; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f74f0ull; f_42c2dac(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41f74f8ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f7510ull; f_42c4f9c(c);
    goto L_41f779c;
L_41f7514:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41f751c:;
    g_ld64_u(c, 0x36e9u);
    g_ld64_u(c, 0x32c8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41f7568; }
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x41f7534ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] != 0) { goto L_41f756c; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f7544ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41f754cull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f7564ull; f_42c4f9c(c);
    goto L_41f779c;
L_41f7568:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_41f756c:;
    g_ld64_u(c, 0x42e9u);
    g_ld64_u(c, 0x3ec8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_41f75b8; }
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x41f7584ull; f_42c052c(c);
    g_mov64(c, 0x18u);
    if (c->x[24] != 0) { goto L_41f75bc; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f7594ull; f_42c2dac(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41f759cull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f75b4ull; f_42c4f9c(c);
    goto L_41f779c;
L_41f75b8:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_41f75bc:;
    g_ld32_u(c, 0xac8u);
    g_addi64(c, 0x302e0u);
    g_ldp64_d(c, 0x55949u);
    g_addi64(c, 0x302c1u);
    g_st32_u(c, 0xae8u);
    g_stp64_d(c, 0x55d49u);
    c->x[30] = 0x41f75d8ull; f_42c242c(c);
    g_ld64_u(c, 0x2ae8u);
    g_ld64_u(c, 0x26c9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f7610; }
    g_ld64_u(c, 0x1ee0u);
    c->x[30] = 0x41f75f0ull; f_42cc1bc(c);
    g_ld64_u(c, 0x22e0u);
    g_st64_u(c, 0x1ef3u);
    c->x[30] = 0x41f75fcull; f_42cc1bc(c);
    g_ld64_u(c, 0x26c8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x22f4u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2ae8u);
L_41f7610:;
    g_st64_u(c, 0x26ffu);
    g_ld64_u(c, 0x26c8u);
    if (c->x[8] == 0) { goto L_41f765c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41f7620:;
    g_ld64_u(c, 0x1ec9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x1eebu);
    c->x[12] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x1108u);
    g_ldst_x(c, 0x1ba929u);
    g_ldst_x(c, 0x19a969u);
    g_ld64_u(c, 0x22c9u);
    g_st64_u(c, 0x26e8u);
    g_ld64_u(c, 0x26cau);
    g_ld64_u(c, 0x22ebu);
    g_ldst_x(c, 0x1b3129u);
    g_addsub_rs(c, 0x1a91fu);
    g_ldst_x(c, 0x193169u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f7620; }
L_41f765c:;
    g_ld64_u(c, 0x36e8u);
    g_ld64_u(c, 0x32c9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f7684; }
    g_ld64_u(c, 0x2ee0u);
    c->x[30] = 0x41f7674ull; f_42cc1bc(c);
    g_ld64_u(c, 0x32c8u);
    g_st64_u(c, 0x2ef5u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x36e8u);
L_41f7684:;
    g_st64_u(c, 0x32ffu);
    g_ld64_u(c, 0x32c8u);
    if (c->x[8] == 0) { goto L_41f76c0; }
    g_ld64_u(c, 0x2ec8u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x2ee9u);
L_41f769c:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba90bu);
    g_ldst_x(c, 0x19a92bu);
    g_ld64_u(c, 0x32eau);
    g_addi64(c, 0x114au);
    g_st64_u(c, 0x32eau);
    g_ld64_u(c, 0x32cbu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f769c; }
L_41f76c0:;
    g_ld64_u(c, 0x42e8u);
    g_ld64_u(c, 0x3ec9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f76e8; }
    g_ld64_u(c, 0x3ae0u);
    c->x[30] = 0x41f76d8ull; f_42cc1bc(c);
    g_ld64_u(c, 0x3ec8u);
    g_st64_u(c, 0x3af8u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x42e8u);
L_41f76e8:;
    g_st64_u(c, 0x3effu);
    g_ld64_u(c, 0x3ec8u);
    if (c->x[8] == 0) { goto L_41f7720; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41f76f8:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x3acau);
    g_addi64(c, 0x1108u);
    g_ld64_u(c, 0x3aecu);
    g_st64_u(c, 0x3ee8u);
    g_ld64_u(c, 0x3ecbu);
    g_ldst_x(c, 0x1ba54au);
    g_addsub_rs(c, 0x1ad1fu);
    g_ldst_x(c, 0x19a58au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41f76f8; }
L_41f7720:;
    if (c->x[24] == 0) { goto L_41f772c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x41f772cull; f_42cc1bc(c);
L_41f772c:;
    if (c->x[21] == 0) { goto L_41f7738; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f7738ull; f_42cc1bc(c);
L_41f7738:;
    if (c->x[20] == 0) { goto L_41f7744; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f7744ull; f_42cc1bc(c);
L_41f7744:;
    if (c->x[19] == 0) { goto L_41f7760; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_42cc1bc(c));
L_41f7760:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_41f7774:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41f777cull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41f7784ull; f_42c5cdc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x77421u);
    g_ld64_u(c, 0xd442u);
    c->x[30] = 0x41f779cull; f_42c4f9c(c);
L_41f779c:;
    g_mov64(c, 0x16u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_41f77c4;
    goto L_41f77ac;
L_41f77ac:;
    g_mov64(c, 0x16u);
    if (c->x[21] == 0) { goto L_41f77c4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41f77bcull; f_42cc1bc(c);
    goto L_41f77c4;
    g_mov64(c, 0x16u);
L_41f77c4:;
    if (c->x[20] == 0) { goto L_41f77d0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f77d0ull; f_42cc1bc(c);
L_41f77d0:;
    if (c->x[19] == 0) { goto L_41f77dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f77dcull; f_42cc1bc(c);
L_41f77dc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f77e4ull; f_42c384c(c);
    TAIL_CALL(f_41f77e4(c));
}
void f_41f77e4(Cpu *c) {
    FN_ENTER(0x41f77e4ull);
L_41f77e4:;
    g_addi64(c, 0x30001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42c86cc(c));
}
void f_41f77f0(Cpu *c) {
    FN_ENTER(0x41f77f0ull);
L_41f77f0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x30296u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41f781cull; f_42c86cc(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41f7828ull; f_42c242c(c);
    g_ld64_u(c, 0x2688u);
    if (c->x[8] == 0) { goto L_41f7858; }
    g_addi64(c, 0x1515u);
L_41f7834:;
    g_ldp64_d(c, 0xf5128u);
    g_ldst_x(c, 0x5bd508u);
    g_ldst_x(c, 0x5b5522u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41f784cu);
    g_addi64(c, 0x16b5u);
    g_addsub_is(c, 0x26bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f7834; }
L_41f7858:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f7874ull; f_42cb3fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f787cull; f_42c384c(c);
    TAIL_CALL(f_41f787c(c));
}
void f_41f787c(Cpu *c) {
    FN_ENTER(0x41f787cull);
L_41f787c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x115u);
    g_ldst_s(c, 0x85e89u);
    g_ld64_u(c, 0x929u);
    rt_blr(c, 9, 0x41f78a4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f78b0ull; f_42c86cc(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c242c(c));
}
void f_41f78c8(Cpu *c) {
    FN_ENTER(0x41f78c8ull);
L_41f78c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0x1002u);
    g_st64_u(c, 0x1401u);
    g_addsub_is(c, 0xc3fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x808u);
    g_addi64(c, 0x38008u);
    g_stp32_d(c, 0x1103e9u);
    g_addi64(c, 0x30013u);
    g_stp64_d(c, 0x503eau);
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bdfec(c));
}
void f_41f791c(Cpu *c) {
    FN_ENTER(0x41f791cull);
L_41f791c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x30261u);
    g_ld32_u(c, 0xa68u);
    g_addi64(c, 0x30280u);
    g_ldp64_d(c, 0x54d49u);
    g_st32_u(c, 0xa88u);
    g_stp64_d(c, 0x55149u);
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x169fu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x115128u);
    c->x[30] = 0x41f795cull; f_42c86cc(c);
    g_ldp64_d(c, 0xf4d28u);
    g_st64_u(c, 0x1e88u);
    g_ldp64_d(c, 0x134d48u);
    g_st64_u(c, 0x2289u);
    g_ld64_u(c, 0x2e69u);
    g_stp64_d(c, 0x135148u);
    g_ld64_u(c, 0x3268u);
    g_st64_u(c, 0x2e89u);
    g_ldp64_d(c, 0x1b4d49u);
    g_st64_u(c, 0x3288u);
    g_ld64_u(c, 0x3e68u);
    g_stp64_d(c, 0x1b5149u);
    g_ld64_u(c, 0x4269u);
    g_st64_u(c, 0x3e88u);
    g_stp64_d(c, 0xf4fffu);
    g_stp64_d(c, 0x134fffu);
    g_stp64_d(c, 0x174fffu);
    g_stp64_d(c, 0x1b4fffu);
    g_st64_u(c, 0x3e7fu);
    g_st64_u(c, 0x4289u);
    g_st64_u(c, 0x427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f79bc(Cpu *c) {
    FN_ENTER(0x41f79bcull);
L_41f79bc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x30295u);
    g_ld32_u(c, 0xa68u);
    g_addi64(c, 0x83e0u);
    g_ld32_u(c, 0xa89u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0xa6au);
    g_addi64(c, 0x30276u);
    g_ld64_u(c, 0xa8bu);
    g_st32_u(c, 0xa88u);
    g_st32_u(c, 0xa69u);
    g_st64_u(c, 0xa8au);
    g_st64_u(c, 0xa6bu);
    g_ld32_u(c, 0x2268u);
    g_ld32_u(c, 0x2289u);
    g_ld64_u(c, 0xe8au);
    g_ld64_u(c, 0xe6bu);
    g_st32_u(c, 0x2288u);
    g_st32_u(c, 0x2269u);
    g_ld32_u(c, 0x2668u);
    g_ld32_u(c, 0x2689u);
    g_st64_u(c, 0xe8bu);
    g_st64_u(c, 0xe6au);
    g_st32_u(c, 0x2688u);
    g_st32_u(c, 0x2669u);
    c->x[30] = 0x41f7a3cull; f_42c86cc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41f7a48ull; f_42c242c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f7a54ull; f_42c242c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f7a5cull; f_42cb3fc(c);
    g_ld64_u(c, 0x1e68u);
    g_ld64_u(c, 0x1e89u);
    g_ld64_u(c, 0x266au);
    g_st64_u(c, 0x1e88u);
    g_st64_u(c, 0x1e69u);
    g_ldp64_d(c, 0x115109u);
    g_ld64_u(c, 0x226bu);
    g_st64_u(c, 0x268au);
    g_st64_u(c, 0x2668u);
    g_ld64_u(c, 0x2a68u);
    g_ld64_u(c, 0x2a8au);
    g_st64_u(c, 0x228bu);
    g_st64_u(c, 0x2269u);
    g_st64_u(c, 0x2a88u);
    g_st64_u(c, 0x2a6au);
    g_ldp64_d(c, 0x174d0bu);
    g_ldp64_d(c, 0x17512au);
    g_st64_u(c, 0x3288u);
    g_st64_u(c, 0x3269u);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x3689u);
    g_st64_u(c, 0x2e8bu);
    g_st64_u(c, 0x2e6au);
    g_st64_u(c, 0x3688u);
    g_st64_u(c, 0x3669u);
    g_ldp64_d(c, 0x1d4d0bu);
    g_ldp64_d(c, 0x1d512au);
    g_st64_u(c, 0x3e88u);
    g_st64_u(c, 0x3e69u);
    g_ld64_u(c, 0x4268u);
    g_ld64_u(c, 0x4289u);
    g_st64_u(c, 0x3a8bu);
    g_st64_u(c, 0x3a6au);
    g_st64_u(c, 0x4288u);
    g_st64_u(c, 0x4269u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41f7afc(Cpu *c) {
    FN_ENTER(0x41f7afcull);
L_41f7afc:;
    TAIL_CALL(f_42ccb0c(c));
}
void f_41f7b00(Cpu *c) {
    FN_ENTER(0x41f7b00ull);
L_41f7b00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f7b14ull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f7b24(Cpu *c) {
    FN_ENTER(0x41f7b24ull);
L_41f7b24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_41f7bd4; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_41f7b74; }
    g_addi64(c, 0x1515u);
L_41f7b50:;
    g_ldp64_d(c, 0xf4d28u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    g_ldst_x(c, 0x5bd508u);
    g_ldst_x(c, 0x5b5522u);
    rt_blr(c, 8, 0x41f7b68u);
    g_addi64(c, 0x16b5u);
    g_addsub_is(c, 0x26bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f7b50; }
L_41f7b74:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f7b80ull; f_42ce59c(c);
    g_ld64_u(c, 0x4689u);
    g_ld32_u(c, 0x928au);
    g_ld64_u(c, 0x2668u);
    g_st64_u(c, 0x4669u);
    g_st32_u(c, 0x926au);
    if (c->x[8] == 0) { goto L_41f7bc0; }
    g_addi64(c, 0x1515u);
L_41f7b9c:;
    g_ldp64_d(c, 0xf4d28u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    g_ldst_x(c, 0x5bd508u);
    g_ldst_x(c, 0x5b5522u);
    rt_blr(c, 8, 0x41f7bb4u);
    g_addi64(c, 0x16b5u);
    g_addsub_is(c, 0x26bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f7b9c; }
L_41f7bc0:;
    g_ld32_u(c, 0x2688u);
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x2261u);
    g_st32_u(c, 0x2668u);
    c->x[30] = 0x41f7bd4ull; f_42c0dfc(c);
L_41f7bd4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41f7be8(Cpu *c) {
    FN_ENTER(0x41f7be8ull);
L_41f7be8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x115u);
    g_ldst_s(c, 0x85e89u);
    g_ld64_u(c, 0x929u);
    rt_blr(c, 9, 0x41f7c10u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f7c1cull; f_42c86cc(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c242c(c));
}
void f_41f7c34(Cpu *c) {
    FN_ENTER(0x41f7c34ull);
L_41f7c34:;
    g_ld64_r(c, 8, 0x46be498u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_42cb3fc(c));
}
void f_41f7c48(Cpu *c) {
    FN_ENTER(0x41f7c48ull);
L_41f7c48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24d08u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x41f7c6cull; f_42cb3fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f7c7c(Cpu *c) {
    FN_ENTER(0x41f7c7cull);
L_41f7c7c:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42c86cc(c));
}
void f_41f7c88(Cpu *c) {
    FN_ENTER(0x41f7c88ull);
L_41f7c88:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd03u);
    TAIL_CALL(rt_br(c, 3));
}
void f_41f7c94(Cpu *c) {
    FN_ENTER(0x41f7c94ull);
L_41f7c94:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1104u);
    TAIL_CALL(rt_br(c, 4));
}
void f_41f7ca0(Cpu *c) {
    FN_ENTER(0x41f7ca0ull);
L_41f7ca0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1504u);
    TAIL_CALL(rt_br(c, 4));
}
void f_41f7cac(Cpu *c) {
    FN_ENTER(0x41f7cacull);
L_41f7cac:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f7cb8(Cpu *c) {
    FN_ENTER(0x41f7cb8ull);
L_41f7cb8:;
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f7ccc; }
    c->x[0] = (uint64_t)(c->x[9] - c->x[8]);
    return;
L_41f7ccc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f7cd8(Cpu *c) {
    FN_ENTER(0x41f7cd8ull);
L_41f7cd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x74d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41f7d00; }
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xe69u);
    goto L_41f7d1c;
L_41f7d00:;
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41f7d10u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f7d44; }
    g_ldp64_d(c, 0x74d09u);
L_41f7d1c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41f7d2c; }
    g_ld8_u(c, 0x120u);
    goto L_41f7d48;
L_41f7d2c:;
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x2501u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_41f7d44:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41f7d48:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f7d54(Cpu *c) {
    FN_ENTER(0x41f7d54ull);
L_41f7d54:;
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f7d70; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xc09u);
    g_ld8_u(c, 0x100u);
    return;
L_41f7d70:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f7d7c(Cpu *c) {
    FN_ENTER(0x41f7d7cull);
L_41f7d7c:;
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f7d90; }
    g_ld8_u(c, 0x100u);
    return;
L_41f7d90:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f7d9c(Cpu *c) {
    FN_ENTER(0x41f7d9cull);
L_41f7d9c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_41f7da8(Cpu *c) {
    FN_ENTER(0x41f7da8ull);
L_41f7da8:;
    g_ldp64_d(c, 0x50109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41f7dcc; }
    g_ldst_s(c, 0x1ffd109u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[1]))));
    if (COND_NE(c)) { goto L_41f7dcc; }
    g_st64_u(c, 0xc08u);
    g_ld8_u(c, 0x100u);
    return;
L_41f7dcc:;
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_ld64_u(c, 0x2d02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_41f7ddc(Cpu *c) {
    FN_ENTER(0x41f7ddcull);
L_41f7ddc:;
    g_ldp64_d(c, 0x50109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41f7df8; }
    g_addi64(c, 0x1509u);
    g_st64_u(c, 0xc09u);
    g_ldst_s(c, 0x1ff1100u);
    return;
L_41f7df8:;
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_ld64_u(c, 0x2d02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_41f7e08(Cpu *c) {
    FN_ENTER(0x41f7e08ull);
L_41f7e08:;
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0xd2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41f7e2c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addi64(c, 0x112au);
    g_st64_u(c, 0x190au);
    g_st8_u(c, 0x121u);
    return;
L_41f7e2c:;
    g_ld64_u(c, 0x109u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x3522u);
    TAIL_CALL(rt_br(c, 2));
}
void f_41f7e40(Cpu *c) {
    FN_ENTER(0x41f7e40ull);
L_41f7e40:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_41f7e4c(Cpu *c) {
    FN_ENTER(0x41f7e4cull);
L_41f7e4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_ld64_u(c, 0x24d08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41f7e74ull; f_42bdfec(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x1e7fu);
    g_st64_u(c, 0xa7fu);
    v_st_s(c, 0x141260u);
    v_st_s(c, 0xc1260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f7e94(Cpu *c) {
    FN_ENTER(0x41f7e94ull);
L_41f7e94:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x24d08u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x41f7ec4ull; f_42c86cc(c);
    g_ldp64_d(c, 0x54d28u);
    g_stp64_d(c, 0x55128u);
    g_ldp64_d(c, 0x94d28u);
    g_ldp64_d(c, 0xd4d6au);
    g_stp64_d(c, 0x95128u);
    g_stp64_d(c, 0xd516au);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f7ee8(Cpu *c) {
    FN_ENTER(0x41f7ee8ull);
L_41f7ee8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x41f7f08ull; f_42c242c(c);
    g_ldp64_d(c, 0x54d28u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x55128u);
    g_ldp64_d(c, 0x94d28u);
    g_ldp64_d(c, 0xd4d6au);
    g_stp64_d(c, 0x95128u);
    g_stp64_d(c, 0xd516au);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f7f30(Cpu *c) {
    FN_ENTER(0x41f7f30ull);
L_41f7f30:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x8276u);
    c->x[30] = 0x41f7f60ull; f_42c86cc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41f7f6cull; f_42c242c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f7f78ull; f_42c242c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f7f80ull; f_42cb3fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xa89u);
    g_st64_u(c, 0xa88u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0xe88u);
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1289u);
    g_st64_u(c, 0x1288u);
    g_st64_u(c, 0x1269u);
    g_ld64_u(c, 0x1668u);
    g_ld64_u(c, 0x1689u);
    g_st64_u(c, 0x1688u);
    g_st64_u(c, 0x1669u);
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0x1a89u);
    g_st64_u(c, 0x1a88u);
    g_st64_u(c, 0x1a69u);
    g_ld64_u(c, 0x1e68u);
    g_ld64_u(c, 0x1e89u);
    g_st64_u(c, 0x1e88u);
    g_st64_u(c, 0x1e69u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41f7ff4(Cpu *c) {
    FN_ENTER(0x41f7ff4ull);
L_41f7ff4:;
    g_ld64_u(c, 0xc08u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[1]);
    g_st64_u(c, 0xc08u);
    return;
}
void f_41f8004(Cpu *c) {
    FN_ENTER(0x41f8004ull);
L_41f8004:;
    g_stp64_d(c, 0x50041u);
    g_st64_u(c, 0x1003u);
    return;
}
void f_41f8010(Cpu *c) {
    FN_ENTER(0x41f8010ull);
L_41f8010:;
    g_ld64_u(c, 0x1808u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[1]);
    g_st64_u(c, 0x1808u);
    return;
}
void f_41f8020(Cpu *c) {
    FN_ENTER(0x41f8020ull);
L_41f8020:;
    g_stp64_d(c, 0xb0021u);
    g_st64_u(c, 0x1c02u);
    return;
}
void f_41f802c(Cpu *c) {
    FN_ENTER(0x41f802cull);
L_41f802c:;
    return;
}
void f_41f8030(Cpu *c) {
    FN_ENTER(0x41f8030ull);
L_41f8030:;
    return;
}
void f_41f8034(Cpu *c) {
    FN_ENTER(0x41f8034ull);
L_41f8034:;
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_41f8040(Cpu *c) {
    FN_ENTER(0x41f8040ull);
L_41f8040:;
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_41f804c(Cpu *c) {
    FN_ENTER(0x41f804cull);
L_41f804c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_41f8054(Cpu *c) {
    FN_ENTER(0x41f8054ull);
L_41f8054:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_41f805c(Cpu *c) {
    FN_ENTER(0x41f805cull);
L_41f805c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2e7fu);
    if (COND_LT(c)) { goto L_41f80f8; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f8088:;
    g_ldp64_d(c, 0x75501u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_CS(c)) { goto L_41f80cc; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[9] = (uint64_t)(c->x[19] - c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xda137u);
    if (c->x[23] == 0) { goto L_41f80b8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld64_u(c, 0xea1u);
L_41f80b8:;
    c->x[8] = (uint64_t)(c->x[1] + (uint64_t)(int64_t)(int32_t)c->x[23]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[23]);
    c->x[22] = (uint64_t)(c->x[23] + c->x[22]);
    g_st64_u(c, 0xea8u);
    goto L_41f80ec;
L_41f80cc:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41f80dcu);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f80fc; }
    g_addi64(c, 0x12d6u);
    g_ldst_s(c, 0x14280u);
L_41f80ec:;
    g_addsub_rs(c, 0x1cedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f8088; }
    goto L_41f80fc;
L_41f80f8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f80fc:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41f8114(Cpu *c) {
    FN_ENTER(0x41f8114ull);
L_41f8114:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_41f811c(Cpu *c) {
    FN_ENTER(0x41f811cull);
L_41f811c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41f8138u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f8154; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xe69u);
    g_ld8_u(c, 0x100u);
    goto L_41f8158;
L_41f8154:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41f8158:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f8164(Cpu *c) {
    FN_ENTER(0x41f8164ull);
L_41f8164:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_41f816c(Cpu *c) {
    FN_ENTER(0x41f816cull);
L_41f816c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2e7fu);
    if (COND_LT(c)) { goto L_41f820c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f8198:;
    g_ldp64_d(c, 0xd5500u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_CS(c)) { goto L_41f81dc; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint64_t)(c->x[19] - c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xda137u);
    if (c->x[23] == 0) { goto L_41f81c8; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1aa0u);
L_41f81c8:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[23]);
    c->x[22] = (uint64_t)(c->x[23] + c->x[22]);
    g_st64_u(c, 0x1aa8u);
    goto L_41f8200;
L_41f81dc:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld8_u(c, 0x281u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x41f81f0u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f8210; }
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x12d6u);
L_41f8200:;
    g_addsub_rs(c, 0x1cedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f8198; }
    goto L_41f8210;
L_41f820c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f8210:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41f8228(Cpu *c) {
    FN_ENTER(0x41f8228ull);
L_41f8228:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_41f8230(Cpu *c) {
    FN_ENTER(0x41f8230ull);
L_41f8230:;
    g_ld64_r(c, 8, 0x46be448u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_42cb3fc(c));
}
void f_41f8244(Cpu *c) {
    FN_ENTER(0x41f8244ull);
L_41f8244:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x22508u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x41f8268ull; f_42cb3fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f8278(Cpu *c) {
    FN_ENTER(0x41f8278ull);
L_41f8278:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42c86cc(c));
}
void f_41f8284(Cpu *c) {
    FN_ENTER(0x41f8284ull);
L_41f8284:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd03u);
    TAIL_CALL(rt_br(c, 3));
}
void f_41f8290(Cpu *c) {
    FN_ENTER(0x41f8290ull);
L_41f8290:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1104u);
    TAIL_CALL(rt_br(c, 4));
}
void f_41f829c(Cpu *c) {
    FN_ENTER(0x41f829cull);
L_41f829c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1504u);
    TAIL_CALL(rt_br(c, 4));
}
void f_41f82a8(Cpu *c) {
    FN_ENTER(0x41f82a8ull);
L_41f82a8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f82b4(Cpu *c) {
    FN_ENTER(0x41f82b4ull);
L_41f82b4:;
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41f82cc; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    return;
L_41f82cc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f82d8(Cpu *c) {
    FN_ENTER(0x41f82d8ull);
L_41f82d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x74d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f8300; }
    g_ldst_s(c, 0x45900u);
    g_st64_u(c, 0xe68u);
    goto L_41f8310;
L_41f8300:;
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41f8310u);
L_41f8310:;
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f832c; }
    g_ldp64_d(c, 0x74d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f833c; }
    g_ld32_u(c, 0x100u);
    goto L_41f8330;
L_41f832c:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41f8330:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41f833c:;
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x2501u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f8354(Cpu *c) {
    FN_ENTER(0x41f8354ull);
L_41f8354:;
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x72149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41f8370; }
    g_ldst_s(c, 0x45920u);
    g_st64_u(c, 0xd09u);
    return;
L_41f8370:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x2921u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f8380(Cpu *c) {
    FN_ENTER(0x41f8380ull);
L_41f8380:;
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f8394; }
    g_ld32_u(c, 0x100u);
    return;
L_41f8394:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41f83a0(Cpu *c) {
    FN_ENTER(0x41f83a0ull);
L_41f83a0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_41f83ac(Cpu *c) {
    FN_ENTER(0x41f83acull);
L_41f83ac:;
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x5212au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_41f83d4; }
    g_ldst_s(c, 0x1fcd92au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_NE(c)) { goto L_41f83d4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0xd09u);
    return;
L_41f83d4:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x2d22u);
    TAIL_CALL(rt_br(c, 2));
}
void f_41f83e4(Cpu *c) {
    FN_ENTER(0x41f83e4ull);
L_41f83e4:;
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x5212au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_41f8400; }
    g_ldst_s(c, 0x1fcd920u);
    g_st64_u(c, 0xd09u);
    return;
L_41f8400:;
    g_ld64_u(c, 0x109u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x2d22u);
    TAIL_CALL(rt_br(c, 2));
}
void f_41f8414(Cpu *c) {
    FN_ENTER(0x41f8414ull);
L_41f8414:;
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0xd2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41f8434; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x44921u);
    g_st64_u(c, 0x1909u);
    return;
L_41f8434:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x3522u);
    TAIL_CALL(rt_br(c, 2));
}
void f_41f8444(Cpu *c) {
    FN_ENTER(0x41f8444ull);
L_41f8444:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_41f8450(Cpu *c) {
    FN_ENTER(0x41f8450ull);
L_41f8450:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_ld64_u(c, 0x22508u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x41f8478ull; f_42bdfec(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x1e7fu);
    g_st64_u(c, 0xa7fu);
    v_st_s(c, 0x141260u);
    v_st_s(c, 0xc1260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f8498(Cpu *c) {
    FN_ENTER(0x41f8498ull);
L_41f8498:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x22508u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x41f84c8ull; f_42c86cc(c);
    g_ldp64_d(c, 0x54d28u);
    g_stp64_d(c, 0x55128u);
    g_ldp64_d(c, 0x94d28u);
    g_ldp64_d(c, 0xd4d6au);
    g_stp64_d(c, 0x95128u);
    g_stp64_d(c, 0xd516au);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f84ec(Cpu *c) {
    FN_ENTER(0x41f84ecull);
L_41f84ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x41f850cull; f_42c242c(c);
    g_ldp64_d(c, 0x54d28u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x55128u);
    g_ldp64_d(c, 0x94d28u);
    g_ldp64_d(c, 0xd4d6au);
    g_stp64_d(c, 0x95128u);
    g_stp64_d(c, 0xd516au);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f8534(Cpu *c) {
    FN_ENTER(0x41f8534ull);
L_41f8534:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x8276u);
    c->x[30] = 0x41f8564ull; f_42c86cc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41f8570ull; f_42c242c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41f857cull; f_42c242c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f8584ull; f_42cb3fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xa89u);
    g_st64_u(c, 0xa88u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0xe88u);
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1289u);
    g_st64_u(c, 0x1288u);
    g_st64_u(c, 0x1269u);
    g_ld64_u(c, 0x1668u);
    g_ld64_u(c, 0x1689u);
    g_st64_u(c, 0x1688u);
    g_st64_u(c, 0x1669u);
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0x1a89u);
    g_st64_u(c, 0x1a88u);
    g_st64_u(c, 0x1a69u);
    g_ld64_u(c, 0x1e68u);
    g_ld64_u(c, 0x1e89u);
    g_st64_u(c, 0x1e88u);
    g_st64_u(c, 0x1e69u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41f85f8(Cpu *c) {
    FN_ENTER(0x41f85f8ull);
L_41f85f8:;
    g_ld64_u(c, 0xc08u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    g_st64_u(c, 0xc08u);
    return;
}
void f_41f8608(Cpu *c) {
    FN_ENTER(0x41f8608ull);
L_41f8608:;
    g_stp64_d(c, 0x50041u);
    g_st64_u(c, 0x1003u);
    return;
}
void f_41f8614(Cpu *c) {
    FN_ENTER(0x41f8614ull);
L_41f8614:;
    g_ld64_u(c, 0x1808u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    g_st64_u(c, 0x1808u);
    return;
}
void f_41f8624(Cpu *c) {
    FN_ENTER(0x41f8624ull);
L_41f8624:;
    g_stp64_d(c, 0xb0021u);
    g_st64_u(c, 0x1c02u);
    return;
}
void f_41f8630(Cpu *c) {
    FN_ENTER(0x41f8630ull);
L_41f8630:;
    return;
}
void f_41f8634(Cpu *c) {
    FN_ENTER(0x41f8634ull);
L_41f8634:;
    return;
}
void f_41f8638(Cpu *c) {
    FN_ENTER(0x41f8638ull);
L_41f8638:;
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_41f8644(Cpu *c) {
    FN_ENTER(0x41f8644ull);
L_41f8644:;
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_41f8650(Cpu *c) {
    FN_ENTER(0x41f8650ull);
L_41f8650:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_41f8658(Cpu *c) {
    FN_ENTER(0x41f8658ull);
L_41f8658:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_41f8660(Cpu *c) {
    FN_ENTER(0x41f8660ull);
L_41f8660:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2e7fu);
    if (COND_LT(c)) { goto L_41f8704; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f868c:;
    g_ldp64_d(c, 0x75501u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_CS(c)) { goto L_41f86d8; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[9] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xda137u);
    if (c->x[23] == 0) { goto L_41f86c0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x41f86bcull; f_42cbd2c(c);
    g_ld64_u(c, 0xea1u);
L_41f86c0:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffff00000000ull);
    c->x[8] = (uint64_t)(c->x[1] + (uint64_t)((int64_t)c->x[8] >> 30));
    c->x[20] = (uint64_t)(c->x[20] + (c->x[23] << 2));
    c->x[22] = (uint64_t)(c->x[23] + c->x[22]);
    g_st64_u(c, 0xea8u);
    goto L_41f86f8;
L_41f86d8:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41f86e8u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f8708; }
    g_addi64(c, 0x12d6u);
    g_ldst_s(c, 0x44a80u);
L_41f86f8:;
    g_addsub_rs(c, 0x1cedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f868c; }
    goto L_41f8708;
L_41f8704:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f8708:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41f8720(Cpu *c) {
    FN_ENTER(0x41f8720ull);
L_41f8720:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_41f8728(Cpu *c) {
    FN_ENTER(0x41f8728ull);
L_41f8728:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41f8744u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f875c; }
    g_ld64_u(c, 0xe68u);
    g_ldst_s(c, 0x45900u);
    g_st64_u(c, 0xe68u);
    goto L_41f8760;
L_41f875c:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41f8760:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f876c(Cpu *c) {
    FN_ENTER(0x41f876cull);
L_41f876c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_41f8774(Cpu *c) {
    FN_ENTER(0x41f8774ull);
L_41f8774:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2e7fu);
    if (COND_LT(c)) { goto L_41f881c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f87a0:;
    g_ldp64_d(c, 0xd5500u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_CS(c)) { goto L_41f87ec; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xda137u);
    if (c->x[23] == 0) { goto L_41f87d4; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x41f87d0ull; f_42cbd2c(c);
    g_ld64_u(c, 0x1aa0u);
L_41f87d4:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[22] = (uint64_t)(c->x[23] + c->x[22]);
    g_st64_u(c, 0x1aa9u);
    goto L_41f8810;
L_41f87ec:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld32_u(c, 0x281u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x41f8800u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f8820; }
    g_addi64(c, 0x4294u);
    g_addi64(c, 0x12d6u);
L_41f8810:;
    g_addsub_rs(c, 0x1cedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41f87a0; }
    goto L_41f8820;
L_41f881c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41f8820:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41f8838(Cpu *c) {
    FN_ENTER(0x41f8838ull);
L_41f8838:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_41f8840(Cpu *c) {
    FN_ENTER(0x41f8840ull);
L_41f8840:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0x1002u);
    g_st64_u(c, 0x9u);
    g_ld64_u(c, 0x42au);
    g_ldst_s(c, 0x1e81d29u);
    g_ldst_x(c, 0x19a40au);
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x41fu);
    g_addsub_is(c, 0xc5fu);
    c->x[10] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[9]);
    g_csel(c, 0x20ffe9u);
    g_addi64(c, 0x38280u);
    g_st64_u(c, 0x1682u);
    c->x[2] = (uint32_t)(0x50u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x30293u);
    g_stp32_d(c, 0x1153e9u);
    g_stp64_d(c, 0x553eau);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f88acull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x469fu);
    g_st32_u(c, 0x9288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f88c4(Cpu *c) {
    FN_ENTER(0x41f88c4ull);
L_41f88c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc3fu);
    g_ld64_u(c, 0x13d08u);
    g_csel(c, 0x20ffe9u);
    g_st64_u(c, 0x1e61u);
    g_addi64(c, 0x48260u);
    c->x[2] = (uint32_t)(0x50u);
    g_stp32_d(c, 0x194fe9u);
    c->x[9] = (uint32_t)(0x1002u);
    g_addi64(c, 0x4010au);
    g_addi64(c, 0x18108u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1a69u);
    g_stp64_d(c, 0x34d5fu);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x40274u);
    g_stp64_d(c, 0x94feau);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f8928ull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x4e7fu);
    g_st32_u(c, 0xa268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f8940(Cpu *c) {
    FN_ENTER(0x41f8940ull);
L_41f8940:;
    return;
}
void f_41f8944(Cpu *c) {
    FN_ENTER(0x41f8944ull);
L_41f8944:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_42ccb0c(c));
}
void f_41f894c(Cpu *c) {
    FN_ENTER(0x41f894cull);
L_41f894c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x10100u);
    TAIL_CALL(f_42ccb0c(c));
}
void f_41f8960(Cpu *c) {
    FN_ENTER(0x41f8960ull);
L_41f8960:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x41f8978ull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f8988(Cpu *c) {
    FN_ENTER(0x41f8988ull);
L_41f8988:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x41f89a8ull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41f89b8(Cpu *c) {
    FN_ENTER(0x41f89b8ull);
L_41f89b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x1050bu);
    g_ldp64_d(c, 0x1012au);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0x429u);
    g_ldst_s(c, 0x1e81d48u);
    g_ldst_s(c, 0x1e81d69u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[1] + c->x[9]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41f89f0ull; f_42c135c(c);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x4669u);
    g_ld32_u(c, 0x928au);
    g_ld32_u(c, 0x926bu);
    g_st64_u(c, 0x4668u);
    g_st64_u(c, 0x4689u);
    g_st32_u(c, 0x926au);
    g_st32_u(c, 0x928bu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f8a1c(Cpu *c) {
    FN_ENTER(0x41f8a1cull);
L_41f8a1c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld64_u(c, 0x288u);
    g_st8_u(c, 0x27fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f8a6c; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_42c0dfc(c));
L_41f8a6c:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41f8a78; }
    c->x[30] = 0x41f8a78ull; f_42c7f3c(c);
L_41f8a78:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_41f8bb0; }
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld8_u(c, 0x2509u);
    if (((c->x[9] >> 4) & 1) == 0) { goto L_41f8bb0; }
    g_addi64(c, 0x30101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f8a9cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41f8aacull; f_42ca3cc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f8ab8ull; f_42cb3fc(c);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld64_u(c, 0x1515u);
    if (c->x[21] == 0) { goto L_41f8b6c; }
L_41f8acc:;
    g_ldp64_d(c, 0x75528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_41f8af0; }
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41f8ae8u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f8b68; }
L_41f8af0:;
    g_ldp64_d(c, 0x75528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f8b04; }
    g_ld8_u(c, 0x100u);
    goto L_41f8b14;
L_41f8b04:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41f8b14u);
L_41f8b14:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[0] & 0xffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_41f8b60; }
    g_ld64_u(c, 0xac8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 1));
    g_ld8_u(c, 0x508u);
    if (((c->x[8] >> 5) & 1) == 0) { goto L_41f8b60; }
    g_ldp64_d(c, 0x75528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f8b48; }
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xea8u);
    goto L_41f8b58;
L_41f8b48:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41f8b58u);
L_41f8b58:;
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f8acc; }
    goto L_41f8b6c;
L_41f8b60:;
    g_mov64(c, 0x2a8u);
    goto L_41f8b70;
L_41f8b68:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_41f8b6c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41f8b70:;
    if (c->x[21] == 0) { goto L_41f8b98; }
    g_ldp64_d(c, 0x72149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_41f8bb0; }
    g_ld64_u(c, 0x2a9u);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x2529u);
    rt_blr(c, 9, 0x41f8b90u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_41f8bb0; }
L_41f8b98:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x6u);
    c->x[30] = 0x41f8bb0ull; f_42c0dfc(c);
L_41f8bb0:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x2108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_st8_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f8becull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f8bf4ull; f_42c384c(c);
    TAIL_CALL(f_41f8bf4(c));
}
void f_41f8bf4(Cpu *c) {
    FN_ENTER(0x41f8bf4ull);
L_41f8bf4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1529u);
    if (c->x[9] == 0) { goto L_41f8c8c; }
    g_st8_u(c, 0x3ffu);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41f8c84; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41f8c44; }
    c->x[30] = 0x41f8c40ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41f8c44:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41f8c64u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_41f8c84; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41f8c84ull; f_42c0dfc(c);
L_41f8c84:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f8c8cull; f_42be7dc(c);
L_41f8c8c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41f8cb4;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f8cb4ull; f_42be7dc(c);
L_41f8cb4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f8cbcull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f8ce0; }
    c->x[30] = 0x41f8cdcull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f8c8c;
L_41f8ce0:;
    c->x[30] = 0x41f8ce4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f8cecull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f8cf4ull; f_42c384c(c);
    c->x[30] = 0x41f8cf8ull; f_41f3080(c);
    TAIL_CALL(f_41f8cf8(c));
}
void f_41f8cf8(Cpu *c) {
    FN_ENTER(0x41f8cf8ull);
L_41f8cf8:;
    TAIL_CALL(rt_br(c, 1));
}
void f_41f8cfc(Cpu *c) {
    FN_ENTER(0x41f8cfcull);
L_41f8cfc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    rt_blr(c, 1, 0x41f8d1cu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f8d2c(Cpu *c) {
    FN_ENTER(0x41f8d2cull);
L_41f8d2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    rt_blr(c, 1, 0x41f8d4cu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41f8d5c(Cpu *c) {
    FN_ENTER(0x41f8d5cull);
L_41f8d5c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41f8da0; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41f8d90ull; f_42c0dfc(c);
L_41f8d90:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_41f8da0:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41f8dc0; }
    c->x[30] = 0x41f8dacull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f8d90; }
L_41f8dc0:;
    if (c->x[20] != 0) { goto L_41f8de0; }
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41f8dd0ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f8d90;
L_41f8dd4:;
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xc09u);
    g_ldst_s(c, 0x1e81d08u);
L_41f8de0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f8dfc; }
    g_ld8_u(c, 0x100u);
    goto L_41f8e10;
L_41f8dfc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41f8e08u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f8e84; }
L_41f8e10:;
    g_ldp64_d(c, 0xd5128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f8e2c; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x1a89u);
    g_st8_u(c, 0x100u);
    goto L_41f8e48;
L_41f8e2c:;
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41f8e40u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f8e8c; }
L_41f8e48:;
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41f8dd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41f8e78u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    __asm__ volatile("" ::: "memory"); goto L_41f8de0;
L_41f8e84:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_41f8e90;
L_41f8e8c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41f8e90:;
    g_ldp64_d(c, 0x14d49u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_ldst_s(c, 0x1e81d29u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2168u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f8eb4ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f8d90;
    goto L_41f8f04;
L_41f8ebc:;
    g_mov64(c, 0x14u);
L_41f8ec0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f8ec8ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f8eec; }
    c->x[30] = 0x41f8ee8ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f8d90;
L_41f8eec:;
    c->x[30] = 0x41f8ef0ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f8ef8ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f8f00ull; f_42c384c(c);
    goto L_41f8f04;
L_41f8f04:;
    c->x[30] = 0x41f8f08ull; f_42bd46c(c);
    g_ld64_u(c, 0x668u);
    if (c->x[8] != 0) { goto L_41f8f2c; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 34) & 1) != 0) { goto L_41f8f34; }
L_41f8f2c:;
    c->x[30] = 0x41f8f30ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f8d90;
L_41f8f34:;
    c->x[30] = 0x41f8f38ull; f_42cceac(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41f8f40ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f8ec0;
    c->x[30] = 0x41f8f48ull; f_41f3080(c);
    __asm__ volatile("" ::: "memory"); goto L_41f8ebc;
}
void f_41f8f4c(Cpu *c) {
    FN_ENTER(0x41f8f4cull);
L_41f8f4c:;
    g_ld64_u(c, 0x1008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x2009u);
    if (((c->x[8] >> 34) & 1) != 0) { goto L_41f8f60; }
    return;
L_41f8f60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41f8f6cull; f_42cceac(c);
    TAIL_CALL(f_41f8f6c(c));
}
void f_41f8f6c(Cpu *c) {
    FN_ENTER(0x41f8f6cull);
L_41f8f6c:;
    g_ld64_u(c, 0x1008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_st32_u(c, 0x2009u);
    if (((c->x[8] >> 32) & 1) != 0) { goto L_41f8f80; }
    return;
L_41f8f80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41f8f8cull; f_42cceac(c);
    TAIL_CALL(f_41f8f8c(c));
}
void f_41f8f8c(Cpu *c) {
    FN_ENTER(0x41f8f8cull);
L_41f8f8c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f8fb4ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9034; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f8fd8ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f8fe8ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0xd28u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9010u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9018ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9034ull; f_42c0dfc(c);
L_41f9034:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f904c;
L_41f904c:;
    g_mov64(c, 0x14u);
    goto L_41f9060;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9060ull; f_42cb3fc(c);
L_41f9060:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9068ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f908c; }
    c->x[30] = 0x41f9088ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9034;
L_41f908c:;
    c->x[30] = 0x41f9090ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9098ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f90a0ull; f_42c384c(c);
    c->x[30] = 0x41f90a4ull; f_41f3080(c);
    TAIL_CALL(f_41f90a4(c));
}
void f_41f90a4(Cpu *c) {
    FN_ENTER(0x41f90a4ull);
L_41f90a4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f90ccull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f918c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f90f0ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9100ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    g_addi64(c, 0x83e5u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41f9128u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f9130ull; f_42cb3fc(c);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(0ull | 0xffffffffffff7fffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GT(c)) { goto L_41f914c; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x8000u);
    goto L_41f915c;
L_41f914c:;
    g_addsub_is(c, 0x11d3fu);
    if (COND_LT(c)) { goto L_41f916c; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
L_41f915c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x17e8u);
    g_st16_u(c, 0x289u);
    goto L_41f9174;
L_41f916c:;
    g_ld32_u(c, 0x17e8u);
    g_st16_u(c, 0x289u);
L_41f9174:;
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f918cull; f_42c0dfc(c);
L_41f918c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f91a4;
L_41f91a4:;
    g_mov64(c, 0x14u);
    goto L_41f91b8;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f91b8ull; f_42cb3fc(c);
L_41f91b8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f91c0ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f91e4; }
    c->x[30] = 0x41f91e0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f918c;
L_41f91e4:;
    c->x[30] = 0x41f91e8ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f91f0ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f91f8ull; f_42c384c(c);
    c->x[30] = 0x41f91fcull; f_41f3080(c);
    TAIL_CALL(f_41f91fc(c));
}
void f_41f91fc(Cpu *c) {
    FN_ENTER(0x41f91fcull);
L_41f91fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f9224ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f92a4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9248ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9258ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1928u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9280u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9288ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f92a4ull; f_42c0dfc(c);
L_41f92a4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f92bc;
L_41f92bc:;
    g_mov64(c, 0x14u);
    goto L_41f92d0;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f92d0ull; f_42cb3fc(c);
L_41f92d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f92d8ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f92fc; }
    c->x[30] = 0x41f92f8ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f92a4;
L_41f92fc:;
    c->x[30] = 0x41f9300ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9308ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f9310ull; f_42c384c(c);
    c->x[30] = 0x41f9314ull; f_41f3080(c);
    TAIL_CALL(f_41f9314(c));
}
void f_41f9314(Cpu *c) {
    FN_ENTER(0x41f9314ull);
L_41f9314:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f933cull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9400; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9360ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9370ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    g_addi64(c, 0x83e5u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41f9398u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f93a0ull; f_42cb3fc(c);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(0ull | 0xffffffff7fffffffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GT(c)) { goto L_41f93bc; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x80000000u);
    goto L_41f93d0;
L_41f93bc:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_41f93e0; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
L_41f93d0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x17e8u);
    g_st32_u(c, 0x289u);
    goto L_41f93e8;
L_41f93e0:;
    g_ld32_u(c, 0x17e8u);
    g_st32_u(c, 0x289u);
L_41f93e8:;
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9400ull; f_42c0dfc(c);
L_41f9400:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9418;
L_41f9418:;
    g_mov64(c, 0x14u);
    goto L_41f942c;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41f942cull; f_42cb3fc(c);
L_41f942c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9434ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9458; }
    c->x[30] = 0x41f9454ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9400;
L_41f9458:;
    c->x[30] = 0x41f945cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9464ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f946cull; f_42c384c(c);
    c->x[30] = 0x41f9470ull; f_41f3080(c);
    TAIL_CALL(f_41f9470(c));
}
void f_41f9470(Cpu *c) {
    FN_ENTER(0x41f9470ull);
L_41f9470:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f9498ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9518; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f94bcull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f94ccull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1d28u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f94f4u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f94fcull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9518ull; f_42c0dfc(c);
L_41f9518:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9530;
L_41f9530:;
    g_mov64(c, 0x14u);
    goto L_41f9544;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9544ull; f_42cb3fc(c);
L_41f9544:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f954cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9570; }
    c->x[30] = 0x41f956cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9518;
L_41f9570:;
    c->x[30] = 0x41f9574ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f957cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f9584ull; f_42c384c(c);
    c->x[30] = 0x41f9588ull; f_41f3080(c);
    TAIL_CALL(f_41f9588(c));
}
void f_41f9588(Cpu *c) {
    FN_ENTER(0x41f9588ull);
L_41f9588:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f95b0ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9630; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f95d4ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f95e4ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f960cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9614ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9630ull; f_42c0dfc(c);
L_41f9630:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9648;
L_41f9648:;
    g_mov64(c, 0x14u);
    goto L_41f965c;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f965cull; f_42cb3fc(c);
L_41f965c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9664ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9688; }
    c->x[30] = 0x41f9684ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9630;
L_41f9688:;
    c->x[30] = 0x41f968cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9694ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f969cull; f_42c384c(c);
    c->x[30] = 0x41f96a0ull; f_41f3080(c);
    TAIL_CALL(f_41f96a0(c));
}
void f_41f96a0(Cpu *c) {
    FN_ENTER(0x41f96a0ull);
L_41f96a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f96c8ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9748; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f96ecull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f96fcull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9724u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f972cull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9748ull; f_42c0dfc(c);
L_41f9748:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9760;
L_41f9760:;
    g_mov64(c, 0x14u);
    goto L_41f9774;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9774ull; f_42cb3fc(c);
L_41f9774:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f977cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f97a0; }
    c->x[30] = 0x41f979cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9748;
L_41f97a0:;
    c->x[30] = 0x41f97a4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f97acull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f97b4ull; f_42c384c(c);
    c->x[30] = 0x41f97b8ull; f_41f3080(c);
    TAIL_CALL(f_41f97b8(c));
}
void f_41f97b8(Cpu *c) {
    FN_ENTER(0x41f97b8ull);
L_41f97b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f97e0ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9860; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9804ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9814ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1528u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f983cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9844ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9860ull; f_42c0dfc(c);
L_41f9860:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9878;
L_41f9878:;
    g_mov64(c, 0x14u);
    goto L_41f988c;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f988cull; f_42cb3fc(c);
L_41f988c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9894ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f98b8; }
    c->x[30] = 0x41f98b4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9860;
L_41f98b8:;
    c->x[30] = 0x41f98bcull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f98c4ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f98ccull; f_42c384c(c);
    c->x[30] = 0x41f98d0ull; f_41f3080(c);
    TAIL_CALL(f_41f98d0(c));
}
void f_41f98d0(Cpu *c) {
    FN_ENTER(0x41f98d0ull);
L_41f98d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f98f8ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9978; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f991cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f992cull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2528u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9954u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f995cull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9978ull; f_42c0dfc(c);
L_41f9978:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9990;
L_41f9990:;
    g_mov64(c, 0x14u);
    goto L_41f99a4;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f99a4ull; f_42cb3fc(c);
L_41f99a4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f99acull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f99d0; }
    c->x[30] = 0x41f99ccull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9978;
L_41f99d0:;
    c->x[30] = 0x41f99d4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f99dcull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f99e4ull; f_42c384c(c);
    c->x[30] = 0x41f99e8ull; f_41f3080(c);
    TAIL_CALL(f_41f99e8(c));
}
void f_41f99e8(Cpu *c) {
    FN_ENTER(0x41f99e8ull);
L_41f99e8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f9a10ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9a90; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9a34ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9a44ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2928u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9a6cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9a74ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9a90ull; f_42c0dfc(c);
L_41f9a90:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9aa8;
L_41f9aa8:;
    g_mov64(c, 0x14u);
    goto L_41f9abc;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9abcull; f_42cb3fc(c);
L_41f9abc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9ac4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9ae8; }
    c->x[30] = 0x41f9ae4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9a90;
L_41f9ae8:;
    c->x[30] = 0x41f9aecull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9af4ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f9afcull; f_42c384c(c);
    c->x[30] = 0x41f9b00ull; f_41f3080(c);
    TAIL_CALL(f_41f9b00(c));
}
void f_41f9b00(Cpu *c) {
    FN_ENTER(0x41f9b00ull);
L_41f9b00:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f9b28ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9ba8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9b4cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9b5cull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2d28u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9b84u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9b8cull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9ba8ull; f_42c0dfc(c);
L_41f9ba8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9bc0;
L_41f9bc0:;
    g_mov64(c, 0x14u);
    goto L_41f9bd4;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9bd4ull; f_42cb3fc(c);
L_41f9bd4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9bdcull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9c00; }
    c->x[30] = 0x41f9bfcull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9ba8;
L_41f9c00:;
    c->x[30] = 0x41f9c04ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9c0cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f9c14ull; f_42c384c(c);
    c->x[30] = 0x41f9c18ull; f_41f3080(c);
    TAIL_CALL(f_41f9c18(c));
}
void f_41f9c18(Cpu *c) {
    FN_ENTER(0x41f9c18ull);
L_41f9c18:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f9c40ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9cc0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9c64ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9c74ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x3128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9c9cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9ca4ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9cc0ull; f_42c0dfc(c);
L_41f9cc0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9cd8;
L_41f9cd8:;
    g_mov64(c, 0x14u);
    goto L_41f9cec;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9cecull; f_42cb3fc(c);
L_41f9cec:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9cf4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9d18; }
    c->x[30] = 0x41f9d14ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9cc0;
L_41f9d18:;
    c->x[30] = 0x41f9d1cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9d24ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f9d2cull; f_42c384c(c);
    c->x[30] = 0x41f9d30ull; f_41f3080(c);
    TAIL_CALL(f_41f9d30(c));
}
void f_41f9d30(Cpu *c) {
    FN_ENTER(0x41f9d30ull);
L_41f9d30:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41f9d58ull; f_42ce10c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41f9dd8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9d7cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x48821u);
    c->x[30] = 0x41f9d8cull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x3528u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41f9db4u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9dbcull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41f9dd8ull; f_42c0dfc(c);
L_41f9dd8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41f9df0;
L_41f9df0:;
    g_mov64(c, 0x14u);
    goto L_41f9e04;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9e04ull; f_42cb3fc(c);
L_41f9e04:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41f9e0cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9e30; }
    c->x[30] = 0x41f9e2cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9dd8;
L_41f9e30:;
    c->x[30] = 0x41f9e34ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9e3cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f9e44ull; f_42c384c(c);
    c->x[30] = 0x41f9e48ull; f_41f3080(c);
    TAIL_CALL(f_41f9e48(c));
}
void f_41f9e48(Cpu *c) {
    FN_ENTER(0x41f9e48ull);
L_41f9e48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41f9e88; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41f9e78ull; f_42c0dfc(c);
L_41f9e78:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41f9e7c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41f9e88:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41f9ea8; }
    c->x[30] = 0x41f9e94ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41f9e78; }
L_41f9ea8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41f9ecc; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xc09u);
    g_ld8_u(c, 0x100u);
    goto L_41f9ee0;
L_41f9ecc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41f9ed8u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f9eec; }
L_41f9ee0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x668u);
    __asm__ volatile("" ::: "memory"); goto L_41f9e7c;
L_41f9eec:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x6u);
    c->x[30] = 0x41f9f04ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9e78;
    goto L_41f9f0c;
L_41f9f0c:;
    c->x[30] = 0x41f9f10ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41f9f34; }
    c->x[30] = 0x41f9f30ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41f9e78;
L_41f9f34:;
    c->x[30] = 0x41f9f38ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9f40ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41f9f48ull; f_42c384c(c);
    c->x[30] = 0x41f9f4cull; f_41f3080(c);
    TAIL_CALL(f_41f9f4c(c));
}
void f_41f9f4c(Cpu *c) {
    FN_ENTER(0x41f9f4cull);
L_41f9f4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41f9f64ull; f_42ce1dc(c);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41f9f70; }
    g_st8_u(c, 0x280u);
L_41f9f70:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41f9f80(Cpu *c) {
    FN_ENTER(0x41f9f80ull);
L_41f9f80:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x53u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41f9fb8ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41f9fc8ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0xau);
    rt_blr(c, 8, 0x41f9fd8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41f9fe4ull; f_42cb3fc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41f9ff8ull; f_42c34dc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fa018ull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa020ull; f_42c384c(c);
    TAIL_CALL(f_41fa020(c));
}
void f_41fa020(Cpu *c) {
    FN_ENTER(0x41fa020ull);
L_41fa020:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d09u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x200au);
    if ((uint32_t)c->x[10] == 0) { goto L_41fa074; }
    c->x[1] = (uint32_t)((uint32_t)c->x[10] | 0x4u);
    c->x[30] = 0x41fa060ull; f_42c0dfc(c);
L_41fa060:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_41fa074:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fa094; }
    c->x[30] = 0x41fa080ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x214au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fa060; }
L_41fa094:;
    g_addsub_is(c, 0x2ed6u);
    if (COND_LT(c)) { goto L_41fa174; }
    g_ld64_u(c, 0x66au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_LT(c)) { goto L_41fa0b8; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_41fa148;
L_41fa0b0:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d09u);
L_41fa0b8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fa0d4; }
    g_ld8_u(c, 0x100u);
    goto L_41fa0e8;
L_41fa0d4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fa0e0u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fa184; }
L_41fa0e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[21]))));
    if (COND_EQ(c)) { goto L_41fa140; }
    g_ldst_s(c, 0x14280u);
    g_ldp64_d(c, 0x14d09u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fa128; }
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xc09u);
    goto L_41fa138;
L_41fa128:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fa134u);
    g_ld64_u(c, 0x668u);
L_41fa138:;
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41fa0b0; }
L_41fa140:;
    c->x[9] = (uint32_t)(0u | 0u);
L_41fa144:;
    g_ld64_u(c, 0x268u);
L_41fa148:;
    g_st8_u(c, 0x29fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x668u);
    g_ld32_u(c, 0x200au);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2568u);
    c->x[1] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fa170ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa060;
L_41fa174:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41fa180ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa060;
L_41fa184:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_41fa144;
    goto L_41fa19c;
    goto L_41fa19c;
    goto L_41fa19c;
    goto L_41fa19c;
L_41fa19c:;
    c->x[30] = 0x41fa1a0ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fa1c4; }
    c->x[30] = 0x41fa1c0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa060;
L_41fa1c4:;
    c->x[30] = 0x41fa1c8ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fa1d0ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa1d8ull; f_42c384c(c);
    c->x[30] = 0x41fa1dcull; f_41f3080(c);
    TAIL_CALL(f_41fa1dc(c));
}
void f_41fa1dc(Cpu *c) {
    FN_ENTER(0x41fa1dcull);
L_41fa1dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fa20cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fa21cull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0xau);
    rt_blr(c, 8, 0x41fa22cu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fa238ull; f_42cb3fc(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x41fa248ull; f_42c2a4c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fa264ull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa26cull; f_42c384c(c);
    TAIL_CALL(f_41fa26c(c));
}
void f_41fa26c(Cpu *c) {
    FN_ENTER(0x41fa26cull);
L_41fa26c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fa2ac; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fa2a8ull; f_42c0dfc(c);
    goto L_41fa3cc;
L_41fa2ac:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fa2dc; }
    c->x[30] = 0x41fa2b8ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fa3cc; }
    goto L_41fa2dc;
L_41fa2d0:;
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xc09u);
    g_ldst_s(c, 0x1e81d08u);
L_41fa2dc:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fa2f8; }
    g_ld8_u(c, 0x100u);
    goto L_41fa30c;
L_41fa2f8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fa304u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fa38c; }
L_41fa30c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[20]))));
    if (COND_EQ(c)) { goto L_41fa3a4; }
    g_ldp64_d(c, 0xd5528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fa334; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x1aa9u);
    g_st8_u(c, 0x100u);
    goto L_41fa350;
L_41fa334:;
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x41fa348u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fa3a4; }
L_41fa350:;
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fa2d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fa380u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    __asm__ volatile("" ::: "memory"); goto L_41fa2dc;
L_41fa38c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_41fa3a8;
    goto L_41fa3e0;
    goto L_41fa39c;
L_41fa39c:;
    c->x[30] = 0x41fa3a0ull; f_42bd46c(c);
    c->x[30] = 0x41fa3a4ull; f_42c72dc(c);
L_41fa3a4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41fa3a8:;
    g_ldp64_d(c, 0x14d49u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_ldst_s(c, 0x1e81d29u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2168u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fa3ccull; f_42c0dfc(c);
L_41fa3cc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fa3e0:;
    c->x[30] = 0x41fa3e4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fa408; }
    c->x[30] = 0x41fa404ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa3cc;
L_41fa408:;
    c->x[30] = 0x41fa40cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fa414ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa41cull; f_42c384c(c);
    c->x[30] = 0x41fa420ull; f_41f3080(c);
    TAIL_CALL(f_41fa420(c));
}
void f_41fa420(Cpu *c) {
    FN_ENTER(0x41fa420ull);
L_41fa420:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x53u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fa458ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fa468ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0xau);
    rt_blr(c, 8, 0x41fa478u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fa484ull; f_42cb3fc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41fa498ull; f_42c5edc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fa4b8ull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa4c0ull; f_42c384c(c);
    TAIL_CALL(f_41fa4c0(c));
}
void f_41fa4c0(Cpu *c) {
    FN_ENTER(0x41fa4c0ull);
L_41fa4c0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fa508; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fa504ull; f_42c0dfc(c);
    goto L_41fa684;
L_41fa508:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fa528; }
    c->x[30] = 0x41fa514ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fa684; }
L_41fa528:;
    g_addi64(c, 0x1697u);
    goto L_41fa540;
L_41fa530:;
    g_ld64_u(c, 0x669u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1e81d08u);
L_41fa540:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fa55c; }
    g_ld8_u(c, 0x100u);
    goto L_41fa570;
L_41fa55c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fa568u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fa618; }
L_41fa570:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    if (COND_EQ(c)) { goto L_41fa5c8; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_GE(c)) { goto L_41fa5f0; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x142a0u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fa5b4; }
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xc09u);
    __asm__ volatile("" ::: "memory"); goto L_41fa530;
L_41fa5b4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fa5c0u);
    g_ld64_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_41fa530;
L_41fa5c8:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fa5f8; }
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xc08u);
    goto L_41fa604;
L_41fa5f0:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_41fa61c;
L_41fa5f8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fa604u);
L_41fa604:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1109u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x669u);
    goto L_41fa61c;
L_41fa618:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_41fa61c:;
    g_addsub_is(c, 0x2e9fu);
    if (COND_LT(c)) { goto L_41fa628; }
    g_st8_u(c, 0x2bfu);
L_41fa628:;
    g_ldp64_d(c, 0x14d49u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_ldst_s(c, 0x1e81d29u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2168u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fa64cull; f_42c0dfc(c);
    goto L_41fa684;
    goto L_41fa660;
    goto L_41fa660;
    goto L_41fa660;
    goto L_41fa660;
L_41fa660:;
    c->x[30] = 0x41fa664ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fa69c; }
    c->x[30] = 0x41fa684ull; f_42c72dc(c);
L_41fa684:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_41fa69c:;
    c->x[30] = 0x41fa6a0ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fa6a8ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa6b0ull; f_42c384c(c);
    c->x[30] = 0x41fa6b4ull; f_41f3080(c);
    TAIL_CALL(f_41fa6b4(c));
}
void f_41fa6b4(Cpu *c) {
    FN_ENTER(0x41fa6b4ull);
L_41fa6b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fa6f4; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fa6f0ull; f_42c0dfc(c);
    goto L_41fa7fc;
L_41fa6f4:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fa714; }
    c->x[30] = 0x41fa700ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fa7fc; }
L_41fa714:;
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_41fa78c; }
    g_ld64_u(c, 0x668u);
L_41fa724:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_GE(c)) { goto L_41fa7d8; }
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fa758; }
    g_addi64(c, 0x112au);
    g_st64_u(c, 0xc0au);
    g_ld8_u(c, 0x120u);
    goto L_41fa770;
L_41fa758:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fa764u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fa7e0; }
    g_ld64_u(c, 0x668u);
L_41fa770:;
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1501fu);
    g_st64_u(c, 0x668u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fa724; }
    goto L_41fa7d8;
L_41fa784:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
L_41fa78c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fa7b0; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xc09u);
    g_ld8_u(c, 0x100u);
    goto L_41fa7c4;
L_41fa7b0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fa7bcu);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fa7e0; }
L_41fa7c4:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1501fu);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fa784; }
L_41fa7d8:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41fa7e4;
L_41fa7e0:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_41fa7e4:;
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fa7fcull; f_42c0dfc(c);
L_41fa7fc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    goto L_41fa81c;
    goto L_41fa81c;
    goto L_41fa81c;
L_41fa81c:;
    c->x[30] = 0x41fa820ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fa844; }
    c->x[30] = 0x41fa840ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa7fc;
L_41fa844:;
    c->x[30] = 0x41fa848ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fa850ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa858ull; f_42c384c(c);
    c->x[30] = 0x41fa85cull; f_41f3080(c);
    TAIL_CALL(f_41fa85c(c));
}
void f_41fa85c(Cpu *c) {
    FN_ENTER(0x41fa85cull);
L_41fa85c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fa89c; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fa88cull; f_42c0dfc(c);
L_41fa88c:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41fa890:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41fa89c:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fa8bc; }
    c->x[30] = 0x41fa8a8ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fa88c; }
L_41fa8bc:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fa8d8; }
    g_ld8_u(c, 0x100u);
    __asm__ volatile("" ::: "memory"); goto L_41fa890;
L_41fa8d8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fa8e4u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fa890; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[30] = 0x41fa904ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa88c;
    goto L_41fa90c;
L_41fa90c:;
    c->x[30] = 0x41fa910ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fa934; }
    c->x[30] = 0x41fa930ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa88c;
L_41fa934:;
    c->x[30] = 0x41fa938ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fa940ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fa948ull; f_42c384c(c);
    c->x[30] = 0x41fa94cull; f_41f3080(c);
    TAIL_CALL(f_41fa94c(c));
}
void f_41fa94c(Cpu *c) {
    FN_ENTER(0x41fa94cull);
L_41fa94c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fa9b4; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fa988ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
L_41fa998:;
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fa9a0ull; f_42c0dfc(c);
L_41fa9a0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fa9b4:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fa9d4; }
    c->x[30] = 0x41fa9c0ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fa998; }
L_41fa9d4:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41fa9f0u);
    g_addsub_rs(c, 0x1d01fu);
    g_st64_u(c, 0x660u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41fa9a0; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x6u);
    c->x[30] = 0x41faa14ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa9a0;
    goto L_41faa1c;
L_41faa1c:;
    c->x[30] = 0x41faa20ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41faa44; }
    c->x[30] = 0x41faa40ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fa9a0;
L_41faa44:;
    c->x[30] = 0x41faa48ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41faa50ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41faa58ull; f_42c384c(c);
    c->x[30] = 0x41faa5cull; f_41f3080(c);
    TAIL_CALL(f_41faa5c(c));
}
void f_41faa5c(Cpu *c) {
    FN_ENTER(0x41faa5cull);
L_41faa5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41faac8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41faa98ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
L_41faaa8:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41faab4ull; f_42c0dfc(c);
L_41faab4:;
    g_ld64_u(c, 0x660u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41faac8:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41faae8; }
    c->x[30] = 0x41faad4ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41faaa8; }
L_41faae8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41fab04; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    goto L_41fab14;
L_41fab04:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x41fab10u);
    g_mov64(c, 0x8u);
L_41fab14:;
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_41fab38; }
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_41faab4; }
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0xe2282u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41fab34ull; f_42c116c(c);
    __asm__ volatile("" ::: "memory"); goto L_41faab4;
L_41fab38:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[30] = 0x41fab50ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41faab4;
    goto L_41fab5c;
    goto L_41fab5c;
L_41fab5c:;
    c->x[30] = 0x41fab60ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fab84; }
    c->x[30] = 0x41fab80ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41faab4;
L_41fab84:;
    c->x[30] = 0x41fab88ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fab90ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fab98ull; f_42c384c(c);
    c->x[30] = 0x41fab9cull; f_41f3080(c);
    TAIL_CALL(f_41fab9c(c));
}
void f_41fab9c(Cpu *c) {
    FN_ENTER(0x41fab9cull);
L_41fab9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41fabccull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fac10; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fabe8ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
L_41fabf8:;
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fac00ull; f_42c0dfc(c);
L_41fac00:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_41fac10:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fac30; }
    c->x[30] = 0x41fac1cull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fabf8; }
L_41fac30:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1520u);
    if (c->x[0] == 0) { goto L_41fac8c; }
    g_ldp64_d(c, 0x50109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41fac5c; }
    g_ldst_s(c, 0x1ffd109u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[20]))));
    if (COND_NE(c)) { goto L_41fac5c; }
    g_st64_u(c, 0xc08u);
    __asm__ volatile("" ::: "memory"); goto L_41fac00;
L_41fac5c:;
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x41fac6cu);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fac00; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    goto L_41fac90;
L_41fac8c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_41fac90:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x41fac98ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fac00;
    goto L_41faca0;
L_41faca0:;
    c->x[30] = 0x41faca4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41facc8; }
    c->x[30] = 0x41facc4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fac00;
L_41facc8:;
    c->x[30] = 0x41facccull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41facd4ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41facdcull; f_42c384c(c);
    c->x[30] = 0x41face0ull; f_41f3080(c);
    TAIL_CALL(f_41face0(c));
}
void f_41face0(Cpu *c) {
    FN_ENTER(0x41face0ull);
L_41face0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41fad0cull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fad50; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fad28ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
L_41fad38:;
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fad40ull; f_42c0dfc(c);
L_41fad40:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41fad50:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fad70; }
    c->x[30] = 0x41fad5cull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fad38; }
L_41fad70:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1520u);
    if (c->x[0] == 0) { goto L_41fad94; }
    g_ldp64_d(c, 0x50109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41fada4; }
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xc08u);
    __asm__ volatile("" ::: "memory"); goto L_41fad40;
L_41fad94:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_41fad98:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x41fada0ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fad40;
L_41fada4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0xffffffffu);
    rt_blr(c, 8, 0x41fadb4u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fad40; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_41fad98;
    goto L_41fadd8;
L_41fadd8:;
    c->x[30] = 0x41faddcull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fae00; }
    c->x[30] = 0x41fadfcull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fad40;
L_41fae00:;
    c->x[30] = 0x41fae04ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fae0cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fae14ull; f_42c384c(c);
    c->x[30] = 0x41fae18ull; f_41f3080(c);
    TAIL_CALL(f_41fae18(c));
}
void f_41fae18(Cpu *c) {
    FN_ENTER(0x41fae18ull);
L_41fae18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fae58; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fae44ull; f_42c0dfc(c);
L_41fae44:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41fae48:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41fae58:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fae78; }
    c->x[30] = 0x41fae64ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fae44; }
L_41fae78:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    if (c->x[0] == 0) { goto L_41faeb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41fae90u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fae44; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41faeb0ull; f_42c0dfc(c);
L_41faeb0:;
    c->x[8] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_41fae48;
    goto L_41faebc;
L_41faebc:;
    c->x[30] = 0x41faec0ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41faee4; }
    c->x[30] = 0x41faee0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fae44;
L_41faee4:;
    c->x[30] = 0x41faee8ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41faef0ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41faef8ull; f_42c384c(c);
    c->x[30] = 0x41faefcull; f_41f3080(c);
    TAIL_CALL(f_41faefc(c));
}
void f_41faefc(Cpu *c) {
    FN_ENTER(0x41faefcull);
L_41faefc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41faf34; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41faf28ull; f_42c0dfc(c);
L_41faf28:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    goto L_41faf74;
L_41faf34:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41faf54; }
    c->x[30] = 0x41faf40ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41faf28; }
L_41faf54:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41faf74u);
L_41faf74:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    goto L_41faf84;
L_41faf84:;
    c->x[30] = 0x41faf88ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fafac; }
    c->x[30] = 0x41fafa8ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41faf28;
L_41fafac:;
    c->x[30] = 0x41fafb0ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fafb8ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fafc0ull; f_42c384c(c);
    c->x[30] = 0x41fafc4ull; f_41f3080(c);
    TAIL_CALL(f_41fafc4(c));
}
void f_41fafc4(Cpu *c) {
    FN_ENTER(0x41fafc4ull);
L_41fafc4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41faff8ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fb028; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fb014ull; f_42c0dfc(c);
L_41fb014:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fb028:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fb048; }
    c->x[30] = 0x41fb034ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fb014; }
L_41fb048:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41fb068u);
    g_addsub_is(c, 0x243fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fb014; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[30] = 0x41fb088ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb014;
    goto L_41fb094;
    goto L_41fb094;
L_41fb094:;
    c->x[30] = 0x41fb098ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fb0bc; }
    c->x[30] = 0x41fb0b8ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb014;
L_41fb0bc:;
    c->x[30] = 0x41fb0c0ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fb0c8ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fb0d0ull; f_42c384c(c);
    c->x[30] = 0x41fb0d4ull; f_41f3080(c);
    TAIL_CALL(f_41fb0d4(c));
}
void f_41fb0d4(Cpu *c) {
    FN_ENTER(0x41fb0d4ull);
L_41fb0d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41fb108ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fb138; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fb124ull; f_42c0dfc(c);
L_41fb124:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fb138:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fb158; }
    c->x[30] = 0x41fb144ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fb124; }
L_41fb158:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41fb178u);
    g_addsub_is(c, 0x243fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fb124; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[30] = 0x41fb198ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb124;
    goto L_41fb1a4;
    goto L_41fb1a4;
L_41fb1a4:;
    c->x[30] = 0x41fb1a8ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fb1cc; }
    c->x[30] = 0x41fb1c8ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb124;
L_41fb1cc:;
    c->x[30] = 0x41fb1d0ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fb1d8ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fb1e0ull; f_42c384c(c);
    c->x[30] = 0x41fb1e4ull; f_41f3080(c);
    TAIL_CALL(f_41fb1e4(c));
}
void f_41fb1e4(Cpu *c) {
    FN_ENTER(0x41fb1e4ull);
L_41fb1e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0x1002u);
    g_st64_u(c, 0x9u);
    g_ld64_u(c, 0x42au);
    g_ldst_s(c, 0x1e81d29u);
    g_ldst_x(c, 0x19a40au);
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x41fu);
    g_addsub_is(c, 0xc5fu);
    c->x[10] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[9]);
    g_csel(c, 0x20ffe9u);
    g_addi64(c, 0x38280u);
    g_st64_u(c, 0x1682u);
    c->x[2] = (uint32_t)(0x50u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x30293u);
    g_stp32_d(c, 0x1153e9u);
    g_stp64_d(c, 0x553eau);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fb250ull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x469fu);
    g_st32_u(c, 0x9288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41fb268(Cpu *c) {
    FN_ENTER(0x41fb268ull);
L_41fb268:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc3fu);
    g_ld64_u(c, 0x6ad08u);
    g_csel(c, 0x20ffe9u);
    g_st64_u(c, 0x1e61u);
    g_addi64(c, 0x48260u);
    c->x[2] = (uint32_t)(0x50u);
    g_stp32_d(c, 0x194fe9u);
    c->x[9] = (uint32_t)(0x1002u);
    g_addi64(c, 0x4010au);
    g_addi64(c, 0x18108u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1a69u);
    g_stp64_d(c, 0x34d5fu);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x40274u);
    g_stp64_d(c, 0x94feau);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fb2ccull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x4e7fu);
    g_st32_u(c, 0xa268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41fb2e4(Cpu *c) {
    FN_ENTER(0x41fb2e4ull);
L_41fb2e4:;
    return;
}
void f_41fb2e8(Cpu *c) {
    FN_ENTER(0x41fb2e8ull);
L_41fb2e8:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_42ccb0c(c));
}
void f_41fb2f0(Cpu *c) {
    FN_ENTER(0x41fb2f0ull);
L_41fb2f0:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x10100u);
    TAIL_CALL(f_42ccb0c(c));
}
void f_41fb304(Cpu *c) {
    FN_ENTER(0x41fb304ull);
L_41fb304:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x41fb31cull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41fb32c(Cpu *c) {
    FN_ENTER(0x41fb32cull);
L_41fb32c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x41fb34cull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41fb35c(Cpu *c) {
    FN_ENTER(0x41fb35cull);
L_41fb35c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x1050bu);
    g_ldp64_d(c, 0x1012au);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0x429u);
    g_ldst_s(c, 0x1e81d48u);
    g_ldst_s(c, 0x1e81d69u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[1] + c->x[9]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41fb394ull; f_42c135c(c);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x4669u);
    g_ld32_u(c, 0x928au);
    g_ld32_u(c, 0x926bu);
    g_st64_u(c, 0x4668u);
    g_st64_u(c, 0x4689u);
    g_st32_u(c, 0x926au);
    g_st32_u(c, 0x928bu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41fb3c0(Cpu *c) {
    FN_ENTER(0x41fb3c0ull);
L_41fb3c0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld64_u(c, 0x288u);
    g_st8_u(c, 0x27fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fb410; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42c0dfc(c));
L_41fb410:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fb41c; }
    c->x[30] = 0x41fb41cull; f_42c450c(c);
L_41fb41c:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_41fb560; }
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld8_u(c, 0x2509u);
    if (((c->x[9] >> 4) & 1) == 0) { goto L_41fb560; }
    g_addi64(c, 0x30101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fb440ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x7fc21u);
    c->x[30] = 0x41fb450ull; f_42ca3cc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fb45cull; f_42cb3fc(c);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld64_u(c, 0x1515u);
    if (c->x[21] == 0) { goto L_41fb514; }
L_41fb470:;
    g_ldp64_d(c, 0x75528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fb484; }
    g_ld32_u(c, 0x100u);
    goto L_41fb494;
L_41fb484:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fb494u);
L_41fb494:;
    g_addsub_is(c, 0x201fu);
    g_csel(c, 0x857f7u);
    if (COND_EQ(c)) { goto L_41fb510; }
    g_ldp64_d(c, 0x75d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fb4b4; }
    g_ld32_u(c, 0x102u);
    goto L_41fb4c8;
L_41fb4b4:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fb4c4u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41fb4c8:;
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x41fb4dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41fb518; }
    g_ldp64_d(c, 0x75d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fb4f8; }
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xee8u);
    goto L_41fb508;
L_41fb4f8:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fb508u);
L_41fb508:;
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fb470; }
    goto L_41fb514;
L_41fb510:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_41fb514:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_41fb518:;
    if (c->x[21] == 0) { goto L_41fb548; }
    g_ldp64_d(c, 0x75d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fb530; }
    g_ld32_u(c, 0x100u);
    goto L_41fb540;
L_41fb530:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fb540u);
L_41fb540:;
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_41fb560; }
L_41fb548:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x6u);
    c->x[30] = 0x41fb560ull; f_42c0dfc(c);
L_41fb560:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x2108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_st8_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fb59cull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fb5a4ull; f_42c384c(c);
    TAIL_CALL(f_41fb5a4(c));
}
void f_41fb5a4(Cpu *c) {
    FN_ENTER(0x41fb5a4ull);
L_41fb5a4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1529u);
    if (c->x[9] == 0) { goto L_41fb63c; }
    g_st8_u(c, 0x3ffu);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fb634; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fb5f4; }
    c->x[30] = 0x41fb5f0ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
L_41fb5f4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41fb614u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_41fb634; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41fb634ull; f_42c0dfc(c);
L_41fb634:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fb63cull; f_42c31bc(c);
L_41fb63c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fb664;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fb664ull; f_42c31bc(c);
L_41fb664:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fb66cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fb690; }
    c->x[30] = 0x41fb68cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb63c;
L_41fb690:;
    c->x[30] = 0x41fb694ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fb69cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fb6a4ull; f_42c384c(c);
    c->x[30] = 0x41fb6a8ull; f_41f3080(c);
    TAIL_CALL(f_41fb6a8(c));
}
void f_41fb6a8(Cpu *c) {
    FN_ENTER(0x41fb6a8ull);
L_41fb6a8:;
    TAIL_CALL(rt_br(c, 1));
}
void f_41fb6ac(Cpu *c) {
    FN_ENTER(0x41fb6acull);
L_41fb6ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    rt_blr(c, 1, 0x41fb6ccu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41fb6dc(Cpu *c) {
    FN_ENTER(0x41fb6dcull);
L_41fb6dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    rt_blr(c, 1, 0x41fb6fcu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41fb70c(Cpu *c) {
    FN_ENTER(0x41fb70cull);
L_41fb70c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fb750; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fb740ull; f_42c0dfc(c);
L_41fb740:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_41fb750:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fb770; }
    c->x[30] = 0x41fb75cull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fb740; }
L_41fb770:;
    if (c->x[20] != 0) { goto L_41fb790; }
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41fb780ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb740;
L_41fb784:;
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0xc09u);
    g_ldst_s(c, 0x1e81d08u);
L_41fb790:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fb7ac; }
    g_ld32_u(c, 0x108u);
    goto L_41fb7bc;
L_41fb7ac:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fb7b8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41fb7bc:;
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_41fb834; }
    g_ldp64_d(c, 0xd5149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fb7dc; }
    g_ldst_s(c, 0x44928u);
    g_st64_u(c, 0x1a89u);
    goto L_41fb7f8;
L_41fb7dc:;
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x3529u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x41fb7f0u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fb83c; }
L_41fb7f8:;
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fb784; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fb828u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    __asm__ volatile("" ::: "memory"); goto L_41fb790;
L_41fb834:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_41fb840;
L_41fb83c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41fb840:;
    g_ldp64_d(c, 0x14d49u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_ldst_s(c, 0x1e81d29u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2168u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fb864ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb740;
    goto L_41fb8b4;
L_41fb86c:;
    g_mov64(c, 0x14u);
L_41fb870:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fb878ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fb89c; }
    c->x[30] = 0x41fb898ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb740;
L_41fb89c:;
    c->x[30] = 0x41fb8a0ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fb8a8ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fb8b0ull; f_42c384c(c);
    goto L_41fb8b4;
L_41fb8b4:;
    c->x[30] = 0x41fb8b8ull; f_42bd46c(c);
    g_ld64_u(c, 0x668u);
    if (c->x[8] != 0) { goto L_41fb8dc; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 34) & 1) != 0) { goto L_41fb8e4; }
L_41fb8dc:;
    c->x[30] = 0x41fb8e0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb740;
L_41fb8e4:;
    c->x[30] = 0x41fb8e8ull; f_42cceac(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41fb8f0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb870;
    c->x[30] = 0x41fb8f8ull; f_41f3080(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb86c;
}
void f_41fb8fc(Cpu *c) {
    FN_ENTER(0x41fb8fcull);
L_41fb8fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fb924ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fb9a4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fb948ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fb958ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0xd28u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fb980u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fb988ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fb9a4ull; f_42c0dfc(c);
L_41fb9a4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fb9bc;
L_41fb9bc:;
    g_mov64(c, 0x14u);
    goto L_41fb9d0;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fb9d0ull; f_42cb3fc(c);
L_41fb9d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fb9d8ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fb9fc; }
    c->x[30] = 0x41fb9f8ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fb9a4;
L_41fb9fc:;
    c->x[30] = 0x41fba00ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fba08ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fba10ull; f_42c384c(c);
    c->x[30] = 0x41fba14ull; f_41f3080(c);
    TAIL_CALL(f_41fba14(c));
}
void f_41fba14(Cpu *c) {
    FN_ENTER(0x41fba14ull);
L_41fba14:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fba3cull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fbafc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fba60ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fba70ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    g_addi64(c, 0x83e5u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41fba98u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fbaa0ull; f_42cb3fc(c);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(0ull | 0xffffffffffff7fffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GT(c)) { goto L_41fbabc; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x8000u);
    goto L_41fbacc;
L_41fbabc:;
    g_addsub_is(c, 0x11d3fu);
    if (COND_LT(c)) { goto L_41fbadc; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
L_41fbacc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x17e8u);
    g_st16_u(c, 0x289u);
    goto L_41fbae4;
L_41fbadc:;
    g_ld32_u(c, 0x17e8u);
    g_st16_u(c, 0x289u);
L_41fbae4:;
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fbafcull; f_42c0dfc(c);
L_41fbafc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fbb14;
L_41fbb14:;
    g_mov64(c, 0x14u);
    goto L_41fbb28;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fbb28ull; f_42cb3fc(c);
L_41fbb28:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fbb30ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fbb54; }
    c->x[30] = 0x41fbb50ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fbafc;
L_41fbb54:;
    c->x[30] = 0x41fbb58ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fbb60ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fbb68ull; f_42c384c(c);
    c->x[30] = 0x41fbb6cull; f_41f3080(c);
    TAIL_CALL(f_41fbb6c(c));
}
void f_41fbb6c(Cpu *c) {
    FN_ENTER(0x41fbb6cull);
L_41fbb6c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fbb94ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fbc14; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fbbb8ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fbbc8ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1928u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fbbf0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fbbf8ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fbc14ull; f_42c0dfc(c);
L_41fbc14:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fbc2c;
L_41fbc2c:;
    g_mov64(c, 0x14u);
    goto L_41fbc40;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fbc40ull; f_42cb3fc(c);
L_41fbc40:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fbc48ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fbc6c; }
    c->x[30] = 0x41fbc68ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fbc14;
L_41fbc6c:;
    c->x[30] = 0x41fbc70ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fbc78ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fbc80ull; f_42c384c(c);
    c->x[30] = 0x41fbc84ull; f_41f3080(c);
    TAIL_CALL(f_41fbc84(c));
}
void f_41fbc84(Cpu *c) {
    FN_ENTER(0x41fbc84ull);
L_41fbc84:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fbcacull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fbd70; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fbcd0ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fbce0ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    g_addi64(c, 0x83e5u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41fbd08u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fbd10ull; f_42cb3fc(c);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(0ull | 0xffffffff7fffffffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GT(c)) { goto L_41fbd2c; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x80000000u);
    goto L_41fbd40;
L_41fbd2c:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_41fbd50; }
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
L_41fbd40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_st32_u(c, 0x17e8u);
    g_st32_u(c, 0x289u);
    goto L_41fbd58;
L_41fbd50:;
    g_ld32_u(c, 0x17e8u);
    g_st32_u(c, 0x289u);
L_41fbd58:;
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fbd70ull; f_42c0dfc(c);
L_41fbd70:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fbd88;
L_41fbd88:;
    g_mov64(c, 0x14u);
    goto L_41fbd9c;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fbd9cull; f_42cb3fc(c);
L_41fbd9c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fbda4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fbdc8; }
    c->x[30] = 0x41fbdc4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fbd70;
L_41fbdc8:;
    c->x[30] = 0x41fbdccull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fbdd4ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fbddcull; f_42c384c(c);
    c->x[30] = 0x41fbde0ull; f_41f3080(c);
    TAIL_CALL(f_41fbde0(c));
}
void f_41fbde0(Cpu *c) {
    FN_ENTER(0x41fbde0ull);
L_41fbde0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fbe08ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fbe88; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fbe2cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fbe3cull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1d28u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fbe64u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fbe6cull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fbe88ull; f_42c0dfc(c);
L_41fbe88:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fbea0;
L_41fbea0:;
    g_mov64(c, 0x14u);
    goto L_41fbeb4;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fbeb4ull; f_42cb3fc(c);
L_41fbeb4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fbebcull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fbee0; }
    c->x[30] = 0x41fbedcull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fbe88;
L_41fbee0:;
    c->x[30] = 0x41fbee4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fbeecull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fbef4ull; f_42c384c(c);
    c->x[30] = 0x41fbef8ull; f_41f3080(c);
    TAIL_CALL(f_41fbef8(c));
}
void f_41fbef8(Cpu *c) {
    FN_ENTER(0x41fbef8ull);
L_41fbef8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fbf20ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fbfa0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fbf44ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fbf54ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fbf7cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fbf84ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fbfa0ull; f_42c0dfc(c);
L_41fbfa0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fbfb8;
L_41fbfb8:;
    g_mov64(c, 0x14u);
    goto L_41fbfcc;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fbfccull; f_42cb3fc(c);
L_41fbfcc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fbfd4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fbff8; }
    c->x[30] = 0x41fbff4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fbfa0;
L_41fbff8:;
    c->x[30] = 0x41fbffcull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc004ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc00cull; f_42c384c(c);
    c->x[30] = 0x41fc010ull; f_41f3080(c);
    TAIL_CALL(f_41fc010(c));
}
void f_41fc010(Cpu *c) {
    FN_ENTER(0x41fc010ull);
L_41fc010:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fc038ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fc0b8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc05cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fc06cull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fc094u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc09cull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fc0b8ull; f_42c0dfc(c);
L_41fc0b8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fc0d0;
L_41fc0d0:;
    g_mov64(c, 0x14u);
    goto L_41fc0e4;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc0e4ull; f_42cb3fc(c);
L_41fc0e4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fc0ecull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc110; }
    c->x[30] = 0x41fc10cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc0b8;
L_41fc110:;
    c->x[30] = 0x41fc114ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc11cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc124ull; f_42c384c(c);
    c->x[30] = 0x41fc128ull; f_41f3080(c);
    TAIL_CALL(f_41fc128(c));
}
void f_41fc128(Cpu *c) {
    FN_ENTER(0x41fc128ull);
L_41fc128:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fc150ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fc1d0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc174ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fc184ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1528u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fc1acu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc1b4ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fc1d0ull; f_42c0dfc(c);
L_41fc1d0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fc1e8;
L_41fc1e8:;
    g_mov64(c, 0x14u);
    goto L_41fc1fc;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc1fcull; f_42cb3fc(c);
L_41fc1fc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fc204ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc228; }
    c->x[30] = 0x41fc224ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc1d0;
L_41fc228:;
    c->x[30] = 0x41fc22cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc234ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc23cull; f_42c384c(c);
    c->x[30] = 0x41fc240ull; f_41f3080(c);
    TAIL_CALL(f_41fc240(c));
}
void f_41fc240(Cpu *c) {
    FN_ENTER(0x41fc240ull);
L_41fc240:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fc268ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fc2e8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc28cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fc29cull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2528u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fc2c4u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc2ccull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fc2e8ull; f_42c0dfc(c);
L_41fc2e8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fc300;
L_41fc300:;
    g_mov64(c, 0x14u);
    goto L_41fc314;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc314ull; f_42cb3fc(c);
L_41fc314:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fc31cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc340; }
    c->x[30] = 0x41fc33cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc2e8;
L_41fc340:;
    c->x[30] = 0x41fc344ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc34cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc354ull; f_42c384c(c);
    c->x[30] = 0x41fc358ull; f_41f3080(c);
    TAIL_CALL(f_41fc358(c));
}
void f_41fc358(Cpu *c) {
    FN_ENTER(0x41fc358ull);
L_41fc358:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fc380ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fc400; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc3a4ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fc3b4ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2928u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fc3dcu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc3e4ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fc400ull; f_42c0dfc(c);
L_41fc400:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fc418;
L_41fc418:;
    g_mov64(c, 0x14u);
    goto L_41fc42c;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc42cull; f_42cb3fc(c);
L_41fc42c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fc434ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc458; }
    c->x[30] = 0x41fc454ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc400;
L_41fc458:;
    c->x[30] = 0x41fc45cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc464ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc46cull; f_42c384c(c);
    c->x[30] = 0x41fc470ull; f_41f3080(c);
    TAIL_CALL(f_41fc470(c));
}
void f_41fc470(Cpu *c) {
    FN_ENTER(0x41fc470ull);
L_41fc470:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fc498ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fc518; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc4bcull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fc4ccull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x2d28u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fc4f4u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc4fcull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fc518ull; f_42c0dfc(c);
L_41fc518:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fc530;
L_41fc530:;
    g_mov64(c, 0x14u);
    goto L_41fc544;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc544ull; f_42cb3fc(c);
L_41fc544:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fc54cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc570; }
    c->x[30] = 0x41fc56cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc518;
L_41fc570:;
    c->x[30] = 0x41fc574ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc57cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc584ull; f_42c384c(c);
    c->x[30] = 0x41fc588ull; f_41f3080(c);
    TAIL_CALL(f_41fc588(c));
}
void f_41fc588(Cpu *c) {
    FN_ENTER(0x41fc588ull);
L_41fc588:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fc5b0ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fc630; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc5d4ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fc5e4ull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x3128u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fc60cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc614ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fc630ull; f_42c0dfc(c);
L_41fc630:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fc648;
L_41fc648:;
    g_mov64(c, 0x14u);
    goto L_41fc65c;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc65cull; f_42cb3fc(c);
L_41fc65c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fc664ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc688; }
    c->x[30] = 0x41fc684ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc630;
L_41fc688:;
    c->x[30] = 0x41fc68cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc694ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc69cull; f_42c384c(c);
    c->x[30] = 0x41fc6a0ull; f_41f3080(c);
    TAIL_CALL(f_41fc6a0(c));
}
void f_41fc6a0(Cpu *c) {
    FN_ENTER(0x41fc6a0ull);
L_41fc6a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41fc6c8ull; f_42ccdfc(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41fc748; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e81d08u);
    g_st32_u(c, 0x17ffu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc6ecull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x72421u);
    c->x[30] = 0x41fc6fcull; f_42ca3cc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[3] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x3528u);
    g_ld64_u(c, 0x1461u);
    g_addi64(c, 0x143e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x41fc724u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc72cull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x17e8u);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fc748ull; f_42c0dfc(c);
L_41fc748:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41fc760;
L_41fc760:;
    g_mov64(c, 0x14u);
    goto L_41fc774;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc774ull; f_42cb3fc(c);
L_41fc774:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fc77cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc7a0; }
    c->x[30] = 0x41fc79cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc748;
L_41fc7a0:;
    c->x[30] = 0x41fc7a4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc7acull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc7b4ull; f_42c384c(c);
    c->x[30] = 0x41fc7b8ull; f_41f3080(c);
    TAIL_CALL(f_41fc7b8(c));
}
void f_41fc7b8(Cpu *c) {
    FN_ENTER(0x41fc7b8ull);
L_41fc7b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fc7f8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fc7e8ull; f_42c0dfc(c);
L_41fc7e8:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41fc7ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41fc7f8:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fc818; }
    c->x[30] = 0x41fc804ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fc7e8; }
L_41fc818:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1508u);
    g_ldp64_d(c, 0x72149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fc838; }
    g_ldst_s(c, 0x45920u);
    g_st64_u(c, 0xd09u);
    goto L_41fc848;
L_41fc838:;
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x2929u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41fc848u);
L_41fc848:;
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fc85c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x668u);
    __asm__ volatile("" ::: "memory"); goto L_41fc7ec;
L_41fc85c:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x6u);
    c->x[30] = 0x41fc874ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc7e8;
    goto L_41fc87c;
L_41fc87c:;
    c->x[30] = 0x41fc880ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fc8a4; }
    c->x[30] = 0x41fc8a0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc7e8;
L_41fc8a4:;
    c->x[30] = 0x41fc8a8ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc8b0ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc8b8ull; f_42c384c(c);
    c->x[30] = 0x41fc8bcull; f_41f3080(c);
    TAIL_CALL(f_41fc8bc(c));
}
void f_41fc8bc(Cpu *c) {
    FN_ENTER(0x41fc8bcull);
L_41fc8bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fc8d4ull; f_42c344c(c);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fc8e0; }
    g_st32_u(c, 0x280u);
L_41fc8e0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41fc8f0(Cpu *c) {
    FN_ENTER(0x41fc8f0ull);
L_41fc8f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x53u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fc928ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x7fc21u);
    c->x[30] = 0x41fc938ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0xau);
    rt_blr(c, 8, 0x41fc948u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc954ull; f_42cb3fc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41fc968ull; f_42c1bbc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fc988ull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fc990ull; f_42c384c(c);
    TAIL_CALL(f_41fc990(c));
}
void f_41fc990(Cpu *c) {
    FN_ENTER(0x41fc990ull);
L_41fc990:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d09u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x200au);
    if ((uint32_t)c->x[10] == 0) { goto L_41fc9e4; }
    c->x[1] = (uint32_t)((uint32_t)c->x[10] | 0x4u);
    c->x[30] = 0x41fc9d0ull; f_42c0dfc(c);
L_41fc9d0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_41fc9e4:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fca04; }
    c->x[30] = 0x41fc9f0ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x214au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fc9d0; }
L_41fca04:;
    g_addsub_is(c, 0x2ed6u);
    if (COND_LT(c)) { goto L_41fcab4; }
    g_ld64_u(c, 0x66au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_LT(c)) { goto L_41fca28; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_41fcacc;
L_41fca20:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d09u);
L_41fca28:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fca44; }
    g_ld32_u(c, 0x100u);
    goto L_41fca50;
L_41fca44:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fca50u);
L_41fca50:;
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fcac4; }
    g_addsub_rs(c, 0x1541fu);
    if (COND_EQ(c)) { goto L_41fcaac; }
    g_ldp64_d(c, 0x14d09u);
    g_ldst_s(c, 0x44a80u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fca94; }
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0xc09u);
    goto L_41fcaa4;
L_41fca94:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fcaa0u);
    g_ld64_u(c, 0x668u);
L_41fcaa4:;
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41fca20; }
L_41fcaac:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_41fcac8;
L_41fcab4:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41fcac0ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc9d0;
L_41fcac4:;
    c->x[9] = (uint32_t)(0u | 0x2u);
L_41fcac8:;
    g_ldp64_d(c, 0x14d48u);
L_41fcacc:;
    g_st32_u(c, 0x29fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    g_ldst_s(c, 0x1e81d08u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2569u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fcaf0ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc9d0;
    goto L_41fcb04;
    goto L_41fcb04;
    goto L_41fcb04;
    goto L_41fcb04;
L_41fcb04:;
    c->x[30] = 0x41fcb08ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fcb2c; }
    c->x[30] = 0x41fcb28ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fc9d0;
L_41fcb2c:;
    c->x[30] = 0x41fcb30ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fcb38ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fcb40ull; f_42c384c(c);
    c->x[30] = 0x41fcb44ull; f_41f3080(c);
    TAIL_CALL(f_41fcb44(c));
}
void f_41fcb44(Cpu *c) {
    FN_ENTER(0x41fcb44ull);
L_41fcb44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fcb74ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x7fc21u);
    c->x[30] = 0x41fcb84ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0xau);
    rt_blr(c, 8, 0x41fcb94u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fcba0ull; f_42cb3fc(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x41fcbb0ull; f_42c08ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fcbccull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fcbd4ull; f_42c384c(c);
    TAIL_CALL(f_41fcbd4(c));
}
void f_41fcbd4(Cpu *c) {
    FN_ENTER(0x41fcbd4ull);
L_41fcbd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fcc14; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fcc10ull; f_42c0dfc(c);
    goto L_41fcd30;
L_41fcc14:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fcc44; }
    c->x[30] = 0x41fcc20ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fcd30; }
    goto L_41fcc44;
L_41fcc38:;
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0xc09u);
    g_ldst_s(c, 0x1e81d08u);
L_41fcc44:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fcc60; }
    g_ld32_u(c, 0x108u);
    goto L_41fcc70;
L_41fcc60:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fcc6cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41fcc70:;
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_41fccf0; }
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_41fcd08; }
    g_ldp64_d(c, 0xd5549u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fcc98; }
    g_ldst_s(c, 0x44928u);
    g_st64_u(c, 0x1aa9u);
    goto L_41fccb4;
L_41fcc98:;
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x3529u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x41fccacu);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fcd08; }
L_41fccb4:;
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld64_u(c, 0x1520u);
    g_ldp64_d(c, 0x70149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fcc38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fcce4u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    __asm__ volatile("" ::: "memory"); goto L_41fcc44;
L_41fccf0:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_41fcd0c;
    goto L_41fcd44;
    goto L_41fcd00;
L_41fcd00:;
    c->x[30] = 0x41fcd04ull; f_42bd46c(c);
    c->x[30] = 0x41fcd08ull; f_42c72dc(c);
L_41fcd08:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41fcd0c:;
    g_ldp64_d(c, 0x14d49u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_ldst_s(c, 0x1e81d29u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2168u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fcd30ull; f_42c0dfc(c);
L_41fcd30:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fcd44:;
    c->x[30] = 0x41fcd48ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fcd6c; }
    c->x[30] = 0x41fcd68ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fcd30;
L_41fcd6c:;
    c->x[30] = 0x41fcd70ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fcd78ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fcd80ull; f_42c384c(c);
    c->x[30] = 0x41fcd84ull; f_41f3080(c);
    TAIL_CALL(f_41fcd84(c));
}
void f_41fcd84(Cpu *c) {
    FN_ENTER(0x41fcd84ull);
L_41fcd84:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x53u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fcdbcull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x7fc21u);
    c->x[30] = 0x41fcdccull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0xau);
    rt_blr(c, 8, 0x41fcddcu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fcde8ull; f_42cb3fc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41fcdfcull; f_42c7b4c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fce1cull; f_42cb3fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fce24ull; f_42c384c(c);
    TAIL_CALL(f_41fce24(c));
}
void f_41fce24(Cpu *c) {
    FN_ENTER(0x41fce24ull);
L_41fce24:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fce6c; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fce68ull; f_42c0dfc(c);
    goto L_41fcfa8;
L_41fce6c:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fce8c; }
    c->x[30] = 0x41fce78ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fcfa8; }
L_41fce8c:;
    g_addi64(c, 0x1697u);
    goto L_41fcea0;
L_41fce94:;
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1e81d28u);
L_41fcea0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fcebc; }
    g_ld32_u(c, 0x100u);
    goto L_41fcec8;
L_41fcebc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fcec8u);
L_41fcec8:;
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fcf24; }
    g_addsub_rs(c, 0x1581fu);
    if (COND_EQ(c)) { goto L_41fcf2c; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_GE(c)) { goto L_41fcf54; }
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x44aa0u);
    g_ldst_s(c, 0x1e81d2au);
    c->x[10] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld64_u(c, 0x1540u);
    g_ldp64_d(c, 0x7016au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_41fcf10; }
    g_addi64(c, 0x414au);
    g_st64_u(c, 0xc0au);
    __asm__ volatile("" ::: "memory"); goto L_41fce94;
L_41fcf10:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fcf1cu);
    g_ldp64_d(c, 0x14d09u);
    __asm__ volatile("" ::: "memory"); goto L_41fce94;
L_41fcf24:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_41fcf78;
L_41fcf2c:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fcf5c; }
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xc08u);
    goto L_41fcf68;
L_41fcf54:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_41fcf78;
L_41fcf5c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41fcf68u);
L_41fcf68:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1109u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x669u);
L_41fcf78:;
    g_addsub_is(c, 0x2e9fu);
    if (COND_LT(c)) { goto L_41fcf84; }
    g_st32_u(c, 0x2bfu);
L_41fcf84:;
    g_ldp64_d(c, 0x14d49u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_ldst_s(c, 0x1e81d29u);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x2168u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fcfa8ull; f_42c0dfc(c);
L_41fcfa8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
    goto L_41fcfd0;
    goto L_41fcfd0;
    goto L_41fcfd0;
    goto L_41fcfd0;
L_41fcfd0:;
    c->x[30] = 0x41fcfd4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fcff8; }
    c->x[30] = 0x41fcff4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fcfa8;
L_41fcff8:;
    c->x[30] = 0x41fcffcull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd004ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd00cull; f_42c384c(c);
    c->x[30] = 0x41fd010ull; f_41f3080(c);
    TAIL_CALL(f_41fd010(c));
}
void f_41fd010(Cpu *c) {
    FN_ENTER(0x41fd010ull);
L_41fd010:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd050; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd04cull; f_42c0dfc(c);
    goto L_41fd158;
L_41fd050:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd070; }
    c->x[30] = 0x41fd05cull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fd158; }
L_41fd070:;
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_41fd0e8; }
    g_ld64_u(c, 0x668u);
L_41fd080:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_GE(c)) { goto L_41fd134; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1508u);
    g_ldp64_d(c, 0x72149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fd0b0; }
    g_ldst_s(c, 0x45920u);
    g_st64_u(c, 0xd09u);
    goto L_41fd0c0;
L_41fd0b0:;
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x2929u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41fd0c0u);
L_41fd0c0:;
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fd13c; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1501fu);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd080; }
    goto L_41fd134;
L_41fd0e0:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
L_41fd0e8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1508u);
    g_ldp64_d(c, 0x72149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_41fd108; }
    g_ldst_s(c, 0x45920u);
    g_st64_u(c, 0xd09u);
    goto L_41fd118;
L_41fd108:;
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x2929u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41fd118u);
L_41fd118:;
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41fd13c; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1501fu);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd0e0; }
L_41fd134:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_41fd140;
L_41fd13c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_41fd140:;
    g_ld64_u(c, 0x269u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x2009u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x41fd158ull; f_42c0dfc(c);
L_41fd158:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
    goto L_41fd178;
    goto L_41fd178;
    goto L_41fd178;
L_41fd178:;
    c->x[30] = 0x41fd17cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd1a0; }
    c->x[30] = 0x41fd19cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd158;
L_41fd1a0:;
    c->x[30] = 0x41fd1a4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd1acull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd1b4ull; f_42c384c(c);
    c->x[30] = 0x41fd1b8ull; f_41f3080(c);
    TAIL_CALL(f_41fd1b8(c));
}
void f_41fd1b8(Cpu *c) {
    FN_ENTER(0x41fd1b8ull);
L_41fd1b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd1f8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd1e8ull; f_42c0dfc(c);
L_41fd1e8:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_41fd1ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41fd1f8:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd218; }
    c->x[30] = 0x41fd204ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd1e8; }
L_41fd218:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fd234; }
    g_ld32_u(c, 0x100u);
    goto L_41fd240;
L_41fd234:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41fd240u);
L_41fd240:;
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd1ec; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[30] = 0x41fd260ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd1e8;
    goto L_41fd268;
L_41fd268:;
    c->x[30] = 0x41fd26cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd290; }
    c->x[30] = 0x41fd28cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd1e8;
L_41fd290:;
    c->x[30] = 0x41fd294ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd29cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd2a4ull; f_42c384c(c);
    c->x[30] = 0x41fd2a8ull; f_41f3080(c);
    TAIL_CALL(f_41fd2a8(c));
}
void f_41fd2a8(Cpu *c) {
    FN_ENTER(0x41fd2a8ull);
L_41fd2a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd310; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd2e4ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
L_41fd2f4:;
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd2fcull; f_42c0dfc(c);
L_41fd2fc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fd310:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd330; }
    c->x[30] = 0x41fd31cull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd2f4; }
L_41fd330:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41fd34cu);
    g_addsub_rs(c, 0x1d01fu);
    g_st64_u(c, 0x660u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd2fc; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x6u);
    c->x[30] = 0x41fd370ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd2fc;
    goto L_41fd378;
L_41fd378:;
    c->x[30] = 0x41fd37cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd3a0; }
    c->x[30] = 0x41fd39cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd2fc;
L_41fd3a0:;
    c->x[30] = 0x41fd3a4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd3acull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd3b4ull; f_42c384c(c);
    c->x[30] = 0x41fd3b8ull; f_41f3080(c);
    TAIL_CALL(f_41fd3b8(c));
}
void f_41fd3b8(Cpu *c) {
    FN_ENTER(0x41fd3b8ull);
L_41fd3b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd424; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd3f4ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
L_41fd404:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd410ull; f_42c0dfc(c);
L_41fd410:;
    g_ld64_u(c, 0x660u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fd424:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd444; }
    c->x[30] = 0x41fd430ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd404; }
L_41fd444:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41fd464; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    goto L_41fd474;
L_41fd464:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x41fd470u);
    g_mov64(c, 0x8u);
L_41fd474:;
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_41fd498; }
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_41fd410; }
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0xe2282u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41fd494ull; f_42c7cbc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd410;
L_41fd498:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[30] = 0x41fd4b0ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd410;
    goto L_41fd4bc;
    goto L_41fd4bc;
L_41fd4bc:;
    c->x[30] = 0x41fd4c0ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd4e4; }
    c->x[30] = 0x41fd4e0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd410;
L_41fd4e4:;
    c->x[30] = 0x41fd4e8ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd4f0ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd4f8ull; f_42c384c(c);
    c->x[30] = 0x41fd4fcull; f_41f3080(c);
    TAIL_CALL(f_41fd4fc(c));
}
void f_41fd4fc(Cpu *c) {
    FN_ENTER(0x41fd4fcull);
L_41fd4fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41fd52cull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd570; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd548ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
L_41fd558:;
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd560ull; f_42c0dfc(c);
L_41fd560:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_41fd570:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd590; }
    c->x[30] = 0x41fd57cull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd558; }
L_41fd590:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1520u);
    if (c->x[0] == 0) { goto L_41fd5f0; }
    g_ldp64_d(c, 0x50109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_41fd5bc; }
    g_ldst_s(c, 0x1fcd909u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_NE(c)) { goto L_41fd5bc; }
    g_st64_u(c, 0xc08u);
    goto L_41fd5d0;
L_41fd5bc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41fd5ccu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41fd5d0:;
    g_addsub_is(c, 0x229fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd560; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    goto L_41fd5f4;
L_41fd5f0:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_41fd5f4:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x41fd5fcull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd560;
    goto L_41fd604;
L_41fd604:;
    c->x[30] = 0x41fd608ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd62c; }
    c->x[30] = 0x41fd628ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd560;
L_41fd62c:;
    c->x[30] = 0x41fd630ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd638ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd640ull; f_42c384c(c);
    c->x[30] = 0x41fd644ull; f_41f3080(c);
    TAIL_CALL(f_41fd644(c));
}
void f_41fd644(Cpu *c) {
    FN_ENTER(0x41fd644ull);
L_41fd644:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41fd670ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd6b4; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd68cull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
L_41fd69c:;
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd6a4ull; f_42c0dfc(c);
L_41fd6a4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41fd6b4:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd6d4; }
    c->x[30] = 0x41fd6c0ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd69c; }
L_41fd6d4:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1520u);
    if (c->x[0] == 0) { goto L_41fd6f8; }
    g_ldp64_d(c, 0x50128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41fd700; }
    g_ldst_s(c, 0x1fcd928u);
    g_st64_u(c, 0xc09u);
    goto L_41fd714;
L_41fd6f8:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_41fd730;
L_41fd700:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0xffffffffu);
    rt_blr(c, 8, 0x41fd710u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_41fd714:;
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd6a4; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
L_41fd730:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x41fd738ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd6a4;
    goto L_41fd740;
L_41fd740:;
    c->x[30] = 0x41fd744ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd768; }
    c->x[30] = 0x41fd764ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd6a4;
L_41fd768:;
    c->x[30] = 0x41fd76cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd774ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd77cull; f_42c384c(c);
    c->x[30] = 0x41fd780ull; f_41f3080(c);
    TAIL_CALL(f_41fd780(c));
}
void f_41fd780(Cpu *c) {
    FN_ENTER(0x41fd780ull);
L_41fd780:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd7c0; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd7acull; f_42c0dfc(c);
L_41fd7ac:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41fd7b0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41fd7c0:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd7e0; }
    c->x[30] = 0x41fd7ccull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd7ac; }
L_41fd7e0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    if (c->x[0] == 0) { goto L_41fd818; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41fd7f8u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd7ac; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41fd818ull; f_42c0dfc(c);
L_41fd818:;
    c->x[8] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_41fd7b0;
    goto L_41fd824;
L_41fd824:;
    c->x[30] = 0x41fd828ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd84c; }
    c->x[30] = 0x41fd848ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd7ac;
L_41fd84c:;
    c->x[30] = 0x41fd850ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd858ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd860ull; f_42c384c(c);
    c->x[30] = 0x41fd864ull; f_41f3080(c);
    TAIL_CALL(f_41fd864(c));
}
void f_41fd864(Cpu *c) {
    FN_ENTER(0x41fd864ull);
L_41fd864:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd89c; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd890ull; f_42c0dfc(c);
L_41fd890:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    goto L_41fd8dc;
L_41fd89c:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd8bc; }
    c->x[30] = 0x41fd8a8ull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd890; }
L_41fd8bc:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41fd8dcu);
L_41fd8dc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    goto L_41fd8ec;
L_41fd8ec:;
    c->x[30] = 0x41fd8f0ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fd914; }
    c->x[30] = 0x41fd910ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd890;
L_41fd914:;
    c->x[30] = 0x41fd918ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fd920ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fd928ull; f_42c384c(c);
    c->x[30] = 0x41fd92cull; f_41f3080(c);
    TAIL_CALL(f_41fd92c(c));
}
void f_41fd92c(Cpu *c) {
    FN_ENTER(0x41fd92cull);
L_41fd92c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41fd960ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fd990; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fd97cull; f_42c0dfc(c);
L_41fd97c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fd990:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fd9b0; }
    c->x[30] = 0x41fd99cull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fd97c; }
L_41fd9b0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41fd9d0u);
    g_addsub_is(c, 0x243fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fd97c; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[30] = 0x41fd9f0ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd97c;
    goto L_41fd9fc;
    goto L_41fd9fc;
L_41fd9fc:;
    c->x[30] = 0x41fda00ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fda24; }
    c->x[30] = 0x41fda20ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fd97c;
L_41fda24:;
    c->x[30] = 0x41fda28ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fda30ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fda38ull; f_42c384c(c);
    c->x[30] = 0x41fda3cull; f_41f3080(c);
    TAIL_CALL(f_41fda3c(c));
}
void f_41fda3c(Cpu *c) {
    FN_ENTER(0x41fda3cull);
L_41fda3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
    c->x[30] = 0x41fda70ull; f_42c0dfc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_41fdaa0; }
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    c->x[30] = 0x41fda8cull; f_42c0dfc(c);
L_41fda8c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41fdaa0:;
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_41fdac0; }
    c->x[30] = 0x41fdaacull; f_42c450c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2129u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41fda8c; }
L_41fdac0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41fdae0u);
    g_addsub_is(c, 0x243fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41fda8c; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[30] = 0x41fdb00ull; f_42c0dfc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fda8c;
    goto L_41fdb0c;
    goto L_41fdb0c;
L_41fdb0c:;
    c->x[30] = 0x41fdb10ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fdb34; }
    c->x[30] = 0x41fdb30ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fda8c;
L_41fdb34:;
    c->x[30] = 0x41fdb38ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fdb40ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fdb48ull; f_42c384c(c);
    c->x[30] = 0x41fdb4cull; f_41f3080(c);
    TAIL_CALL(f_41fdb4c(c));
}
void f_41fdb4c(Cpu *c) {
    FN_ENTER(0x41fdb4cull);
L_41fdb4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x29u);
    g_addsub_is(c, 0xc5fu);
    c->x[8] = (uint32_t)(0x1002u);
    g_st64_u(c, 0x9u);
    g_ld64_u(c, 0x42au);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e81d29u);
    g_ldst_x(c, 0x19a40au);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[9]);
    g_csel(c, 0x20ffe9u);
    g_addi64(c, 0x38280u);
    g_st64_u(c, 0x1682u);
    c->x[2] = (uint32_t)(0x50u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x30293u);
    g_stp32_d(c, 0x1153e9u);
    g_stp64_d(c, 0x553eau);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fdbb4ull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x469fu);
    g_st32_u(c, 0x9288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41fdbcc(Cpu *c) {
    FN_ENTER(0x41fdbccull);
L_41fdbcc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc3fu);
    g_ld64_u(c, 0x14108u);
    g_addi64(c, 0x40260u);
    g_st64_u(c, 0x1a61u);
    c->x[2] = (uint32_t)(0x50u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x38274u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    fp_imm_d(c, 0, c->x[9]);
    c->x[9] = (uint32_t)(0x1002u);
    g_st32_u(c, 0x1269u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    v_copy_ins_gen(c, 3, 0, 1, c->x[8]);
    g_csel(c, 0x20ffe8u);
    g_stp64_d(c, 0x74fe9u);
    g_stp32_d(c, 0x154fe8u);
    v_st_u(c, 0x1260u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fdc34ull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x4a7fu);
    g_st32_u(c, 0x9a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41fdc4c(Cpu *c) {
    FN_ENTER(0x41fdc4cull);
L_41fdc4c:;
    return;
}
void f_41fdc50(Cpu *c) {
    FN_ENTER(0x41fdc50ull);
L_41fdc50:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_42ccb0c(c));
}
void f_41fdc58(Cpu *c) {
    FN_ENTER(0x41fdc58ull);
L_41fdc58:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8100u);
    TAIL_CALL(f_42ccb0c(c));
}
void f_41fdc6c(Cpu *c) {
    FN_ENTER(0x41fdc6cull);
L_41fdc6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41fdc84ull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41fdc94(Cpu *c) {
    FN_ENTER(0x41fdc94ull);
L_41fdc94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41fdcb4ull; f_42ccb0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_41fdcc4(Cpu *c) {
    FN_ENTER(0x41fdcc4ull);
L_41fdcc4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[19] = (uint64_t)(c->x[1] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[0] + c->x[9]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41fdcf4ull; f_42c135c(c);
    g_ld64_u(c, 0x4668u);
    g_ld64_u(c, 0x4689u);
    g_ld32_u(c, 0x926au);
    g_ld32_u(c, 0x928bu);
    g_st64_u(c, 0x4688u);
    g_st64_u(c, 0x4669u);
    g_st32_u(c, 0x928au);
    g_st32_u(c, 0x926bu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41fdd20(Cpu *c) {
    FN_ENTER(0x41fdd20ull);
L_41fdd20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x28u);
    g_st8_u(c, 0x27fu);
    g_st64_u(c, 0x661u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_ld32_u(c, 0x2109u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fdd60; }
    g_ld64_u(c, 0x4500u);
    if (c->x[0] == 0) { goto L_41fdd58; }
    c->x[30] = 0x41fdd58ull; f_42c7f3c(c);
L_41fdd58:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
L_41fdd60:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41fdd6c(Cpu *c) {
    FN_ENTER(0x41fdd6cull);
L_41fdd6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1509u);
    if (c->x[9] == 0) { goto L_41fddf0; }
    g_ld32_u(c, 0x2109u);
    if ((uint32_t)c->x[9] != 0) { goto L_41fddf0; }
    g_ld8_u(c, 0x2508u);
    if (((c->x[8] >> 5) & 1) == 0) { goto L_41fddf0; }
    c->x[30] = 0x41fdda8ull; f_42c1d4c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41fddf0; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41fddccu);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_41fddf0; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41fddf0ull; f_42c0dfc(c);
L_41fddf0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    c->x[30] = 0x41fde00ull; f_42bd46c(c);
    c->x[30] = 0x41fde04ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fddf0;
    c->x[30] = 0x41fde0cull; f_41f3080(c);
    TAIL_CALL(f_41fde0c(c));
}
void f_41fde0c(Cpu *c) {
    FN_ENTER(0x41fde0cull);
L_41fde0c:;
    TAIL_CALL(rt_br(c, 1));
}
void f_41fde10(Cpu *c) {
    FN_ENTER(0x41fde10ull);
L_41fde10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    rt_blr(c, 1, 0x41fde30u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41fde40(Cpu *c) {
    FN_ENTER(0x41fde40ull);
L_41fde40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    rt_blr(c, 1, 0x41fde60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41fde70(Cpu *c) {
    FN_ENTER(0x41fde70ull);
L_41fde70:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fdf8c; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fdebc; }
    c->x[30] = 0x41fdeb8ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fdebc:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fded8ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fdee8ull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fdef4ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fdf50; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fdf1cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fdf2cull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fdf3cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fdf48ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fdf50:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    c->x[4] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x41fdf6cu);
    if (c->x[0] != 0) { goto L_41fdf8c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fdf8cull; f_42c0dfc(c);
L_41fdf8c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fdf94ull; f_42be7dc(c);
L_41fdf94:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fdfd8;
    goto L_41fdfbc;
L_41fdfbc:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fdfc8ull; f_42cb3fc(c);
    goto L_41fdfd0;
    g_mov64(c, 0x14u);
L_41fdfd0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fdfd8ull; f_42be7dc(c);
L_41fdfd8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fdfe0ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fe004; }
    c->x[30] = 0x41fe000ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fdf94;
L_41fe004:;
    c->x[30] = 0x41fe008ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fe010ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fe018ull; f_42c384c(c);
    c->x[30] = 0x41fe01cull; f_41f3080(c);
    TAIL_CALL(f_41fe01c(c));
}
void f_41fe01c(Cpu *c) {
    FN_ENTER(0x41fe01cull);
L_41fe01c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x3ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fe15c; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fe06c; }
    c->x[30] = 0x41fe068ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fe06c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x3e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    g_ld32_u(c, 0x919u);
    c->x[30] = 0x41fe08cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fe09cull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe0a8ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fe104; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe0d0ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fe0e0ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fe0f0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe0fcull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fe104:;
    c->x[8] = (uint32_t)(0x4au);
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    c->x[10] = (uint32_t)(0u | 0x40u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    g_ld64_u(c, 0x1129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 15) & 1)) & 0xffffffffffff0000ull) | (c->x[20] & 0xffffull));
    g_csel(c, 0x82904u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 9, 0x41fe13cu);
    if (c->x[0] != 0) { goto L_41fe15c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fe15cull; f_42c0dfc(c);
L_41fe15c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fe164ull; f_42be7dc(c);
L_41fe164:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fe1ac;
    goto L_41fe190;
L_41fe190:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe19cull; f_42cb3fc(c);
    goto L_41fe1a4;
    g_mov64(c, 0x14u);
L_41fe1a4:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fe1acull; f_42be7dc(c);
L_41fe1ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fe1b4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fe1d8; }
    c->x[30] = 0x41fe1d4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fe164;
L_41fe1d8:;
    c->x[30] = 0x41fe1dcull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fe1e4ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fe1ecull; f_42c384c(c);
    c->x[30] = 0x41fe1f0ull; f_41f3080(c);
    TAIL_CALL(f_41fe1f0(c));
}
void f_41fe1f0(Cpu *c) {
    FN_ENTER(0x41fe1f0ull);
L_41fe1f0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fe30c; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fe23c; }
    c->x[30] = 0x41fe238ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fe23c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fe258ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fe268ull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe274ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fe2d0; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe29cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fe2acull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fe2bcu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe2c8ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fe2d0:;
    g_ld64_u(c, 0x2a8u);
    c->x[4] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x41fe2ecu);
    if (c->x[0] != 0) { goto L_41fe30c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fe30cull; f_42c0dfc(c);
L_41fe30c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fe314ull; f_42be7dc(c);
L_41fe314:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fe358;
    goto L_41fe33c;
L_41fe33c:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe348ull; f_42cb3fc(c);
    goto L_41fe350;
    g_mov64(c, 0x14u);
L_41fe350:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fe358ull; f_42be7dc(c);
L_41fe358:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fe360ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fe384; }
    c->x[30] = 0x41fe380ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fe314;
L_41fe384:;
    c->x[30] = 0x41fe388ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fe390ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fe398ull; f_42c384c(c);
    c->x[30] = 0x41fe39cull; f_41f3080(c);
    TAIL_CALL(f_41fe39c(c));
}
void f_41fe39c(Cpu *c) {
    FN_ENTER(0x41fe39cull);
L_41fe39c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x3ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fe4dc; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fe3ec; }
    c->x[30] = 0x41fe3e8ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fe3ec:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x3e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    g_ld32_u(c, 0x919u);
    c->x[30] = 0x41fe40cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fe41cull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe428ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fe484; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe450ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fe460ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fe470u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe47cull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fe484:;
    c->x[8] = (uint32_t)(0x4au);
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1091fu);
    c->x[10] = (uint32_t)(0u | 0x40u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    g_ld64_u(c, 0x1129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    g_csel(c, 0x82904u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 9, 0x41fe4bcu);
    if (c->x[0] != 0) { goto L_41fe4dc; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fe4dcull; f_42c0dfc(c);
L_41fe4dc:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fe4e4ull; f_42be7dc(c);
L_41fe4e4:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fe52c;
    goto L_41fe510;
L_41fe510:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe51cull; f_42cb3fc(c);
    goto L_41fe524;
    g_mov64(c, 0x14u);
L_41fe524:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41fe52cull; f_42be7dc(c);
L_41fe52c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fe534ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fe558; }
    c->x[30] = 0x41fe554ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fe4e4;
L_41fe558:;
    c->x[30] = 0x41fe55cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fe564ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fe56cull; f_42c384c(c);
    c->x[30] = 0x41fe570ull; f_41f3080(c);
    TAIL_CALL(f_41fe570(c));
}
void f_41fe570(Cpu *c) {
    FN_ENTER(0x41fe570ull);
L_41fe570:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fe68c; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fe5bc; }
    c->x[30] = 0x41fe5b8ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fe5bc:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fe5d8ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fe5e8ull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe5f4ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fe650; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe61cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fe62cull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fe63cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe648ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fe650:;
    g_ld64_u(c, 0x2a8u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x41fe66cu);
    if (c->x[0] != 0) { goto L_41fe68c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fe68cull; f_42c0dfc(c);
L_41fe68c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fe694ull; f_42be7dc(c);
L_41fe694:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fe6d8;
    goto L_41fe6bc;
L_41fe6bc:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe6c8ull; f_42cb3fc(c);
    goto L_41fe6d0;
    g_mov64(c, 0x14u);
L_41fe6d0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fe6d8ull; f_42be7dc(c);
L_41fe6d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fe6e0ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fe704; }
    c->x[30] = 0x41fe700ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fe694;
L_41fe704:;
    c->x[30] = 0x41fe708ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fe710ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fe718ull; f_42c384c(c);
    c->x[30] = 0x41fe71cull; f_41f3080(c);
    TAIL_CALL(f_41fe71c(c));
}
void f_41fe71c(Cpu *c) {
    FN_ENTER(0x41fe71cull);
L_41fe71c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fe838; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fe768; }
    c->x[30] = 0x41fe764ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fe768:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fe784ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fe794ull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe7a0ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fe7fc; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe7c8ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fe7d8ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fe7e8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe7f4ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fe7fc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x284u);
    rt_blr(c, 8, 0x41fe818u);
    if (c->x[0] != 0) { goto L_41fe838; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fe838ull; f_42c0dfc(c);
L_41fe838:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fe840ull; f_42be7dc(c);
L_41fe840:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fe884;
    goto L_41fe868;
L_41fe868:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe874ull; f_42cb3fc(c);
    goto L_41fe87c;
    g_mov64(c, 0x14u);
L_41fe87c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fe884ull; f_42be7dc(c);
L_41fe884:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fe88cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fe8b0; }
    c->x[30] = 0x41fe8acull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fe840;
L_41fe8b0:;
    c->x[30] = 0x41fe8b4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fe8bcull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fe8c4ull; f_42c384c(c);
    c->x[30] = 0x41fe8c8ull; f_41f3080(c);
    TAIL_CALL(f_41fe8c8(c));
}
void f_41fe8c8(Cpu *c) {
    FN_ENTER(0x41fe8c8ull);
L_41fe8c8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fe9e4; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fe914; }
    c->x[30] = 0x41fe910ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fe914:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fe930ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fe940ull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe94cull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fe9a8; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe974ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fe984ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fe994u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fe9a0ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fe9a8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x284u);
    rt_blr(c, 8, 0x41fe9c4u);
    if (c->x[0] != 0) { goto L_41fe9e4; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fe9e4ull; f_42c0dfc(c);
L_41fe9e4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fe9ecull; f_42be7dc(c);
L_41fe9ec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fea30;
    goto L_41fea14;
L_41fea14:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fea20ull; f_42cb3fc(c);
    goto L_41fea28;
    g_mov64(c, 0x14u);
L_41fea28:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fea30ull; f_42be7dc(c);
L_41fea30:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fea38ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fea5c; }
    c->x[30] = 0x41fea58ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fe9ec;
L_41fea5c:;
    c->x[30] = 0x41fea60ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fea68ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fea70ull; f_42c384c(c);
    c->x[30] = 0x41fea74ull; f_41f3080(c);
    TAIL_CALL(f_41fea74(c));
}
void f_41fea74(Cpu *c) {
    FN_ENTER(0x41fea74ull);
L_41fea74:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41feb90; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41feac0; }
    c->x[30] = 0x41feabcull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41feac0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41feadcull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41feaecull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41feaf8ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41feb54; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41feb20ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41feb30ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41feb40u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41feb4cull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41feb54:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x284u);
    rt_blr(c, 8, 0x41feb70u);
    if (c->x[0] != 0) { goto L_41feb90; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41feb90ull; f_42c0dfc(c);
L_41feb90:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41feb98ull; f_42be7dc(c);
L_41feb98:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41febdc;
    goto L_41febc0;
L_41febc0:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41febccull; f_42cb3fc(c);
    goto L_41febd4;
    g_mov64(c, 0x14u);
L_41febd4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41febdcull; f_42be7dc(c);
L_41febdc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41febe4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fec08; }
    c->x[30] = 0x41fec04ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41feb98;
L_41fec08:;
    c->x[30] = 0x41fec0cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fec14ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fec1cull; f_42c384c(c);
    c->x[30] = 0x41fec20ull; f_41f3080(c);
    TAIL_CALL(f_41fec20(c));
}
void f_41fec20(Cpu *c) {
    FN_ENTER(0x41fec20ull);
L_41fec20:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41fed3c; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fec6c; }
    c->x[30] = 0x41fec68ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fec6c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fec88ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fec98ull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41feca4ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41fed00; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fecccull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fecdcull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fececu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fecf8ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41fed00:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x284u);
    rt_blr(c, 8, 0x41fed1cu);
    if (c->x[0] != 0) { goto L_41fed3c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41fed3cull; f_42c0dfc(c);
L_41fed3c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fed44ull; f_42be7dc(c);
L_41fed44:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fed88;
    goto L_41fed6c;
L_41fed6c:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fed78ull; f_42cb3fc(c);
    goto L_41fed80;
    g_mov64(c, 0x14u);
L_41fed80:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fed88ull; f_42be7dc(c);
L_41fed88:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fed90ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fedb4; }
    c->x[30] = 0x41fedb0ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41fed44;
L_41fedb4:;
    c->x[30] = 0x41fedb8ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fedc0ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fedc8ull; f_42c384c(c);
    c->x[30] = 0x41fedccull; f_41f3080(c);
    TAIL_CALL(f_41fedcc(c));
}
void f_41fedcc(Cpu *c) {
    FN_ENTER(0x41fedccull);
L_41fedcc:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41feeec; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fee1c; }
    c->x[30] = 0x41fee18ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fee1c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fee38ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41fee48ull; f_42ca3cc(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fee54ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92a3u);
    g_ld64_u(c, 0x16b6u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41feeb0; }
    g_addi64(c, 0x302a1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fee7cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41fee8cull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41fee9cu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41feea8ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_st32_u(c, 0x92a3u);
L_41feeb0:;
    g_ld64_u(c, 0x288u);
    fp_dp1_p(c, 0x1100u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x41feeccu);
    if (c->x[0] != 0) { goto L_41feeec; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41feeecull; f_42c0dfc(c);
L_41feeec:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41feef4ull; f_42be7dc(c);
L_41feef4:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x17f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    v_ld_u(c, 0x8fe8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41fef3c;
    goto L_41fef20;
L_41fef20:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41fef2cull; f_42cb3fc(c);
    goto L_41fef34;
    g_mov64(c, 0x14u);
L_41fef34:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41fef3cull; f_42be7dc(c);
L_41fef3c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41fef44ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41fef68; }
    c->x[30] = 0x41fef64ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41feef4;
L_41fef68:;
    c->x[30] = 0x41fef6cull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41fef74ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41fef7cull; f_42c384c(c);
    c->x[30] = 0x41fef80ull; f_41f3080(c);
    TAIL_CALL(f_41fef80(c));
}
void f_41fef80(Cpu *c) {
    FN_ENTER(0x41fef80ull);
L_41fef80:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41ff0a0; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41fefd0; }
    c->x[30] = 0x41fefccull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41fefd0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41fefecull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41feffcull; f_42ca3cc(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff008ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92a3u);
    g_ld64_u(c, 0x16b6u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41ff064; }
    g_addi64(c, 0x302a1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff030ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41ff040ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41ff050u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff05cull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_st32_u(c, 0x92a3u);
L_41ff064:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x41ff080u);
    if (c->x[0] != 0) { goto L_41ff0a0; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41ff0a0ull; f_42c0dfc(c);
L_41ff0a0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41ff0a8ull; f_42be7dc(c);
L_41ff0a8:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x17f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    v_ld_u(c, 0x8fe8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41ff0f0;
    goto L_41ff0d4;
L_41ff0d4:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff0e0ull; f_42cb3fc(c);
    goto L_41ff0e8;
    g_mov64(c, 0x14u);
L_41ff0e8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41ff0f0ull; f_42be7dc(c);
L_41ff0f0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41ff0f8ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41ff11c; }
    c->x[30] = 0x41ff118ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41ff0a8;
L_41ff11c:;
    c->x[30] = 0x41ff120ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41ff128ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ff130ull; f_42c384c(c);
    c->x[30] = 0x41ff134ull; f_41f3080(c);
    TAIL_CALL(f_41ff134(c));
}
void f_41ff134(Cpu *c) {
    FN_ENTER(0x41ff134ull);
L_41ff134:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x43ffu);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xff3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41ff250; }
    v_st_u(c, 0x13e0u);
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41ff180; }
    c->x[30] = 0x41ff17cull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41ff180:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x283e0u);
    g_st8_u(c, 0x43e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41ff19cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x283e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41ff1acull; f_42ca3cc(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x41ff1b8ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92a3u);
    g_ld64_u(c, 0x16b6u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41ff214; }
    g_addi64(c, 0x302a1u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x41ff1e0ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x283e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41ff1f0ull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41ff200u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x41ff20cull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_st32_u(c, 0x92a3u);
L_41ff214:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    v_ld_u(c, 0x13e0u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x41ff230u);
    if (c->x[0] != 0) { goto L_41ff250; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41ff250ull; f_42c0dfc(c);
L_41ff250:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x41ff258ull; f_42be7dc(c);
L_41ff258:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41ff29c;
    goto L_41ff280;
L_41ff280:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x41ff28cull; f_42cb3fc(c);
    goto L_41ff294;
    g_mov64(c, 0x14u);
L_41ff294:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x41ff29cull; f_42be7dc(c);
L_41ff29c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41ff2a4ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41ff2c8; }
    c->x[30] = 0x41ff2c4ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41ff258;
L_41ff2c8:;
    c->x[30] = 0x41ff2ccull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41ff2d4ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ff2dcull; f_42c384c(c);
    c->x[30] = 0x41ff2e0ull; f_41f3080(c);
    TAIL_CALL(f_41ff2e0(c));
}
void f_41ff2e0(Cpu *c) {
    FN_ENTER(0x41ff2e0ull);
L_41ff2e0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbf3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41ff3fc; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41ff32c; }
    c->x[30] = 0x41ff328ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41ff32c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x23e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x30101u);
    c->x[30] = 0x41ff348ull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x39821u);
    c->x[30] = 0x41ff358ull; f_42ca3cc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff364ull; f_42cb3fc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x92c3u);
    g_ld64_u(c, 0x16d7u);
    g_addsub_is(c, 0x207fu);
    if (COND_NE(c)) { goto L_41ff3c0; }
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff38cull; f_42c86cc(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x42c21u);
    c->x[30] = 0x41ff39cull; f_42ca3cc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x41ff3acu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff3b8ull; f_42cb3fc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_st32_u(c, 0x92c3u);
L_41ff3c0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x284u);
    rt_blr(c, 8, 0x41ff3dcu);
    if (c->x[0] != 0) { goto L_41ff3fc; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x41ff3fcull; f_42c0dfc(c);
L_41ff3fc:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41ff404ull; f_42be7dc(c);
L_41ff404:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41ff448;
    goto L_41ff42c;
L_41ff42c:;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41ff438ull; f_42cb3fc(c);
    goto L_41ff440;
    g_mov64(c, 0x14u);
L_41ff440:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41ff448ull; f_42be7dc(c);
L_41ff448:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41ff450ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41ff474; }
    c->x[30] = 0x41ff470ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41ff404;
L_41ff474:;
    c->x[30] = 0x41ff478ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41ff480ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ff488ull; f_42c384c(c);
    c->x[30] = 0x41ff48cull; f_41f3080(c);
    TAIL_CALL(f_41ff48c(c));
}
void f_41ff48c(Cpu *c) {
    FN_ENTER(0x41ff48cull);
L_41ff48c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x3ffu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41ff60c; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41ff4d4; }
    c->x[30] = 0x41ff4d0ull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41ff4d4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    if (c->x[20] == 0) { goto L_41ff5ac; }
    g_ld64_u(c, 0x1415u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_41ff4f8;
L_41ff4f4:;
    g_addi64(c, 0x16d6u);
L_41ff4f8:;
    g_ldp64_d(c, 0x75128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_41ff520; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41ff514u);
    g_addsub_is(c, 0x201fu);
    g_csel(c, 0x853f4u);
    if (c->x[20] == 0) { goto L_41ff5bc; }
L_41ff520:;
    g_ldp64_d(c, 0x75128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41ff534; }
    g_ld8_u(c, 0x100u);
    goto L_41ff544;
L_41ff534:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41ff544u);
L_41ff544:;
    if (c->x[21] == 0) { goto L_41ff5bc; }
    g_ldp64_d(c, 0xd5528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41ff564; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x1aa9u);
    g_st8_u(c, 0x100u);
    goto L_41ff580;
L_41ff564:;
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x41ff578u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41ff5bc; }
L_41ff580:;
    g_ldp64_d(c, 0x75128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41ff598; }
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe88u);
    __asm__ volatile("" ::: "memory"); goto L_41ff4f4;
L_41ff598:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41ff5a8u);
    __asm__ volatile("" ::: "memory"); goto L_41ff4f4;
L_41ff5ac:;
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41ff5b8ull; f_42c0dfc(c);
    goto L_41ff60c;
L_41ff5bc:;
    if (c->x[22] != 0) { goto L_41ff60c; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[30] = 0x41ff5d8ull; f_42c0dfc(c);
    goto L_41ff60c;
    goto L_41ff5e8;
    g_mov64(c, 0x14u);
    goto L_41ff648;
L_41ff5e8:;
    c->x[30] = 0x41ff5ecull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 34) & 1) != 0) { goto L_41ff62c; }
    c->x[30] = 0x41ff60cull; f_42c72dc(c);
L_41ff60c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff614ull; f_42be7dc(c);
L_41ff614:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41ff62c:;
    c->x[30] = 0x41ff630ull; f_42cceac(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41ff638ull; f_42c72dc(c);
    goto L_41ff640;
    g_mov64(c, 0x14u);
L_41ff640:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff648ull; f_42be7dc(c);
L_41ff648:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41ff650ull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41ff674; }
    c->x[30] = 0x41ff670ull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41ff614;
L_41ff674:;
    c->x[30] = 0x41ff678ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41ff680ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ff688ull; f_42c384c(c);
    c->x[30] = 0x41ff68cull; f_41f3080(c);
    TAIL_CALL(f_41ff68c(c));
}
void f_41ff68c(Cpu *c) {
    FN_ENTER(0x41ff68cull);
L_41ff68c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x3ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d09u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x212au);
    if ((uint32_t)c->x[10] != 0) { goto L_41ff734; }
    g_ld64_u(c, 0x4520u);
    if (c->x[0] == 0) { goto L_41ff6d0; }
    c->x[30] = 0x41ff6ccull; f_42c7f3c(c);
    g_ld64_u(c, 0x268u);
L_41ff6d0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e9u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    if (c->x[0] == 0) { goto L_41ff71c; }
    g_ldp64_d(c, 0xd0128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41ff704; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x1809u);
    g_st8_u(c, 0x114u);
    goto L_41ff734;
L_41ff704:;
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x41ff714u);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_41ff734; }
L_41ff71c:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41ff734ull; f_42c0dfc(c);
L_41ff734:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff73cull; f_42be7dc(c);
L_41ff73c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41ff764;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff764ull; f_42be7dc(c);
L_41ff764:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41ff76cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41ff790; }
    c->x[30] = 0x41ff78cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41ff73c;
L_41ff790:;
    c->x[30] = 0x41ff794ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41ff79cull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ff7a4ull; f_42c384c(c);
    c->x[30] = 0x41ff7a8ull; f_41f3080(c);
    TAIL_CALL(f_41ff7a8(c));
}
void f_41ff7a8(Cpu *c) {
    FN_ENTER(0x41ff7a8ull);
L_41ff7a8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x3ffu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2109u);
    if ((uint32_t)c->x[9] != 0) { goto L_41ff840; }
    g_ld64_u(c, 0x4500u);
    if (c->x[0] == 0) { goto L_41ff7f0; }
    c->x[30] = 0x41ff7f0ull; f_42c7f3c(c);
L_41ff7f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e8u);
    if (c->x[20] == 0) { goto L_41ff840; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41ff820u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_41ff840; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[30] = 0x41ff840ull; f_42c0dfc(c);
L_41ff840:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff848ull; f_42be7dc(c);
L_41ff848:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    g_mov64(c, 0x14u);
    goto L_41ff874;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff874ull; f_42be7dc(c);
L_41ff874:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41ff87cull; f_42bd46c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x210au);
    if (((c->x[9] >> 32) & 1) != 0) { goto L_41ff8a0; }
    c->x[30] = 0x41ff89cull; f_42c72dc(c);
    __asm__ volatile("" ::: "memory"); goto L_41ff848;
L_41ff8a0:;
    c->x[30] = 0x41ff8a4ull; f_42cceac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41ff8acull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ff8b4ull; f_42c384c(c);
    c->x[30] = 0x41ff8b8ull; f_41f3080(c);
    TAIL_CALL(f_41ff8b8(c));
}
void f_41ff8b8(Cpu *c) {
    FN_ENTER(0x41ff8b8ull);
L_41ff8b8:;
    g_ld64_u(c, 0x8u);
    c->x[10] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld8_u(c, 0x8109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_41ff8e0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    return;
L_41ff8e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x41ff904u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41ff90c(Cpu *c) {
    FN_ENTER(0x41ff90cull);
L_41ff90c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x3ffu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d28u);
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x216au);
    if ((uint32_t)c->x[10] != 0) { goto L_41ff96c; }
    g_ld64_u(c, 0x4560u);
    if (c->x[0] == 0) { goto L_41ff958; }
    c->x[30] = 0x41ff954ull; f_42c7f3c(c);
    g_ld64_u(c, 0x269u);
L_41ff958:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e8u);
    g_ldst_s(c, 0x1e81d28u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x212au);
L_41ff96c:;
    c->x[9] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_41ff9b8; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41ff998u);
    g_addsub_is(c, 0x243fu);
    if (COND_NE(c)) { goto L_41ff9b8; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[30] = 0x41ff9b8ull; f_42c0dfc(c);
L_41ff9b8:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff9c0ull; f_42be7dc(c);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41ff9dc;
L_41ff9dc:;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ff9e8ull; f_42be7dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ff9f0ull; f_42c384c(c);
    TAIL_CALL(f_41ff9f0(c));
}
void f_41ff9f0(Cpu *c) {
    FN_ENTER(0x41ff9f0ull);
L_41ff9f0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x3ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1e81d28u);
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x216au);
    if ((uint32_t)c->x[10] != 0) { goto L_41ffa50; }
    g_ld64_u(c, 0x4560u);
    if (c->x[0] == 0) { goto L_41ffa3c; }
    c->x[30] = 0x41ffa38ull; f_42c7f3c(c);
    g_ld64_u(c, 0x269u);
L_41ffa3c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e8u);
    g_ldst_s(c, 0x1e81d28u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x212au);
L_41ffa50:;
    c->x[9] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_41ffa9c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41ffa7cu);
    g_addsub_is(c, 0x243fu);
    if (COND_NE(c)) { goto L_41ffa9c; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x2008u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[30] = 0x41ffa9cull; f_42c0dfc(c);
L_41ffa9c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ffaa4ull; f_42be7dc(c);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
    goto L_41ffac0;
L_41ffac0:;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41ffaccull; f_42be7dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ffad4ull; f_42c384c(c);
    TAIL_CALL(f_41ffad4(c));
}
void f_41ffad4(Cpu *c) {
    FN_ENTER(0x41ffad4ull);
L_41ffad4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x29u);
    g_addsub_is(c, 0xc5fu);
    c->x[8] = (uint32_t)(0x1002u);
    g_st64_u(c, 0x9u);
    g_ld64_u(c, 0x42au);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e81d29u);
    g_ldst_x(c, 0x19a40au);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[9]);
    g_csel(c, 0x20ffe9u);
    g_addi64(c, 0x38280u);
    g_st64_u(c, 0x1682u);
    c->x[2] = (uint32_t)(0x50u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x30293u);
    g_stp32_d(c, 0x1153e9u);
    g_stp64_d(c, 0x553eau);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41ffb3cull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x469fu);
    g_st32_u(c, 0x9288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41ffb54(Cpu *c) {
    FN_ENTER(0x41ffb54ull);
L_41ffb54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc3fu);
    g_ld64_u(c, 0x11108u);
    g_addi64(c, 0x40260u);
    g_st64_u(c, 0x1a61u);
    c->x[2] = (uint32_t)(0x50u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x38274u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    fp_imm_d(c, 0, c->x[9]);
    c->x[9] = (uint32_t)(0x1002u);
    g_st32_u(c, 0x1269u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    v_copy_ins_gen(c, 3, 0, 1, c->x[8]);
    g_csel(c, 0x20ffe8u);
    g_stp64_d(c, 0x74fe9u);
    g_stp32_d(c, 0x154fe8u);
    v_st_u(c, 0x1260u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41ffbbcull; f_42bdfec(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x4a7fu);
    g_st32_u(c, 0x9a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41ffbd4(Cpu *c) {
    FN_ENTER(0x41ffbd4ull);
L_41ffbd4:;
    return;
}
void f_41ffbd8(Cpu *c) {
    FN_ENTER(0x41ffbd8ull);
L_41ffbd8:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_42ccb0c(c));
}
void f_41ffbe0(Cpu *c) {
    FN_ENTER(0x41ffbe0ull);
L_41ffbe0:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8100u);
    TAIL_CALL(f_42ccb0c(c));
}
