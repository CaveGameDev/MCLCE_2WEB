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
void f_403b104(Cpu *c);
void f_403b1f0(Cpu *c);
void f_403b3cc(Cpu *c);
void f_403b4cc(Cpu *c);
void f_403c1b0(Cpu *c);
void f_403c234(Cpu *c);
void f_403c2b8(Cpu *c);
void f_403c2bc(Cpu *c);
void f_403cc28(Cpu *c);
void f_403d828(Cpu *c);
void f_403e5ac(Cpu *c);
void f_403e940(Cpu *c);
void f_403ebfc(Cpu *c);
void f_403fce8(Cpu *c);
void f_403fd8c(Cpu *c);
void f_403fffc(Cpu *c);
void f_40408c0(Cpu *c);
void f_4040b38(Cpu *c);
void f_4040b8c(Cpu *c);
void f_4040bf0(Cpu *c);
void f_4040c60(Cpu *c);
void f_4040c80(Cpu *c);
void f_4040d6c(Cpu *c);
void f_4040dc0(Cpu *c);
void f_4040e1c(Cpu *c);
void f_4040e30(Cpu *c);
void f_4041958(Cpu *c);
void f_4041cf4(Cpu *c);
void f_40424d4(Cpu *c);
void f_4042700(Cpu *c);
void f_404299c(Cpu *c);
void f_4042a50(Cpu *c);
void f_4042b5c(Cpu *c);
void f_4042bec(Cpu *c);
void f_4042fc0(Cpu *c);
void f_4043044(Cpu *c);
void f_40430fc(Cpu *c);
void f_40449b0(Cpu *c);
void f_4047178(Cpu *c);
void f_4047c4c(Cpu *c);
void f_404806c(Cpu *c);
void f_4048334(Cpu *c);
void f_40483fc(Cpu *c);
void f_4048e94(Cpu *c);
void f_4049498(Cpu *c);
void f_4049524(Cpu *c);
void f_404969c(Cpu *c);
void f_40497cc(Cpu *c);
void f_4049954(Cpu *c);
void f_4049a30(Cpu *c);
void f_4049b24(Cpu *c);
void f_4049bb0(Cpu *c);
void f_4049d18(Cpu *c);
void f_4049e60(Cpu *c);
void f_4049fa8(Cpu *c);
void f_404a0f0(Cpu *c);
void f_404a2f0(Cpu *c);
void f_404a4f0(Cpu *c);
void f_404a5d8(Cpu *c);
void f_404aa3c(Cpu *c);
void f_404aba8(Cpu *c);
void f_404ac90(Cpu *c);
void f_404ad78(Cpu *c);
void f_404b454(Cpu *c);
void f_404b4e0(Cpu *c);
void f_404b5dc(Cpu *c);
void f_404b688(Cpu *c);
void f_404b7c8(Cpu *c);
void f_404b860(Cpu *c);
void f_404b900(Cpu *c);
void f_404bbf0(Cpu *c);
void f_404be00(Cpu *c);
void f_404bff0(Cpu *c);
void f_404c1f0(Cpu *c);
void f_404c238(Cpu *c);
void f_404c26c(Cpu *c);
void f_404c2c4(Cpu *c);
void f_404c3e4(Cpu *c);
void f_404c5a8(Cpu *c);
void f_404c78c(Cpu *c);
void f_404c840(Cpu *c);
void f_404c8ec(Cpu *c);
void f_404cbe4(Cpu *c);
void f_404d4c8(Cpu *c);
void f_404d9a0(Cpu *c);
void f_404de90(Cpu *c);
void f_404f7fc(Cpu *c);
void f_40505f4(Cpu *c);
void f_4051b3c(Cpu *c);
void f_4053230(Cpu *c);
void f_405397c(Cpu *c);
void f_40553c8(Cpu *c);
void f_42bc06c(Cpu *c);
void f_42bc11c(Cpu *c);
void f_42bc43c(Cpu *c);
void f_42bc44c(Cpu *c);
void f_42bc48c(Cpu *c);
void f_42bc7dc(Cpu *c);
void f_42bc81c(Cpu *c);
void f_42bc86c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcc2c(Cpu *c);
void f_42bcd4c(Cpu *c);
void f_42bce2c(Cpu *c);
void f_42bcf0c(Cpu *c);
void f_42bd0ac(Cpu *c);
void f_42bd0cc(Cpu *c);
void f_42bd17c(Cpu *c);
void f_42bd1bc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd31c(Cpu *c);
void f_42bd32c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd60c(Cpu *c);
void f_42bd6ec(Cpu *c);
void f_42bd8fc(Cpu *c);
void f_42bd9ec(Cpu *c);
void f_42bda4c(Cpu *c);
void f_42bdefc(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be0cc(Cpu *c);
void f_42be1cc(Cpu *c);
void f_42be24c(Cpu *c);
void f_42be32c(Cpu *c);
void f_42be3bc(Cpu *c);
void f_42be43c(Cpu *c);
void f_42be47c(Cpu *c);
void f_42be52c(Cpu *c);
void f_42be6ac(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be79c(Cpu *c);
void f_42be7ec(Cpu *c);
void f_42be83c(Cpu *c);
void f_42be8ac(Cpu *c);
void f_42be9ac(Cpu *c);
void f_42be9bc(Cpu *c);
void f_42bea7c(Cpu *c);
void f_42bec2c(Cpu *c);
void f_42bec3c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bed2c(Cpu *c);
void f_42bee5c(Cpu *c);
void f_42bf01c(Cpu *c);
void f_42bf0bc(Cpu *c);
void f_42bf0cc(Cpu *c);
void f_42bf13c(Cpu *c);
void f_42bf1dc(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf92c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfc9c(Cpu *c);
void f_42bfddc(Cpu *c);
void f_42bff6c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c01ec(Cpu *c);
void f_42c021c(Cpu *c);
void f_42c027c(Cpu *c);
void f_42c045c(Cpu *c);
void f_42c06fc(Cpu *c);
void f_42c076c(Cpu *c);
void f_42c07dc(Cpu *c);
void f_42c082c(Cpu *c);
void f_42c098c(Cpu *c);
void f_42c09ac(Cpu *c);
void f_42c0a9c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0cec(Cpu *c);
void f_42c0f1c(Cpu *c);
void f_42c0f4c(Cpu *c);
void f_42c14cc(Cpu *c);
void f_42c1dac(Cpu *c);
void f_42c1ebc(Cpu *c);
void f_42c1f1c(Cpu *c);
void f_42c209c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c21ac(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c245c(Cpu *c);
void f_42c25fc(Cpu *c);
void f_42c267c(Cpu *c);
void f_42c26fc(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c277c(Cpu *c);
void f_42c278c(Cpu *c);
void f_42c28dc(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c298c(Cpu *c);
void f_42c2b6c(Cpu *c);
void f_42c2b8c(Cpu *c);
void f_42c2c7c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c356c(Cpu *c);
void f_42c35ec(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c3a6c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3b3c(Cpu *c);
void f_42c3bdc(Cpu *c);
void f_42c3c5c(Cpu *c);
void f_42c3c9c(Cpu *c);
void f_42c3cec(Cpu *c);
void f_42c3efc(Cpu *c);
void f_42c3f0c(Cpu *c);
void f_42c3f2c(Cpu *c);
void f_42c3fec(Cpu *c);
void f_42c404c(Cpu *c);
void f_42c41bc(Cpu *c);
void f_42c423c(Cpu *c);
void f_42c434c(Cpu *c);
void f_42c46cc(Cpu *c);
void f_42c47ec(Cpu *c);
void f_42c49ec(Cpu *c);
void f_42c4a3c(Cpu *c);
void f_42c4b2c(Cpu *c);
void f_42c4b3c(Cpu *c);
void f_42c4bec(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4eec(Cpu *c);
void f_42c500c(Cpu *c);
void f_42c505c(Cpu *c);
void f_42c506c(Cpu *c);
void f_42c52dc(Cpu *c);
void f_42c544c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c571c(Cpu *c);
void f_42c5cbc(Cpu *c);
void f_42c5d6c(Cpu *c);
void f_42c5f2c(Cpu *c);
void f_42c604c(Cpu *c);
void f_42c606c(Cpu *c);
void f_42c628c(Cpu *c);
void f_42c630c(Cpu *c);
void f_42c644c(Cpu *c);
void f_42c669c(Cpu *c);
void f_42c66dc(Cpu *c);
void f_42c676c(Cpu *c);
void f_42c677c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c6b4c(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c6eec(Cpu *c);
void f_42c6f8c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c76bc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7dcc(Cpu *c);
void f_42c7dec(Cpu *c);
void f_42c7e8c(Cpu *c);
void f_42c80fc(Cpu *c);
void f_42c817c(Cpu *c);
void f_42c835c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c842c(Cpu *c);
void f_42c852c(Cpu *c);
void f_42c85bc(Cpu *c);
void f_42c894c(Cpu *c);
void f_42c8bfc(Cpu *c);
void f_42c8c5c(Cpu *c);
void f_42c8d7c(Cpu *c);
void f_42c953c(Cpu *c);
void f_42c954c(Cpu *c);
void f_42c955c(Cpu *c);
void f_42c9a6c(Cpu *c);
void f_42c9b0c(Cpu *c);
void f_42c9b5c(Cpu *c);
void f_42c9cac(Cpu *c);
void f_42c9e8c(Cpu *c);
void f_42c9f3c(Cpu *c);
void f_42ca24c(Cpu *c);
void f_42ca34c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca46c(Cpu *c);
void f_42ca58c(Cpu *c);
void f_42ca63c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42cac7c(Cpu *c);
void f_42cae7c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42caf2c(Cpu *c);
void f_42cb3bc(Cpu *c);
void f_42cb9fc(Cpu *c);
void f_42cba1c(Cpu *c);
void f_42cbd9c(Cpu *c);
void f_42cbdec(Cpu *c);
void f_42cbe2c(Cpu *c);
void f_42cbecc(Cpu *c);
void f_42cc04c(Cpu *c);
void f_42cc22c(Cpu *c);
void f_42cc4ac(Cpu *c);
void f_42cc69c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccc4c(Cpu *c);
void f_42ccefc(Cpu *c);
void f_42cd06c(Cpu *c);
void f_42cd0dc(Cpu *c);
void f_42cd34c(Cpu *c);
void f_42cd3cc(Cpu *c);
void f_42cd4ec(Cpu *c);
void f_42cd78c(Cpu *c);
void f_42cda1c(Cpu *c);
void f_42cdd0c(Cpu *c);
void f_42cdd1c(Cpu *c);
void f_42cdebc(Cpu *c);
void f_42cdfac(Cpu *c);
void f_42ce17c(Cpu *c);
void f_42ce43c(Cpu *c);
void f_403b074(Cpu *c) {
    FN_ENTER(0x403b074ull);
L_403b074:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3fu);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[8], 6) & 0x3ffffffu));
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_403b0c0; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2bu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
L_403b098:;
    c->x[12] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bb12du);
    g_ldst_x(c, 0x1bb16cu);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { goto L_403b0c8; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403b098; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_403b0c0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_403b0c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_403b0d0(Cpu *c) {
    FN_ENTER(0x403b0d0ull);
L_403b0d0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | 0xfu);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[7] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0xbe8u);
    g_st32_u(c, 0x3e9u);
    c->x[30] = 0x403b0f4ull; f_403b104(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403b104(Cpu *c) {
    FN_ENTER(0x403b104ull);
L_403b104:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x43f3u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[9] = (uint64_t)(c->x[5] + c->x[6]);
    c->x[6] = (uint64_t)(0x455b000ull);
    g_st64_u(c, 0x3e3u);
    g_stp64_d(c, 0xf97525u);
    c->x[11] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xbe4u);
    g_ld32_u(c, 0x13a9u);
    g_ld32_u(c, 0x1baau);
    g_st64_u(c, 0xfe1u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x23e2u);
    g_ld64_u(c, 0x5b56bu);
    g_addi64(c, 0xe6c0c6u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x23ebu);
    g_ld64_r(c, 11, 0x46bdbc8u);
    g_st64_u(c, 0x27ebu);
    g_addi64(c, 0x207abu);
    g_addi64(c, 0x3e0u);
    c->x[7] = (uint32_t)(0u | 0x70u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_st64_u(c, 0x2bebu);
    c->x[30] = 0x403b184ull; f_42cd0dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403b1ac; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x403b194ull; f_42c8d7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_403b1bc; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_403b1ac; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x403b1a8ull; f_42cc04c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_403b1cc; }
L_403b1ac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x5u);
    g_addsub_is(c, 0x891fu);
    if (COND_CS(c)) { goto L_403b1dc; }
    c->x[0] = (uint32_t)(0u | 0u);
L_403b1bc:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x43f3u);
    g_addi64(c, 0xa03ffu);
    return;
L_403b1cc:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_403b1bc;
L_403b1dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403b1f0ull; f_42bd54c(c);
    TAIL_CALL(f_403b1f0(c));
}
void f_403b1f0(Cpu *c) {
    FN_ENTER(0x403b1f0ull);
L_403b1f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x13a8u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_st32_u(c, 0xbe9u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x403b210ull; f_403b104(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403b220(Cpu *c) {
    FN_ENTER(0x403b220ull);
L_403b220:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | 0x1fu);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[7] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0xbe8u);
    g_st32_u(c, 0x3e9u);
    c->x[30] = 0x403b244ull; f_403b104(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403b254(Cpu *c) {
    FN_ENTER(0x403b254ull);
L_403b254:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x13a8u);
    c->x[9] = (uint32_t)(0u | 0x1fu);
    g_st32_u(c, 0xbe9u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x403b274ull; f_403b104(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403b284(Cpu *c) {
    FN_ENTER(0x403b284ull);
L_403b284:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | 0xfffffff1u);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[7] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0xbe8u);
    g_st32_u(c, 0x3e9u);
    c->x[30] = 0x403b2a8ull; f_403b104(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403b2b8(Cpu *c) {
    FN_ENTER(0x403b2b8ull);
L_403b2b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x13a8u);
    c->x[9] = (uint32_t)(0u | 0xfffffff1u);
    g_st32_u(c, 0xbe9u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x403b2d8ull; f_403b104(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403b2e8(Cpu *c) {
    FN_ENTER(0x403b2e8ull);
L_403b2e8:;
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x12140u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_403b308; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_403b308:;
    g_st64_u(c, 0x109u);
    return;
}
void f_403b310(Cpu *c) {
    FN_ENTER(0x403b310ull);
L_403b310:;
    return;
}
void f_403b314(Cpu *c) {
    FN_ENTER(0x403b314ull);
L_403b314:;
    g_addsub_is(c, 0x6c5fu);
    if (COND_CC(c)) { goto L_403b39c; }
    g_ld8_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    g_addsub_is(c, 0x3293fu);
    if (COND_HI(c)) { goto L_403b39c; }
    g_ld8_u(c, 0x429u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    g_addsub_is(c, 0x3295fu);
    if (COND_HI(c)) { goto L_403b39c; }
    g_ld8_u(c, 0x82au);
    if ((uint32_t)c->x[10] != 0) { goto L_403b39c; }
    c->x[11] = (uint64_t)(0x455d000ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x55c16bu);
    goto L_403b358;
L_403b354:;
    g_addi64(c, 0x1014au);
L_403b358:;
    g_ldst_x(c, 0x1aa96cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 8) & 0xffffffu);
    g_addsub_rs(c, 0x121bfu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[12], (uint32_t)c->x[9]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_403b3a4; }
    g_addsub_is(c, 0xf80d5fu);
    if (COND_EQ(c)) { goto L_403b39c; }
    c->x[12] = (uint64_t)(c->x[11] + c->x[10]);
    g_ld16_u(c, 0x118du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xffffffu);
    g_addsub_rs(c, 0x121dfu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[13], (uint32_t)c->x[9]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403b354; }
    g_addi64(c, 0x8188u);
    goto L_403b3a8;
L_403b39c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_403b3a4:;
    c->x[8] = (uint64_t)(c->x[11] + c->x[10]);
L_403b3a8:;
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_403b3b8(Cpu *c) {
    FN_ENTER(0x403b3b8ull);
L_403b3b8:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[0]);
    g_ldst_s(c, 0x1fc1900u);
    return;
}
void f_403b3c4(Cpu *c) {
    FN_ENTER(0x403b3c4ull);
L_403b3c4:;
    c->x[6] = (uint32_t)(0u | 0xfu);
    TAIL_CALL(f_403b3cc(c));
}
void f_403b3cc(Cpu *c) {
    FN_ENTER(0x403b3ccull);
L_403b3cc:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint64_t)(c->x[4] + c->x[5]);
    g_ldst_s(c, 0x1f00fa4u);
    g_st64_u(c, 0x3e2u);
    g_st32_u(c, 0xbe3u);
    c->x[2] = 0x455be6cull;
    g_ldst_s(c, 0x1f80fa8u);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[3] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x23e1u);
    g_ld64_u(c, 0x5b508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_st64_u(c, 0x23e8u);
    g_ld64_r(c, 8, 0x46bdbc8u);
    g_st64_u(c, 0x27e8u);
    g_addi64(c, 0x107a8u);
    g_st64_u(c, 0x2be8u);
    c->x[30] = 0x403b42cull; f_42c09ac(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    g_addsub_is(c, 0xa93fu);
    if (COND_CC(c)) { goto L_403b474; }
    if ((uint32_t)c->x[8] != 0) { goto L_403b46c; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x403b450ull; f_42c3a6c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    g_addsub_is(c, 0xa93fu);
    if (COND_CC(c)) { goto L_403b474; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_403b480; }
L_403b46c:;
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_403b4b8; }
L_403b474:;
    g_ldp64_d(c, 0x217fddu);
    g_addi64(c, 0x903ffu);
    return;
L_403b480:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x403b488ull; f_42c277c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_403b4b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x6u);
    g_addsub_is(c, 0x1291fu);
    if (COND_CS(c)) { goto L_403b4b8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0x11fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_403b4b8; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_403b474;
L_403b4b0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_403b474;
L_403b4b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403b4ccull; f_42bd54c(c);
    TAIL_CALL(f_403b4cc(c));
}
void f_403b4cc(Cpu *c) {
    FN_ENTER(0x403b4ccull);
L_403b4cc:;
    c->x[6] = (uint32_t)(0u | 0x1fu);
    TAIL_CALL(f_403b3cc(c));
}
void f_403b4d4(Cpu *c) {
    FN_ENTER(0x403b4d4ull);
L_403b4d4:;
    c->x[6] = (uint32_t)(0u | 0xfffffff1u);
    TAIL_CALL(f_403b3cc(c));
}
void f_403b4dc(Cpu *c) {
    FN_ENTER(0x403b4dcull);
L_403b4dc:;
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x40au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LS(c)) { goto L_403b510; }
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ld64_u(c, 0xau);
    g_ldst_x(c, 0x1a2549u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_403b514;
L_403b510:;
    c->x[9] = (uint32_t)(0u | 0u);
L_403b514:;
    g_addi64(c, 0x2000au);
    g_ldst_x(c, 0x53a548u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_ldst_x(c, 0x53a549u);
    g_addsub_rs(c, 0x1811fu);
    g_st64_u(c, 0x29u);
    g_ld32_u(c, 0x1009u);
    g_st32_u(c, 0x49u);
    g_mov64(c, 0x109u);
    if (COND_NE(c)) { goto L_403b540; }
    g_ld64_u(c, 0x29u);
L_403b540:;
    g_ld64_u(c, 0xc0au);
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_403b558; }
    g_st64_u(c, 0x1549u);
    goto L_403b55c;
L_403b558:;
    g_st64_u(c, 0x1149u);
L_403b55c:;
    g_ld32_u(c, 0x100au);
    g_ld32_u(c, 0x112bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GE(c)) { goto L_403b574; }
    g_ld64_u(c, 0xc0au);
    g_st64_u(c, 0xd2au);
L_403b574:;
    c->x[9] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x1009u);
    g_st64_u(c, 0xc00u);
    g_stp64_d(c, 0x90000u);
    g_mov64(c, 0x100u);
    return;
}
void f_403b590(Cpu *c) {
    FN_ENTER(0x403b590ull);
L_403b590:;
    g_ld64_u(c, 0x409u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[1], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_403b5c0; }
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1a2128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_403b5c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_403b5c8(Cpu *c) {
    FN_ENTER(0x403b5c8ull);
L_403b5c8:;
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x29u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffull));
    g_ld32_u(c, 0x4au);
    g_ld64_u(c, 0x46cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_LS(c)) { goto L_403b604; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld64_u(c, 0x6cu);
    g_ldst_x(c, 0x1a2d8bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[8] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_403b608;
L_403b604:;
    c->x[11] = (uint32_t)(0u | 0u);
L_403b608:;
    g_addi64(c, 0x2000cu);
    g_ldst_x(c, 0x53ad88u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ 0x1u);
    g_ldst_x(c, 0x53ad8bu);
    g_st64_u(c, 0x2bu);
    g_ld32_u(c, 0x100bu);
    g_st32_u(c, 0x4bu);
    g_ld64_u(c, 0x46cu);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_LS(c)) { goto L_403b654; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld64_u(c, 0x6cu);
    g_ldst_x(c, 0x1a2d8bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[12] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    goto L_403b658;
L_403b654:;
    c->x[11] = (uint32_t)(0u | 0u);
L_403b658:;
    g_ld32_u(c, 0x100cu);
    g_ld32_u(c, 0x110du);
    g_addsub_rs(c, 0x1359fu);
    g_mov64(c, 0x10cu);
    if (COND_LT(c)) { goto L_403b670; }
    g_ld64_u(c, 0x2cu);
L_403b670:;
    g_addi64(c, 0x2000du);
    g_ldst_x(c, 0x51adacu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ 0x1u);
    g_ldst_x(c, 0x51ada9u);
    g_st32_u(c, 0x100au);
    g_ld32_u(c, 0x112bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GE(c)) { goto L_403b694; }
    g_st64_u(c, 0xd20u);
L_403b694:;
    g_mov64(c, 0x100u);
    return;
}
void f_403b69c(Cpu *c) {
    FN_ENTER(0x403b69cull);
L_403b69c:;
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x429u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x1a12au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_403b734; }
    c->x[11] = (uint32_t)(0u | 0u);
L_403b6bc:;
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[11], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1b51fu);
    if (COND_LS(c)) { goto L_403b6e8; }
    g_ld64_u(c, 0xeu);
    c->x[12] = (uint64_t)(0ull | (uint64_t)~c->x[13]);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    g_ldst_x(c, 0x1a31ccu);
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] >> ((uint32_t)c->x[14] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1u);
    goto L_403b6ec;
L_403b6e8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_403b6ec:;
    g_addsub_rs(c, 0x1b53fu);
    if (COND_LS(c)) { goto L_403b714; }
    g_ld64_u(c, 0x2eu);
    c->x[13] = (uint64_t)(0ull | (uint64_t)~c->x[13]);
    c->x[13] = (uint64_t)(c->x[9] + c->x[13]);
    g_ldst_x(c, 0x1a35cdu);
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] >> ((uint32_t)c->x[14] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    goto L_403b718;
L_403b714:;
    c->x[13] = (uint32_t)(0u | 0u);
L_403b718:;
    g_addsub_rs(c, 0x1359fu);
    if (COND_NE(c)) { goto L_403b73c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403b6bc; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_403b734:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_403b73c:;
    g_st32_u(c, 0x100bu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_403b748(Cpu *c) {
    FN_ENTER(0x403b748ull);
L_403b748:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1100u);
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x1008u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_403b7a8; }
    g_ldp64_d(c, 0x10549u);
L_403b764:;
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_403b78c; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    g_ldst_x(c, 0x1a2d2bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[12] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    goto L_403b790;
L_403b78c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_403b790:;
    c->x[11] = (uint64_t)(c->x[0] + (c->x[11] << 3));
    g_ld64_u(c, 0x1160u);
    g_ld32_u(c, 0x100bu);
    g_addsub_rs(c, 0x12d1fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403b764; }
L_403b7a8:;
    return;
}
void f_403b7ac(Cpu *c) {
    FN_ENTER(0x403b7acull);
L_403b7ac:;
    g_mov64(c, 0xdu);
    g_ldst_s(c, 0x10d9acu);
    g_ld64_u(c, 0x9a8u);
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d92bu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_GE(c)) { goto L_403b838; }
    g_ld32_u(c, 0x102cu);
    g_addi64(c, 0x802au);
L_403b7d0:;
    g_mov64(c, 0x10eu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_GE(c)) { goto L_403b840; }
    g_ld64_u(c, 0x149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[11], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_403b80c; }
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1a2128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_403b810;
L_403b80c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_403b810:;
    c->x[8] = (uint64_t)(c->x[14] + (c->x[8] << 3));
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d92fu);
    g_addsub_rs(c, 0x13d7fu);
    g_addi64(c, 0x101cdu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[15]);
    g_mov64(c, 0x1c0u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403b7d0; }
    goto L_403b844;
L_403b838:;
    g_addi64(c, 0x802au);
    goto L_403b848;
L_403b840:;
    g_mov64(c, 0x1c8u);
L_403b844:;
    g_ld32_u(c, 0x1acu);
L_403b848:;
    g_ld64_u(c, 0x14au);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[12], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_403b878; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld64_u(c, 0x2bu);
    g_ldst_x(c, 0x1a296au);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] & 0x7u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    goto L_403b87c;
L_403b878:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_403b87c:;
    c->x[10] = (uint64_t)(c->x[0] + (c->x[10] << 3));
    g_st64_u(c, 0x1141u);
    g_ld32_u(c, 0x102au);
    g_addsub_rs(c, 0x1299fu);
    if (COND_GE(c)) { goto L_403b894; }
    g_st64_u(c, 0xc20u);
L_403b894:;
    g_ld64_u(c, 0x50cu);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_LS(c)) { goto L_403b8c4; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld64_u(c, 0x10cu);
    g_ldst_x(c, 0x1a2d8bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[12] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    goto L_403b8c8;
L_403b8c4:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_403b8c8:;
    c->x[11] = (uint64_t)(c->x[1] + (c->x[11] << 3));
    g_st64_u(c, 0x1168u);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_403b8e0; }
    g_st64_u(c, 0xd01u);
L_403b8e0:;
    return;
}
void f_403b8e4(Cpu *c) {
    FN_ENTER(0x403b8e4ull);
L_403b8e4:;
    g_ld32_u(c, 0x102au);
    g_ldp64_d(c, 0x10528u);
    g_ld64_u(c, 0xc2du);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_LS(c)) { goto L_403b918; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[9] + c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    g_ldst_x(c, 0x1a2d0bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    goto L_403b91c;
L_403b918:;
    c->x[12] = (uint32_t)(0u | 0u);
L_403b91c:;
    g_addi64(c, 0x2002eu);
    g_ldst_x(c, 0x53b1cbu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ 0x1u);
    g_ldst_x(c, 0x53b1ccu);
    g_ld64_u(c, 0x11afu);
    g_addsub_rs(c, 0x1857fu);
    g_csel(c, 0x82d8eu);
    g_addsub_rs(c, 0x185ffu);
    if (COND_EQ(c)) { goto L_403b948; }
    g_st64_u(c, 0x15aeu);
    goto L_403b94c;
L_403b948:;
    g_st64_u(c, 0x11aeu);
L_403b94c:;
    g_ld32_u(c, 0x102fu);
    g_ld32_u(c, 0x11d0u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_GE(c)) { goto L_403b964; }
    g_ld64_u(c, 0xc2fu);
    g_st64_u(c, 0xdcfu);
L_403b964:;
    c->x[14] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x107ffu);
    g_st32_u(c, 0x102eu);
    g_st64_u(c, 0xc21u);
    g_stp64_d(c, 0x90421u);
    g_ld32_u(c, 0x11aeu);
    g_mov64(c, 0x16du);
    g_ldst_s(c, 0x10d9b1u);
    g_addsub_rs(c, 0x145dfu);
    if (COND_GE(c)) { goto L_403ba48; }
L_403b98c:;
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[17]);
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[14], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1bd3fu);
    if (COND_LS(c)) { goto L_403b9b8; }
    c->x[15] = (uint64_t)(0ull | (uint64_t)~c->x[15]);
    c->x[15] = (uint64_t)(c->x[9] + c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] & 0x7u);
    g_ldst_x(c, 0x1a3d0fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] >> ((uint32_t)c->x[16] & 31));
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0x1u);
    goto L_403b9bc;
L_403b9b8:;
    c->x[16] = (uint32_t)(0u | 0u);
L_403b9bc:;
    g_addi64(c, 0x20171u);
    g_ldst_x(c, 0x53c22fu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] ^ 0x1u);
    g_ldst_x(c, 0x53c230u);
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1c93fu);
    if (COND_LS(c)) { goto L_403b9f4; }
    c->x[18] = (uint64_t)(0ull | (uint64_t)~c->x[18]);
    c->x[18] = (uint64_t)(c->x[9] + c->x[18]);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    g_ldst_x(c, 0x1a4912u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] >> ((uint32_t)c->x[0] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[18] & 0x1u);
    goto L_403b9f8;
L_403b9f4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_403b9f8:;
    g_mov64(c, 0x1f2u);
    g_ldst_s(c, 0x10da41u);
    g_addsub_rs(c, 0x105dfu);
    g_csel(c, 0xdc1e1u);
    g_ldst_x(c, 0x518221u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    g_ldst_x(c, 0x51822cu);
    g_st32_u(c, 0x1aau);
    g_ld32_u(c, 0x118du);
    g_addsub_rs(c, 0x1355fu);
    if (COND_GE(c)) { goto L_403ba28; }
    g_st64_u(c, 0xd8bu);
L_403ba28:;
    g_ld32_u(c, 0x116au);
    g_ld32_u(c, 0x251u);
    g_mov64(c, 0x24du);
    g_addsub_rs(c, 0x1455fu);
    g_mov64(c, 0x1ebu);
    g_mov64(c, 0x20cu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[14]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403b98c; }
L_403ba48:;
    return;
}
void f_403ba4c(Cpu *c) {
    FN_ENTER(0x403ba4cull);
L_403ba4c:;
    g_addi64(c, 0x20008u);
    g_mov64(c, 0x9u);
L_403ba54:;
    g_mov64(c, 0x12au);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x20128u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403ba54; }
    g_ld32_u(c, 0x1148u);
    g_addi64(c, 0x28149u);
L_403ba70:;
    g_ld64_u(c, 0x120u);
    g_ld32_u(c, 0x100au);
    g_addsub_rs(c, 0x1291fu);
    g_addi64(c, 0x20009u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403ba70; }
    return;
}
void f_403ba8c(Cpu *c) {
    FN_ENTER(0x403ba8cull);
L_403ba8c:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x50au);
    g_ld32_u(c, 0x110bu);
    g_mov64(c, 0x10cu);
L_403ba9c:;
    g_mov64(c, 0x189u);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[11], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1b15fu);
    if (COND_LS(c)) { goto L_403bacc; }
    g_ld64_u(c, 0x10du);
    c->x[12] = (uint64_t)(0ull | (uint64_t)~c->x[12]);
    c->x[12] = (uint64_t)(c->x[10] + c->x[12]);
    g_ldst_x(c, 0x1a31acu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] >> ((uint32_t)c->x[13] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1u);
    goto L_403bad0;
L_403bacc:;
    c->x[12] = (uint64_t)(0ull | 0ull);
L_403bad0:;
    c->x[12] = (uint64_t)(c->x[9] + (c->x[12] << 3));
    g_ld64_u(c, 0x118cu);
    g_ld32_u(c, 0x118du);
    g_addsub_rs(c, 0x1357fu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[13]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403ba9c; }
    c->x[10] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 3));
    g_ld64_u(c, 0x1140u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_403bb00; }
    g_mov64(c, 0x128u);
    goto L_403bb1c;
L_403bb00:;
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
L_403bb04:;
    g_ld64_u(c, 0xd28u);
    c->x[11] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_ld64_u(c, 0x1160u);
    g_addsub_rs(c, 0x1813fu);
    g_mov64(c, 0x109u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_403bb04; }
L_403bb1c:;
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x1008u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_403bb50; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
L_403bb38:;
    c->x[10] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    g_ld64_u(c, 0x1140u);
    g_ld32_u(c, 0x100au);
    g_addsub_rs(c, 0x1291fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403bb38; }
L_403bb50:;
    return;
}
void f_403bb54(Cpu *c) {
    FN_ENTER(0x403bb54ull);
L_403bb54:;
    g_ld64_u(c, 0x409u);
    g_ld32_u(c, 0x100au);
    g_mov64(c, 0xbu);
L_403bb60:;
    g_mov64(c, 0x168u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_LS(c)) { goto L_403bb90; }
    g_ld64_u(c, 0xcu);
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[9] + c->x[11]);
    g_ldst_x(c, 0x1a2d8bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[12] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    goto L_403bb94;
L_403bb90:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_403bb94:;
    c->x[11] = (uint64_t)(c->x[8] + (c->x[11] << 3));
    g_ld64_u(c, 0x116bu);
    g_ld32_u(c, 0x116cu);
    g_addsub_rs(c, 0x1315fu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403bb60; }
    g_mov64(c, 0x100u);
    return;
}
void f_403bbb4(Cpu *c) {
    FN_ENTER(0x403bbb4ull);
L_403bbb4:;
    g_lds_u(c, 0x1800409u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_403bea4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[9] == 0) { goto L_403bc04; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1e00cu);
    c->x[13] = (uint32_t)(0xffffffffu);
L_403bbd8:;
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ldst_s(c, 0x1f0058au);
    g_ldst_s(c, 0x1ee058au);
    g_ldst_s(c, 0x1ea098du);
    g_addi64(c, 0x214au);
    g_addsub_rs(c, 0x1297fu);
    g_st16_u(c, 0x18eu);
    g_ldst_s(c, 0x1fe058eu);
    g_ldst_s(c, 0x1fa098du);
    g_addi64(c, 0x2018cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403bbd8; }
L_403bc04:;
    if ((uint32_t)c->x[8] == 0) { goto L_403bc1c; }
    c->x[8] = (uint64_t)(c->x[0] + (c->x[10] << 4));
    g_st16_u(c, 0x1d0au);
    g_st16_u(c, 0x190au);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x90au);
L_403bc1c:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_403bec4; }
    g_addi64(c, 0x800au);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_403bc2c:;
    g_mov64(c, 0x10u);
    g_ldst_s(c, 0x8de0eu);
    c->x[12] = (uint64_t)(c->x[16] + (c->x[11] << 4));
    g_ld16_u(c, 0xa0fu);
    g_ld64_u(c, 0x588u);
    c->x[17] = (uint64_t)(ROR64(c->x[15], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1b4610u);
    g_ld16_u(c, 0x10du);
    g_addsub_rs(c, 0x141dfu);
    if (COND_GE(c)) { goto L_403bca8; }
L_403bc54:;
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[16], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1c5bfu);
    if (COND_LS(c)) { goto L_403bc80; }
    c->x[17] = (uint64_t)(0ull | (uint64_t)~c->x[17]);
    c->x[17] = (uint64_t)(c->x[13] + c->x[17]);
    c->x[17] = (uint64_t)(c->x[8] + c->x[17]);
    g_ld8_u(c, 0xa31u);
    c->x[18] = (uint32_t)((uint32_t)c->x[16] & 0x7u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] >> ((uint32_t)c->x[18] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0x1u);
    goto L_403bc84;
L_403bc80:;
    c->x[17] = (uint64_t)(0ull | 0ull);
L_403bc84:;
    g_addi64(c, 0x8012u);
    c->x[15] = (uint64_t)(c->x[18] + (c->x[15] << 4));
    c->x[15] = (uint64_t)(c->x[15] + (c->x[17] << 1));
    g_ld16_u(c, 0x9efu);
    c->x[17] = (uint64_t)(ROR64(c->x[15], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1b4651u);
    g_addsub_rs(c, 0x1461fu);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[17]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403bc54; }
L_403bca8:;
    c->x[15] = (uint64_t)(c->x[0] + (c->x[15] << 4));
    g_ld64_u(c, 0x9f0u);
    g_ld16_u(c, 0x211u);
    g_addsub_rs(c, 0x1c5bfu);
    g_csel(c, 0x1b62fu);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[15], 29) & 0xfffffff8u);
    g_addsub_is(c, 0x2a5fu);
    if (COND_LT(c)) { goto L_403beb0; }
    c->x[15] = (uint32_t)(0u | 0u);
L_403bccc:;
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[15] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[15], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x189bfu);
    if (COND_LS(c)) { goto L_403bcf8; }
    c->x[3] = (uint64_t)(0ull | (uint64_t)~c->x[2]);
    c->x[3] = (uint64_t)(c->x[13] + c->x[3]);
    c->x[3] = (uint64_t)(c->x[8] + c->x[3]);
    g_ld8_u(c, 0x863u);
    c->x[1] = (uint32_t)((uint32_t)c->x[15] & 0x7u);
    c->x[1] = (uint32_t)((uint32_t)c->x[3] >> ((uint32_t)c->x[1] & 31));
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    goto L_403bcfc;
L_403bcf8:;
    c->x[1] = (uint32_t)(0u | 0u);
L_403bcfc:;
    g_addsub_rs(c, 0x18a3fu);
    if (COND_LS(c)) { goto L_403bd24; }
    c->x[2] = (uint64_t)(0ull | (uint64_t)~c->x[2]);
    c->x[2] = (uint64_t)(c->x[17] + c->x[2]);
    c->x[2] = (uint64_t)(c->x[16] + c->x[2]);
    g_ld8_u(c, 0x842u);
    c->x[3] = (uint32_t)((uint32_t)c->x[15] & 0x7u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] >> ((uint32_t)c->x[3] & 31));
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    goto L_403bd28;
L_403bd24:;
    c->x[2] = (uint32_t)(0u | 0u);
L_403bd28:;
    g_addsub_rs(c, 0x1083fu);
    if (COND_NE(c)) { goto L_403bd40; }
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_addsub_rs(c, 0x149ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403bccc; }
    goto L_403beb0;
L_403bd40:;
    g_st32_u(c, 0x18fu);
    g_addsub_is(c, 0x21ffu);
    if (COND_EQ(c)) { goto L_403bed0; }
    g_mov64(c, 0x11u);
    g_ldst_s(c, 0x8da21u);
    c->x[16] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffull);
    c->x[16] = (uint64_t)(c->x[17] + ((uint64_t)(uint16_t)c->x[16] << 4));
    g_ld32_u(c, 0x212u);
    g_addsub_rs(c, 0x1483fu);
    if (COND_GE(c)) { goto L_403bde0; }
    g_mov64(c, 0x142u);
    g_mov64(c, 0x151u);
L_403bd74:;
    g_mov64(c, 0x201u);
    g_addsub_rs(c, 0x13e5fu);
    if (COND_GE(c)) { goto L_403bde8; }
    c->x[16] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[18], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1c1bfu);
    if (COND_LS(c)) { goto L_403bdac; }
    c->x[16] = (uint64_t)(0ull | (uint64_t)~c->x[16]);
    c->x[16] = (uint64_t)(c->x[13] + c->x[16]);
    c->x[16] = (uint64_t)(c->x[8] + c->x[16]);
    g_ld8_u(c, 0xa10u);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] & 0x7u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] >> ((uint32_t)c->x[17] & 31));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x1u);
    goto L_403bdb0;
L_403bdac:;
    c->x[16] = (uint64_t)(0ull | 0ull);
L_403bdb0:;
    g_addi64(c, 0x8011u);
    c->x[14] = (uint64_t)(c->x[17] + (c->x[14] << 4));
    c->x[14] = (uint64_t)(c->x[14] + (c->x[16] << 1));
    g_ld16_u(c, 0x9ceu);
    c->x[16] = (uint64_t)(c->x[17] + (c->x[14] << 4));
    g_ld32_u(c, 0x211u);
    g_addsub_rs(c, 0x1465fu);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[17]);
    g_mov64(c, 0x22u);
    g_mov64(c, 0x31u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403bd74; }
    goto L_403bdf0;
L_403bde0:;
    g_mov64(c, 0x151u);
    goto L_403bdf4;
L_403bde8:;
    g_mov64(c, 0x30u);
    g_mov64(c, 0x41u);
L_403bdf0:;
    g_ld32_u(c, 0x21u);
L_403bdf4:;
    g_ld16_u(c, 0x10du);
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[1], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1bdbfu);
    if (COND_LS(c)) { goto L_403be24; }
    c->x[15] = (uint64_t)(0ull | (uint64_t)~c->x[15]);
    c->x[13] = (uint64_t)(c->x[13] + c->x[15]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[13]);
    g_ld8_u(c, 0x908u);
    c->x[18] = (uint32_t)((uint32_t)c->x[1] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[18] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_403be28;
L_403be24:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_403be28:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(c->x[17] + (c->x[8] << 1));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 4) & 0xfffffffu);
    g_st16_u(c, 0x90du);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[14] << 4));
    g_ld32_u(c, 0x18cu);
    g_ld64_u(c, 0x908u);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[12], 3) & 0x1fffffffull));
    g_ld16_u(c, 0x10du);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_LS(c)) { goto L_403be74; }
    c->x[14] = (uint64_t)(0ull | (uint64_t)~c->x[14]);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[13]);
    g_ld8_u(c, 0x908u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[12] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_403be78;
L_403be74:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_403be78:;
    c->x[12] = (uint64_t)(c->x[0] + (c->x[11] << 4));
    c->x[13] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(c->x[12] + (c->x[8] << 1));
    g_addsub_rs(c, 0x1a57fu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[13], 4) & 0xfffffffu);
    g_st16_u(c, 0x190cu);
    g_addi64(c, 0x116bu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403bc2c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403bea4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403beb0:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st32_u(c, 0x189u);
    return;
L_403bec4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403bed0:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403bedc(Cpu *c) {
    FN_ENTER(0x403bedcull);
L_403bedc:;
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x429u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x1a12au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_403bf74; }
    g_ld64_u(c, 0xcu);
    g_ld64_u(c, 0x2du);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0xffffffffu);
L_403bf08:;
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[11], 3) & 0x1fffffffull));
    g_addsub_rs(c, 0x1bd1fu);
    if (COND_LS(c)) { goto L_403bf30; }
    c->x[14] = (uint64_t)(0ull | (uint64_t)~c->x[15]);
    c->x[14] = (uint64_t)(c->x[8] + c->x[14]);
    c->x[16] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    g_ldst_x(c, 0x1a398eu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] >> ((uint32_t)c->x[16] & 31));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x1u);
    goto L_403bf34;
L_403bf30:;
    c->x[14] = (uint32_t)(0u | 0u);
L_403bf34:;
    g_addsub_rs(c, 0x1bd3fu);
    if (COND_LS(c)) { goto L_403bf58; }
    c->x[15] = (uint64_t)(0ull | (uint64_t)~c->x[15]);
    c->x[15] = (uint64_t)(c->x[9] + c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    g_ldst_x(c, 0x1a3dafu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] >> ((uint32_t)c->x[16] & 31));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x1u);
    goto L_403bf5c;
L_403bf58:;
    c->x[15] = (uint32_t)(0u | 0u);
L_403bf5c:;
    g_addsub_rs(c, 0x13ddfu);
    if (COND_NE(c)) { goto L_403bf7c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403bf08; }
    return;
L_403bf74:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_403bf7c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[11]);
    return;
}
void f_403bf84(Cpu *c) {
    FN_ENTER(0x403bf84ull);
L_403bf84:;
    g_ld32_u(c, 0x428u);
    g_ld8_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_403bfdc; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_403bfd0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0xe02au);
L_403bf9c:;
    g_ldst_s(c, 0x1fe154bu);
    g_ld16_u(c, 0x14cu);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    g_ldst_s(c, 0x1fa194du);
    c->x[12] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    c->x[13] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[13]));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_ldst_s(c, 0x1fa094du);
    g_ldst_s(c, 0x1fe054bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_s(c, 0x10454cu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_403bf9c; }
L_403bfd0:;
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_st32_u(c, 0x428u);
    return;
L_403bfdc:;
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_st32_u(c, 0x428u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_403c024; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0xe029u);
L_403bff0:;
    g_ldst_s(c, 0x1fe152au);
    g_ld16_u(c, 0x12bu);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    g_ldst_s(c, 0x1fa192cu);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[12] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    g_ldst_s(c, 0x1fa092cu);
    g_ldst_s(c, 0x1fe052au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_s(c, 0x10452bu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_403bff0; }
L_403c024:;
    return;
}
void f_403c028(Cpu *c) {
    FN_ENTER(0x403c028ull);
L_403c028:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x14d509u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[9] = (uint64_t)(c->x[9] & 0x1fffeull);
    c->x[20] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[30] = 0x403c054ull; f_42c6f8c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_403c0b4; }
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_403c120; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_403c0ac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
L_403c074:;
    g_ld16_u(c, 0x28au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    c->x[10] = (uint32_t)(rev16_32((uint32_t)c->x[10]));
    c->x[11] = (uint64_t)(c->x[11] & 0x1fffeull);
    g_st16_u(c, 0x28au);
    c->x[10] = (uint64_t)(c->x[20] + c->x[11]);
    g_ld16_u(c, 0x14bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    c->x[11] = (uint32_t)(rev16_32((uint32_t)c->x[11]));
    c->x[12] = (uint64_t)(c->x[12] & 0x1fffeull);
    c->x[20] = (uint64_t)(c->x[10] + c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_st16_u(c, 0x14bu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_403c074; }
L_403c0ac:;
    if ((uint32_t)c->x[8] != 0) { goto L_403c110; }
    goto L_403c120;
L_403c0b4:;
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_403c120; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_403c10c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
L_403c0cc:;
    g_ld16_u(c, 0x28au);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_st16_u(c, 0x28au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1fffeull);
    c->x[10] = (uint64_t)(c->x[20] + c->x[10]);
    g_ld16_u(c, 0x14bu);
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    g_st16_u(c, 0x14bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    c->x[11] = (uint64_t)(c->x[11] & 0x1fffeull);
    c->x[20] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_403c0cc; }
L_403c10c:;
    if ((uint32_t)c->x[8] == 0) { goto L_403c120; }
L_403c110:;
    g_ld16_u(c, 0x288u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x288u);
L_403c120:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_403c12c(Cpu *c) {
    FN_ENTER(0x403c12cull);
L_403c12c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    g_st8_u(c, 0x2001fu);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x10cd1fu);
    g_st32_u(c, 0x181fu);
    g_ld64_u(c, 0x5b529u);
    g_st64_u(c, 0x141fu);
    g_ld64_r(c, 10, 0x46bdbc8u);
    c->x[2] = (uint64_t)(0x455b000ull);
    g_stp64_d(c, 0x150149u);
    c->x[10] = (uint32_t)(0x9c74u);
    g_addi64(c, 0x84009u);
    c->x[10] = (uint64_t)(c->x[0] + c->x[10]);
    g_st32_u(c, 0x301fu);
    g_stp64_d(c, 0x10149u);
    g_st64_u(c, 0x3000u);
    g_addi64(c, 0xe6c042u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[3] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x403c18cull; f_42c09ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403c198; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_403c198:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403c1b0ull; f_42c293c(c);
    TAIL_CALL(f_403c1b0(c));
}
void f_403c1b0(Cpu *c) {
    FN_ENTER(0x403c1b0ull);
L_403c1b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    g_st8_u(c, 0x2001fu);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x10cd1fu);
    g_st32_u(c, 0x181fu);
    g_ld64_u(c, 0x5b529u);
    g_st64_u(c, 0x141fu);
    g_ld64_r(c, 10, 0x46bdbc8u);
    c->x[2] = (uint64_t)(0x455b000ull);
    g_stp64_d(c, 0x150149u);
    c->x[10] = (uint32_t)(0x9c74u);
    g_addi64(c, 0x84009u);
    c->x[10] = (uint64_t)(c->x[0] + c->x[10]);
    g_st32_u(c, 0x301fu);
    g_stp64_d(c, 0x10149u);
    g_st64_u(c, 0x3000u);
    g_addi64(c, 0xe6c042u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[3] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x403c210ull; f_42c09ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403c21c; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_403c21c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403c234ull; f_42c293c(c);
    TAIL_CALL(f_403c234(c));
}
void f_403c234(Cpu *c) {
    FN_ENTER(0x403c234ull);
L_403c234:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    g_st8_u(c, 0x2001fu);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x10cd1fu);
    g_st32_u(c, 0x181fu);
    g_ld64_u(c, 0x5b529u);
    g_st64_u(c, 0x141fu);
    g_ld64_r(c, 10, 0x46bdbc8u);
    c->x[2] = (uint64_t)(0x455b000ull);
    g_stp64_d(c, 0x150149u);
    c->x[10] = (uint32_t)(0x9c74u);
    g_addi64(c, 0x84009u);
    c->x[10] = (uint64_t)(c->x[0] + c->x[10]);
    g_st32_u(c, 0x301fu);
    g_stp64_d(c, 0x10149u);
    g_st64_u(c, 0x3000u);
    g_addi64(c, 0xe6c042u);
    c->x[1] = (uint32_t)(0u | 0xfffffff1u);
    c->x[3] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x403c294ull; f_42c09ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403c2a0; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_403c2a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403c2b8ull; f_42c293c(c);
    TAIL_CALL(f_403c2b8(c));
}
void f_403c2b8(Cpu *c) {
    FN_ENTER(0x403c2b8ull);
L_403c2b8:;
    TAIL_CALL(f_403c2bc(c));
}
void f_403c2bc(Cpu *c) {
    FN_ENTER(0x403c2bcull);
L_403c2bc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0xd5u);
    g_ld8_u(c, 0x202a8u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] == 0) { goto L_403c2fc; }
    g_st64_u(c, 0x2dfu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x27fu);
    goto L_403c3d8;
L_403c2fc:;
    g_mov64(c, 0x2b8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x10cf04u);
    g_mov64(c, 0x300u);
    g_st32_u(c, 0xb14u);
    g_st64_u(c, 0xf02u);
    g_st32_u(c, 0x2317u);
    c->x[30] = 0x403c31cull; f_42c3a6c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_CC(c)) { goto L_403c348; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x6u);
    g_addsub_is(c, 0x1291fu);
    if (COND_CS(c)) { goto L_403c3a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0x11fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_403c3a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_403c3d8;
L_403c348:;
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_403c3bc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x300u);
    g_st8_u(c, 0x202a8u);
    c->x[30] = 0x403c364ull; f_42c3a6c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    g_addsub_is(c, 0xa93fu);
    if (COND_CC(c)) { goto L_403c3d8; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_403c3a0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x403c388ull; f_42c277c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    g_addsub_is(c, 0xa93fu);
    if (COND_CC(c)) { goto L_403c3d8; }
    if ((uint32_t)c->x[8] == 0) { goto L_403c3bc; }
L_403c3a0:;
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_403c3d8; }
L_403c3a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403c3bcull; f_42bd54c(c);
L_403c3bc:;
    g_ld32_u(c, 0x32a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    g_st64_u(c, 0x2c8u);
    g_ld32_u(c, 0x1aa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_st64_u(c, 0x268u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_403c3d8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_403c3ec(Cpu *c) {
    FN_ENTER(0x403c3ecull);
L_403c3ec:;
    TAIL_CALL(f_403c2bc(c));
}
void f_403c3f0(Cpu *c) {
    FN_ENTER(0x403c3f0ull);
L_403c3f0:;
    TAIL_CALL(f_403c2bc(c));
}
void f_403c3f4(Cpu *c) {
    FN_ENTER(0x403c3f4ull);
L_403c3f4:;
    return;
}
void f_403c3f8(Cpu *c) {
    FN_ENTER(0x403c3f8ull);
L_403c3f8:;
    c->x[0] = 0x468af18ull;
    TAIL_CALL(f_42c9cac(c));
}
void f_403c404(Cpu *c) {
    FN_ENTER(0x403c404ull);
L_403c404:;
    c->x[8] = (uint32_t)(0x8f700000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x11eeu);
    c->x[10] = (uint32_t)(0xfc780000u);
    c->x[11] = (uint32_t)(0x37930000u);
    c->x[9] = (uint32_t)(0x6c070000u);
    g_stp32_d(c, 0x10101u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xff1fu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xfdffu);
    g_stp32_d(c, 0x5016au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8965u);
L_403c430:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x5a96bu);
    g_addsub_is(c, 0x91fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfffffffcu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_csel(c, 0x5a18bu);
    g_ldst_x(c, 0x73280au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfffffffcu);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[11], 62) & 0x3fffffffcull));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[10] >> 30));
    g_ldst_x(c, 0x1b2c0cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x1091fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    g_ldst_x(c, 0x192c0au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403c430; }
    TAIL_CALL(f_42c07dc(c));
}
void f_403c488(Cpu *c) {
    FN_ENTER(0x403c488ull);
L_403c488:;
    g_ldp32_d(c, 0x1016au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)(0x8f700000u);
    c->x[9] = (uint32_t)(0xfc780000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xff1fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x11eeu);
    if ((uint32_t)c->x[12] != 0) { goto L_403c4e4; }
    g_ld32_u(c, 0x80bu);
    if ((uint32_t)c->x[11] == 0) { goto L_403c4b8; }
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_403c4e4;
L_403c4b8:;
    g_ld32_u(c, 0xc0bu);
    if ((uint32_t)c->x[11] == 0) { goto L_403c4c8; }
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_403c4e4;
L_403c4c8:;
    c->x[10] = (uint64_t)(0x4900000000ull);
    c->x[11] = (uint64_t)(0x5900000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x54ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x4eull);
    g_stp64_d(c, 0x1016au);
    c->x[10] = (uint32_t)(0x54u);
    c->x[11] = (uint32_t)(0x49u);
L_403c4e4:;
    g_ldp32_d(c, 0x501acu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[10] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[13] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    g_csel(c, 0x398cu);
    c->x[15] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x3d4au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x7fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[13] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    g_csel(c, 0x394au);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x3d6bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[12] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[13] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    g_csel(c, 0x396bu);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x3d8cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[10] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[13] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    g_csel(c, 0x398cu);
    c->x[15] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x3d4au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x7fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[13] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    g_csel(c, 0x394au);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x3d6bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[12] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[13] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    g_csel(c, 0x396bu);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x3d8cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[10] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[13] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 1));
    g_csel(c, 0x398cu);
    c->x[15] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_csel(c, 0x3d4au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[13] << 10));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x1u));
    g_csel(c, 0x2148u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[9]);
    g_stp32_d(c, 0x1010cu);
    g_csel(c, 0x2568u);
    g_stp32_d(c, 0x501a8u);
    return;
}
void f_403c674(Cpu *c) {
    FN_ENTER(0x403c674ull);
L_403c674:;
    c->x[9] = (uint32_t)(0x3cac0000u);
    c->x[8] = (uint32_t)(0x37930000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfdffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5f6du);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[9]);
    g_stp32_d(c, 0x50109u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x1091fu);
    c->x[9] = (uint32_t)(0x40330000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x604eu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)(0xcfa30000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x723cu);
    g_stp32_d(c, 0x10149u);
    g_csel(c, 0x258908u);
    g_addsub_is(c, 0x290au);
    if (COND_LE(c)) { goto L_403c798; }
    c->x[12] = (uint32_t)(0x190000u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x660du);
L_403c6d0:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_GE(c)) { goto L_403c6e0; }
    g_ldst_x(c, 0x5b242du);
    goto L_403c6e4;
L_403c6e0:;
    c->x[13] = (uint32_t)(0u | 0u);
L_403c6e4:;
    g_addi64(c, 0x1129u);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] + 0x3u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a5ceu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfffffffcu);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[17] = (uint32_t)((uint32_t)c->x[14] + 0x4u);
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[14], 62) & 0x3fffffffcull));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x25ba31u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0xfffffffcu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[17]);
    c->x[17] = (uint32_t)((uint32_t)c->x[14] + 0x2u);
    c->x[18] = (uint32_t)((uint32_t)c->x[14] + 0x5u);
    g_addsub_is(c, 0xa3fu);
    g_csel(c, 0x5c652u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xfffffffcu);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)((uint32_t)c->x[14] + 0x3u);
    c->x[2] = (uint32_t)((uint32_t)c->x[14] + 0x6u);
    c->x[16] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[16], 62) & 0x3fffffffcull));
    g_addsub_is(c, 0xa5fu);
    g_ldst_x(c, 0x1b4003u);
    g_csel(c, 0x5c842u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xfffffffcu);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] - (uint32_t)c->x[2]);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[17] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[17], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b3c02u);
    c->x[2] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[2]);
    g_ldst_x(c, 0x734812u);
    c->x[18] = (uint32_t)((uint32_t)c->x[2] ^ (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] ^ ((uint32_t)c->x[18] >> 27));
    c->x[18] = (uint32_t)(0u + (uint32_t)c->x[18] * (uint32_t)c->x[12]);
    g_addsub_rs(c, 0x1a93fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[18]);
    g_ldst_x(c, 0x193c0du);
    g_ldst_x(c, 0x1b400fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[15]);
    g_ldst_x(c, 0x19400fu);
    g_ldst_x(c, 0x1b380fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    g_ldst_x(c, 0x19380du);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403c6d0; }
L_403c798:;
    c->x[10] = (uint32_t)(0x5d580000u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x8b65u);
L_403c7a4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x3u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x5ad8cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xfffffffcu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    c->x[14] = (uint32_t)((uint32_t)c->x[11] + 0x2u);
    g_addsub_is(c, 0x99fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] + 0x5u);
    c->x[16] = (uint32_t)((uint32_t)c->x[11] + 0x3u);
    g_csel(c, 0x25adadu);
    g_addsub_is(c, 0x9dfu);
    c->x[17] = (uint32_t)((uint32_t)c->x[11] + 0x6u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfffffffcu);
    g_csel(c, 0x5b9efu);
    g_addsub_is(c, 0xa1fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    g_csel(c, 0x5c22du);
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[11], 62) & 0x3fffffffcull));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[12], 62) & 0x3fffffffcull));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfffffffcu);
    g_ldst_x(c, 0x1b4412u);
    c->x[13] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[13]);
    g_ldst_x(c, 0x1b3010u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[18]);
    g_ldst_x(c, 0x73340du);
    c->x[13] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ ((uint32_t)c->x[13] >> 27));
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[10]);
    g_addsub_is(c, 0x893fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffffcu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[15]);
    g_ldst_x(c, 0x19440bu);
    g_ldst_x(c, 0x1b300fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[15]);
    g_ldst_x(c, 0x19300du);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[14], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b300du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[13]);
    g_ldst_x(c, 0x19300bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403c7a4; }
    TAIL_CALL(f_42c07dc(c));
}
void f_403c85c(Cpu *c) {
    FN_ENTER(0x403c85cull);
L_403c85c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + 0x4u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 62) & 0x3fffffffcull));
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25854au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffcu);
    g_ldst_x(c, 0x1b200eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + 0x2u);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] + 0x5u);
    g_addsub_is(c, 0x95fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[1] + 0x3u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[9], 62) & 0x3fffffffcull));
    g_csel(c, 0x5a96bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[1] + 0x6u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5b1adu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfffffffcu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfffffffcu);
    g_ldst_x(c, 0x1b240du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[14]);
    g_ldst_x(c, 0x73300cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(0x190000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[12] >> 27));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x660du);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[1]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12]);
    g_ldst_x(c, 0x19200du);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_ldst_x(c, 0x1b240au);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    g_ldst_x(c, 0x19240au);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b2009u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x192009u);
    return;
}
void f_403c8fc(Cpu *c) {
    FN_ENTER(0x403c8fcull);
L_403c8fc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + 0x4u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 62) & 0x3fffffffcull));
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25854au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffcu);
    g_ldst_x(c, 0x1b200eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + 0x2u);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] + 0x5u);
    g_addsub_is(c, 0x95fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[1] + 0x3u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[9], 62) & 0x3fffffffcull));
    g_csel(c, 0x5a96bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[1] + 0x6u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5b1adu);
    g_ldst_x(c, 0x1b240fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfffffffcu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    g_ldst_x(c, 0x73300cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(0x5d580000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[12] >> 27));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x8b65u);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[1]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfffffffcu);
    g_ldst_x(c, 0x19200du);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_ldst_x(c, 0x1b240au);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[10]);
    g_ldst_x(c, 0x19240au);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b2009u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[9]);
    g_ldst_x(c, 0x192009u);
    return;
}
void f_403c998(Cpu *c) {
    FN_ENTER(0x403c998ull);
L_403c998:;
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x28u);
    return;
}
void f_403c9ac(Cpu *c) {
    FN_ENTER(0x403c9acull);
L_403c9ac:;
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_403c9c0(Cpu *c) {
    FN_ENTER(0x403c9c0ull);
L_403c9c0:;
    g_ldp32_d(c, 0x10128u);
    c->x[12] = (uint32_t)(0x8f700000u);
    g_ldp32_d(c, 0x5016au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] >> 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 1));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[11] << 10));
    c->x[13] = (uint32_t)(0xfc780000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0xff1fu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x11eeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[13]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x3508u);
    g_csel(c, 0x314au);
    g_stp32_d(c, 0x10149u);
    c->x[10] = (uint32_t)(0x37930000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfdffu);
    g_stp32_d(c, 0x50168u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 8));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x2920u);
    return;
}
void f_403ca30(Cpu *c) {
    FN_ENTER(0x403ca30ull);
L_403ca30:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x3109u);
    c->x[22] = (uint32_t)(0xfc780000u);
    c->x[23] = (uint32_t)(0x8f700000u);
    c->x[21] = (uint32_t)(0x37930000u);
    c->x[24] = (uint64_t)(c->x[8] + c->x[2]);
    c->x[25] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xff1fu);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x11eeu);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xfdffu);
    c->x[19] = (uint64_t)(c->x[24] & 0xfffffffffffffffcull);
    g_addsub_rs(c, 0x1a322u);
    if (COND_LS(c)) { goto L_403cb40; }
    g_ldp32_d(c, 0x15149u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_ldp32_d(c, 0x5518bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[12] >> 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] << 1));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[12] << 10));
    c->x[14] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[22]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x3929u);
    g_stp32_d(c, 0x55189u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] >> 8));
    g_csel(c, 0x356bu);
    g_stp32_d(c, 0x1516au);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[21]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x2d49u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x100u);
    g_st32_u(c, 0xfe9u);
    hle_memcpy(c);
    goto L_403cb40;
L_403cae8:;
    g_ldp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_ldp32_d(c, 0x5516au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] >> 1));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 1));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[11] << 10));
    c->x[13] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[22]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x3508u);
    g_stp32_d(c, 0x55168u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 8));
    g_csel(c, 0x314au);
    g_stp32_d(c, 0x15149u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[21]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x2928u);
    g_ldst_s(c, 0x44b28u);
L_403cb40:;
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_403cae8; }
    g_addsub_rs(c, 0x1cf02u);
    if (COND_LS(c)) { goto L_403cbb4; }
    g_ldp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_ldp32_d(c, 0x5516au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] >> 1));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 1));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[11] << 10));
    c->x[13] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[22]);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x3508u);
    g_stp32_d(c, 0x55168u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 8));
    g_csel(c, 0x314au);
    g_stp32_d(c, 0x15149u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[21]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x2928u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    hle_memcpy(c);
L_403cbb4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_403cbcc(Cpu *c) {
    FN_ENTER(0x403cbccull);
L_403cbcc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_u(c, 0xc69u);
    g_ldst_s(c, 0x1f80fa9u);
    g_ld64_u(c, 0x869u);
    g_ldst_s(c, 0x1f00fa9u);
    g_ld64_u(c, 0x469u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x69u);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x207a2u);
    g_stp64_d(c, 0x37c20u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1e00fa9u);
    c->x[9] = 0x403dd70ull;
    g_st64_u(c, 0xfe9u);
    c->x[30] = 0x403cc1cull; f_403cc28(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x803ffu);
    return;
}
static __attribute__((noinline, unused)) void f_403cc28_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_403cc28_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_403cc28_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_403cc28_c3(Cpu *c);
static __attribute__((noinline)) void f_403cc28_disp(Cpu *c);
static __attribute__((noinline)) void f_403cc28_disp(Cpu *c) {
    uint64_t pc64 = c->pc;
    if (pc64 < 0x403cc28ull || pc64 >= 0x403d828ull || (pc64 & 3ull)) TAIL_CALL(rt_dispatch(c));
    uint32_t pc = (uint32_t)pc64;
    if (pc < 0x403d2a8u) {
        if (pc < 0x403cf64u) {
            TAIL_CALL(f_403cc28_c0(c));
        } else {
            TAIL_CALL(f_403cc28_c1(c));
        }
    } else {
        if (pc < 0x403d5e0u) {
            TAIL_CALL(f_403cc28_c2(c));
        } else {
            TAIL_CALL(f_403cc28_c3(c));
        }
    }
}
static __attribute__((noinline, unused)) void f_403cc28_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x403cc28u) { switch ((uint32_t)c->pc) { case 0x403cc2cu: goto L_403cc2c; case 0x403cc30u: goto L_403cc30; case 0x403cc34u: goto L_403cc34; case 0x403cc38u: goto L_403cc38; case 0x403cc3cu: goto L_403cc3c; case 0x403cc40u: goto L_403cc40; case 0x403cc44u: goto L_403cc44; case 0x403cc48u: goto L_403cc48; case 0x403cc4cu: goto L_403cc4c; case 0x403cc50u: goto L_403cc50; case 0x403cc54u: goto L_403cc54; case 0x403cc58u: goto L_403cc58; case 0x403cc5cu: goto L_403cc5c; case 0x403cc60u: goto L_403cc60; case 0x403cc64u: goto L_403cc64; case 0x403cc68u: goto L_403cc68; case 0x403cc6cu: goto L_403cc6c; case 0x403cc70u: goto L_403cc70; case 0x403cc74u: goto L_403cc74; case 0x403cc78u: goto L_403cc78; case 0x403cc7cu: goto L_403cc7c; case 0x403cc80u: goto L_403cc80; case 0x403cc84u: goto L_403cc84; case 0x403cc88u: goto L_403cc88; case 0x403cc8cu: goto L_403cc8c; case 0x403cc90u: goto L_403cc90; case 0x403cc94u: goto L_403cc94; case 0x403cc98u: goto L_403cc98; case 0x403cc9cu: goto L_403cc9c; case 0x403cca0u: goto L_403cca0; case 0x403cca4u: goto L_403cca4; case 0x403cca8u: goto L_403cca8; case 0x403ccacu: goto L_403ccac; case 0x403ccb0u: goto L_403ccb0; case 0x403ccb4u: goto L_403ccb4; case 0x403ccb8u: goto L_403ccb8; case 0x403ccbcu: goto L_403ccbc; case 0x403ccc0u: goto L_403ccc0; case 0x403ccc4u: goto L_403ccc4; case 0x403ccc8u: goto L_403ccc8; case 0x403ccccu: goto L_403cccc; case 0x403ccd0u: goto L_403ccd0; case 0x403ccd4u: goto L_403ccd4; case 0x403ccd8u: goto L_403ccd8; case 0x403ccdcu: goto L_403ccdc; case 0x403cce0u: goto L_403cce0; case 0x403cce4u: goto L_403cce4; case 0x403cce8u: goto L_403cce8; case 0x403ccecu: goto L_403ccec; case 0x403ccf0u: goto L_403ccf0; case 0x403ccf4u: goto L_403ccf4; case 0x403ccf8u: goto L_403ccf8; case 0x403ccfcu: goto L_403ccfc; case 0x403cd00u: goto L_403cd00; case 0x403cd04u: goto L_403cd04; case 0x403cd08u: goto L_403cd08; case 0x403cd0cu: goto L_403cd0c; case 0x403cd10u: goto L_403cd10; case 0x403cd14u: goto L_403cd14; case 0x403cd18u: goto L_403cd18; case 0x403cd1cu: goto L_403cd1c; case 0x403cd20u: goto L_403cd20; case 0x403cd24u: goto L_403cd24; case 0x403cd28u: goto L_403cd28; case 0x403cd2cu: goto L_403cd2c; case 0x403cd30u: goto L_403cd30; case 0x403cd34u: goto L_403cd34; case 0x403cd38u: goto L_403cd38; case 0x403cd3cu: goto L_403cd3c; case 0x403cd40u: goto L_403cd40; case 0x403cd44u: goto L_403cd44; case 0x403cd48u: goto L_403cd48; case 0x403cd4cu: goto L_403cd4c; case 0x403cd50u: goto L_403cd50; case 0x403cd54u: goto L_403cd54; case 0x403cd58u: goto L_403cd58; case 0x403cd5cu: goto L_403cd5c; case 0x403cd60u: goto L_403cd60; case 0x403cd64u: goto L_403cd64; case 0x403cd68u: goto L_403cd68; case 0x403cd6cu: goto L_403cd6c; case 0x403cd70u: goto L_403cd70; case 0x403cd74u: goto L_403cd74; case 0x403cd78u: goto L_403cd78; case 0x403cd7cu: goto L_403cd7c; case 0x403cd80u: goto L_403cd80; case 0x403cd84u: goto L_403cd84; case 0x403cd88u: goto L_403cd88; case 0x403cd8cu: goto L_403cd8c; case 0x403cd90u: goto L_403cd90; case 0x403cd94u: goto L_403cd94; case 0x403cd98u: goto L_403cd98; case 0x403cd9cu: goto L_403cd9c; case 0x403cda0u: goto L_403cda0; case 0x403cda4u: goto L_403cda4; case 0x403cda8u: goto L_403cda8; case 0x403cdacu: goto L_403cdac; case 0x403cdb0u: goto L_403cdb0; case 0x403cdb4u: goto L_403cdb4; case 0x403cdb8u: goto L_403cdb8; case 0x403cdbcu: goto L_403cdbc; case 0x403cdc0u: goto L_403cdc0; case 0x403cdc4u: goto L_403cdc4; case 0x403cdc8u: goto L_403cdc8; case 0x403cdccu: goto L_403cdcc; case 0x403cdd0u: goto L_403cdd0; case 0x403cdd4u: goto L_403cdd4; case 0x403cdd8u: goto L_403cdd8; case 0x403cddcu: goto L_403cddc; case 0x403cde0u: goto L_403cde0; case 0x403cde4u: goto L_403cde4; case 0x403cde8u: goto L_403cde8; case 0x403cdecu: goto L_403cdec; case 0x403cdf0u: goto L_403cdf0; case 0x403cdf4u: goto L_403cdf4; case 0x403cdf8u: goto L_403cdf8; case 0x403cdfcu: goto L_403cdfc; case 0x403ce00u: goto L_403ce00; case 0x403ce04u: goto L_403ce04; case 0x403ce08u: goto L_403ce08; case 0x403ce0cu: goto L_403ce0c; case 0x403ce10u: goto L_403ce10; case 0x403ce14u: goto L_403ce14; case 0x403ce18u: goto L_403ce18; case 0x403ce1cu: goto L_403ce1c; case 0x403ce20u: goto L_403ce20; case 0x403ce24u: goto L_403ce24; case 0x403ce28u: goto L_403ce28; case 0x403ce2cu: goto L_403ce2c; case 0x403ce30u: goto L_403ce30; case 0x403ce34u: goto L_403ce34; case 0x403ce38u: goto L_403ce38; case 0x403ce3cu: goto L_403ce3c; case 0x403ce40u: goto L_403ce40; case 0x403ce44u: goto L_403ce44; case 0x403ce48u: goto L_403ce48; case 0x403ce4cu: goto L_403ce4c; case 0x403ce50u: goto L_403ce50; case 0x403ce54u: goto L_403ce54; case 0x403ce58u: goto L_403ce58; case 0x403ce5cu: goto L_403ce5c; case 0x403ce60u: goto L_403ce60; case 0x403ce64u: goto L_403ce64; case 0x403ce68u: goto L_403ce68; case 0x403ce6cu: goto L_403ce6c; case 0x403ce70u: goto L_403ce70; case 0x403ce74u: goto L_403ce74; case 0x403ce78u: goto L_403ce78; case 0x403ce7cu: goto L_403ce7c; case 0x403ce80u: goto L_403ce80; case 0x403ce84u: goto L_403ce84; case 0x403ce88u: goto L_403ce88; case 0x403ce8cu: goto L_403ce8c; case 0x403ce90u: goto L_403ce90; case 0x403ce94u: goto L_403ce94; case 0x403ce98u: goto L_403ce98; case 0x403ce9cu: goto L_403ce9c; case 0x403cea0u: goto L_403cea0; case 0x403cea4u: goto L_403cea4; case 0x403cea8u: goto L_403cea8; case 0x403ceacu: goto L_403ceac; case 0x403ceb0u: goto L_403ceb0; case 0x403ceb4u: goto L_403ceb4; case 0x403ceb8u: goto L_403ceb8; case 0x403cebcu: goto L_403cebc; case 0x403cec0u: goto L_403cec0; case 0x403cec4u: goto L_403cec4; case 0x403cec8u: goto L_403cec8; case 0x403ceccu: goto L_403cecc; case 0x403ced0u: goto L_403ced0; case 0x403ced4u: goto L_403ced4; case 0x403ced8u: goto L_403ced8; case 0x403cedcu: goto L_403cedc; case 0x403cee0u: goto L_403cee0; case 0x403cee4u: goto L_403cee4; case 0x403cee8u: goto L_403cee8; case 0x403ceecu: goto L_403ceec; case 0x403cef0u: goto L_403cef0; case 0x403cef4u: goto L_403cef4; case 0x403cef8u: goto L_403cef8; case 0x403cefcu: goto L_403cefc; case 0x403cf00u: goto L_403cf00; case 0x403cf04u: goto L_403cf04; case 0x403cf08u: goto L_403cf08; case 0x403cf0cu: goto L_403cf0c; case 0x403cf10u: goto L_403cf10; case 0x403cf14u: goto L_403cf14; case 0x403cf18u: goto L_403cf18; case 0x403cf1cu: goto L_403cf1c; case 0x403cf20u: goto L_403cf20; case 0x403cf24u: goto L_403cf24; case 0x403cf28u: goto L_403cf28; case 0x403cf2cu: goto L_403cf2c; case 0x403cf30u: goto L_403cf30; case 0x403cf34u: goto L_403cf34; case 0x403cf38u: goto L_403cf38; case 0x403cf3cu: goto L_403cf3c; case 0x403cf40u: goto L_403cf40; case 0x403cf44u: goto L_403cf44; case 0x403cf48u: goto L_403cf48; case 0x403cf4cu: goto L_403cf4c; case 0x403cf50u: goto L_403cf50; case 0x403cf54u: goto L_403cf54; case 0x403cf58u: goto L_403cf58; case 0x403cf5cu: goto L_403cf5c; case 0x403cf60u: goto L_403cf60; default: TAIL_CALL(rt_dispatch(c)); } }
L_403cc28:;
    g_addi64(c, 0x907ffu);
L_403cc2c:;
    g_stp64_d(c, 0xd7f7cu);
L_403cc30:;
    g_stp64_d(c, 0x117f3au);
L_403cc34:;
    g_stp64_d(c, 0x157ef8u);
L_403cc38:;
    g_stp64_d(c, 0x197eb6u);
L_403cc3c:;
    g_stp64_d(c, 0x1d7e74u);
L_403cc40:;
    g_stp64_d(c, 0x217fddu);
L_403cc44:;
    g_addi64(c, 0x803fdu);
L_403cc48:;
    g_mov64(c, 0x14u);
L_403cc4c:;
    c->x[28] = (uint64_t)(0x455d000ull);
L_403cc50:;
    g_mov64(c, 0x35u);
L_403cc54:;
    g_addi64(c, 0x18296u);
L_403cc58:;
    c->x[25] = (uint32_t)(0xau);
L_403cc5c:;
    g_st64_u(c, 0x7e2u);
L_403cc60:;
    c->x[24] = (uint32_t)(0u | 0x20u);
L_403cc64:;
    c->x[23] = (uint32_t)(0u | 0x30u);
L_403cc68:;
    g_addi64(c, 0xf0039cu);
L_403cc6c:;
    goto L_403cc88;
L_403cc70:;
    g_ldp64_d(c, 0x15009u);
L_403cc74:;
    g_addi64(c, 0x183e1u);
L_403cc78:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403cc7c:;
    g_addi64(c, 0x12b5u);
L_403cc80:;
    g_st8_u(c, 0x63e8u);
L_403cc84:;
    rt_blr(c, 9, 0x403cc88u);
L_403cc88:;
    g_ld8_u(c, 0x2a8u);
L_403cc8c:;
    g_addsub_is(c, 0x4a91fu);
L_403cc90:;
    if (COND_EQ(c)) { goto L_403cc9c; }
L_403cc94:;
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_403cc70; }
L_403cc98:;
    c->pc = 0x403d7f4u; TAIL_CALL(f_403cc28_c3(c));
L_403cc9c:;
    g_ld64_u(c, 0x7edu);
L_403cca0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_403cca4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_403cca8:;
    c->x[27] = (uint32_t)(0u | 0x1u);
L_403ccac:;
    goto L_403ccbc;
L_403ccb0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
L_403ccb4:;
    g_addi64(c, 0x137bu);
L_403ccb8:;
    g_addi64(c, 0x1108u);
L_403ccbc:;
    g_ldst_x(c, 0x1a6eaau);
L_403ccc0:;
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
L_403ccc4:;
    g_addsub_is(c, 0x2099fu);
L_403ccc8:;
    if (COND_HI(c)) { goto L_403ccfc; }
L_403cccc:;
    g_ldst_x(c, 0x5d338cu);
L_403ccd0:;
    c->x[12] = (uint64_t)(c->x[12] + c->x[28]);
L_403ccd4:;
    c->x[11] = (uint32_t)(0u | 0x2u);
L_403ccd8:;
    c->pc = c->x[12]; TAIL_CALL(f_403cc28_disp(c));
L_403ccdc:;
    c->x[11] = (uint32_t)(0u | 0x1u);
L_403cce0:;
    __asm__ volatile("" ::: "memory"); goto L_403ccb0;
L_403cce4:;
    c->x[11] = (uint32_t)(0u | 0x4u);
L_403cce8:;
    __asm__ volatile("" ::: "memory"); goto L_403ccb0;
L_403ccec:;
    c->x[11] = (uint32_t)(0u | 0x8u);
L_403ccf0:;
    __asm__ volatile("" ::: "memory"); goto L_403ccb0;
L_403ccf4:;
    c->x[11] = (uint32_t)(0u | 0x10u);
L_403ccf8:;
    __asm__ volatile("" ::: "memory"); goto L_403ccb0;
L_403ccfc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
L_403cd00:;
    g_addsub_is(c, 0x1297fu);
L_403cd04:;
    if (COND_HI(c)) { goto L_403cd70; }
L_403cd08:;
    c->x[26] = (uint32_t)(0u | 0u);
L_403cd0c:;
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[26] * (uint32_t)c->x[25]);
L_403cd10:;
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((uint64_t)(uint8_t)c->x[10]));
L_403cd14:;
    c->x[26] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
L_403cd18:;
    g_ldst_x(c, 0x1a22aau);
L_403cd1c:;
    g_addi64(c, 0x1108u);
L_403cd20:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
L_403cd24:;
    g_addsub_is(c, 0x1497fu);
L_403cd28:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_403cd0c; }
L_403cd2c:;
    g_addi64(c, 0x151bu);
L_403cd30:;
    goto L_403cd74;
L_403cd34:;
    g_lds_u(c, 0x18019a8u);
L_403cd38:;
    g_addi64(c, 0x137bu);
L_403cd3c:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403cd50; }
L_403cd40:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
L_403cd44:;
    g_st32_u(c, 0x19aau);
L_403cd48:;
    g_addsub_is(c, 0x95fu);
L_403cd4c:;
    if (COND_LE(c)) { c->pc = 0x403d010u; TAIL_CALL(f_403cc28_c1(c)); }
L_403cd50:;
    g_ld64_u(c, 0x1a8u);
L_403cd54:;
    g_addi64(c, 0x810au);
L_403cd58:;
    g_st64_u(c, 0x1aau);
L_403cd5c:;
    g_ld32_u(c, 0x11au);
L_403cd60:;
    if (((c->x[26] >> 31) & 1) == 0) { goto L_403cd74; }
L_403cd64:;
    c->x[26] = (uint32_t)(0u - (uint32_t)c->x[26]);
L_403cd68:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
L_403cd6c:;
    goto L_403cd74;
L_403cd70:;
    c->x[26] = (uint32_t)(0u | 0u);
L_403cd74:;
    g_ldst_x(c, 0x1a6ea8u);
L_403cd78:;
    g_addsub_is(c, 0x5c91fu);
L_403cd7c:;
    if (COND_NE(c)) { goto L_403cdcc; }
L_403cd80:;
    g_addi64(c, 0x136au);
L_403cd84:;
    g_ldst_x(c, 0x1a2aa8u);
L_403cd88:;
    g_addsub_is(c, 0x5491fu);
L_403cd8c:;
    if (COND_NE(c)) { goto L_403ce00; }
L_403cd90:;
    g_lds_u(c, 0x18019a8u);
L_403cd94:;
    g_addi64(c, 0x237bu);
L_403cd98:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403cdac; }
L_403cd9c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
L_403cda0:;
    g_st32_u(c, 0x19aau);
L_403cda4:;
    g_addsub_is(c, 0x95fu);
L_403cda8:;
    if (COND_LE(c)) { c->pc = 0x403d250u; TAIL_CALL(f_403cc28_c1(c)); }
L_403cdac:;
    g_ld64_u(c, 0x1a8u);
L_403cdb0:;
    g_addi64(c, 0x810au);
L_403cdb4:;
    g_st64_u(c, 0x1aau);
L_403cdb8:;
    g_ld32_u(c, 0x108u);
L_403cdbc:;
    g_addsub_is(c, 0x91fu);
L_403cdc0:;
    g_csel(c, 0x157d0bu);
L_403cdc4:;
    g_ldst_x(c, 0x1a6ea8u);
L_403cdc8:;
    goto L_403cdd4;
L_403cdcc:;
    c->x[10] = (uint32_t)(0xffffffffu);
L_403cdd0:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_403cdd4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x4cu);
L_403cdd8:;
    g_addsub_is(c, 0x5c91fu);
L_403cddc:;
    if (COND_HI(c)) { goto L_403ce44; }
L_403cde0:;
    c->x[10] = (uint64_t)(0x455d000ull);
L_403cde4:;
    g_addi64(c, 0xf4414au);
L_403cde8:;
    g_ldst_x(c, 0x5d2148u);
L_403cdec:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
L_403cdf0:;
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x403cdf4u: goto L_403cdf4; case 0x403ce3cu: goto L_403ce3c; case 0x403ce44u: goto L_403ce44; case 0x403cea8u: goto L_403cea8; case 0x403cec4u: goto L_403cec4; default: break; } c->pc = jt_; TAIL_CALL(f_403cc28_disp(c)); }
L_403cdf4:;
    c->x[8] = (uint32_t)(0xa0u);
L_403cdf8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
L_403cdfc:;
    goto L_403ce40;
L_403ce00:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
L_403ce04:;
    g_addsub_is(c, 0x1297fu);
L_403ce08:;
    if (COND_HI(c)) { goto L_403cee0; }
L_403ce0c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_403ce10:;
    g_addi64(c, 0x236au);
L_403ce14:;
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[25]);
L_403ce18:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((uint64_t)(uint8_t)c->x[8]));
L_403ce1c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
L_403ce20:;
    g_ldst_x(c, 0x1a2aa8u);
L_403ce24:;
    g_addi64(c, 0x114au);
L_403ce28:;
    c->x[12] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
L_403ce2c:;
    g_addsub_is(c, 0x1499fu);
L_403ce30:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_403ce14; }
L_403ce34:;
    g_addi64(c, 0x155bu);
L_403ce38:;
    __asm__ volatile("" ::: "memory"); goto L_403cdd4;
L_403ce3c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x800u);
L_403ce40:;
    g_addi64(c, 0x137bu);
L_403ce44:;
    c->x[19] = (uint64_t)(c->x[21] + c->x[27]);
L_403ce48:;
    g_ld8_u(c, 0x268u);
L_403ce4c:;
    g_stp32_d(c, 0xd7d69u);
L_403ce50:;
    g_st32_u(c, 0x23fau);
L_403ce54:;
    g_st8_u(c, 0x93e8u);
L_403ce58:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x25u);
L_403ce5c:;
    g_addsub_is(c, 0xa691fu);
L_403ce60:;
    if (COND_HI(c)) { c->pc = 0x403d044u; TAIL_CALL(f_403cc28_c1(c)); }
L_403ce64:;
    g_addi64(c, 0x136cu);
L_403ce68:;
    c->x[10] = (uint64_t)(c->x[21] + c->x[12]);
L_403ce6c:;
    g_st64_u(c, 0xbeau);
L_403ce70:;
    c->x[10] = (uint64_t)(0x455e000ull);
L_403ce74:;
    g_addi64(c, 0x14au);
L_403ce78:;
    g_ldst_x(c, 0x5d2148u);
L_403ce7c:;
    c->x[13] = (uint64_t)(c->x[8] + c->x[10]);
L_403ce80:;
    c->x[10] = (uint32_t)(0x57u);
L_403ce84:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_403ce88:;
    c->pc = c->x[13]; TAIL_CALL(f_403cc28_disp(c));
L_403ce8c:;
    g_ld64_u(c, 0xa88u);
L_403ce90:;
    g_ld64_u(c, 0x7e2u);
L_403ce94:;
    g_addi64(c, 0x183e1u);
L_403ce98:;
    g_mov64(c, 0x280u);
L_403ce9c:;
    rt_blr(c, 8, 0x403cea0u);
L_403cea0:;
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c)); }
L_403cea4:;
    c->pc = 0x403d044u; TAIL_CALL(f_403cc28_c1(c));
L_403cea8:;
    g_addi64(c, 0x1368u);
L_403ceac:;
    g_ldst_x(c, 0x1a22aau);
L_403ceb0:;
    g_addsub_is(c, 0xd095fu);
L_403ceb4:;
    if (COND_NE(c)) { c->pc = 0x403cff8u; TAIL_CALL(f_403cc28_c1(c)); }
L_403ceb8:;
    g_addi64(c, 0x237bu);
L_403cebc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x100u);
L_403cec0:;
    __asm__ volatile("" ::: "memory"); goto L_403ce44;
L_403cec4:;
    g_addi64(c, 0x1368u);
L_403cec8:;
    g_ldst_x(c, 0x1a22aau);
L_403cecc:;
    g_addsub_is(c, 0xd895fu);
L_403ced0:;
    if (COND_NE(c)) { c->pc = 0x403d004u; TAIL_CALL(f_403cc28_c1(c)); }
L_403ced4:;
    g_addi64(c, 0x237bu);
L_403ced8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x80u);
L_403cedc:;
    __asm__ volatile("" ::: "memory"); goto L_403ce44;
L_403cee0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_403cee4:;
    g_mov64(c, 0x15bu);
L_403cee8:;
    __asm__ volatile("" ::: "memory"); goto L_403cdd4;
L_403ceec:;
    if (((c->x[11] >> 31) & 1) == 0) { c->pc = 0x403d044u; TAIL_CALL(f_403cc28_c1(c)); }
L_403cef0:;
    g_ld64_u(c, 0x7ebu);
L_403cef4:;
    g_lds_u(c, 0x1801968u);
L_403cef8:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403cf0c; }
L_403cefc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
L_403cf00:;
    g_st32_u(c, 0x196au);
L_403cf04:;
    g_addsub_is(c, 0x95fu);
L_403cf08:;
    if (COND_LE(c)) { c->pc = 0x403d7c4u; TAIL_CALL(f_403cc28_c3(c)); }
L_403cf0c:;
    g_ld64_u(c, 0x168u);
L_403cf10:;
    g_addi64(c, 0x8109u);
L_403cf14:;
    g_st64_u(c, 0x169u);
L_403cf18:;
    g_ld32_u(c, 0x23fau);
L_403cf1c:;
    g_ld32_u(c, 0x1be9u);
L_403cf20:;
    g_ld32_u(c, 0x115u);
L_403cf24:;
    c->x[19] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
L_403cf28:;
    if (((c->x[9] >> 3) & 1) != 0) { c->pc = 0x403d26cu; TAIL_CALL(f_403cc28_c1(c)); }
L_403cf2c:;
    g_addsub_is(c, 0x4b5fu);
L_403cf30:;
    if (COND_LT(c)) { goto L_403cf58; }
L_403cf34:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x10u);
L_403cf38:;
    c->x[26] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
L_403cf3c:;
    g_ldp64_d(c, 0x15008u);
L_403cf40:;
    g_addi64(c, 0x2c3e1u);
L_403cf44:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403cf48:;
    g_st8_u(c, 0xb3fau);
L_403cf4c:;
    rt_blr(c, 8, 0x403cf50u);
L_403cf50:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
L_403cf54:;
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_403cf3c; }
L_403cf58:;
    g_ldp64_d(c, 0x15008u);
L_403cf5c:;
    g_st8_u(c, 0xb3f5u);
L_403cf60:;
    c->pc = 0x403d030u; TAIL_CALL(f_403cc28_c1(c));
}
static __attribute__((noinline, unused)) void f_403cc28_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x403cf64u) { switch ((uint32_t)c->pc) { case 0x403cf68u: goto L_403cf68; case 0x403cf6cu: goto L_403cf6c; case 0x403cf70u: goto L_403cf70; case 0x403cf74u: goto L_403cf74; case 0x403cf78u: goto L_403cf78; case 0x403cf7cu: goto L_403cf7c; case 0x403cf80u: goto L_403cf80; case 0x403cf84u: goto L_403cf84; case 0x403cf88u: goto L_403cf88; case 0x403cf8cu: goto L_403cf8c; case 0x403cf90u: goto L_403cf90; case 0x403cf94u: goto L_403cf94; case 0x403cf98u: goto L_403cf98; case 0x403cf9cu: goto L_403cf9c; case 0x403cfa0u: goto L_403cfa0; case 0x403cfa4u: goto L_403cfa4; case 0x403cfa8u: goto L_403cfa8; case 0x403cfacu: goto L_403cfac; case 0x403cfb0u: goto L_403cfb0; case 0x403cfb4u: goto L_403cfb4; case 0x403cfb8u: goto L_403cfb8; case 0x403cfbcu: goto L_403cfbc; case 0x403cfc0u: goto L_403cfc0; case 0x403cfc4u: goto L_403cfc4; case 0x403cfc8u: goto L_403cfc8; case 0x403cfccu: goto L_403cfcc; case 0x403cfd0u: goto L_403cfd0; case 0x403cfd4u: goto L_403cfd4; case 0x403cfd8u: goto L_403cfd8; case 0x403cfdcu: goto L_403cfdc; case 0x403cfe0u: goto L_403cfe0; case 0x403cfe4u: goto L_403cfe4; case 0x403cfe8u: goto L_403cfe8; case 0x403cfecu: goto L_403cfec; case 0x403cff0u: goto L_403cff0; case 0x403cff4u: goto L_403cff4; case 0x403cff8u: goto L_403cff8; case 0x403cffcu: goto L_403cffc; case 0x403d000u: goto L_403d000; case 0x403d004u: goto L_403d004; case 0x403d008u: goto L_403d008; case 0x403d00cu: goto L_403d00c; case 0x403d010u: goto L_403d010; case 0x403d014u: goto L_403d014; case 0x403d018u: goto L_403d018; case 0x403d01cu: goto L_403d01c; case 0x403d020u: goto L_403d020; case 0x403d024u: goto L_403d024; case 0x403d028u: goto L_403d028; case 0x403d02cu: goto L_403d02c; case 0x403d030u: goto L_403d030; case 0x403d034u: goto L_403d034; case 0x403d038u: goto L_403d038; case 0x403d03cu: goto L_403d03c; case 0x403d040u: goto L_403d040; case 0x403d044u: goto L_403d044; case 0x403d048u: goto L_403d048; case 0x403d04cu: goto L_403d04c; case 0x403d050u: goto L_403d050; case 0x403d054u: goto L_403d054; case 0x403d058u: goto L_403d058; case 0x403d05cu: goto L_403d05c; case 0x403d060u: goto L_403d060; case 0x403d064u: goto L_403d064; case 0x403d068u: goto L_403d068; case 0x403d06cu: goto L_403d06c; case 0x403d070u: goto L_403d070; case 0x403d074u: goto L_403d074; case 0x403d078u: goto L_403d078; case 0x403d07cu: goto L_403d07c; case 0x403d080u: goto L_403d080; case 0x403d084u: goto L_403d084; case 0x403d088u: goto L_403d088; case 0x403d08cu: goto L_403d08c; case 0x403d090u: goto L_403d090; case 0x403d094u: goto L_403d094; case 0x403d098u: goto L_403d098; case 0x403d09cu: goto L_403d09c; case 0x403d0a0u: goto L_403d0a0; case 0x403d0a4u: goto L_403d0a4; case 0x403d0a8u: goto L_403d0a8; case 0x403d0acu: goto L_403d0ac; case 0x403d0b0u: goto L_403d0b0; case 0x403d0b4u: goto L_403d0b4; case 0x403d0b8u: goto L_403d0b8; case 0x403d0bcu: goto L_403d0bc; case 0x403d0c0u: goto L_403d0c0; case 0x403d0c4u: goto L_403d0c4; case 0x403d0c8u: goto L_403d0c8; case 0x403d0ccu: goto L_403d0cc; case 0x403d0d0u: goto L_403d0d0; case 0x403d0d4u: goto L_403d0d4; case 0x403d0d8u: goto L_403d0d8; case 0x403d0dcu: goto L_403d0dc; case 0x403d0e0u: goto L_403d0e0; case 0x403d0e4u: goto L_403d0e4; case 0x403d0e8u: goto L_403d0e8; case 0x403d0ecu: goto L_403d0ec; case 0x403d0f0u: goto L_403d0f0; case 0x403d0f4u: goto L_403d0f4; case 0x403d0f8u: goto L_403d0f8; case 0x403d0fcu: goto L_403d0fc; case 0x403d100u: goto L_403d100; case 0x403d104u: goto L_403d104; case 0x403d108u: goto L_403d108; case 0x403d10cu: goto L_403d10c; case 0x403d110u: goto L_403d110; case 0x403d114u: goto L_403d114; case 0x403d118u: goto L_403d118; case 0x403d11cu: goto L_403d11c; case 0x403d120u: goto L_403d120; case 0x403d124u: goto L_403d124; case 0x403d128u: goto L_403d128; case 0x403d12cu: goto L_403d12c; case 0x403d130u: goto L_403d130; case 0x403d134u: goto L_403d134; case 0x403d138u: goto L_403d138; case 0x403d13cu: goto L_403d13c; case 0x403d140u: goto L_403d140; case 0x403d144u: goto L_403d144; case 0x403d148u: goto L_403d148; case 0x403d14cu: goto L_403d14c; case 0x403d150u: goto L_403d150; case 0x403d154u: goto L_403d154; case 0x403d158u: goto L_403d158; case 0x403d15cu: goto L_403d15c; case 0x403d160u: goto L_403d160; case 0x403d164u: goto L_403d164; case 0x403d168u: goto L_403d168; case 0x403d16cu: goto L_403d16c; case 0x403d170u: goto L_403d170; case 0x403d174u: goto L_403d174; case 0x403d178u: goto L_403d178; case 0x403d17cu: goto L_403d17c; case 0x403d180u: goto L_403d180; case 0x403d184u: goto L_403d184; case 0x403d188u: goto L_403d188; case 0x403d18cu: goto L_403d18c; case 0x403d190u: goto L_403d190; case 0x403d194u: goto L_403d194; case 0x403d198u: goto L_403d198; case 0x403d19cu: goto L_403d19c; case 0x403d1a0u: goto L_403d1a0; case 0x403d1a4u: goto L_403d1a4; case 0x403d1a8u: goto L_403d1a8; case 0x403d1acu: goto L_403d1ac; case 0x403d1b0u: goto L_403d1b0; case 0x403d1b4u: goto L_403d1b4; case 0x403d1b8u: goto L_403d1b8; case 0x403d1bcu: goto L_403d1bc; case 0x403d1c0u: goto L_403d1c0; case 0x403d1c4u: goto L_403d1c4; case 0x403d1c8u: goto L_403d1c8; case 0x403d1ccu: goto L_403d1cc; case 0x403d1d0u: goto L_403d1d0; case 0x403d1d4u: goto L_403d1d4; case 0x403d1d8u: goto L_403d1d8; case 0x403d1dcu: goto L_403d1dc; case 0x403d1e0u: goto L_403d1e0; case 0x403d1e4u: goto L_403d1e4; case 0x403d1e8u: goto L_403d1e8; case 0x403d1ecu: goto L_403d1ec; case 0x403d1f0u: goto L_403d1f0; case 0x403d1f4u: goto L_403d1f4; case 0x403d1f8u: goto L_403d1f8; case 0x403d1fcu: goto L_403d1fc; case 0x403d200u: goto L_403d200; case 0x403d204u: goto L_403d204; case 0x403d208u: goto L_403d208; case 0x403d20cu: goto L_403d20c; case 0x403d210u: goto L_403d210; case 0x403d214u: goto L_403d214; case 0x403d218u: goto L_403d218; case 0x403d21cu: goto L_403d21c; case 0x403d220u: goto L_403d220; case 0x403d224u: goto L_403d224; case 0x403d228u: goto L_403d228; case 0x403d22cu: goto L_403d22c; case 0x403d230u: goto L_403d230; case 0x403d234u: goto L_403d234; case 0x403d238u: goto L_403d238; case 0x403d23cu: goto L_403d23c; case 0x403d240u: goto L_403d240; case 0x403d244u: goto L_403d244; case 0x403d248u: goto L_403d248; case 0x403d24cu: goto L_403d24c; case 0x403d250u: goto L_403d250; case 0x403d254u: goto L_403d254; case 0x403d258u: goto L_403d258; case 0x403d25cu: goto L_403d25c; case 0x403d260u: goto L_403d260; case 0x403d264u: goto L_403d264; case 0x403d268u: goto L_403d268; case 0x403d26cu: goto L_403d26c; case 0x403d270u: goto L_403d270; case 0x403d274u: goto L_403d274; case 0x403d278u: goto L_403d278; case 0x403d27cu: goto L_403d27c; case 0x403d280u: goto L_403d280; case 0x403d284u: goto L_403d284; case 0x403d288u: goto L_403d288; case 0x403d28cu: goto L_403d28c; case 0x403d290u: goto L_403d290; case 0x403d294u: goto L_403d294; case 0x403d298u: goto L_403d298; case 0x403d29cu: goto L_403d29c; case 0x403d2a0u: goto L_403d2a0; case 0x403d2a4u: goto L_403d2a4; default: TAIL_CALL(rt_dispatch(c)); } }
L_403cf64:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x200u);
L_403cf68:;
    g_st32_u(c, 0x1be9u);
L_403cf6c:;
    c->x[8] = (uint32_t)(0u | 0x8u);
L_403cf70:;
    c->x[10] = (uint32_t)(0x57u);
L_403cf74:;
    goto L_403d09c;
L_403cf78:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x200u);
L_403cf7c:;
    g_st32_u(c, 0x1be9u);
L_403cf80:;
    c->x[10] = (uint32_t)(0x57u);
L_403cf84:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_403cf88:;
    goto L_403d09c;
L_403cf8c:;
    g_ld64_u(c, 0x7eau);
L_403cf90:;
    g_lds_u(c, 0x1801948u);
L_403cf94:;
    if (((c->x[9] >> 5) & 1) != 0) { goto L_403d1f0; }
L_403cf98:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403cfac; }
L_403cf9c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
L_403cfa0:;
    g_st32_u(c, 0x1949u);
L_403cfa4:;
    g_addsub_is(c, 0x93fu);
L_403cfa8:;
    if (COND_LE(c)) { c->pc = 0x403d7acu; TAIL_CALL(f_403cc28_c3(c)); }
L_403cfac:;
    g_ld64_u(c, 0x148u);
L_403cfb0:;
    g_addi64(c, 0x8109u);
L_403cfb4:;
    g_st64_u(c, 0x149u);
L_403cfb8:;
    g_ld32_u(c, 0x1febu);
L_403cfbc:;
    g_ld64_u(c, 0x108u);
L_403cfc0:;
    c->x[9] = (uint64_t)(0x455e000ull);
L_403cfc4:;
    g_addi64(c, 0x168129u);
L_403cfc8:;
    g_addsub_is(c, 0xd1fu);
L_403cfcc:;
    g_csel(c, 0x82135u);
L_403cfd0:;
    if (((c->x[11] >> 31) & 1) != 0) { c->pc = 0x403d2a8u; TAIL_CALL(f_403cc28_c2(c)); }
L_403cfd4:;
    if ((uint32_t)c->x[11] == 0) { c->pc = 0x403d5fcu; TAIL_CALL(f_403cc28_c3(c)); }
L_403cfd8:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_403cfdc:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
L_403cfe0:;
    g_ldst_x(c, 0x1a6aa9u);
L_403cfe4:;
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x403d600u; TAIL_CALL(f_403cc28_c3(c)); }
L_403cfe8:;
    g_addi64(c, 0x135au);
L_403cfec:;
    g_addsub_rs(c, 0x1a35fu);
L_403cff0:;
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403cfe0; }
L_403cff4:;
    c->pc = 0x403d600u; TAIL_CALL(f_403cc28_c3(c));
L_403cff8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x40u);
L_403cffc:;
    g_mov64(c, 0x11bu);
L_403d000:;
    c->pc = 0x403ce44u; TAIL_CALL(f_403cc28_c0(c));
L_403d004:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x20u);
L_403d008:;
    g_mov64(c, 0x11bu);
L_403d00c:;
    c->pc = 0x403ce44u; TAIL_CALL(f_403cc28_c0(c));
L_403d010:;
    g_ld64_u(c, 0x5aau);
L_403d014:;
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
L_403d018:;
    c->pc = 0x403cd5cu; TAIL_CALL(f_403cc28_c0(c));
L_403d01c:;
    g_addsub_is(c, 0x4d9fu);
L_403d020:;
    if (COND_NE(c)) { goto L_403d044; }
L_403d024:;
    g_ldp64_d(c, 0x15008u);
L_403d028:;
    c->x[9] = (uint32_t)(0x25u);
L_403d02c:;
    g_st8_u(c, 0xb3e9u);
L_403d030:;
    g_addi64(c, 0x2c3e1u);
L_403d034:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d038:;
    rt_blr(c, 8, 0x403d03cu);
L_403d03c:;
    g_ld64_u(c, 0xbf5u);
L_403d040:;
    c->pc = 0x403cc88u; TAIL_CALL(f_403cc28_c0(c));
L_403d044:;
    g_addsub_is(c, 0x2b7fu);
L_403d048:;
    if (COND_LT(c)) { goto L_403d06c; }
L_403d04c:;
    g_ldst_s(c, 0x152a8u);
L_403d050:;
    g_addi64(c, 0x2c3e1u);
L_403d054:;
    g_ldp64_d(c, 0x15009u);
L_403d058:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d05c:;
    g_st8_u(c, 0xb3e8u);
L_403d060:;
    rt_blr(c, 9, 0x403d064u);
L_403d064:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
L_403d068:;
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d04c; }
L_403d06c:;
    g_st64_u(c, 0xbf3u);
L_403d070:;
    c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c));
L_403d074:;
    c->x[10] = (uint32_t)(0x37u);
L_403d078:;
    c->x[11] = (uint32_t)(0u | 0x10u);
L_403d07c:;
    c->x[8] = (uint32_t)(0x2a0u);
L_403d080:;
    g_st32_u(c, 0x1febu);
L_403d084:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
L_403d088:;
    goto L_403d094;
L_403d08c:;
    c->x[10] = (uint32_t)(0x37u);
L_403d090:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x200u);
L_403d094:;
    c->x[8] = (uint32_t)(0u | 0x10u);
L_403d098:;
    g_st32_u(c, 0x1be9u);
L_403d09c:;
    if (((c->x[9] >> 3) & 1) == 0) { goto L_403d0a8; }
L_403d0a0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffffefu);
L_403d0a4:;
    g_st32_u(c, 0x1be9u);
L_403d0a8:;
    g_ld64_u(c, 0x7ecu);
L_403d0ac:;
    if (((c->x[11] >> 31) & 1) != 0) { goto L_403d0bc; }
L_403d0b0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffffefu);
L_403d0b4:;
    g_st32_u(c, 0x1be9u);
L_403d0b8:;
    goto L_403d0c4;
L_403d0bc:;
    c->x[11] = (uint32_t)(0u | 0x1u);
L_403d0c0:;
    g_st32_u(c, 0x1febu);
L_403d0c4:;
    c->x[14] = (uint32_t)(0xfffffff6u);
L_403d0c8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x100u);
L_403d0cc:;
    if (((c->x[9] >> 9) & 1) != 0) { goto L_403d10c; }
L_403d0d0:;
    if ((uint32_t)c->x[11] != 0) { goto L_403d110; }
L_403d0d4:;
    if (((c->x[9] >> 6) & 1) != 0) { goto L_403d174; }
L_403d0d8:;
    if (((c->x[9] >> 7) & 1) != 0) { goto L_403d1cc; }
L_403d0dc:;
    g_lds_u(c, 0x180198bu);
L_403d0e0:;
    if (((c->x[9] >> 5) & 1) != 0) { c->pc = 0x403d2c4u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d0e4:;
    if (((c->x[11] >> 31) & 1) == 0) { goto L_403d0f8; }
L_403d0e8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x8u);
L_403d0ec:;
    g_st32_u(c, 0x1989u);
L_403d0f0:;
    g_addsub_is(c, 0x93fu);
L_403d0f4:;
    if (COND_LE(c)) { c->pc = 0x403d7dcu; TAIL_CALL(f_403cc28_c3(c)); }
L_403d0f8:;
    g_ld64_u(c, 0x189u);
L_403d0fc:;
    g_addi64(c, 0x812bu);
L_403d100:;
    g_st64_u(c, 0x18bu);
L_403d104:;
    g_lds_u(c, 0x180012bu);
L_403d108:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d10c:;
    if ((uint32_t)c->x[11] == 0) { goto L_403d13c; }
L_403d110:;
    g_lds_u(c, 0x1801989u);
L_403d114:;
    if (((c->x[9] >> 31) & 1) == 0) { goto L_403d128; }
L_403d118:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
L_403d11c:;
    g_st32_u(c, 0x198bu);
L_403d120:;
    g_addsub_is(c, 0x97fu);
L_403d124:;
    if (COND_LE(c)) { goto L_403d25c; }
L_403d128:;
    g_ld64_u(c, 0x189u);
L_403d12c:;
    g_addi64(c, 0x812bu);
L_403d130:;
    g_st64_u(c, 0x18bu);
L_403d134:;
    g_ld8_u(c, 0x12bu);
L_403d138:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d13c:;
    if (((c->x[9] >> 6) & 1) != 0) { goto L_403d1a0; }
L_403d140:;
    if (((c->x[9] >> 7) & 1) != 0) { goto L_403d1cc; }
L_403d144:;
    g_lds_u(c, 0x180198bu);
L_403d148:;
    if (((c->x[9] >> 5) & 1) != 0) { c->pc = 0x403d2ccu; TAIL_CALL(f_403cc28_c2(c)); }
L_403d14c:;
    if (((c->x[11] >> 31) & 1) == 0) { goto L_403d160; }
L_403d150:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x8u);
L_403d154:;
    g_st32_u(c, 0x1989u);
L_403d158:;
    g_addsub_is(c, 0x93fu);
L_403d15c:;
    if (COND_LE(c)) { c->pc = 0x403d7e8u; TAIL_CALL(f_403cc28_c3(c)); }
L_403d160:;
    g_ld64_u(c, 0x189u);
L_403d164:;
    g_addi64(c, 0x812bu);
L_403d168:;
    g_st64_u(c, 0x18bu);
L_403d16c:;
    g_ld32_u(c, 0x12bu);
L_403d170:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d174:;
    g_lds_u(c, 0x1801989u);
L_403d178:;
    if (((c->x[9] >> 31) & 1) == 0) { goto L_403d18c; }
L_403d17c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
L_403d180:;
    g_st32_u(c, 0x198bu);
L_403d184:;
    g_addsub_is(c, 0x97fu);
L_403d188:;
    if (COND_LE(c)) { c->pc = 0x403d78cu; TAIL_CALL(f_403cc28_c3(c)); }
L_403d18c:;
    g_ld64_u(c, 0x189u);
L_403d190:;
    g_addi64(c, 0x812bu);
L_403d194:;
    g_st64_u(c, 0x18bu);
L_403d198:;
    g_lds_u(c, 0x140012bu);
L_403d19c:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d1a0:;
    g_lds_u(c, 0x1801989u);
L_403d1a4:;
    if (((c->x[9] >> 31) & 1) == 0) { goto L_403d1b8; }
L_403d1a8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
L_403d1ac:;
    g_st32_u(c, 0x198bu);
L_403d1b0:;
    g_addsub_is(c, 0x97fu);
L_403d1b4:;
    if (COND_LE(c)) { c->pc = 0x403d79cu; TAIL_CALL(f_403cc28_c3(c)); }
L_403d1b8:;
    g_ld64_u(c, 0x189u);
L_403d1bc:;
    g_addi64(c, 0x812bu);
L_403d1c0:;
    g_st64_u(c, 0x18bu);
L_403d1c4:;
    g_ld16_u(c, 0x12bu);
L_403d1c8:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d1cc:;
    g_lds_u(c, 0x1801989u);
L_403d1d0:;
    if (((c->x[9] >> 31) & 1) == 0) { c->pc = 0x403d2e0u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d1d4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
L_403d1d8:;
    g_st32_u(c, 0x198bu);
L_403d1dc:;
    g_addsub_is(c, 0x97fu);
L_403d1e0:;
    if (COND_GT(c)) { c->pc = 0x403d2e0u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d1e4:;
    g_ld64_u(c, 0x58bu);
L_403d1e8:;
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
L_403d1ec:;
    c->pc = 0x403d2ecu; TAIL_CALL(f_403cc28_c2(c));
L_403d1f0:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403d204; }
L_403d1f4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
L_403d1f8:;
    g_st32_u(c, 0x1949u);
L_403d1fc:;
    g_addsub_is(c, 0x93fu);
L_403d200:;
    if (COND_LE(c)) { c->pc = 0x403d7b8u; TAIL_CALL(f_403cc28_c3(c)); }
L_403d204:;
    g_ld64_u(c, 0x148u);
L_403d208:;
    g_addi64(c, 0x8109u);
L_403d20c:;
    g_st64_u(c, 0x149u);
L_403d210:;
    g_ld32_u(c, 0x1febu);
L_403d214:;
    g_ld64_u(c, 0x108u);
L_403d218:;
    c->x[9] = (uint64_t)(0x455e000ull);
L_403d21c:;
    g_addi64(c, 0x170129u);
L_403d220:;
    g_addsub_is(c, 0xd1fu);
L_403d224:;
    g_csel(c, 0x82135u);
L_403d228:;
    if (((c->x[11] >> 31) & 1) != 0) { c->pc = 0x403d5e0u; TAIL_CALL(f_403cc28_c3(c)); }
L_403d22c:;
    if ((uint32_t)c->x[11] == 0) { c->pc = 0x403d6b8u; TAIL_CALL(f_403cc28_c3(c)); }
L_403d230:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_403d234:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
L_403d238:;
    g_ldst_x(c, 0x5b6aa9u);
L_403d23c:;
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x403d6bcu; TAIL_CALL(f_403cc28_c3(c)); }
L_403d240:;
    g_addi64(c, 0x135au);
L_403d244:;
    g_addsub_rs(c, 0x1a35fu);
L_403d248:;
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403d238; }
L_403d24c:;
    c->pc = 0x403d6bcu; TAIL_CALL(f_403cc28_c3(c));
L_403d250:;
    g_ld64_u(c, 0x5aau);
L_403d254:;
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
L_403d258:;
    c->pc = 0x403cdb8u; TAIL_CALL(f_403cc28_c0(c));
L_403d25c:;
    g_ld64_u(c, 0x58bu);
L_403d260:;
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
L_403d264:;
    g_ld8_u(c, 0x12bu);
L_403d268:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d26c:;
    g_ldp64_d(c, 0x15008u);
L_403d270:;
    g_addi64(c, 0x2c3e1u);
L_403d274:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d278:;
    g_st8_u(c, 0xb3f5u);
L_403d27c:;
    rt_blr(c, 8, 0x403d280u);
L_403d280:;
    g_addsub_is(c, 0x4b5fu);
L_403d284:;
    if (COND_LT(c)) { c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d288:;
    g_ldp64_d(c, 0x15008u);
L_403d28c:;
    g_addi64(c, 0x2c3e1u);
L_403d290:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d294:;
    g_st8_u(c, 0xb3f8u);
L_403d298:;
    rt_blr(c, 8, 0x403d29cu);
L_403d29c:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
L_403d2a0:;
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d288; }
L_403d2a4:;
    c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c));
}
static __attribute__((noinline, unused)) void f_403cc28_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x403d2a8u) { switch ((uint32_t)c->pc) { case 0x403d2acu: goto L_403d2ac; case 0x403d2b0u: goto L_403d2b0; case 0x403d2b4u: goto L_403d2b4; case 0x403d2b8u: goto L_403d2b8; case 0x403d2bcu: goto L_403d2bc; case 0x403d2c0u: goto L_403d2c0; case 0x403d2c4u: goto L_403d2c4; case 0x403d2c8u: goto L_403d2c8; case 0x403d2ccu: goto L_403d2cc; case 0x403d2d0u: goto L_403d2d0; case 0x403d2d4u: goto L_403d2d4; case 0x403d2d8u: goto L_403d2d8; case 0x403d2dcu: goto L_403d2dc; case 0x403d2e0u: goto L_403d2e0; case 0x403d2e4u: goto L_403d2e4; case 0x403d2e8u: goto L_403d2e8; case 0x403d2ecu: goto L_403d2ec; case 0x403d2f0u: goto L_403d2f0; case 0x403d2f4u: goto L_403d2f4; case 0x403d2f8u: goto L_403d2f8; case 0x403d2fcu: goto L_403d2fc; case 0x403d300u: goto L_403d300; case 0x403d304u: goto L_403d304; case 0x403d308u: goto L_403d308; case 0x403d30cu: goto L_403d30c; case 0x403d310u: goto L_403d310; case 0x403d314u: goto L_403d314; case 0x403d318u: goto L_403d318; case 0x403d31cu: goto L_403d31c; case 0x403d320u: goto L_403d320; case 0x403d324u: goto L_403d324; case 0x403d328u: goto L_403d328; case 0x403d32cu: goto L_403d32c; case 0x403d330u: goto L_403d330; case 0x403d334u: goto L_403d334; case 0x403d338u: goto L_403d338; case 0x403d33cu: goto L_403d33c; case 0x403d340u: goto L_403d340; case 0x403d344u: goto L_403d344; case 0x403d348u: goto L_403d348; case 0x403d34cu: goto L_403d34c; case 0x403d350u: goto L_403d350; case 0x403d354u: goto L_403d354; case 0x403d358u: goto L_403d358; case 0x403d35cu: goto L_403d35c; case 0x403d360u: goto L_403d360; case 0x403d364u: goto L_403d364; case 0x403d368u: goto L_403d368; case 0x403d36cu: goto L_403d36c; case 0x403d370u: goto L_403d370; case 0x403d374u: goto L_403d374; case 0x403d378u: goto L_403d378; case 0x403d37cu: goto L_403d37c; case 0x403d380u: goto L_403d380; case 0x403d384u: goto L_403d384; case 0x403d388u: goto L_403d388; case 0x403d38cu: goto L_403d38c; case 0x403d390u: goto L_403d390; case 0x403d394u: goto L_403d394; case 0x403d398u: goto L_403d398; case 0x403d39cu: goto L_403d39c; case 0x403d3a0u: goto L_403d3a0; case 0x403d3a4u: goto L_403d3a4; case 0x403d3a8u: goto L_403d3a8; case 0x403d3acu: goto L_403d3ac; case 0x403d3b0u: goto L_403d3b0; case 0x403d3b4u: goto L_403d3b4; case 0x403d3b8u: goto L_403d3b8; case 0x403d3bcu: goto L_403d3bc; case 0x403d3c0u: goto L_403d3c0; case 0x403d3c4u: goto L_403d3c4; case 0x403d3c8u: goto L_403d3c8; case 0x403d3ccu: goto L_403d3cc; case 0x403d3d0u: goto L_403d3d0; case 0x403d3d4u: goto L_403d3d4; case 0x403d3d8u: goto L_403d3d8; case 0x403d3dcu: goto L_403d3dc; case 0x403d3e0u: goto L_403d3e0; case 0x403d3e4u: goto L_403d3e4; case 0x403d3e8u: goto L_403d3e8; case 0x403d3ecu: goto L_403d3ec; case 0x403d3f0u: goto L_403d3f0; case 0x403d3f4u: goto L_403d3f4; case 0x403d3f8u: goto L_403d3f8; case 0x403d3fcu: goto L_403d3fc; case 0x403d400u: goto L_403d400; case 0x403d404u: goto L_403d404; case 0x403d408u: goto L_403d408; case 0x403d40cu: goto L_403d40c; case 0x403d410u: goto L_403d410; case 0x403d414u: goto L_403d414; case 0x403d418u: goto L_403d418; case 0x403d41cu: goto L_403d41c; case 0x403d420u: goto L_403d420; case 0x403d424u: goto L_403d424; case 0x403d428u: goto L_403d428; case 0x403d42cu: goto L_403d42c; case 0x403d430u: goto L_403d430; case 0x403d434u: goto L_403d434; case 0x403d438u: goto L_403d438; case 0x403d43cu: goto L_403d43c; case 0x403d440u: goto L_403d440; case 0x403d444u: goto L_403d444; case 0x403d448u: goto L_403d448; case 0x403d44cu: goto L_403d44c; case 0x403d450u: goto L_403d450; case 0x403d454u: goto L_403d454; case 0x403d458u: goto L_403d458; case 0x403d45cu: goto L_403d45c; case 0x403d460u: goto L_403d460; case 0x403d464u: goto L_403d464; case 0x403d468u: goto L_403d468; case 0x403d46cu: goto L_403d46c; case 0x403d470u: goto L_403d470; case 0x403d474u: goto L_403d474; case 0x403d478u: goto L_403d478; case 0x403d47cu: goto L_403d47c; case 0x403d480u: goto L_403d480; case 0x403d484u: goto L_403d484; case 0x403d488u: goto L_403d488; case 0x403d48cu: goto L_403d48c; case 0x403d490u: goto L_403d490; case 0x403d494u: goto L_403d494; case 0x403d498u: goto L_403d498; case 0x403d49cu: goto L_403d49c; case 0x403d4a0u: goto L_403d4a0; case 0x403d4a4u: goto L_403d4a4; case 0x403d4a8u: goto L_403d4a8; case 0x403d4acu: goto L_403d4ac; case 0x403d4b0u: goto L_403d4b0; case 0x403d4b4u: goto L_403d4b4; case 0x403d4b8u: goto L_403d4b8; case 0x403d4bcu: goto L_403d4bc; case 0x403d4c0u: goto L_403d4c0; case 0x403d4c4u: goto L_403d4c4; case 0x403d4c8u: goto L_403d4c8; case 0x403d4ccu: goto L_403d4cc; case 0x403d4d0u: goto L_403d4d0; case 0x403d4d4u: goto L_403d4d4; case 0x403d4d8u: goto L_403d4d8; case 0x403d4dcu: goto L_403d4dc; case 0x403d4e0u: goto L_403d4e0; case 0x403d4e4u: goto L_403d4e4; case 0x403d4e8u: goto L_403d4e8; case 0x403d4ecu: goto L_403d4ec; case 0x403d4f0u: goto L_403d4f0; case 0x403d4f4u: goto L_403d4f4; case 0x403d4f8u: goto L_403d4f8; case 0x403d4fcu: goto L_403d4fc; case 0x403d500u: goto L_403d500; case 0x403d504u: goto L_403d504; case 0x403d508u: goto L_403d508; case 0x403d50cu: goto L_403d50c; case 0x403d510u: goto L_403d510; case 0x403d514u: goto L_403d514; case 0x403d518u: goto L_403d518; case 0x403d51cu: goto L_403d51c; case 0x403d520u: goto L_403d520; case 0x403d524u: goto L_403d524; case 0x403d528u: goto L_403d528; case 0x403d52cu: goto L_403d52c; case 0x403d530u: goto L_403d530; case 0x403d534u: goto L_403d534; case 0x403d538u: goto L_403d538; case 0x403d53cu: goto L_403d53c; case 0x403d540u: goto L_403d540; case 0x403d544u: goto L_403d544; case 0x403d548u: goto L_403d548; case 0x403d54cu: goto L_403d54c; case 0x403d550u: goto L_403d550; case 0x403d554u: goto L_403d554; case 0x403d558u: goto L_403d558; case 0x403d55cu: goto L_403d55c; case 0x403d560u: goto L_403d560; case 0x403d564u: goto L_403d564; case 0x403d568u: goto L_403d568; case 0x403d56cu: goto L_403d56c; case 0x403d570u: goto L_403d570; case 0x403d574u: goto L_403d574; case 0x403d578u: goto L_403d578; case 0x403d57cu: goto L_403d57c; case 0x403d580u: goto L_403d580; case 0x403d584u: goto L_403d584; case 0x403d588u: goto L_403d588; case 0x403d58cu: goto L_403d58c; case 0x403d590u: goto L_403d590; case 0x403d594u: goto L_403d594; case 0x403d598u: goto L_403d598; case 0x403d59cu: goto L_403d59c; case 0x403d5a0u: goto L_403d5a0; case 0x403d5a4u: goto L_403d5a4; case 0x403d5a8u: goto L_403d5a8; case 0x403d5acu: goto L_403d5ac; case 0x403d5b0u: goto L_403d5b0; case 0x403d5b4u: goto L_403d5b4; case 0x403d5b8u: goto L_403d5b8; case 0x403d5bcu: goto L_403d5bc; case 0x403d5c0u: goto L_403d5c0; case 0x403d5c4u: goto L_403d5c4; case 0x403d5c8u: goto L_403d5c8; case 0x403d5ccu: goto L_403d5cc; case 0x403d5d0u: goto L_403d5d0; case 0x403d5d4u: goto L_403d5d4; case 0x403d5d8u: goto L_403d5d8; case 0x403d5dcu: goto L_403d5dc; default: TAIL_CALL(rt_dispatch(c)); } }
L_403d2a8:;
    c->x[9] = (uint32_t)(0xffffffffu);
L_403d2ac:;
    g_mov64(c, 0x2a8u);
L_403d2b0:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_403d2b4:;
    g_ldst_s(c, 0x15109u);
L_403d2b8:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
L_403d2bc:;
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d2b4; }
L_403d2c0:;
    c->pc = 0x403d600u; TAIL_CALL(f_403cc28_c3(c));
L_403d2c4:;
    if (((c->x[11] >> 31) & 1) == 0) { goto L_403d2e0; }
L_403d2c8:;
    goto L_403d2d0;
L_403d2cc:;
    if (((c->x[11] >> 31) & 1) == 0) { goto L_403d2e0; }
L_403d2d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x8u);
L_403d2d4:;
    g_st32_u(c, 0x1989u);
L_403d2d8:;
    g_addsub_is(c, 0x93fu);
L_403d2dc:;
    if (COND_LE(c)) { c->pc = 0x403d7d0u; TAIL_CALL(f_403cc28_c3(c)); }
L_403d2e0:;
    g_ld64_u(c, 0x189u);
L_403d2e4:;
    g_addi64(c, 0x812bu);
L_403d2e8:;
    g_st64_u(c, 0x18bu);
L_403d2ec:;
    g_ld64_u(c, 0x12bu);
L_403d2f0:;
    g_st32_u(c, 0x369fu);
L_403d2f4:;
    g_ld32_u(c, 0x1becu);
L_403d2f8:;
    if (((c->x[12] >> 9) & 1) != 0) { goto L_403d318; }
L_403d2fc:;
    if (((c->x[11] >> 63) & 1) != 0) { goto L_403d344; }
L_403d300:;
    if (c->x[11] != 0) { goto L_403d354; }
L_403d304:;
    g_ld32_u(c, 0x1fe9u);
L_403d308:;
    if ((uint32_t)c->x[9] != 0) { goto L_403d354; }
L_403d30c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_403d310:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_403d314:;
    goto L_403d380;
L_403d318:;
    c->x[9] = (uint32_t)((uint32_t)c->x[12] & 0xfffffffcu);
L_403d31c:;
    g_st32_u(c, 0x1be9u);
L_403d320:;
    if (((c->x[12] >> 2) & 1) == 0) { goto L_403d380; }
L_403d324:;
    g_addsub_is(c, 0x2091fu);
L_403d328:;
    if (COND_NE(c)) { goto L_403d380; }
L_403d32c:;
    if (c->x[11] == 0) { goto L_403d380; }
L_403d330:;
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + 0x21u);
L_403d334:;
    g_st8_u(c, 0xca8cu);
L_403d338:;
    g_st8_u(c, 0xce97u);
L_403d33c:;
    c->x[12] = (uint32_t)(0u | 0x2u);
L_403d340:;
    goto L_403d37c;
L_403d344:;
    c->x[9] = (uint32_t)(0x2du);
L_403d348:;
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_403d34c:;
    g_st8_u(c, 0xca89u);
L_403d350:;
    goto L_403d374;
L_403d354:;
    if (((c->x[12] >> 1) & 1) != 0) { goto L_403d364; }
L_403d358:;
    if (((c->x[12] >> 0) & 1) != 0) { goto L_403d370; }
L_403d35c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_403d360:;
    goto L_403d380;
L_403d364:;
    c->x[9] = (uint32_t)(0x2bu);
L_403d368:;
    g_st8_u(c, 0xca89u);
L_403d36c:;
    goto L_403d374;
L_403d370:;
    g_st8_u(c, 0xca98u);
L_403d374:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_403d378:;
    c->x[12] = (uint32_t)(0u | 0x1u);
L_403d37c:;
    g_st32_u(c, 0x368cu);
L_403d380:;
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
L_403d384:;
    g_addsub_is(c, 0x1099fu);
L_403d388:;
    if (COND_EQ(c)) { goto L_403d3dc; }
L_403d38c:;
    g_addsub_is(c, 0x1499fu);
L_403d390:;
    if (COND_EQ(c)) { goto L_403d408; }
L_403d394:;
    g_addsub_is(c, 0x2099fu);
L_403d398:;
    if (COND_NE(c)) { c->pc = 0x403d814u; TAIL_CALL(f_403cc28_c3(c)); }
L_403d39c:;
    if (c->x[11] == 0) { goto L_403d44c; }
L_403d3a0:;
    c->x[12] = (uint64_t)(0ull | 0ull);
L_403d3a4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
L_403d3a8:;
    c->x[15] = (uint32_t)(0u | 0x30u);
L_403d3ac:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xfu);
L_403d3b0:;
    c->x[14] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
L_403d3b4:;
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xfffffff0u) | ((((uint32_t)c->x[15] & 0xfffffff0u) | ((uint32_t)c->x[11] & 0xfu)) & 0xfu));
L_403d3b8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10]);
L_403d3bc:;
    g_addsub_is(c, 0x149bfu);
L_403d3c0:;
    g_csel(c, 0x1adebu);
L_403d3c4:;
    g_addi64(c, 0x1195u);
L_403d3c8:;
    g_ldst_x(c, 0x1832cbu);
L_403d3cc:;
    g_mov64(c, 0x2acu);
L_403d3d0:;
    g_mov64(c, 0x1cbu);
L_403d3d4:;
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d3a8; }
L_403d3d8:;
    goto L_403d488;
L_403d3dc:;
    if (c->x[11] == 0) { goto L_403d494; }
L_403d3e0:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_403d3e4:;
    c->x[13] = (uint32_t)(0u | 0x30u);
L_403d3e8:;
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffffff8u) | ((((uint32_t)c->x[13] & 0xfffffff8u) | ((uint32_t)c->x[11] & 0x7u)) & 0x7u));
L_403d3ec:;
    c->x[12] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
L_403d3f0:;
    g_addi64(c, 0x1155u);
L_403d3f4:;
    g_mov64(c, 0x18bu);
L_403d3f8:;
    g_ldst_x(c, 0x182acdu);
L_403d3fc:;
    g_mov64(c, 0x2aau);
L_403d400:;
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d3e4; }
L_403d404:;
    goto L_403d488;
L_403d408:;
    c->x[10] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
L_403d40c:;
    if (c->x[10] != 0) { goto L_403d454; }
L_403d410:;
    if ((uint32_t)c->x[11] == 0) { goto L_403d44c; }
L_403d414:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_403d418:;
    c->x[12] = (uint32_t)(0xcccc0000u);
L_403d41c:;
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xcccdu);
L_403d420:;
    c->x[12] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[11] * (uint64_t)(uint32_t)c->x[12]);
L_403d424:;
    g_addsub_is(c, 0x1497fu);
L_403d428:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 35) & 0x1fffffffull);
L_403d42c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12] * (uint32_t)c->x[14]);
L_403d430:;
    g_addi64(c, 0x1155u);
L_403d434:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x30u);
L_403d438:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_403d43c:;
    g_ldst_x(c, 0x182acdu);
L_403d440:;
    g_mov64(c, 0x2aau);
L_403d444:;
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_403d418; }
L_403d448:;
    goto L_403d488;
L_403d44c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_403d450:;
    goto L_403d4ac;
L_403d454:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_403d458:;
    c->x[12] = (uint64_t)(0ull | 0xccccccccccccccccull);
L_403d45c:;
    g_addsub_is(c, 0x14d7fu);
L_403d460:;
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0xcccdull);
L_403d464:;
    c->x[12] = (uint64_t)(umulh64(c->x[11], c->x[12]));
L_403d468:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
L_403d46c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12] * (uint32_t)c->x[14]);
L_403d470:;
    g_addi64(c, 0x1155u);
L_403d474:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x30u);
L_403d478:;
    g_mov64(c, 0x18bu);
L_403d47c:;
    g_ldst_x(c, 0x182acdu);
L_403d480:;
    g_mov64(c, 0x2aau);
L_403d484:;
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_403d458; }
L_403d488:;
    g_addsub_is(c, 0x1091fu);
L_403d48c:;
    if (COND_EQ(c)) { goto L_403d498; }
L_403d490:;
    goto L_403d4ac;
L_403d494:;
    c->x[21] = (uint32_t)(0u | 0u);
L_403d498:;
    if (((c->x[9] >> 2) & 1) == 0) { goto L_403d4ac; }
L_403d49c:;
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[21]);
L_403d4a0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_403d4a4:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_403d4a8:;
    g_st8_u(c, 0x6117u);
L_403d4ac:;
    g_ldp32_d(c, 0xf7d48u);
L_403d4b0:;
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
L_403d4b4:;
    if (((c->x[9] >> 4) & 1) != 0) { goto L_403d4c0; }
L_403d4b8:;
    g_ld32_u(c, 0x3688u);
L_403d4bc:;
    goto L_403d4d4;
L_403d4c0:;
    g_ld32_u(c, 0x3688u);
L_403d4c4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[21]);
L_403d4c8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
L_403d4cc:;
    g_addsub_rs(c, 0x12f7fu);
L_403d4d0:;
    g_csel(c, 0x5ed7bu);
L_403d4d4:;
    g_addsub_is(c, 0xb7fu);
L_403d4d8:;
    g_csel(c, 0x67f6bu);
L_403d4dc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
L_403d4e0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
L_403d4e4:;
    c->x[26] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
L_403d4e8:;
    if (((c->x[9] >> 3) & 1) != 0) { goto L_403d518; }
L_403d4ec:;
    g_addsub_is(c, 0x2b5fu);
L_403d4f0:;
    if (COND_LT(c)) { goto L_403d518; }
L_403d4f4:;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_403d4f8:;
    g_ldp64_d(c, 0x15008u);
L_403d4fc:;
    g_addi64(c, 0x2c3e1u);
L_403d500:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d504:;
    g_st8_u(c, 0xb3f8u);
L_403d508:;
    rt_blr(c, 8, 0x403d50cu);
L_403d50c:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
L_403d510:;
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d4f8; }
L_403d514:;
    g_ld32_u(c, 0x3688u);
L_403d518:;
    g_addsub_is(c, 0x291fu);
L_403d51c:;
    if (COND_LT(c)) { goto L_403d550; }
L_403d520:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_403d524:;
    g_st32_u(c, 0x3688u);
L_403d528:;
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[8]);
L_403d52c:;
    g_ldp64_d(c, 0x15009u);
L_403d530:;
    g_ld8_u(c, 0xc908u);
L_403d534:;
    g_addi64(c, 0x2c3e1u);
L_403d538:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d53c:;
    g_st8_u(c, 0xb3e8u);
L_403d540:;
    rt_blr(c, 9, 0x403d544u);
L_403d544:;
    g_ld32_u(c, 0x3688u);
L_403d548:;
    g_addsub_is(c, 0x91fu);
L_403d54c:;
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_403d520; }
L_403d550:;
    g_addsub_is(c, 0x2b7fu);
L_403d554:;
    if (COND_LT(c)) { goto L_403d574; }
L_403d558:;
    g_ldp64_d(c, 0x15008u);
L_403d55c:;
    g_addi64(c, 0x2c3e1u);
L_403d560:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d564:;
    g_st8_u(c, 0xb3f7u);
L_403d568:;
    rt_blr(c, 8, 0x403d56cu);
L_403d56c:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
L_403d570:;
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d558; }
L_403d574:;
    g_addsub_is(c, 0x2abfu);
L_403d578:;
    if (COND_LT(c)) { goto L_403d5ac; }
L_403d57c:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
L_403d580:;
    g_addi64(c, 0x17113u);
L_403d584:;
    g_ldst_x(c, 0x1a4e88u);
L_403d588:;
    g_addi64(c, 0x2c3e1u);
L_403d58c:;
    g_ldp64_d(c, 0x15009u);
L_403d590:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d594:;
    g_st8_u(c, 0xb3e8u);
L_403d598:;
    rt_blr(c, 9, 0x403d59cu);
L_403d59c:;
    g_addi64(c, 0x17668u);
L_403d5a0:;
    g_addi64(c, 0x1673u);
L_403d5a4:;
    g_addsub_is(c, 0x2d1fu);
L_403d5a8:;
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_403d584; }
L_403d5ac:;
    g_addsub_is(c, 0x2b5fu);
L_403d5b0:;
    if (COND_LT(c)) { goto L_403d5d8; }
L_403d5b4:;
    g_ld32_u(c, 0x1be8u);
L_403d5b8:;
    if (((c->x[8] >> 3) & 1) == 0) { goto L_403d5d8; }
L_403d5bc:;
    g_ldp64_d(c, 0x15008u);
L_403d5c0:;
    g_addi64(c, 0x2c3e1u);
L_403d5c4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d5c8:;
    g_st8_u(c, 0xb3f8u);
L_403d5cc:;
    rt_blr(c, 8, 0x403d5d0u);
L_403d5d0:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
L_403d5d4:;
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d5bc; }
L_403d5d8:;
    g_ld64_u(c, 0xbf5u);
L_403d5dc:;
    c->pc = 0x403cc88u; TAIL_CALL(f_403cc28_c0(c));
}
static __attribute__((noinline, unused)) void f_403cc28_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x403d5e0u) { switch ((uint32_t)c->pc) { case 0x403d5e4u: goto L_403d5e4; case 0x403d5e8u: goto L_403d5e8; case 0x403d5ecu: goto L_403d5ec; case 0x403d5f0u: goto L_403d5f0; case 0x403d5f4u: goto L_403d5f4; case 0x403d5f8u: goto L_403d5f8; case 0x403d5fcu: goto L_403d5fc; case 0x403d600u: goto L_403d600; case 0x403d604u: goto L_403d604; case 0x403d608u: goto L_403d608; case 0x403d60cu: goto L_403d60c; case 0x403d610u: goto L_403d610; case 0x403d614u: goto L_403d614; case 0x403d618u: goto L_403d618; case 0x403d61cu: goto L_403d61c; case 0x403d620u: goto L_403d620; case 0x403d624u: goto L_403d624; case 0x403d628u: goto L_403d628; case 0x403d62cu: goto L_403d62c; case 0x403d630u: goto L_403d630; case 0x403d634u: goto L_403d634; case 0x403d638u: goto L_403d638; case 0x403d63cu: goto L_403d63c; case 0x403d640u: goto L_403d640; case 0x403d644u: goto L_403d644; case 0x403d648u: goto L_403d648; case 0x403d64cu: goto L_403d64c; case 0x403d650u: goto L_403d650; case 0x403d654u: goto L_403d654; case 0x403d658u: goto L_403d658; case 0x403d65cu: goto L_403d65c; case 0x403d660u: goto L_403d660; case 0x403d664u: goto L_403d664; case 0x403d668u: goto L_403d668; case 0x403d66cu: goto L_403d66c; case 0x403d670u: goto L_403d670; case 0x403d674u: goto L_403d674; case 0x403d678u: goto L_403d678; case 0x403d67cu: goto L_403d67c; case 0x403d680u: goto L_403d680; case 0x403d684u: goto L_403d684; case 0x403d688u: goto L_403d688; case 0x403d68cu: goto L_403d68c; case 0x403d690u: goto L_403d690; case 0x403d694u: goto L_403d694; case 0x403d698u: goto L_403d698; case 0x403d69cu: goto L_403d69c; case 0x403d6a0u: goto L_403d6a0; case 0x403d6a4u: goto L_403d6a4; case 0x403d6a8u: goto L_403d6a8; case 0x403d6acu: goto L_403d6ac; case 0x403d6b0u: goto L_403d6b0; case 0x403d6b4u: goto L_403d6b4; case 0x403d6b8u: goto L_403d6b8; case 0x403d6bcu: goto L_403d6bc; case 0x403d6c0u: goto L_403d6c0; case 0x403d6c4u: goto L_403d6c4; case 0x403d6c8u: goto L_403d6c8; case 0x403d6ccu: goto L_403d6cc; case 0x403d6d0u: goto L_403d6d0; case 0x403d6d4u: goto L_403d6d4; case 0x403d6d8u: goto L_403d6d8; case 0x403d6dcu: goto L_403d6dc; case 0x403d6e0u: goto L_403d6e0; case 0x403d6e4u: goto L_403d6e4; case 0x403d6e8u: goto L_403d6e8; case 0x403d6ecu: goto L_403d6ec; case 0x403d6f0u: goto L_403d6f0; case 0x403d6f4u: goto L_403d6f4; case 0x403d6f8u: goto L_403d6f8; case 0x403d6fcu: goto L_403d6fc; case 0x403d700u: goto L_403d700; case 0x403d704u: goto L_403d704; case 0x403d708u: goto L_403d708; case 0x403d70cu: goto L_403d70c; case 0x403d710u: goto L_403d710; case 0x403d714u: goto L_403d714; case 0x403d718u: goto L_403d718; case 0x403d71cu: goto L_403d71c; case 0x403d720u: goto L_403d720; case 0x403d724u: goto L_403d724; case 0x403d728u: goto L_403d728; case 0x403d72cu: goto L_403d72c; case 0x403d730u: goto L_403d730; case 0x403d734u: goto L_403d734; case 0x403d738u: goto L_403d738; case 0x403d73cu: goto L_403d73c; case 0x403d740u: goto L_403d740; case 0x403d744u: goto L_403d744; case 0x403d748u: goto L_403d748; case 0x403d74cu: goto L_403d74c; case 0x403d750u: goto L_403d750; case 0x403d754u: goto L_403d754; case 0x403d758u: goto L_403d758; case 0x403d75cu: goto L_403d75c; case 0x403d760u: goto L_403d760; case 0x403d764u: goto L_403d764; case 0x403d768u: goto L_403d768; case 0x403d76cu: goto L_403d76c; case 0x403d770u: goto L_403d770; case 0x403d774u: goto L_403d774; case 0x403d778u: goto L_403d778; case 0x403d77cu: goto L_403d77c; case 0x403d780u: goto L_403d780; case 0x403d784u: goto L_403d784; case 0x403d788u: goto L_403d788; case 0x403d78cu: goto L_403d78c; case 0x403d790u: goto L_403d790; case 0x403d794u: goto L_403d794; case 0x403d798u: goto L_403d798; case 0x403d79cu: goto L_403d79c; case 0x403d7a0u: goto L_403d7a0; case 0x403d7a4u: goto L_403d7a4; case 0x403d7a8u: goto L_403d7a8; case 0x403d7acu: goto L_403d7ac; case 0x403d7b0u: goto L_403d7b0; case 0x403d7b4u: goto L_403d7b4; case 0x403d7b8u: goto L_403d7b8; case 0x403d7bcu: goto L_403d7bc; case 0x403d7c0u: goto L_403d7c0; case 0x403d7c4u: goto L_403d7c4; case 0x403d7c8u: goto L_403d7c8; case 0x403d7ccu: goto L_403d7cc; case 0x403d7d0u: goto L_403d7d0; case 0x403d7d4u: goto L_403d7d4; case 0x403d7d8u: goto L_403d7d8; case 0x403d7dcu: goto L_403d7dc; case 0x403d7e0u: goto L_403d7e0; case 0x403d7e4u: goto L_403d7e4; case 0x403d7e8u: goto L_403d7e8; case 0x403d7ecu: goto L_403d7ec; case 0x403d7f0u: goto L_403d7f0; case 0x403d7f4u: goto L_403d7f4; case 0x403d7f8u: goto L_403d7f8; case 0x403d7fcu: goto L_403d7fc; case 0x403d800u: goto L_403d800; case 0x403d804u: goto L_403d804; case 0x403d808u: goto L_403d808; case 0x403d80cu: goto L_403d80c; case 0x403d810u: goto L_403d810; case 0x403d814u: goto L_403d814; case 0x403d818u: goto L_403d818; case 0x403d81cu: goto L_403d81c; case 0x403d820u: goto L_403d820; case 0x403d824u: goto L_403d824; default: TAIL_CALL(rt_dispatch(c)); } }
L_403d5e0:;
    c->x[9] = (uint32_t)(0xffffffffu);
L_403d5e4:;
    g_mov64(c, 0x2a8u);
L_403d5e8:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_403d5ec:;
    g_ldst_s(c, 0x45909u);
L_403d5f0:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
L_403d5f4:;
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d5ec; }
L_403d5f8:;
    goto L_403d6bc;
L_403d5fc:;
    c->x[26] = (uint32_t)(0u | 0u);
L_403d600:;
    g_ld32_u(c, 0x23e8u);
L_403d604:;
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
L_403d608:;
    g_ld32_u(c, 0x1be8u);
L_403d60c:;
    if (((c->x[8] >> 3) & 1) != 0) { goto L_403d668; }
L_403d610:;
    g_addsub_is(c, 0x2b7fu);
L_403d614:;
    if (COND_LT(c)) { goto L_403d63c; }
L_403d618:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x10u);
L_403d61c:;
    c->x[19] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
L_403d620:;
    g_ldp64_d(c, 0x15008u);
L_403d624:;
    g_addi64(c, 0x2c3e1u);
L_403d628:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d62c:;
    g_st8_u(c, 0xb3f3u);
L_403d630:;
    rt_blr(c, 8, 0x403d634u);
L_403d634:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
L_403d638:;
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d620; }
L_403d63c:;
    g_addsub_is(c, 0x2b5fu);
L_403d640:;
    if (COND_LT(c)) { c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d644:;
    g_ldst_s(c, 0x152a8u);
L_403d648:;
    g_addi64(c, 0x2c3e1u);
L_403d64c:;
    g_ldp64_d(c, 0x15009u);
L_403d650:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d654:;
    g_st8_u(c, 0xb3e8u);
L_403d658:;
    rt_blr(c, 9, 0x403d65cu);
L_403d65c:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
L_403d660:;
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d644; }
L_403d664:;
    c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c));
L_403d668:;
    g_addsub_is(c, 0x2b5fu);
L_403d66c:;
    if (COND_LT(c)) { goto L_403d690; }
L_403d670:;
    g_ldst_s(c, 0x152a8u);
L_403d674:;
    g_addi64(c, 0x2c3e1u);
L_403d678:;
    g_ldp64_d(c, 0x15009u);
L_403d67c:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d680:;
    g_st8_u(c, 0xb3e8u);
L_403d684:;
    rt_blr(c, 9, 0x403d688u);
L_403d688:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
L_403d68c:;
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d670; }
L_403d690:;
    g_addsub_is(c, 0x2b7fu);
L_403d694:;
    if (COND_LT(c)) { c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d698:;
    g_ldp64_d(c, 0x15008u);
L_403d69c:;
    g_addi64(c, 0x2c3e1u);
L_403d6a0:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d6a4:;
    g_st8_u(c, 0xb3f8u);
L_403d6a8:;
    rt_blr(c, 8, 0x403d6acu);
L_403d6ac:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
L_403d6b0:;
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d698; }
L_403d6b4:;
    c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c));
L_403d6b8:;
    c->x[26] = (uint32_t)(0u | 0u);
L_403d6bc:;
    g_ld32_u(c, 0x23e8u);
L_403d6c0:;
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
L_403d6c4:;
    g_ld32_u(c, 0x1be8u);
L_403d6c8:;
    if (((c->x[8] >> 3) & 1) != 0) { goto L_403d730; }
L_403d6cc:;
    g_addsub_is(c, 0x2b7fu);
L_403d6d0:;
    if (COND_LT(c)) { goto L_403d6f8; }
L_403d6d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x10u);
L_403d6d8:;
    c->x[19] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
L_403d6dc:;
    g_ldp64_d(c, 0x15008u);
L_403d6e0:;
    g_addi64(c, 0x2c3e1u);
L_403d6e4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d6e8:;
    g_st8_u(c, 0xb3f3u);
L_403d6ec:;
    rt_blr(c, 8, 0x403d6f0u);
L_403d6f0:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
L_403d6f4:;
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d6dc; }
L_403d6f8:;
    g_addsub_is(c, 0x2b5fu);
L_403d6fc:;
    if (COND_LT(c)) { c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d700:;
    g_ld32_u(c, 0x2a8u);
L_403d704:;
    g_addsub_is(c, 0xfe91fu);
L_403d708:;
    if (COND_HI(c)) { goto L_403d720; }
L_403d70c:;
    g_ldp64_d(c, 0x15009u);
L_403d710:;
    g_addi64(c, 0x2c3e1u);
L_403d714:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d718:;
    g_st8_u(c, 0xb3e8u);
L_403d71c:;
    rt_blr(c, 9, 0x403d720u);
L_403d720:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
L_403d724:;
    g_addi64(c, 0x42b5u);
L_403d728:;
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d700; }
L_403d72c:;
    c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c));
L_403d730:;
    g_addsub_is(c, 0x2b5fu);
L_403d734:;
    if (COND_LT(c)) { goto L_403d764; }
L_403d738:;
    g_ld32_u(c, 0x2a8u);
L_403d73c:;
    g_addsub_is(c, 0xfe91fu);
L_403d740:;
    if (COND_HI(c)) { goto L_403d758; }
L_403d744:;
    g_ldp64_d(c, 0x15009u);
L_403d748:;
    g_addi64(c, 0x2c3e1u);
L_403d74c:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d750:;
    g_st8_u(c, 0xb3e8u);
L_403d754:;
    rt_blr(c, 9, 0x403d758u);
L_403d758:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
L_403d75c:;
    g_addi64(c, 0x42b5u);
L_403d760:;
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d738; }
L_403d764:;
    g_addsub_is(c, 0x2b7fu);
L_403d768:;
    if (COND_LT(c)) { c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c)); }
L_403d76c:;
    g_ldp64_d(c, 0x15008u);
L_403d770:;
    g_addi64(c, 0x2c3e1u);
L_403d774:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_403d778:;
    g_st8_u(c, 0xb3f8u);
L_403d77c:;
    rt_blr(c, 8, 0x403d780u);
L_403d780:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
L_403d784:;
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_403d76c; }
L_403d788:;
    c->pc = 0x403d5d8u; TAIL_CALL(f_403cc28_c2(c));
L_403d78c:;
    g_ld64_u(c, 0x58bu);
L_403d790:;
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
L_403d794:;
    g_lds_u(c, 0x140012bu);
L_403d798:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d79c:;
    g_ld64_u(c, 0x58bu);
L_403d7a0:;
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
L_403d7a4:;
    g_ld16_u(c, 0x12bu);
L_403d7a8:;
    c->pc = 0x403d2f0u; TAIL_CALL(f_403cc28_c2(c));
L_403d7ac:;
    g_ld64_u(c, 0x549u);
L_403d7b0:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_403d7b4:;
    c->pc = 0x403cfbcu; TAIL_CALL(f_403cc28_c1(c));
L_403d7b8:;
    g_ld64_u(c, 0x549u);
L_403d7bc:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_403d7c0:;
    c->pc = 0x403d214u; TAIL_CALL(f_403cc28_c1(c));
L_403d7c4:;
    g_ld64_u(c, 0x56au);
L_403d7c8:;
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
L_403d7cc:;
    c->pc = 0x403cf20u; TAIL_CALL(f_403cc28_c0(c));
L_403d7d0:;
    g_ld64_u(c, 0x589u);
L_403d7d4:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
L_403d7d8:;
    c->pc = 0x403d2ecu; TAIL_CALL(f_403cc28_c2(c));
L_403d7dc:;
    g_ld64_u(c, 0x589u);
L_403d7e0:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
L_403d7e4:;
    c->pc = 0x403d104u; TAIL_CALL(f_403cc28_c1(c));
L_403d7e8:;
    g_ld64_u(c, 0x589u);
L_403d7ec:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
L_403d7f0:;
    c->pc = 0x403d16cu; TAIL_CALL(f_403cc28_c1(c));
L_403d7f4:;
    g_ldp64_d(c, 0x217fddu);
L_403d7f8:;
    g_ldp64_d(c, 0x1d7e74u);
L_403d7fc:;
    g_ldp64_d(c, 0x197eb6u);
L_403d800:;
    g_ldp64_d(c, 0x157ef8u);
L_403d804:;
    g_ldp64_d(c, 0x117f3au);
L_403d808:;
    g_ldp64_d(c, 0xd7f7cu);
L_403d80c:;
    g_addi64(c, 0x903ffu);
L_403d810:;
    return;
L_403d814:;
    c->x[0] = (uint64_t)(0x45af000ull);
L_403d818:;
    g_addi64(c, 0xd9b000u);
L_403d81c:;
    g_mov64(c, 0x1u);
L_403d820:;
    c->x[2] = (uint32_t)(0u | 0u);
L_403d824:;
    c->x[30] = 0x403d828ull; f_42bd54c(c);
    TAIL_CALL(f_403d828(c));
}
void f_403cc28(Cpu *c) {
    FN_ENTER(0x403cc28ull);
    c->pc = 0x403cc28u;
    TAIL_CALL(f_403cc28_c0(c));
}
void f_403d828(Cpu *c) {
    FN_ENTER(0x403d828ull);
L_403d828:;
    g_addi64(c, 0x1707ffu);
    g_st64_u(c, 0xabfcu);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x277ce6u);
    g_ldst_s(c, 0x1840ba9u);
    c->x[9] = (uint32_t)(0xffffffd8u);
    g_mov64(c, 0x48u);
    g_ldst_s(c, 0x1800ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x307a2u);
    g_addi64(c, 0x80129u);
    g_stp64_d(c, 0xe37420u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1780fa9u);
    g_addi64(c, 0x803e9u);
    g_addi64(c, 0x28129u);
    g_ldst_s(c, 0x1700fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1680fa9u);
    g_ldst_s(c, 0x1801fa9u);
    g_st64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1781fa9u);
    g_st64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1701fa9u);
    g_stp64_d(c, 0x237ca4u);
    v_stp_p(c, 0x357ce6u);
    g_st64_u(c, 0x5be9u);
    g_ldst_s(c, 0x1681fa9u);
    g_st64_u(c, 0x57e9u);
    g_ld64_u(c, 0x63e9u);
    v_stp_p(c, 0x257ca4u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1e00fa9u);
    g_ld64_u(c, 0x5be9u);
    v_stp_p(c, 0x157c62u);
    g_ldst_s(c, 0x1d80fa9u);
    g_ld64_u(c, 0x57e9u);
    g_ldst_s(c, 0x1d00fa9u);
    c->x[9] = (uint64_t)(0x403d000ull);
    v_stp_p(c, 0x57c20u);
    g_addi64(c, 0xd70129u);
    g_st64_u(c, 0x43e3u);
    g_ldst_s(c, 0x1980fa9u);
    c->x[30] = 0x403d8e8ull; f_403cc28(c);
    g_ldp64_d(c, 0x597fddu);
    g_ld64_u(c, 0xabfcu);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_403d8f8(Cpu *c) {
    FN_ENTER(0x403d8f8ull);
L_403d8f8:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_u(c, 0xc69u);
    g_ldst_s(c, 0x1f80fa9u);
    g_ld64_u(c, 0x869u);
    g_ldst_s(c, 0x1f00fa9u);
    g_ld64_u(c, 0x469u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x69u);
    g_mov64(c, 0x48u);
    g_ldst_s(c, 0x1d80bbfu);
    g_ldst_s(c, 0x1e00fa9u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[1]);
    g_stp64_d(c, 0xf37520u);
    if (c->x[1] == 0) { goto L_403d93c; }
    g_st8_u(c, 0x1fu);
L_403d93c:;
    c->x[9] = 0x403d978ull;
    g_addi64(c, 0x387aau);
    g_stp64_d(c, 0x17d49u);
    c->x[9] = 0x403dd70ull;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x207a2u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0xbe9u);
    c->x[30] = 0x403d968ull; f_403cc28(c);
    g_ldst_s(c, 0x1d81ba0u);
    g_ldp64_d(c, 0x217fddu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_403d978(Cpu *c) {
    FN_ENTER(0x403d978ull);
L_403d978:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[2]);
    g_st32_u(c, 0x1268u);
    g_ldp64_d(c, 0x14d00u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_403d9cc; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    (void)(subs64(c, c->x[8], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[2])));
    g_csel(c, 0x68928u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_st64_u(c, 0x269u);
    g_ldst_x(c, 0x18511fu);
L_403d9cc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_403d9d8(Cpu *c) {
    FN_ENTER(0x403d9d8ull);
L_403d9d8:;
    g_addi64(c, 0x1907ffu);
    g_st64_u(c, 0xbbfcu);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x16c0ba9u);
    c->x[9] = (uint32_t)(0xffffffd8u);
    g_mov64(c, 0x48u);
    g_ldst_s(c, 0x1680ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x80129u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1600fa9u);
    g_addi64(c, 0x883e9u);
    g_addi64(c, 0x28129u);
    g_ldst_s(c, 0x1580fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1500fa9u);
    g_ldst_s(c, 0x1681fa9u);
    g_st64_u(c, 0x67e9u);
    g_ldst_s(c, 0x1601fa9u);
    g_st64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1581fa9u);
    g_stp64_d(c, 0x257ca4u);
    v_stp_p(c, 0x257ca4u);
    g_st64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1501fa9u);
    g_st64_u(c, 0x5be9u);
    g_ld64_u(c, 0x67e9u);
    v_stp_p(c, 0x157c62u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1e00fa9u);
    g_ld64_u(c, 0x5fe9u);
    v_stp_p(c, 0x57c20u);
    g_ldst_s(c, 0x1d80fa9u);
    g_ld64_u(c, 0x5be9u);
    g_ldst_s(c, 0x1d00fa9u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[1]);
    g_st64_u(c, 0x47e3u);
    g_ldst_s(c, 0x1c80bbfu);
    g_stp64_d(c, 0xef7520u);
    if (c->x[1] == 0) { goto L_403da8c; }
    g_st8_u(c, 0x1fu);
L_403da8c:;
    c->x[9] = 0x403d978ull;
    g_addi64(c, 0x487aau);
    g_stp64_d(c, 0xdd7549u);
    c->x[9] = 0x403dd70ull;
    g_addi64(c, 0x907a0u);
    g_addi64(c, 0x307a2u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1800fa9u);
    c->x[30] = 0x403dab8ull; f_403cc28(c);
    g_ldst_s(c, 0x1c81ba0u);
    g_ldp64_d(c, 0x617fddu);
    g_ld64_u(c, 0xbbfcu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_403dacc(Cpu *c) {
    FN_ENTER(0x403daccull);
L_403dacc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_u(c, 0xc69u);
    g_ldst_s(c, 0x1f80fa9u);
    g_ld64_u(c, 0x869u);
    g_ldst_s(c, 0x1f00fa9u);
    g_ld64_u(c, 0x469u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x69u);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x207a2u);
    g_stp64_d(c, 0x37c20u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1e00fa9u);
    c->x[9] = 0x403e8a0ull;
    g_st64_u(c, 0xfe9u);
    c->x[30] = 0x403db1cull; f_403cc28(c);
    g_ldp64_d(c, 0x197fddu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_403db28(Cpu *c) {
    FN_ENTER(0x403db28ull);
L_403db28:;
    g_addi64(c, 0x1607ffu);
    g_st64_u(c, 0xa3fcu);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x277ce6u);
    g_ldst_s(c, 0x1940ba9u);
    c->x[9] = (uint32_t)(0xffffffd8u);
    g_mov64(c, 0x48u);
    g_ldst_s(c, 0x1900ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x307a2u);
    g_addi64(c, 0x80129u);
    g_stp64_d(c, 0xe77420u);
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1880fa9u);
    g_addi64(c, 0x803e9u);
    g_addi64(c, 0x28129u);
    g_ldst_s(c, 0x1800fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1780fa9u);
    g_ldst_s(c, 0x1901fa9u);
    g_st64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1801fa9u);
    g_stp64_d(c, 0x237ca4u);
    v_stp_p(c, 0x357ce6u);
    g_st64_u(c, 0x5be9u);
    g_ldst_s(c, 0x1781fa9u);
    g_st64_u(c, 0x57e9u);
    g_ld64_u(c, 0x63e9u);
    v_stp_p(c, 0x257ca4u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1e00fa9u);
    g_ld64_u(c, 0x5be9u);
    v_stp_p(c, 0x157c62u);
    g_ldst_s(c, 0x1d80fa9u);
    g_ld64_u(c, 0x57e9u);
    g_ldst_s(c, 0x1d00fa9u);
    c->x[9] = (uint64_t)(0x403e000ull);
    v_stp_p(c, 0x57c20u);
    g_addi64(c, 0x8a0129u);
    g_st64_u(c, 0x43e3u);
    g_ldst_s(c, 0x1a80fa9u);
    c->x[30] = 0x403dbe8ull; f_403cc28(c);
    g_ldp64_d(c, 0x557fddu);
    g_ld64_u(c, 0xa3fcu);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_403dbf8(Cpu *c) {
    FN_ENTER(0x403dbf8ull);
L_403dbf8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_u(c, 0xc69u);
    g_ldst_s(c, 0x1f80fa9u);
    g_ld64_u(c, 0x869u);
    g_ldst_s(c, 0x1f00fa9u);
    g_ld64_u(c, 0x469u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x69u);
    g_mov64(c, 0x48u);
    g_st64_u(c, 0x1fe0u);
    g_st32_u(c, 0x4bffu);
    g_ldst_s(c, 0x1e00fa9u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[1]);
    g_st64_u(c, 0x23e9u);
    if (c->x[1] == 0) { goto L_403dc40; }
    g_st8_u(c, 0x1fu);
L_403dc40:;
    c->x[9] = 0x403d978ull;
    g_addi64(c, 0x383eau);
    g_stp64_d(c, 0x17d49u);
    c->x[9] = 0x403e8a0ull;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x207a2u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0xbe9u);
    c->x[30] = 0x403dc6cull; f_403cc28(c);
    g_ld32_u(c, 0x4be0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_403dc7c(Cpu *c) {
    FN_ENTER(0x403dc7cull);
L_403dc7c:;
    g_addi64(c, 0x1807ffu);
    g_st64_u(c, 0xb3fcu);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x17c0ba9u);
    c->x[9] = (uint32_t)(0xffffffd8u);
    g_mov64(c, 0x48u);
    g_ldst_s(c, 0x1780ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x80129u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1700fa9u);
    g_addi64(c, 0x883e9u);
    g_addi64(c, 0x28129u);
    g_ldst_s(c, 0x1680fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1600fa9u);
    g_ldst_s(c, 0x1781fa9u);
    g_st64_u(c, 0x67e9u);
    g_ldst_s(c, 0x1701fa9u);
    g_st64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1681fa9u);
    g_stp64_d(c, 0x257ca4u);
    v_stp_p(c, 0x257ca4u);
    g_st64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1601fa9u);
    g_st64_u(c, 0x5be9u);
    g_ld64_u(c, 0x67e9u);
    v_stp_p(c, 0x157c62u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1e00fa9u);
    g_ld64_u(c, 0x5fe9u);
    v_stp_p(c, 0x57c20u);
    g_ldst_s(c, 0x1d80fa9u);
    g_ld64_u(c, 0x5be9u);
    g_ldst_s(c, 0x1d00fa9u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[1]);
    g_st64_u(c, 0x47e3u);
    g_ldst_s(c, 0x1c80bbfu);
    g_stp64_d(c, 0xef7520u);
    if (c->x[1] == 0) { goto L_403dd30; }
    g_st8_u(c, 0x1fu);
L_403dd30:;
    c->x[9] = 0x403d978ull;
    g_addi64(c, 0x487aau);
    g_stp64_d(c, 0xe17549u);
    c->x[9] = 0x403e8a0ull;
    g_addi64(c, 0x807a0u);
    g_addi64(c, 0x307a2u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x403dd5cull; f_403cc28(c);
    g_ldst_s(c, 0x1c81ba0u);
    g_ldp64_d(c, 0x5d7fddu);
    g_ld64_u(c, 0xb3fcu);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_403dd70(Cpu *c) {
    FN_ENTER(0x403dd70ull);
L_403dd70:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_ldp32_d(c, 0x15688u);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x32b7u);
    g_st32_u(c, 0x3e68u);
    g_ld32_u(c, 0xaa9u);
    g_st32_u(c, 0x4269u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - 0x45u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_403ddc4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x400u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x20u);
    g_st32_u(c, 0x3e68u);
L_403ddc4:;
    g_lds_u(c, 0x1801c48u);
    g_ld8_u(c, 0x6a9u);
    if (((c->x[9] >> 3) & 1) != 0) { goto L_403ddf8; }
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403dde4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_st32_u(c, 0x1c49u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_403e118; }
L_403dde4:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_403ddf0:;
    v_ld_u(c, 0xd08u);
    goto L_403de2c;
L_403ddf8:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403de0c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_st32_u(c, 0x1c49u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_403e124; }
L_403de0c:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x49u);
L_403de20:;
    v_ld_u(c, 0x1100u);
    c->x[30] = 0x403de28ull; f_42c677c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
L_403de2c:;
    fp_cmp_p(c, 0xc08u);
    if (COND_PL(c)) { goto L_403de3c; }
    c->x[8] = (uint32_t)(0x2du);
    goto L_403de5c;
L_403de3c:;
    g_ld32_u(c, 0x3e68u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_403de50; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_403de58; }
    g_st32_u(c, 0x367fu);
    goto L_403de68;
L_403de50:;
    c->x[8] = (uint32_t)(0x2bu);
    goto L_403de5c;
L_403de58:;
    c->x[8] = (uint32_t)(0u | 0x20u);
L_403de5c:;
    g_st8_u(c, 0xca68u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3668u);
L_403de68:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x403de70ull; f_42ca34c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_403de80; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x403de7cull; f_42bcf0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_403e000; }
L_403de80:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x403de88ull; f_42ca34c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_403dea0; }
    c->x[9] = (uint64_t)(0x455e000ull);
    c->x[10] = (uint64_t)(0x455e000ull);
    g_addi64(c, 0x15c129u);
    g_addi64(c, 0x15814au);
    goto L_403debc;
L_403dea0:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x403dea8ull; f_42bcf0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_403e584; }
    c->x[9] = (uint64_t)(0x455e000ull);
    c->x[10] = (uint64_t)(0x455e000ull);
    g_addi64(c, 0x164129u);
    g_addi64(c, 0x16014au);
L_403debc:;
    g_ld32_u(c, 0x3e68u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x400u));
    g_csel(c, 0x8a555u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffffefu);
    g_st32_u(c, 0x3e69u);
    g_ld32_u(c, 0x4269u);
    g_ld32_u(c, 0x3676u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x3u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[22]);
    if (((c->x[8] >> 3) & 1) != 0) { goto L_403df14; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403df14; }
    c->x[22] = (uint32_t)(0u | 0x20u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_403def4:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f6u);
    rt_blr(c, 8, 0x403df08u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_403def4; }
    g_ld32_u(c, 0x3676u);
L_403df14:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_403df40; }
    g_addi64(c, 0x32277u);
L_403df20:;
    g_ldst_s(c, 0x152e8u);
    g_addi64(c, 0x83e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    rt_blr(c, 9, 0x403df38u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_403df20; }
L_403df40:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403df7c; }
    g_ld32_u(c, 0x3e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_403df7c; }
    c->x[22] = (uint32_t)(0u | 0x30u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_403df60:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f6u);
    rt_blr(c, 8, 0x403df74u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_403df60; }
L_403df7c:;
    g_ld8_u(c, 0x2a8u);
    g_ldp64_d(c, 0x14c09u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 9, 0x403df98u);
    g_ld8_u(c, 0x6a8u);
    g_ldp64_d(c, 0x14c09u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    rt_blr(c, 9, 0x403dfb0u);
    g_ld8_u(c, 0xaa8u);
    g_ldp64_d(c, 0x14c09u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    rt_blr(c, 9, 0x403dfc8u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403e588; }
    g_ld32_u(c, 0x3e68u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_403e588; }
    c->x[21] = (uint32_t)(0u | 0x20u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_403dfe0:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f5u);
    rt_blr(c, 8, 0x403dff4u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_403dfe0; }
    goto L_403e588;
L_403e000:;
    fp_dp1_p(c, 0x4900u);
    fp_cmp_p(c, 0xc08u);
    fp_csel_d(c, COND_MI(c), 0, 0, 8);
    g_addsub_is(c, 0x22a9fu);
    c->x[24] = (uint32_t)(0x11u);
    g_csel(c, 0x65308u);
    g_addsub_is(c, 0x229fu);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x2134u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_addsub_is(c, 0xca91fu);
    if (COND_EQ(c)) { goto L_403e050; }
    g_addsub_is(c, 0xcc91fu);
    if (COND_EQ(c)) { goto L_403e130; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xce91fu);
    if (COND_NE(c)) { goto L_403e588; }
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x26ffe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
L_403e050:;
    g_addsub_is(c, 0x22a9fu);
    g_csel(c, 0x65316u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0x19u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x403e068ull; f_42c41bc(c);
    g_addi64(c, 0x1a269u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403e09c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
L_403e07c:;
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1108u);
    g_ld8_u(c, 0x16cu);
    g_ldst_s(c, 0x1ff016cu);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_403e07c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x1a109u);
L_403e09c:;
    if (((c->x[22] >> 31) & 1) != 0) { goto L_403e0d4; }
    g_addsub_is(c, 0x22a9fu);
    g_csel(c, 0x5e288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x1714au);
L_403e0b4:;
    g_ldst_x(c, 0x1a2a6bu);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_403e0d8; }
    g_addi64(c, 0x1754bu);
    g_addi64(c, 0x154au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x2d7fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_403e0b4; }
L_403e0d4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_403e0d8:;
    g_ld8_u(c, 0x92cu);
    g_ld8_u(c, 0x52au);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x1297fu);
    if (COND_HI(c)) { goto L_403e14c; }
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3129u);
    c->x[13] = (uint32_t)(0xau);
L_403e0f8:;
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((uint64_t)(uint8_t)c->x[12]));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_ldst_s(c, 0x1512cu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x149dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_403e0f8; }
    goto L_403e150;
L_403e118:;
    g_ld64_u(c, 0x849u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_403ddf0;
L_403e124:;
    g_ld64_u(c, 0x849u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_403de20;
L_403e130:;
    if (((c->x[20] >> 31) & 1) != 0) { goto L_403e448; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x6a9fu);
    if (COND_CS(c)) { goto L_403e450; }
    fp_imm_d(c, 1, 0x4014000000000000ull);
    goto L_403e47c;
L_403e14c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_403e150:;
    g_addsub_is(c, 0x5a95fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x30ad69u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x2156u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_st32_u(c, 0x3a69u);
    g_addsub_is(c, 0xce91fu);
    if (COND_NE(c)) { goto L_403e198; }
    g_ld32_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_addsub_is(c, 0x813fu);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[20], (uint32_t)c->x[9]); else c->nzcv = 0x80000000ull;
    if (COND_GE(c)) { goto L_403e42c; }
    if ((uint32_t)c->x[8] != 0) { goto L_403e198; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a3f4u);
L_403e198:;
    g_ldp32_d(c, 0x1b4d18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x63u);
    g_addsub_is(c, 0x18c91fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x24a117u);
    g_ldp32_d(c, 0x1f4d28u);
    g_addsub_is(c, 0x2a9fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    if (COND_LT(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    g_csel(c, 0x2053eau);
    c->x[10] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x3u);
    g_addsub_rs(c, 0x1515fu);
    g_csel(c, 0x5aa8au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[24]);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] != 0) { goto L_403e210; }
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_403e210; }
    c->x[24] = (uint32_t)(0u | 0x20u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_403e1f0:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f8u);
    rt_blr(c, 8, 0x403e204u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e1f0; }
    g_ld32_u(c, 0x3678u);
L_403e210:;
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_403e23c; }
    g_addi64(c, 0x32279u);
L_403e21c:;
    g_ldst_s(c, 0x15328u);
    g_addi64(c, 0x83e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    rt_blr(c, 9, 0x403e234u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e21c; }
L_403e23c:;
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_403e278; }
    g_ld32_u(c, 0x3e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_403e278; }
    c->x[24] = (uint32_t)(0u | 0x30u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_403e25c:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f8u);
    rt_blr(c, 8, 0x403e270u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e25c; }
L_403e278:;
    g_ld8_u(c, 0x6268u);
    g_ldp64_d(c, 0x14c09u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    rt_blr(c, 9, 0x403e290u);
    g_addsub_is(c, 0xa9fu);
    if (COND_GT(c)) { goto L_403e2a0; }
    g_ld8_u(c, 0xf268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_403e324; }
L_403e2a0:;
    g_ldp64_d(c, 0x14c08u);
    c->x[9] = (uint32_t)(0x2eu);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e9u);
    rt_blr(c, 8, 0x403e2b8u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403e324; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_rs(c, 0x1511fu);
    g_csel(c, 0x62296u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[22]);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_403e2fc; }
    g_addi64(c, 0x19278u);
L_403e2dc:;
    g_ldst_s(c, 0x15308u);
    g_addi64(c, 0x83e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    rt_blr(c, 9, 0x403e2f4u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e2dc; }
L_403e2fc:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403e324; }
    c->x[22] = (uint32_t)(0u | 0x30u);
L_403e308:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f6u);
    rt_blr(c, 8, 0x403e31cu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e308; }
L_403e324:;
    g_ld32_u(c, 0x3e68u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x400u));
    c->x[8] = (uint32_t)(0x65u);
    c->x[9] = (uint32_t)(0x45u);
    g_csel(c, 0xa128u);
    g_addi64(c, 0x83e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    rt_blr(c, 9, 0x403e34cu);
    g_ld32_u(c, 0x3a68u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_403e360; }
    g_ldp64_d(c, 0x14c08u);
    c->x[9] = (uint32_t)(0x2bu);
    goto L_403e370;
L_403e360:;
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_st32_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x2du);
    g_ldp64_d(c, 0x14c08u);
L_403e370:;
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e9u);
    rt_blr(c, 8, 0x403e380u);
    g_ld32_u(c, 0x3a6cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)(0x66660000u);
    g_addi64(c, 0x1508u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    c->x[10] = (uint32_t)(0xfffffff6u);
    g_addi64(c, 0x83ebu);
L_403e39c:;
    c->x[13] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[14] = (uint64_t)(ROR64(c->x[13], 63) & 0x1ull);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 63) & 1)) & 0xffffffffc0000000ull) | (ROR64(c->x[13], 34) & 0x3fffffffull));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13] * (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x30u);
    g_ldst_x(c, 0x18216cu);
    g_addi64(c, 0x110cu);
    g_addi64(c, 0x1508u);
    g_addsub_is(c, 0x2d9fu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[13]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_403e39c; }
    g_addi64(c, 0x83f4u);
L_403e3d0:;
    g_ldst_s(c, 0x15288u);
    g_addi64(c, 0xc3e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x33e8u);
    rt_blr(c, 9, 0x403e3e8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e3d0; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_403e588; }
    g_ld32_u(c, 0x3e68u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_403e588; }
    c->x[20] = (uint32_t)(0u | 0x20u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_403e40c:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f4u);
    rt_blr(c, 8, 0x403e420u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e40c; }
    goto L_403e588;
L_403e42c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5148u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    goto L_403e580;
L_403e448:;
    fp_imm_d(c, 1, 0x4014000000000000ull);
    goto L_403e498;
L_403e450:;
    c->x[10] = (uint64_t)(0x455e000ull);
    v_ld_u(c, 0x54d42u);
    fp_imm_d(c, 1, 0x4014000000000000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[20]);
L_403e464:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100824u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100884u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e464; }
L_403e47c:;
    if ((uint32_t)c->x[8] == 0) { goto L_403e498; }
    c->x[9] = (uint64_t)(0x455e000ull);
    v_ld_u(c, 0x54d22u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_403e48c:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e48c; }
L_403e498:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0x19u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x403e4acull; f_42c41bc(c);
    g_ld8_u(c, 0x6a68u);
    g_st8_u(c, 0x6668u);
    g_ld8_u(c, 0x7668u);
    g_ld8_u(c, 0x6e69u);
    g_ld8_u(c, 0x726au);
    g_st8_u(c, 0x7268u);
    g_ld8_u(c, 0x7e68u);
    g_st8_u(c, 0x6a69u);
    g_ld8_u(c, 0x7a69u);
    g_st8_u(c, 0x7a68u);
    g_ld8_u(c, 0x8268u);
    g_st8_u(c, 0x7e68u);
    g_ld8_u(c, 0x8668u);
    g_st8_u(c, 0x8268u);
    g_ld8_u(c, 0x8a68u);
    g_st8_u(c, 0x8668u);
    g_ld8_u(c, 0x8e68u);
    g_st8_u(c, 0x8a68u);
    g_ld8_u(c, 0x9268u);
    g_st8_u(c, 0x8e68u);
    g_ld8_u(c, 0x9668u);
    g_st8_u(c, 0x9268u);
    g_ld8_u(c, 0x9a68u);
    g_st8_u(c, 0x9668u);
    g_ld8_u(c, 0x9e68u);
    g_st8_u(c, 0x9a68u);
    g_ld8_u(c, 0xa268u);
    g_st8_u(c, 0x6e6au);
    g_ld8_u(c, 0xb26au);
    g_st8_u(c, 0x7669u);
    g_st8_u(c, 0x9e68u);
    g_ld8_u(c, 0xa668u);
    g_st8_u(c, 0xa268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    g_ld8_u(c, 0xae68u);
    c->x[9] = (uint32_t)(0u | 0u);
    if (COND_HI(c)) { goto L_403e568; }
    g_addi64(c, 0x2d26bu);
    c->x[12] = (uint32_t)(0xau);
L_403e54c:;
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((uint64_t)(uint8_t)c->x[10]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_ldst_s(c, 0x1516au);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x149bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_403e54c; }
L_403e568:;
    g_addsub_is(c, 0x5a91fu);
    g_csel(c, 0x30a528u);
    g_st32_u(c, 0x3a68u);
    c->x[1] = (uint32_t)(0x11u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_403e580:;
    c->x[30] = 0x403e584ull; f_403e5ac(c);
L_403e584:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_403e588:;
    v_ld_u(c, 0x4fe8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld64_u(c, 0xff9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_403e5ac(Cpu *c) {
    FN_ENTER(0x403e5acull);
L_403e5ac:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ldp32_d(c, 0x1b4d17u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x293fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x25a128u);
    g_ldp32_d(c, 0x1f4d49u);
    g_addsub_is(c, 0x2a9fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x4u);
    if (COND_LT(c)) (void)subs32(c, (uint32_t)c->x[11], 0x0u); else c->nzcv = 0x0ull;
    g_csel(c, 0x2053ebu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1511fu);
    g_csel(c, 0x5a288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[22] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x18u);
    g_addsub_is(c, 0x2adfu);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_403e648; }
    c->x[23] = (uint32_t)(0u | 0x20u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_403e628:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23f7u);
    rt_blr(c, 8, 0x403e63cu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e628; }
    g_ld32_u(c, 0x3677u);
L_403e648:;
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_403e674; }
    g_addi64(c, 0x32278u);
L_403e654:;
    g_ldst_s(c, 0x15308u);
    g_addi64(c, 0xc3e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x33e8u);
    rt_blr(c, 9, 0x403e66cu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e654; }
L_403e674:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_403e6b0; }
    g_ld32_u(c, 0x3e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_403e6b0; }
    c->x[23] = (uint32_t)(0u | 0x30u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_403e694:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x43f7u);
    rt_blr(c, 8, 0x403e6a8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e694; }
L_403e6b0:;
    g_ld32_u(c, 0x3a68u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_403e754; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1553fu);
    g_csel(c, 0x2522b8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[24]);
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_403e6f4; }
    g_addi64(c, 0x18279u);
L_403e6d4:;
    g_ldst_s(c, 0x15328u);
    g_addi64(c, 0x203e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x83e8u);
    rt_blr(c, 9, 0x403e6ecu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e6d4; }
L_403e6f4:;
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_403e71c; }
    c->x[24] = (uint32_t)(0u | 0x30u);
L_403e700:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x243e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x93f8u);
    rt_blr(c, 8, 0x403e714u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e700; }
L_403e71c:;
    g_ld64_u(c, 0x1e68u);
    g_addsub_is(c, 0x2a9fu);
    g_csel(c, 0x257fe9u);
    if (((c->x[8] >> 34) & 1) != 0) { goto L_403e730; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_403e854; }
L_403e730:;
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x2522b7u);
    c->x[9] = (uint32_t)(0x2eu);
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x283e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa3e9u);
    rt_blr(c, 8, 0x403e750u);
    goto L_403e7e0;
L_403e754:;
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_st32_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x143e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x53e9u);
    rt_blr(c, 8, 0x403e774u);
    g_addsub_is(c, 0xa9fu);
    if (COND_GT(c)) { goto L_403e784; }
    g_ld8_u(c, 0xf268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_403e79c; }
L_403e784:;
    g_ldp64_d(c, 0x14c08u);
    c->x[9] = (uint32_t)(0x2eu);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x63e9u);
    rt_blr(c, 8, 0x403e79cu);
L_403e79c:;
    g_ld32_u(c, 0x3a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x1511fu);
    g_csel(c, 0x62298u);
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_403e7d8; }
    c->x[23] = (uint32_t)(0u | 0x30u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_403e7bc:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x73f7u);
    rt_blr(c, 8, 0x403e7d0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e7bc; }
L_403e7d8:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[24]);
L_403e7e0:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403e854; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x5a295u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[21]);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_403e82c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x18117u);
L_403e80c:;
    g_ldst_s(c, 0x152e8u);
    g_addi64(c, 0x2c3e1u);
    g_ldp64_d(c, 0x14c09u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xb3e8u);
    rt_blr(c, 9, 0x403e824u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e80c; }
L_403e82c:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403e854; }
    c->x[21] = (uint32_t)(0u | 0x30u);
L_403e838:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x383e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe3f5u);
    rt_blr(c, 8, 0x403e84cu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e838; }
L_403e854:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_403e884; }
    g_ld32_u(c, 0x3e68u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_403e884; }
    c->x[20] = (uint32_t)(0u | 0x20u);
L_403e868:;
    g_ldp64_d(c, 0x14c08u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1cc03b4u);
    rt_blr(c, 8, 0x403e87cu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e868; }
L_403e884:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_403e8a0(Cpu *c) {
    FN_ENTER(0x403e8a0ull);
L_403e8a0:;
    g_ld32_u(c, 0x1c48u);
    g_ld8_u(c, 0x429u);
    if (((c->x[9] >> 3) & 1) != 0) { goto L_403e8cc; }
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403e8c0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_st32_u(c, 0x1c48u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_403e8f4; }
L_403e8c0:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8108u);
    goto L_403e8f0;
L_403e8cc:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_403e8e0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_st32_u(c, 0x1c48u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_403e8f4; }
L_403e8e0:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x10108u);
L_403e8f0:;
    g_st64_u(c, 0x48u);
L_403e8f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_403e8fc(Cpu *c) {
    FN_ENTER(0x403e8fcull);
L_403e8fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xbu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x162u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x403e934ull; f_403e940(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403e940(Cpu *c) {
    FN_ENTER(0x403e940ull);
L_403e940:;
    if ((uint32_t)c->x[5] == 0) { goto L_403e98c; }
    g_ld8_u(c, 0x91u);
    c->x[12] = 0x455e1dcull;
    c->x[8] = (uint64_t)(c->x[12] + c->x[17]);
    g_ld8_u(c, 0x512u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[5] & 0xffffffffull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    g_addsub_rs(c, 0x1c93fu);
    if (COND_CS(c)) { goto L_403e9a0; }
    g_mov64(c, 0x128u);
    g_mov64(c, 0x14bu);
L_403e970:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0xau);
    g_st64_u(c, 0x28u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403e98c:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1fu);
    g_st64_u(c, 0x3fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403e9a0:;
    c->x[16] = (uint64_t)(0x455e000ull);
    c->x[14] = (uint32_t)(0xd800u);
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[15] = (uint32_t)(0xdc00u);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0x128u);
    g_addi64(c, 0x18c210u);
L_403e9bc:;
    if (c->x[11] == 0) { goto L_403eb1c; }
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xffu);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] - 0x1u);
    g_addsub_is(c, 0x6a5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    g_ldst_x(c, 0x5d4a12u);
    c->x[18] = (uint64_t)(c->x[18] + c->x[16]);
    { uint64_t jt_ = c->x[18]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x403e9dcu: goto L_403e9dc; case 0x403e9f8u: goto L_403e9f8; case 0x403ea30u: goto L_403ea30; case 0x403ea88u: goto L_403ea88; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_403e9dc:;
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0xffu);
    g_addi64(c, 0x156bu);
    g_addi64(c, 0x1508u);
    g_ldst_s(c, 0x24451u);
    if (c->x[8] == 0) { goto L_403eb3c; }
    g_addi64(c, 0x1084u);
    goto L_403eb04;
L_403e9f8:;
    c->x[18] = (uint32_t)((uint32_t)c->x[17] & 0x1eu);
    if ((uint32_t)c->x[18] == 0) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    g_ld8_u(c, 0x492u);
    c->x[3] = (uint32_t)((uint32_t)c->x[18] & 0xc0u);
    g_addsub_is(c, 0x10087fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0x3fu);
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xfffff800u) | ((((uint32_t)c->x[18] & 0xfffff83fu) | (ROR32((uint32_t)c->x[17], 26) & 0x7c0u)) & 0x7ffu));
    g_addi64(c, 0x156bu);
    g_ldst_s(c, 0x24452u);
    g_addi64(c, 0x2508u);
    if (c->x[8] == 0) { goto L_403eb3c; }
    g_addi64(c, 0x2084u);
    goto L_403eb04;
L_403ea30:;
    g_ld8_u(c, 0x483u);
    c->x[18] = (uint32_t)((uint32_t)c->x[3] & 0xc0u);
    g_addsub_is(c, 0x100a5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    g_ld8_u(c, 0x892u);
    c->x[5] = (uint32_t)((uint32_t)c->x[18] & 0xc0u);
    g_addsub_is(c, 0x1008bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[17], 20) & 0xf000u);
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xfffff000u) | ((((uint32_t)c->x[17] & 0xfffff03fu) | (ROR32((uint32_t)c->x[3], 26) & 0xfc0u)) & 0xfffu));
    c->x[3] = (uint32_t)((uint32_t)c->x[17] & 0xf800u);
    if ((uint32_t)c->x[3] == 0) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    g_addsub_rs(c, 0x1387fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0x3fu);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[17]);
    g_addi64(c, 0x156bu);
    g_ldst_s(c, 0x24451u);
    g_addi64(c, 0x3508u);
    if (c->x[8] == 0) { goto L_403eb3c; }
    g_addi64(c, 0x3084u);
    goto L_403eb04;
L_403ea88:;
    g_ld8_u(c, 0x492u);
    c->x[3] = (uint32_t)((uint32_t)c->x[18] & 0xc0u);
    g_addsub_is(c, 0x10087fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    g_ld8_u(c, 0x883u);
    c->x[5] = (uint32_t)((uint32_t)c->x[3] & 0xc0u);
    g_addsub_is(c, 0x1008bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    g_ld8_u(c, 0xc85u);
    c->x[6] = (uint32_t)((uint32_t)c->x[5] & 0xc0u);
    g_addsub_is(c, 0x1008dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[17], 14) & 0x1c0000u);
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xfffc0000u) | ((((uint32_t)c->x[17] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[18], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xfffff000u) | ((((uint32_t)c->x[17] & 0xfffff03fu) | (ROR32((uint32_t)c->x[3], 26) & 0xfc0u)) & 0xfffu));
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffffffc0u) | ((((uint32_t)c->x[17] & 0xffffffc0u) | ((uint32_t)c->x[5] & 0x3fu)) & 0x3fu));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] - 0x10000u);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[17], 20) & 0xfffu);
    if ((uint32_t)c->x[18] != 0) { __asm__ volatile("" ::: "memory"); goto L_403e970; }
    g_addsub_is(c, 0x2d7fu);
    if (COND_EQ(c)) { goto L_403eb20; }
    c->x[18] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[17] >> 10));
    g_st16_u(c, 0x52u);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[15]);
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xfffffc00u) | ((((uint32_t)c->x[18] & 0xfffffc00u) | ((uint32_t)c->x[17] & 0x3ffu)) & 0x3ffu));
    g_addi64(c, 0x256bu);
    g_addi64(c, 0x4508u);
    g_st16_u(c, 0x452u);
    if (c->x[8] == 0) { goto L_403eb3c; }
    g_addi64(c, 0x4042u);
    g_addi64(c, 0x4084u);
L_403eb04:;
    g_ld8_u(c, 0x91u);
    c->x[18] = (uint64_t)(c->x[12] + c->x[17]);
    g_ld8_u(c, 0x652u);
    g_addsub_rs(c, 0x1c91fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_403e9bc; }
    __asm__ volatile("" ::: "memory"); goto L_403e970;
L_403eb1c:;
    c->x[13] = (uint64_t)(0ull | 0ull);
L_403eb20:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[13]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0xau);
    g_st64_u(c, 0x28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403eb3c:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    g_st64_u(c, 0xau);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x29u);
    return;
}
void f_403eb54(Cpu *c) {
    FN_ENTER(0x403eb54ull);
L_403eb54:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    hle_strlen(c);
    g_mov64(c, 0x5u);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x403eb98ull; f_403e940(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403eba4; }
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x58a27fu);
L_403eba4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_403ebb8(Cpu *c) {
    FN_ENTER(0x403ebb8ull);
L_403ebb8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xbu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x162u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x403ebf0ull; f_403ebfc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_403ebfc(Cpu *c) {
    FN_ENTER(0x403ebfcull);
L_403ebfc:;
    if ((uint32_t)c->x[5] == 0) { goto L_403ed68; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[5] & 0xffffffffull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    c->x[13] = (uint32_t)(0xfca00000u);
    c->x[11] = (uint32_t)(0xd800u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x2400u);
    c->x[14] = (uint32_t)(0xdc00u);
    g_mov64(c, 0x128u);
    g_mov64(c, 0x14cu);
    goto L_403ed3c;
L_403ec24:;
    g_addi64(c, 0x2084u);
    g_addi64(c, 0x158cu);
    g_addi64(c, 0x1508u);
    g_ldst_s(c, 0x1404fu);
    if (c->x[8] != 0) { goto L_403ed3c; }
    goto L_403ed7c;
L_403ec3c:;
    c->x[17] = (uint32_t)((uint32_t)c->x[15] & 0xf800u);
    if ((uint32_t)c->x[17] == 0) { goto L_403ecc4; }
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[15], 11) & 0x1fu);
    g_addsub_is(c, 0x36a1fu);
    if (COND_NE(c)) { goto L_403ecf0; }
    g_addsub_is(c, 0x2d10u);
    if (COND_EQ(c)) { goto L_403ed94; }
    g_ldst_s(c, 0x2d492u);
    g_addsub_rs(c, 0x12e3fu);
    if (COND_NE(c)) { goto L_403ec7c; }
    if (((c->x[15] >> 10) & 1) != 0) { goto L_403edd4; }
    c->x[15] = (uint32_t)((uint32_t)c->x[18] + ((uint32_t)c->x[15] << 10));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] & 0xfc00u);
    g_addsub_rs(c, 0x13a3fu);
    if (COND_NE(c)) { goto L_403edc4; }
L_403ec7c:;
    g_addsub_is(c, 0x8d91u);
    if (COND_CC(c)) { goto L_403ed4c; }
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[18] = (uint32_t)(0u | 0x80u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffffc0u) | ((((uint32_t)c->x[8] & 0xfffc0u) | (ROR32((uint32_t)c->x[15], 12) & 0xfff0003fu)) & 0x3fu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[15], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xffffffc0u) | ((((uint32_t)c->x[18] & 0xffffffc0u) | ((uint32_t)c->x[15] & 0x3fu)) & 0x3fu));
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 18) & 0x3fffu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] | 0xf0u);
    g_st8_u(c, 0x4fu);
    g_st8_u(c, 0x448u);
    g_st8_u(c, 0x84cu);
    g_st8_u(c, 0xc52u);
    g_addi64(c, 0x4042u);
    g_mov64(c, 0x208u);
    g_mov64(c, 0x22cu);
    goto L_403ed24;
L_403ecc4:;
    g_addsub_is(c, 0x4d90u);
    if (COND_CC(c)) { goto L_403ed4c; }
    c->x[12] = (uint32_t)(0u | 0xc0u);
    c->x[17] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffe0u) | ((((uint32_t)c->x[12] & 0x3ffffe0u) | (ROR32((uint32_t)c->x[15], 6) & 0xfc00001fu)) & 0x1fu));
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffffffc0u) | ((((uint32_t)c->x[17] & 0xffffffc0u) | ((uint32_t)c->x[15] & 0x3fu)) & 0x3fu));
    g_st8_u(c, 0x4cu);
    g_st8_u(c, 0x451u);
    g_addi64(c, 0x2042u);
    g_mov64(c, 0x20cu);
    goto L_403ed24;
L_403ecf0:;
    g_addsub_is(c, 0x6d90u);
    if (COND_CC(c)) { goto L_403ed4c; }
    c->x[17] = (uint32_t)(0u | 0x80u);
    c->x[18] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[15], 12) & 0xfffffu);
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xffffffc0u) | ((((uint32_t)c->x[18] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[15], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffffffc0u) | ((((uint32_t)c->x[17] & 0xffffffc0u) | ((uint32_t)c->x[15] & 0x3fu)) & 0x3fu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0xe0u);
    g_st8_u(c, 0x4cu);
    g_mov64(c, 0x20cu);
    g_st8_u(c, 0x452u);
    g_st8_u(c, 0x851u);
    g_addi64(c, 0x3042u);
L_403ed24:;
    g_addi64(c, 0x1508u);
    if (c->x[8] == 0) { goto L_403ed7c; }
    g_addi64(c, 0x2084u);
    g_ld16_u(c, 0x8fu);
    g_addsub_is(c, 0xfe9ffu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_403ec3c; }
L_403ed3c:;
    g_ld16_u(c, 0x8fu);
    g_addsub_is(c, 0x1009ffu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_403ec3c; }
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_403ec24; }
L_403ed4c:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[12]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0xau);
    g_st64_u(c, 0x28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403ed68:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1fu);
    g_st64_u(c, 0x3fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403ed7c:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[12]);
    g_st64_u(c, 0xau);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x29u);
    return;
L_403ed94:;
    c->x[13] = (uint32_t)((uint32_t)c->x[15] & 0xfc00u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_NE(c)) { goto L_403edd4; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[15], 22) & 0xfffffc00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x210000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 18) & 0x3fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0xf0u);
    g_st8_u(c, 0x48u);
    g_addi64(c, 0x158cu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_403edd4;
L_403edc4:;
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[15], 18) & 0x3fffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xf0u);
    g_addi64(c, 0x158cu);
    g_st8_u(c, 0x4bu);
L_403edd4:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[12]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0xau);
    g_st64_u(c, 0x28u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403edf0(Cpu *c) {
    FN_ENTER(0x403edf0ull);
L_403edf0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_403ee44; }
    g_ld16_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_403ee44; }
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8109u);
L_403ee1c:;
    g_ldst_s(c, 0x1fa152au);
    if ((uint32_t)c->x[10] == 0) { goto L_403ee7c; }
    g_ldst_s(c, 0x1fc152au);
    if ((uint32_t)c->x[10] == 0) { goto L_403ee84; }
    g_ldst_s(c, 0x1fe152au);
    if ((uint32_t)c->x[10] == 0) { goto L_403ee8c; }
    g_ldst_s(c, 0x8552au);
    g_addi64(c, 0x40a5u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_403ee1c; }
    goto L_403ee48;
L_403ee44:;
    c->x[5] = (uint64_t)(0ull | 0ull);
L_403ee48:;
    c->x[3] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x403ee60ull; f_403ebfc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403ee6c; }
    g_ldst_s(c, 0x1f81fa8u);
    g_ldst_x(c, 0x18227fu);
L_403ee6c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_403ee7c:;
    c->x[5] = (uint64_t)(c->x[5] | 0x1ull);
    __asm__ volatile("" ::: "memory"); goto L_403ee48;
L_403ee84:;
    c->x[5] = (uint64_t)(c->x[5] | 0x2ull);
    __asm__ volatile("" ::: "memory"); goto L_403ee48;
L_403ee8c:;
    c->x[5] = (uint64_t)(c->x[5] | 0x3ull);
    __asm__ volatile("" ::: "memory"); goto L_403ee48;
}
void f_403ee94(Cpu *c) {
    FN_ENTER(0x403ee94ull);
L_403ee94:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403ef0c; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
L_403eec8:;
    c->x[4] = (uint64_t)(c->x[21] + (uint64_t)(int64_t)(int32_t)c->x[23]);
    g_addi64(c, 0x287a0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x403eee4ull; f_403e940(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_403ef1c; }
    g_ld32_u(c, 0xbe8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1d81ba8u);
    g_addsub_is(c, 0xa9fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_403eec8; }
    goto L_403ef10;
L_403ef0c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_403ef10:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x276u);
    goto L_403ef20;
L_403ef1c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_403ef20:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_403ef38(Cpu *c) {
    FN_ENTER(0x403ef38ull);
L_403ef38:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_403efb0; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
L_403ef6c:;
    c->x[4] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[23] << 1));
    g_addi64(c, 0x287a0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x403ef88ull; f_403ebfc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_403efc0; }
    g_ld32_u(c, 0xbe8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1d81ba8u);
    g_addsub_is(c, 0xa9fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_403ef6c; }
    goto L_403efb4;
L_403efb0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_403efb4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x276u);
    goto L_403efc4;
L_403efc0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_403efc4:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_403efdc(Cpu *c) {
    FN_ENTER(0x403efdcull);
L_403efdc:;
    g_ld8_u(c, 0x48u);
    if ((uint32_t)c->x[8] == 0) { goto L_403f110; }
    c->x[11] = (uint64_t)(0x455e000ull);
    c->x[13] = (uint64_t)(0x455e000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_addi64(c, 0x1dc16bu);
    c->x[12] = (uint32_t)(0xd800u);
    g_addi64(c, 0x19c1adu);
L_403f000:;
    c->x[14] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[14] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[14]);
    g_ld8_u(c, 0x5ceu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    g_addsub_is(c, 0x69dfu);
    if (COND_HI(c)) { goto L_403f138; }
    g_ldst_x(c, 0x5d39aeu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[13]);
    { uint64_t jt_ = c->x[14]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x403f024u: goto L_403f024; case 0x403f02cu: goto L_403f02c; case 0x403f058u: goto L_403f058; case 0x403f0a4u: goto L_403f0a4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_403f024:;
    g_addi64(c, 0x1042u);
    goto L_403f0f4;
L_403f02c:;
    c->x[14] = (uint32_t)((uint32_t)c->x[8] & 0x1eu);
    if ((uint32_t)c->x[14] == 0) { goto L_403f150; }
    g_ld8_u(c, 0x44eu);
    c->x[15] = (uint64_t)(c->x[11] + c->x[14]);
    g_ld8_u(c, 0x5efu);
    if ((uint32_t)c->x[15] != 0) { goto L_403f15c; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x3fu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xfffff800u) | ((((uint32_t)c->x[14] & 0xfffff83fu) | (ROR32((uint32_t)c->x[8], 26) & 0x7c0u)) & 0x7ffu));
    g_addi64(c, 0x2042u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[14]);
    goto L_403f0f4;
L_403f058:;
    g_ld8_u(c, 0x44fu);
    c->x[14] = (uint64_t)(c->x[11] + c->x[15]);
    g_ld8_u(c, 0x5ceu);
    if ((uint32_t)c->x[14] != 0) { goto L_403f168; }
    g_ld8_u(c, 0x84eu);
    c->x[16] = (uint64_t)(c->x[11] + c->x[14]);
    g_ld8_u(c, 0x610u);
    if ((uint32_t)c->x[16] != 0) { goto L_403f174; }
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xf000u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfffff000u) | ((((uint32_t)c->x[16] & 0xfffff03fu) | (ROR32((uint32_t)c->x[15], 26) & 0xfc0u)) & 0xfffu));
    c->x[15] = (uint32_t)((uint32_t)c->x[16] & 0xf800u);
    if ((uint32_t)c->x[15] == 0) { goto L_403f124; }
    g_addsub_rs(c, 0x131ffu);
    if (COND_EQ(c)) { goto L_403f124; }
    c->x[8] = (uint32_t)((uint32_t)c->x[14] & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[16]);
    g_addi64(c, 0x3042u);
    goto L_403f0f4;
L_403f0a4:;
    g_ld8_u(c, 0x44eu);
    c->x[15] = (uint64_t)(c->x[11] + c->x[14]);
    g_ld8_u(c, 0x5efu);
    if ((uint32_t)c->x[15] != 0) { goto L_403f180; }
    g_ld8_u(c, 0x84fu);
    c->x[16] = (uint64_t)(c->x[11] + c->x[15]);
    g_ld8_u(c, 0x610u);
    if ((uint32_t)c->x[16] != 0) { goto L_403f18c; }
    g_ld8_u(c, 0xc50u);
    c->x[17] = (uint64_t)(c->x[11] + c->x[16]);
    g_ld8_u(c, 0x631u);
    if ((uint32_t)c->x[17] != 0) { goto L_403f198; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 14) & 0x1c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffc0000u) | ((((uint32_t)c->x[8] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[14], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffff000u) | ((((uint32_t)c->x[8] & 0xfffff03fu) | (ROR32((uint32_t)c->x[15], 26) & 0xfc0u)) & 0xfffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffffc0u) | ((((uint32_t)c->x[8] & 0xffffffc0u) | ((uint32_t)c->x[16] & 0x3fu)) & 0x3fu));
    c->x[14] = (uint32_t)((uint32_t)c->x[8] - 0x10000u);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 20) & 0xfffu);
    if ((uint32_t)c->x[14] != 0) { goto L_403f1a4; }
    g_addi64(c, 0x4042u);
L_403f0f4:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_403f144; }
    g_ldst_x(c, 0x592408u);
    g_ld8_u(c, 0x48u);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_403f000; }
    goto L_403f114;
L_403f110:;
    c->x[9] = (uint32_t)(0u | 0u);
L_403f114:;
    g_addsub_rs(c, 0x1053fu);
    if (COND_GE(c)) { goto L_403f12c; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x71241fu);
L_403f124:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f12c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f138:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f144:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f150:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f15c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f168:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f174:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f180:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f18c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f198:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f1a4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403f1b0(Cpu *c) {
    FN_ENTER(0x403f1b0ull);
L_403f1b0:;
    g_ld32_u(c, 0x4au);
    if ((uint32_t)c->x[10] == 0) { goto L_403f2c8; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4048u);
L_403f1c0:;
    g_addsub_is(c, 0xfe95fu);
    if (COND_HI(c)) { goto L_403f1dc; }
    g_addsub_rs(c, 0x1053fu);
    if (COND_GE(c)) { goto L_403f2f0; }
    g_ldst_x(c, 0x30240au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_403f2b8;
L_403f1dc:;
    g_addsub_is(c, 0xffe95fu);
    if (COND_LS(c)) { goto L_403f240; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    if ((uint32_t)c->x[11] == 0) { goto L_403f270; }
    g_addsub_is(c, 0x2097fu);
    if (COND_HI(c)) { goto L_403f308; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0x316bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_GE(c)) { goto L_403f314; }
    c->x[14] = (uint32_t)(0u | 0x80u);
    c->x[15] = (uint32_t)(0u | 0x80u);
    c->x[16] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[10], 18) & 0x3fffu);
    c->x[13] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0xfffc0u) | (ROR32((uint32_t)c->x[10], 12) & 0xfff0003fu)) & 0x3fu));
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffffffc0u) | ((((uint32_t)c->x[15] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[10], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xffffffc0u) | ((((uint32_t)c->x[16] & 0xffffffc0u) | ((uint32_t)c->x[10] & 0x3fu)) & 0x3fu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0xf0u);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x1acu);
    g_st8_u(c, 0x5aeu);
    g_st8_u(c, 0x9afu);
    g_ldst_x(c, 0x182c10u);
    goto L_403f2b8;
L_403f240:;
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_GE(c)) { goto L_403f2fc; }
    c->x[12] = (uint32_t)(0u | 0xc0u);
    c->x[13] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffe0u) | ((((uint32_t)c->x[12] & 0x3ffffe0u) | (ROR32((uint32_t)c->x[10], 6) & 0xfc00001fu)) & 0x1fu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffc0u) | ((uint32_t)c->x[10] & 0x3fu)) & 0x3fu));
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_ldst_x(c, 0x30240cu);
    g_ldst_x(c, 0x182c0du);
    goto L_403f2b8;
L_403f270:;
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 11) & 0x1fffffu);
    g_addsub_is(c, 0x3697fu);
    if (COND_EQ(c)) { goto L_403f320; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0x216bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_GE(c)) { goto L_403f32c; }
    c->x[12] = (uint32_t)(0u | 0xe0u);
    c->x[14] = (uint32_t)(0u | 0x80u);
    c->x[15] = (uint32_t)(0u | 0x80u);
    c->x[13] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xfffffff0u) | ((((uint32_t)c->x[12] & 0xffff0u) | (ROR32((uint32_t)c->x[10], 12) & 0xfff0000fu)) & 0xfu));
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[10], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffffffc0u) | ((((uint32_t)c->x[15] & 0xffffffc0u) | ((uint32_t)c->x[10] & 0x3fu)) & 0x3fu));
    c->x[10] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x1acu);
    g_st8_u(c, 0x5aeu);
    g_ldst_x(c, 0x182c0fu);
L_403f2b8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_s(c, 0x4590au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_403f1c0; }
    goto L_403f2cc;
L_403f2c8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_403f2cc:;
    g_addsub_rs(c, 0x1053fu);
    if (COND_GE(c)) { goto L_403f2e4; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x30241fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f2e4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f2f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f2fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f308:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f314:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f320:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f32c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403f338(Cpu *c) {
    FN_ENTER(0x403f338ull);
L_403f338:;
    g_st32_u(c, 0x1fu);
    g_ld8_u(c, 0x2du);
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[13] == 0) { goto L_403f458; }
    c->x[10] = (uint64_t)(0x455e000ull);
    c->x[12] = (uint64_t)(0x455e000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1dc14au);
    c->x[11] = (uint32_t)(0xd800u);
    g_addi64(c, 0x1ac18cu);
L_403f360:;
    c->x[8] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8]);
    g_ld8_u(c, 0x508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_403f460; }
    g_ldst_x(c, 0x5d2188u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[12]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x403f384u: goto L_403f384; case 0x403f38cu: goto L_403f38c; case 0x403f3acu: goto L_403f3ac; case 0x403f3f4u: goto L_403f3f4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_403f384:;
    g_addi64(c, 0x1021u);
    goto L_403f444;
L_403f38c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[13] & 0x1eu);
    if ((uint32_t)c->x[8] == 0) { goto L_403f46c; }
    g_ld8_u(c, 0x428u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { goto L_403f478; }
    g_addi64(c, 0x2021u);
    goto L_403f444;
L_403f3ac:;
    g_ld8_u(c, 0x428u);
    c->x[14] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld8_u(c, 0x5ceu);
    if ((uint32_t)c->x[14] != 0) { goto L_403f484; }
    g_ld8_u(c, 0x82eu);
    c->x[14] = (uint64_t)(c->x[10] + c->x[14]);
    g_ld8_u(c, 0x5ceu);
    if ((uint32_t)c->x[14] != 0) { goto L_403f490; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 26) & 0xffffffc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x800u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xfffu) | (ROR32((uint32_t)c->x[13], 20) & 0xfffff000u)) & 0xffffffffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[8] & 0xf800u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[13] == 0) { goto L_403f458; }
    g_addsub_rs(c, 0x12dbfu);
    if (COND_EQ(c)) { goto L_403f458; }
    g_addi64(c, 0x3021u);
    goto L_403f444;
L_403f3f4:;
    g_ld8_u(c, 0x428u);
    c->x[14] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld8_u(c, 0x5ceu);
    if ((uint32_t)c->x[14] != 0) { goto L_403f49c; }
    g_ld8_u(c, 0x82eu);
    c->x[15] = (uint64_t)(c->x[10] + c->x[14]);
    g_ld8_u(c, 0x5efu);
    if ((uint32_t)c->x[15] != 0) { goto L_403f4a8; }
    g_ld8_u(c, 0xc2fu);
    c->x[16] = (uint64_t)(c->x[10] + c->x[15]);
    g_ld8_u(c, 0x610u);
    if ((uint32_t)c->x[16] != 0) { goto L_403f4b4; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 14) & 0x1c0000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffc0000u) | ((((uint32_t)c->x[13] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[8], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffff000u) | ((((uint32_t)c->x[13] & 0xfffff03fu) | (ROR32((uint32_t)c->x[14], 26) & 0xfc0u)) & 0xfffu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffc0u) | ((uint32_t)c->x[15] & 0x3fu)) & 0x3fu));
    c->x[8] = (uint32_t)((uint32_t)c->x[13] - 0x10000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    if ((uint32_t)c->x[8] != 0) { goto L_403f4c0; }
    g_addi64(c, 0x4021u);
L_403f444:;
    g_st32_u(c, 0x9u);
    g_ld8_u(c, 0x2du);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_403f360; }
    c->x[8] = (uint32_t)(0u | 0u);
L_403f458:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f460:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f46c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f478:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f484:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f490:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f49c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f4a8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f4b4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f4c0:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403f4cc(Cpu *c) {
    FN_ENTER(0x403f4ccull);
L_403f4cc:;
    g_st32_u(c, 0x1fu);
    g_ld32_u(c, 0x2au);
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[10] == 0) { goto L_403f540; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4029u);
L_403f4e4:;
    g_addsub_is(c, 0x10095fu);
    if (COND_CS(c)) { goto L_403f4f4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_403f52c;
L_403f4f4:;
    g_addsub_is(c, 0x100095fu);
    if (COND_CC(c)) { goto L_403f514; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    if ((uint32_t)c->x[11] == 0) { goto L_403f51c; }
    g_addsub_is(c, 0x2097fu);
    if (COND_HI(c)) { goto L_403f548; }
    c->x[10] = (uint32_t)(0u | 0x4u);
    goto L_403f52c;
L_403f514:;
    c->x[10] = (uint32_t)(0u | 0x2u);
    goto L_403f52c;
L_403f51c:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 11) & 0x1fffffu);
    g_addsub_is(c, 0x3695fu);
    if (COND_EQ(c)) { goto L_403f554; }
    c->x[10] = (uint32_t)(0u | 0x3u);
L_403f52c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_st32_u(c, 0x8u);
    g_ldst_s(c, 0x4592au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_403f4e4; }
    c->x[8] = (uint32_t)(0u | 0u);
L_403f540:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f548:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f554:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403f560(Cpu *c) {
    FN_ENTER(0x403f560ull);
L_403f560:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x28u);
    g_st8_u(c, 0x23e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3eu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x90bffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3a93fu);
    if (COND_HI(c)) { goto L_403f59c; }
    g_ld8_u(c, 0x428u);
    g_st8_u(c, 0x27e8u);
    goto L_403f5e0;
L_403f59c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xf0u);
    g_addsub_is(c, 0x1c093fu);
    if (COND_NE(c)) { goto L_403f5bc; }
    g_ld8_u(c, 0x428u);
    g_st8_u(c, 0x27e8u);
    g_ld8_u(c, 0x828u);
    g_st8_u(c, 0x2be8u);
    goto L_403f5e0;
L_403f5bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf8u);
    g_addsub_is(c, 0x1e091fu);
    if (COND_NE(c)) { goto L_403f5e0; }
    g_ld8_u(c, 0x428u);
    g_st8_u(c, 0x27e8u);
    g_ld8_u(c, 0x828u);
    g_st8_u(c, 0x2be8u);
    g_ld8_u(c, 0xc28u);
    g_st8_u(c, 0x2fe8u);
L_403f5e0:;
    g_addi64(c, 0x83e0u);
    g_st16_u(c, 0xbffu);
    g_st32_u(c, 0x3ffu);
    hle_strlen(c);
    g_mov64(c, 0x5u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x403f610ull; f_403e940(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403f61c; }
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x58a29fu);
L_403f61c:;
    g_ld32_u(c, 0x3e8u);
    g_st16_u(c, 0x268u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x668u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_403f63c(Cpu *c) {
    FN_ENTER(0x403f63cull);
L_403f63c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld16_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st16_u(c, 0x17ffu);
    g_st16_u(c, 0x1bffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 11) & 0x1fffffu);
    g_st16_u(c, 0x13e8u);
    g_addsub_is(c, 0x3693fu);
    if (COND_NE(c)) { goto L_403f674; }
    g_ld16_u(c, 0x429u);
    g_st16_u(c, 0x17e9u);
L_403f674:;
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x13ffu);
    g_st32_u(c, 0x3ffu);
    if ((uint32_t)c->x[8] == 0) { goto L_403f6c8; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
L_403f68c:;
    g_ldst_s(c, 0x1fa1509u);
    if ((uint32_t)c->x[9] == 0) { goto L_403f6b4; }
    g_ldst_s(c, 0x1fc1509u);
    if ((uint32_t)c->x[9] == 0) { goto L_403f6bc; }
    g_ldst_s(c, 0x1fe1509u);
    if ((uint32_t)c->x[9] == 0) { goto L_403f6c4; }
    g_ldst_s(c, 0x85509u);
    g_addi64(c, 0x40a5u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_403f68c; }
    goto L_403f6c8;
L_403f6b4:;
    c->x[5] = (uint64_t)(c->x[5] | 0x1ull);
    goto L_403f6c8;
L_403f6bc:;
    c->x[5] = (uint64_t)(c->x[5] | 0x2ull);
    goto L_403f6c8;
L_403f6c4:;
    c->x[5] = (uint64_t)(c->x[5] | 0x3ull);
L_403f6c8:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x403f6e4ull; f_403ebfc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403f6f0; }
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x18229fu);
L_403f6f0:;
    g_ld32_u(c, 0x3e8u);
    g_st8_u(c, 0x268u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_st8_u(c, 0x669u);
    g_st8_u(c, 0xa6au);
    g_st8_u(c, 0xe68u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_403f720(Cpu *c) {
    FN_ENTER(0x403f720ull);
L_403f720:;
    g_ld8_u(c, 0x29u);
    c->x[8] = 0x455e1dcull;
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x54au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_HI(c)) { goto L_403f838; }
    c->x[11] = 0x455e1bcull;
    g_ldst_x(c, 0x5d296au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x403f754u: goto L_403f754; case 0x403f764u: goto L_403f764; case 0x403f790u: goto L_403f790; case 0x403f7e0u: goto L_403f7e0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_403f754:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f764:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1eu);
    if ((uint32_t)c->x[10] == 0) { goto L_403f838; }
    g_ld8_u(c, 0x42au);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { goto L_403f838; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff800u) | ((((uint32_t)c->x[10] & 0xfffff83fu) | (ROR32((uint32_t)c->x[9], 26) & 0x7c0u)) & 0x7ffu));
    g_st32_u(c, 0xau);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f790:;
    g_ld8_u(c, 0x42bu);
    c->x[10] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld8_u(c, 0x54au);
    if ((uint32_t)c->x[10] != 0) { goto L_403f838; }
    g_ld8_u(c, 0x82au);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { goto L_403f838; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xf000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffff000u) | ((((uint32_t)c->x[9] & 0xfffff03fu) | (ROR32((uint32_t)c->x[11], 26) & 0xfc0u)) & 0xfffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xf800u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[11] == 0) { goto L_403f83c; }
    c->x[12] = (uint32_t)(0xd800u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_EQ(c)) { goto L_403f83c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    goto L_403f82c;
L_403f7e0:;
    g_ld8_u(c, 0x42au);
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x56bu);
    if ((uint32_t)c->x[11] != 0) { goto L_403f838; }
    g_ld8_u(c, 0x82bu);
    c->x[12] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld8_u(c, 0x58cu);
    if ((uint32_t)c->x[12] != 0) { goto L_403f838; }
    g_ld8_u(c, 0xc2cu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[12]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { goto L_403f838; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 14) & 0x1c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffc0000u) | ((((uint32_t)c->x[9] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[10], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffff000u) | ((((uint32_t)c->x[9] & 0xfffff03fu) | (ROR32((uint32_t)c->x[11], 26) & 0xfc0u)) & 0xfffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffc0u) | ((((uint32_t)c->x[9] & 0xffffffc0u) | ((uint32_t)c->x[12] & 0x3fu)) & 0x3fu));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x10000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    if ((uint32_t)c->x[8] != 0) { goto L_403f838; }
L_403f82c:;
    g_st32_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f838:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_403f83c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403f844(Cpu *c) {
    FN_ENTER(0x403f844ull);
L_403f844:;
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x11fu);
    g_addsub_is(c, 0xfe83fu);
    if (COND_LS(c)) { goto L_403f8a4; }
    g_addsub_is(c, 0xffe83fu);
    if (COND_LS(c)) { goto L_403f8b0; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_403f8d0; }
    g_addsub_is(c, 0x2093fu);
    if (COND_HI(c)) { goto L_403f8e4; }
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[1], 18) & 0x3fffu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xfffc0u) | (ROR32((uint32_t)c->x[1], 12) & 0xfff0003fu)) & 0x3fu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[1], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffc0u) | ((((uint32_t)c->x[9] & 0xffffffc0u) | ((uint32_t)c->x[1] & 0x3fu)) & 0x3fu));
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0xf0u);
    g_st8_u(c, 0x10cu);
    g_st8_u(c, 0x50au);
    g_st8_u(c, 0x90bu);
    g_st8_u(c, 0xd09u);
    return;
L_403f8a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x101u);
    return;
L_403f8b0:;
    c->x[9] = (uint32_t)(0u | 0xc0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffe0u) | ((((uint32_t)c->x[9] & 0x3ffffe0u) | (ROR32((uint32_t)c->x[1], 6) & 0xfc00001fu)) & 0x1fu));
    g_st8_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffc0u) | ((((uint32_t)c->x[9] & 0xffffffc0u) | ((uint32_t)c->x[1] & 0x3fu)) & 0x3fu));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x509u);
    return;
L_403f8d0:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 11) & 0x1fffffu);
    g_addsub_is(c, 0x3693fu);
    if (COND_NE(c)) { goto L_403f8ec; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_403f8e4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_403f8ec:;
    c->x[9] = (uint32_t)(0u | 0xe0u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xffff0u) | (ROR32((uint32_t)c->x[1], 12) & 0xfff0000fu)) & 0xfu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[1], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[1] & 0x3fu)) & 0x3fu));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x109u);
    g_st8_u(c, 0x50bu);
    g_st8_u(c, 0x90au);
    return;
}
void f_403f918(Cpu *c) {
    FN_ENTER(0x403f918ull);
L_403f918:;
    g_st32_u(c, 0x1fu);
    g_ld64_u(c, 0x2au);
    g_ld8_u(c, 0x149u);
    c->x[8] = 0x455e1dcull;
    c->x[11] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x56bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_is(c, 0x697fu);
    if (COND_HI(c)) { goto L_403f970; }
    c->x[12] = 0x455e1ccull;
    g_ldst_x(c, 0x5d2d8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    { uint64_t jt_ = c->x[11]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x403f954u: goto L_403f954; case 0x403f97cu: goto L_403f97c; case 0x403f9a0u: goto L_403f9a0; case 0x403f9bcu: goto L_403f9bc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_403f954:;
    g_st8_u(c, 0x9u);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1129u);
L_403f964:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x29u);
    return;
L_403f970:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f97c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x1eu);
    if ((uint32_t)c->x[11] == 0) { goto L_403f9d8; }
    g_ld8_u(c, 0x54au);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_403fa1c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f9a0:;
    g_ld8_u(c, 0x54bu);
    c->x[12] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld8_u(c, 0x58cu);
    if ((uint32_t)c->x[12] == 0) { goto L_403f9e4; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f9bc:;
    g_ld8_u(c, 0x54bu);
    c->x[12] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld8_u(c, 0x58cu);
    if ((uint32_t)c->x[12] == 0) { goto L_403fa00; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f9d8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403f9e4:;
    g_ld8_u(c, 0x94au);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_403fa38; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403fa00:;
    g_ld8_u(c, 0x94cu);
    c->x[13] = (uint64_t)(c->x[8] + c->x[12]);
    g_ld8_u(c, 0x5adu);
    if ((uint32_t)c->x[13] == 0) { goto L_403fa64; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403fa1c:;
    g_st8_u(c, 0x9u);
    g_ld64_u(c, 0x29u);
    g_ld8_u(c, 0x529u);
    g_st8_u(c, 0x409u);
    g_ld64_u(c, 0x29u);
    g_addi64(c, 0x2129u);
    __asm__ volatile("" ::: "memory"); goto L_403f964;
L_403fa38:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[11], 26) & 0xffffffc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x800u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfff00000u) | ((((uint32_t)c->x[8] & 0xfff00fffu) | (ROR32((uint32_t)c->x[9], 20) & 0xff000u)) & 0xfffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf800u);
    g_addsub_is(c, 0x91fu);
    c->x[10] = (uint32_t)(0xd800u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_403fa80; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403fa64:;
    g_ld8_u(c, 0xd4au);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_403faac; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_403fa80:;
    g_st8_u(c, 0x9u);
    g_ld64_u(c, 0x29u);
    g_ld8_u(c, 0x529u);
    g_st8_u(c, 0x409u);
    g_ld64_u(c, 0x29u);
    g_ld8_u(c, 0x929u);
    g_st8_u(c, 0x809u);
    g_ld64_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3129u);
    __asm__ volatile("" ::: "memory"); goto L_403f964;
L_403faac:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 14) & 0x1c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffc0000u) | ((((uint32_t)c->x[8] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[11], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffff000u) | ((((uint32_t)c->x[8] & 0xfffff03fu) | (ROR32((uint32_t)c->x[12], 26) & 0xfc0u)) & 0xfffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffffc0u) | ((((uint32_t)c->x[8] & 0xffffffc0u) | ((uint32_t)c->x[10] & 0x3fu)) & 0x3fu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x10000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    if ((uint32_t)c->x[8] != 0) { goto L_403fafc; }
    g_st8_u(c, 0x9u);
    g_ld64_u(c, 0x29u);
    g_ld8_u(c, 0x529u);
    g_st8_u(c, 0x409u);
    g_ld64_u(c, 0x29u);
    g_ld8_u(c, 0x929u);
    g_st8_u(c, 0x809u);
    g_ld64_u(c, 0x29u);
    g_ld8_u(c, 0xd29u);
    g_st8_u(c, 0xc09u);
    g_ld64_u(c, 0x29u);
    g_addi64(c, 0x4129u);
    __asm__ volatile("" ::: "memory"); goto L_403f964;
L_403fafc:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_403fb08(Cpu *c) {
    FN_ENTER(0x403fb08ull);
L_403fb08:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = 0x455e2ddull;
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c1f1c(c));
}
void f_403fb1c(Cpu *c) {
    FN_ENTER(0x403fb1cull);
L_403fb1c:;
    c->x[8] = 0x455e2e3ull;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_42c35ec(c));
}
void f_403fb34(Cpu *c) {
    FN_ENTER(0x403fb34ull);
L_403fb34:;
    c->x[8] = 0x455e2e4ull;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_42c35ec(c));
}
void f_403fb4c(Cpu *c) {
    FN_ENTER(0x403fb4cull);
L_403fb4c:;
    c->x[8] = 0x455e2e5ull;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_42c35ec(c));
}
void f_403fb64(Cpu *c) {
    FN_ENTER(0x403fb64ull);
L_403fb64:;
    c->x[8] = 0x455e2e6ull;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_42c35ec(c));
}
void f_403fb7c(Cpu *c) {
    FN_ENTER(0x403fb7cull);
L_403fb7c:;
    c->x[8] = 0x455e2e7ull;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_42c35ec(c));
}
void f_403fb94(Cpu *c) {
    FN_ENTER(0x403fb94ull);
L_403fb94:;
    c->x[8] = 0x455e2e8ull;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_42c35ec(c));
}
void f_403fbac(Cpu *c) {
    FN_ENTER(0x403fbacull);
L_403fbac:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_403fbc0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_403fbc0:;
    return;
}
void f_403fbc4(Cpu *c) {
    FN_ENTER(0x403fbc4ull);
L_403fbc4:;
    TAIL_CALL(f_42c4cbc(c));
}
void f_403fbc8(Cpu *c) {
    FN_ENTER(0x403fbc8ull);
L_403fbc8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46bf660ull;
    g_addi64(c, 0x302a0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403fbf4ull; f_42c701c(c);
    g_mov64(c, 0x2a8u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x403fc0cull; f_42c212c(c);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x403fc14ull; f_42c0bcc(c);
    c->x[1] = 0x455e2e9ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x403fc24ull; f_42ca45c(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x403fc2cull; f_42c79fc(c);
    if ((uint32_t)c->x[19] != 0) { goto L_403fcac; }
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x403fc40ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x403fc4cull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x403fc58ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_403fc88; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a68u);
    g_st8_u(c, 0x2268u);
    c->x[8] = 0x468b620ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x267fu);
    g_st32_u(c, 0xe76u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0xa68u);
L_403fc88:;
    c->x[8] = 0x46bfa90ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x513u);
    if (c->x[0] == 0) { goto L_403fca8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x403fca8u);
L_403fca8:;
    c->x[19] = (uint32_t)(0u | 0u);
L_403fcac:;
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_403fcc8; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_403fcc8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x403fce8ull; f_42c0c6c(c);
    TAIL_CALL(f_403fce8(c));
}
void f_403fce8(Cpu *c) {
    FN_ENTER(0x403fce8ull);
L_403fce8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46bfa90ull;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x403fd18ull; f_42c54ec(c);
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_403fd30; }
    c->x[30] = 0x403fd24ull; f_42c26fc(c);
    c->x[8] = (uint64_t)(0x46bf000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a4109u);
L_403fd30:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x403fd38ull; f_42bd2ec(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x37e74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x403fd50u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_403fd6c; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_403fd6c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x403fd8cull; f_42c0c6c(c);
    TAIL_CALL(f_403fd8c(c));
}
void f_403fd8c(Cpu *c) {
    FN_ENTER(0x403fd8cull);
L_403fd8c:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_403fd94(Cpu *c) {
    FN_ENTER(0x403fd94ull);
L_403fd94:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x403fdb4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_403fe40; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_403fe40; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_403fe18; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x403fdd0ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x403fdf4ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x403fe00ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x403fe10ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x403fe18ull; f_42caecc(c);
L_403fe18:;
    c->x[21] = 0x46bf660ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x403fe2cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x403fe38ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x403fe40ull; f_42bd2ec(c);
L_403fe40:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_403fe54(Cpu *c) {
    FN_ENTER(0x403fe54ull);
L_403fe54:;
    g_addi64(c, 0x10000u);
    return;
}
void f_403fe5c(Cpu *c) {
    FN_ENTER(0x403fe5cull);
L_403fe5c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_403fe64(Cpu *c) {
    FN_ENTER(0x403fe64ull);
L_403fe64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x403fe80ull; f_42bc44c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_403fe8c(Cpu *c) {
    FN_ENTER(0x403fe8cull);
L_403fe8c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_403fe9c(Cpu *c) {
    FN_ENTER(0x403fe9cull);
L_403fe9c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_403fea4(Cpu *c) {
    FN_ENTER(0x403fea4ull);
L_403fea4:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x414u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x403fed0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x890108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_403ff10; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_403ff10:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x403ff38ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403ffc8; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x403ff70ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_403ffc8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x403ff80ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_403ffe4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_403ffc0; }
    g_ld32_u(c, 0x900u);
    goto L_403ffc8;
L_403ffc0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_403ffc8:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_403ffe4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x403fffcull; f_42c293c(c);
    TAIL_CALL(f_403fffc(c));
}
void f_403fffc(Cpu *c) {
    FN_ENTER(0x403fffcull);
L_403fffc:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_st64_u(c, 0x17e2u);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_4040880; }
    g_ldp64_d(c, 0x102a8u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 2));
    c->x[21] = (uint32_t)(0x10000u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[18] = (uint32_t)(0u | 0xcu);
    c->x[6] = (uint64_t)(0ull | 0x100000000ull);
    c->x[7] = (uint64_t)(0ull | 0x200000000ull);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83f4u);
    c->x[22] = (uint32_t)(0x20bu);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x1a0bu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[5]);
    c->x[5] = (uint32_t)(0xe3fu);
    goto L_404008c;
L_4040084:;
    g_ld64_u(c, 0x17e2u);
    g_addi64(c, 0x1014au);
L_404008c:;
    g_ldst_x(c, 0x5b2c77u);
    if (((c->x[23] >> 2) & 1) != 0) { goto L_40400c8; }
    if (((c->x[23] >> 3) & 1) != 0) { goto L_40400e8; }
    if (((c->x[23] >> 5) & 1) == 0) { goto L_40408a8; }
    if (((c->x[23] >> 0) & 1) != 0) { goto L_40401c4; }
    if (((c->x[23] >> 1) & 1) == 0) { goto L_40408a8; }
    c->x[1] = (uint64_t)(c->x[2] + c->x[10]);
    g_ld64_u(c, 0x421u);
    c->x[24] = (uint64_t)(ROR64(c->x[1], 16) & 0xffffffffffffull);
    if (c->x[24] == 0) { goto L_40402c0; }
    g_ldst_x(c, 0x1ba842u);
    if (((c->x[23] >> 6) & 1) != 0) { goto L_40402f4; }
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[23] >> 7) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[23], 7) & 0x1u));
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0x3u);
    goto L_40402f8;
L_40400c8:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_404016c; }
    if (((c->x[23] >> 1) & 1) == 0) { goto L_40408a8; }
    c->x[2] = (uint64_t)(c->x[2] + c->x[10]);
    g_ldp64_d(c, 0x10841u);
    if (((c->x[23] >> 6) & 1) != 0) { goto L_40401e8; }
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[23] >> 7) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[23], 7) & 0x1u));
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0x3u);
    goto L_40401ec;
L_40400e8:;
    c->x[24] = (uint64_t)(c->x[2] + c->x[10]);
    g_ld64_u(c, 0x719u);
    g_addi64(c, 0xf321u);
    c->x[1] = (uint64_t)(c->x[1] & 0xfffffffffffffff0ull);
    g_addsub_rs(c, 0x18484u);
    g_mov64(c, 0x2a1u);
    if (COND_CC(c)) { goto L_4040884; }
    if (((c->x[23] >> 0) & 1) != 0) { goto L_4040264; }
    if (((c->x[23] >> 1) & 1) == 0) { goto L_40408a8; }
    g_ldst_x(c, 0x1ba841u);
    c->x[2] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0x0u) | ((((uint32_t)c->x[2] & 0xffffu) | (ROR32((uint32_t)c->x[25], 16) & 0xffff0000u)) & 0xffffffffu));
    g_ldp64_d(c, 0x10359u);
    g_ld32_u(c, 0x3339u);
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[15], 31) & 0xfffffffeu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[27]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[25], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x196741u);
    g_ldp64_d(c, 0x10321u);
    g_ld32_u(c, 0x3021u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[27]);
    c->x[1] = (uint64_t)(c->x[6] + (c->x[1] << 32));
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x190722u);
    if (((c->x[23] >> 4) & 1) != 0) { goto L_4040254; }
    g_ld64_u(c, 0x702u);
    g_mov64(c, 0x2c1u);
    c->x[23] = (uint64_t)(ROR64(c->x[2], 16) & 0xffffffffffffull);
    if (c->x[23] != 0) { goto L_4040884; }
    g_ldst_x(c, 0x70c102u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    goto L_4040254;
L_404016c:;
    c->x[2] = (uint64_t)(c->x[2] + c->x[10]);
    g_ldp64_d(c, 0x10841u);
    if (((c->x[23] >> 6) & 1) != 0) { goto L_4040184; }
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[23] >> 7) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[23], 7) & 0x1u));
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0x3u);
    goto L_4040188;
L_4040184:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_4040188:;
    c->x[25] = (uint64_t)(ROR64(c->x[1], 4) & 0xfffffffffffffffull);
    c->x[26] = (uint64_t)(ROR64(c->x[1], 34) & 0x3fffffffull);
    c->x[24] = (uint64_t)(ROR64(c->x[2], 8) & 0xffffffffffffffull);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & 0xf0000000u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] & 0x1cu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0xf000000u);
    c->x[25] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[25]);
    c->x[26] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[18]));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[24]);
    c->x[23] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[23]);
    c->x[26] = (uint64_t)(ROR64(c->x[26], 2) & 0x3fffffffffffffffull);
    g_ldp64_d(c, 0x10338u);
    g_ld32_u(c, 0x2318u);
    goto L_4040224;
L_40401c4:;
    c->x[1] = (uint64_t)(c->x[2] + c->x[10]);
    g_ld64_u(c, 0x421u);
    c->x[24] = (uint64_t)(ROR64(c->x[1], 16) & 0xffffffffffffull);
    if (c->x[24] == 0) { goto L_40402dc; }
    g_ldst_x(c, 0x1ba842u);
    if (((c->x[23] >> 6) & 1) != 0) { goto L_40403a0; }
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[23] >> 7) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[23], 7) & 0x1u));
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0x3u);
    goto L_40403a4;
L_40401e8:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_40401ec:;
    c->x[25] = (uint64_t)(ROR64(c->x[1], 4) & 0xfffffffffffffffull);
    c->x[26] = (uint64_t)(ROR64(c->x[1], 34) & 0x3fffffffull);
    c->x[24] = (uint64_t)(ROR64(c->x[2], 8) & 0xffffffffffffffull);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & 0xf0000000u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] & 0x1cu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0xf000000u);
    c->x[25] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[25]);
    c->x[26] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[18]));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[24]);
    c->x[23] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[23]);
    c->x[26] = (uint64_t)(ROR64(c->x[26], 2) & 0x3fffffffffffffffull);
    g_ldp64_d(c, 0x10338u);
    g_ld32_u(c, 0x2718u);
L_4040224:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[26]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[24], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x196b22u);
    c->x[2] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffff00000000ull);
    g_ld64_u(c, 0x418u);
    c->x[25] = (uint64_t)(c->x[2] + c->x[6]);
    c->x[2] = (uint64_t)(c->x[2] + c->x[7]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[25], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x196701u);
    g_ld64_u(c, 0x401u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[2], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x190837u);
L_4040254:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1c57fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4040084; }
    goto L_4040448;
L_4040264:;
    g_ldst_x(c, 0x1ba841u);
    c->x[23] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0x0u) | ((((uint32_t)c->x[23] & 0xffffu) | (ROR32((uint32_t)c->x[25], 16) & 0xffff0000u)) & 0xffffffffu));
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[14], 31) & 0xfffffffeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[2] = (uint64_t)(ROR64(c->x[1], 20) & 0xfffffffffffull);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xf000u);
    c->x[24] = (uint64_t)(ROR64(c->x[1], 30) & 0x3ffffffffull);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0x1c0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x10317u);
    g_ld32_u(c, 0x1ef7u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[25]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[23], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x195f02u);
    g_ldp64_d(c, 0x102e2u);
    g_ld32_u(c, 0x1c42u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[25]);
    c->x[2] = (uint64_t)(c->x[6] + (c->x[2] << 32));
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[2], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x190ae1u);
    __asm__ volatile("" ::: "memory"); goto L_4040254;
L_40402c0:;
    c->x[1] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st8_u(c, 0x2bu);
    g_st8_u(c, 0x42du);
    g_st8_u(c, 0x82fu);
    g_st8_u(c, 0xc30u);
    goto L_404038c;
L_40402dc:;
    c->x[1] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st8_u(c, 0x2bu);
    g_st8_u(c, 0x42cu);
    g_st8_u(c, 0x82eu);
    goto L_404043c;
L_40402f4:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_40402f8:;
    c->x[25] = (uint64_t)(ROR64(c->x[1], 8) & 0xffffffffffffffull);
    c->x[26] = (uint64_t)(ROR64(c->x[2], 4) & 0xfffffffffffffffull);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] & 0xf0000000u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & 0xf000000u);
    c->x[27] = (uint64_t)(ROR64(c->x[2], 34) & 0x3fffffffull);
    c->x[28] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[18]));
    c->x[27] = (uint32_t)((uint32_t)c->x[27] & 0x1cu);
    c->x[25] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x1037au);
    g_ld32_u(c, 0x275au);
    c->x[28] = (uint64_t)(ROR64(c->x[28], 2) & 0x3fffffffffffffffull);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[28]);
    c->x[28] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[26], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x197361u);
    c->x[1] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffff00000000ull);
    g_ld64_u(c, 0x41au);
    c->x[27] = (uint64_t)(c->x[1] + c->x[6]);
    c->x[1] = (uint64_t)(c->x[1] + c->x[7]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[27], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x196f42u);
    c->x[2] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[24]);
    g_ld64_u(c, 0x418u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x190702u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[15], 31) & 0xfffffffeu);
    g_ldp64_d(c, 0x10041u);
    g_ld32_u(c, 0x3021u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[24]);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x19045fu);
    g_ldp64_d(c, 0x10041u);
    g_ld32_u(c, 0x3021u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[24]);
    c->x[1] = (uint64_t)(c->x[6] + (c->x[1] << 32));
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x19045fu);
L_404038c:;
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & (uint32_t)~((uint32_t)c->x[23] >> 4));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[16]);
    __asm__ volatile("" ::: "memory"); goto L_4040254;
L_40403a0:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_40403a4:;
    c->x[24] = (uint64_t)(ROR64(c->x[1], 8) & 0xffffffffffffffull);
    c->x[25] = (uint64_t)(ROR64(c->x[2], 4) & 0xfffffffffffffffull);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & 0xf0000000u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0xf000000u);
    c->x[26] = (uint64_t)(ROR64(c->x[2], 34) & 0x3fffffffull);
    c->x[27] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[18]));
    c->x[26] = (uint32_t)((uint32_t)c->x[26] & 0x1cu);
    c->x[24] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[24]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x10359u);
    g_ld32_u(c, 0x2339u);
    c->x[27] = (uint64_t)(ROR64(c->x[27], 2) & 0x3fffffffffffffffull);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[27]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[25], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x196f41u);
    c->x[1] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffff00000000ull);
    g_ld64_u(c, 0x419u);
    c->x[26] = (uint64_t)(c->x[1] + c->x[6]);
    c->x[1] = (uint64_t)(c->x[1] + c->x[7]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[26], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x196b22u);
    c->x[2] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[23]);
    g_ld64_u(c, 0x417u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x1906e2u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[14], 31) & 0xfffffffeu);
    g_ldp64_d(c, 0x102e2u);
    g_ld32_u(c, 0x1c42u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[24]);
    c->x[1] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[5]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[2], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x190ae1u);
    g_ldp64_d(c, 0x10041u);
    g_ld32_u(c, 0x1c21u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[24]);
    c->x[1] = (uint64_t)(c->x[6] + (c->x[1] << 32));
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x19045fu);
L_404043c:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4040254;
L_4040448:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4040880; }
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[9], 62) & 0x3fffffffcull));
    g_addi64(c, 0x83ebu);
    g_addi64(c, 0x852du);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[11] | 0x4ull);
    c->x[14] = (uint32_t)(0u | 0xcu);
    c->x[15] = (uint64_t)(0ull | 0x100000000ull);
    c->x[16] = (uint64_t)(0ull | 0x200000000ull);
    g_mov64(c, 0x1b1u);
L_4040478:;
    g_ld64_u(c, 0x17f2u);
    g_mov64(c, 0x29u);
    c->x[1] = (uint64_t)(ROR64(c->x[17], 2) & 0x3fffffffffffffffull);
    c->x[5] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4040498; }
    g_addi64(c, 0x83e1u);
    goto L_4040540;
L_4040498:;
    c->x[2] = (uint64_t)(c->x[13] - (c->x[10] << 2));
    c->x[6] = (uint64_t)(ROR64(c->x[2], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x10c2u);
    c->x[2] = (uint64_t)(c->x[2] & 0x1ull);
    if (c->x[6] == 0) { goto L_4040514; }
    c->x[5] = (uint64_t)(c->x[5] & 0x1ull);
    g_addi64(c, 0x14a5u);
    c->x[6] = (uint64_t)(c->x[5] - c->x[1]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x187u);
L_40404c0:;
    g_mov64(c, 0xe5u);
    g_ldst_s(c, 0x850b3u);
    g_ld8_u(c, 0x34u);
    c->x[19] = (uint64_t)(c->x[18] + (c->x[19] << 4));
    c->x[20] = (uint64_t)(c->x[18] + (c->x[20] << 4));
    g_ld64_u(c, 0x673u);
    g_ld64_u(c, 0x694u);
    g_addsub_rs(c, 0x1d27fu);
    g_csel(c, 0x81c21u);
    g_ldst_s(c, 0x4d0f3u);
    g_ld8_u(c, 0x34u);
    c->x[19] = (uint64_t)(c->x[18] + (c->x[19] << 4));
    c->x[20] = (uint64_t)(c->x[18] + (c->x[20] << 4));
    g_ld64_u(c, 0x673u);
    g_ld64_u(c, 0x694u);
    g_addsub_rs(c, 0x1d27fu);
    g_csel(c, 0x81c21u);
    g_addi64(c, 0x20c6u);
    g_mov64(c, 0xa7u);
    if (c->x[6] != 0) { __asm__ volatile("" ::: "memory"); goto L_40404c0; }
    goto L_404051c;
L_4040514:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x185u);
L_404051c:;
    if (c->x[2] == 0) { goto L_4040540; }
    g_ld8_u(c, 0xa2u);
    g_ld8_u(c, 0x26u);
    c->x[2] = (uint64_t)(c->x[18] + (c->x[2] << 4));
    c->x[6] = (uint64_t)(c->x[18] + (c->x[6] << 4));
    g_ld64_u(c, 0x442u);
    g_ld64_u(c, 0x4c6u);
    g_addsub_rs(c, 0x1985fu);
    g_csel(c, 0x81421u);
L_4040540:;
    g_ld16_u(c, 0x25u);
    c->x[2] = (uint64_t)(c->x[18] + ((uint64_t)(uint8_t)c->x[5] << 4));
    c->x[19] = (uint64_t)(ROR64(c->x[5], 8) & 0xffffffull);
    g_ldst_s(c, 0x8dc46u);
    g_addi64(c, 0xf0c6u);
    c->x[6] = (uint64_t)(c->x[6] & 0xfffffffffffffff0ull);
    g_addsub_rs(c, 0x19884u);
    if (COND_CC(c)) { goto L_40406ec; }
    c->x[5] = (uint64_t)(c->x[5] & 0xffull);
    c->x[6] = (uint64_t)(c->x[18] + (c->x[5] << 4));
    c->x[21] = (uint64_t)(c->x[1] - c->x[11]);
    g_ldst_x(c, 0x5b1465u);
    c->x[20] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    if (((c->x[5] >> 6) & 1) != 0) { goto L_4040584; }
    c->x[18] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[5] >> 7) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[5], 7) & 0x1u));
    c->x[7] = (uint32_t)((uint32_t)c->x[18] & 0x3u);
    goto L_4040588;
L_4040584:;
    c->x[7] = (uint32_t)(0u | 0x1u);
L_4040588:;
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[21], 2) & 0x3fffffffffffffffull));
    g_ld64_u(c, 0x15u);
    if ((uint32_t)c->x[20] != 0) { goto L_404062c; }
    c->x[19] = (uint64_t)(0ull + c->x[19] * c->x[14]);
    g_ld32_u(c, 0x26b4u);
    c->x[19] = (uint64_t)(ROR64(c->x[19], 2) & 0x3fffffffffffffffull);
    c->x[19] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[19]);
    g_ld64_u(c, 0x414u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[19], 62) & 0x3fffffffcull));
    c->x[19] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffff00000000ull);
    g_ldst_x(c, 0x19569fu);
    g_ld64_u(c, 0x414u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[15]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[21], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x19569fu);
    g_ld64_u(c, 0x414u);
    c->x[19] = (uint64_t)(c->x[19] + c->x[16]);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[19], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x194e87u);
    g_ld8_u(c, 0x835u);
    g_ldp64_d(c, 0x10293u);
    g_ld32_u(c, 0x3273u);
    g_ld64_u(c, 0xc6u);
    g_ld32_u(c, 0x47u);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[21], 31) & 0xfffffffeu);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[21]);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[19], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x194e86u);
    c->x[6] = (uint64_t)(ROR64(c->x[6], 32) & 0xffffffffull);
    c->x[6] = (uint32_t)(((uint32_t)c->x[6] & 0x0u) | ((((uint32_t)c->x[6] & 0xffffu) | (ROR32((uint32_t)c->x[7], 16) & 0xffff0000u)) & 0xffffffffu));
    g_ldp64_d(c, 0x10267u);
    g_ld32_u(c, 0x30e7u);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[21]);
    c->x[7] = (uint64_t)(c->x[15] + (c->x[7] << 32));
    c->x[7] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[7] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[7], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x191e66u);
    if (((c->x[5] >> 4) & 1) != 0) { goto L_40406c4; }
    g_ld64_u(c, 0x42u);
    g_ld8_u(c, 0xc21u);
    g_ldst_x(c, 0x588502u);
    goto L_40406c4;
L_404062c:;
    c->x[19] = (uint64_t)(0ull + c->x[19] * c->x[14]);
    g_ld32_u(c, 0x22a5u);
    c->x[19] = (uint64_t)(ROR64(c->x[19], 2) & 0x3fffffffffffffffull);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] + (uint32_t)c->x[19]);
    g_ld64_u(c, 0x413u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[5], 62) & 0x3fffffffcull));
    c->x[5] = (uint64_t)(ROR64(c->x[5], 32) & 0xffffffff00000000ull);
    g_ldst_x(c, 0x19527fu);
    g_ld64_u(c, 0x413u);
    c->x[20] = (uint64_t)(c->x[5] + c->x[15]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[20], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x19527fu);
    g_ld64_u(c, 0x413u);
    c->x[5] = (uint64_t)(c->x[5] + c->x[16]);
    c->x[5] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[5], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x191667u);
    g_ld64_u(c, 0xc5u);
    g_ld8_u(c, 0x821u);
    g_ld32_u(c, 0x42u);
    c->x[6] = (uint64_t)(ROR64(c->x[5], 20) & 0xfffffffffffull);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] & 0xf000u);
    c->x[6] = (uint32_t)(((uint32_t)c->x[6] & 0xffffffc0u) | ((((uint32_t)c->x[6] & 0xffffffc0u) | ((uint32_t)c->x[1] & 0x3fu)) & 0x3fu));
    c->x[7] = (uint64_t)(ROR64(c->x[5], 30) & 0x3ffffffffull);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] & 0x1c0u);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] | (uint32_t)c->x[7]);
    c->x[6] = (uint32_t)(((uint32_t)c->x[6] & 0x0u) | ((((uint32_t)c->x[6] & 0xffffu) | (ROR32((uint32_t)c->x[2], 16) & 0xffff0000u)) & 0xffffffffu));
    g_ldp64_d(c, 0x100e2u);
    g_ld32_u(c, 0x1c42u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[1]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[2], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1908e6u);
    g_ldp64_d(c, 0x100c2u);
    g_ld32_u(c, 0x1c42u);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[1]);
    c->x[1] = (uint64_t)(c->x[15] + (c->x[1] << 32));
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x1904c5u);
L_40406c4:;
    g_addi64(c, 0x1521u);
    g_addsub_rs(c, 0x1865fu);
    if (COND_EQ(c)) { goto L_40406d8; }
    g_ldst_x(c, 0x5b0562u);
    g_ldst_x(c, 0x594962u);
L_40406d8:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0x4631u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_4040478; }
    goto L_4040880;
L_40406ec:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4040880; }
    g_addi64(c, 0x83e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[11] = (uint64_t)(0ull | 0x100000000ull);
    c->x[12] = (uint64_t)(0ull | 0x200000000ull);
L_4040708:;
    g_ldst_s(c, 0x1ff110du);
    c->x[14] = (uint64_t)(c->x[18] + (c->x[13] << 4));
    g_ld8_u(c, 0x110u);
    g_ldst_x(c, 0x5b346fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[15] & 0x1u);
    g_ldp64_d(c, 0x139cdu);
    if (((c->x[15] >> 6) & 1) != 0) { goto L_4040730; }
    c->x[15] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 7) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[15], 7) & 0x1u));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x3u);
    goto L_4040734;
L_4040730:;
    c->x[15] = (uint32_t)(0u | 0x1u);
L_4040734:;
    g_ld64_u(c, 0x11u);
    if ((uint32_t)c->x[1] != 0) { goto L_40407d8; }
    c->x[16] = (uint64_t)(0ull + c->x[16] * c->x[10]);
    g_ld32_u(c, 0x2631u);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 2) & 0x3fffffffffffffffull);
    c->x[2] = (uint64_t)(ROR64(c->x[13], 4) & 0xfffffffffffffffull);
    c->x[4] = (uint64_t)(ROR64(c->x[13], 34) & 0x3fffffffull);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xf0000000u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1cu);
    c->x[2] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[2]);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16]);
    g_ld64_u(c, 0x411u);
    c->x[1] = (uint64_t)(ROR64(c->x[14], 8) & 0xffffffffffffffull);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xf000000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[1]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[16], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x190a2eu);
    c->x[14] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffff00000000ull);
    g_ld64_u(c, 0x410u);
    c->x[17] = (uint64_t)(c->x[14] + c->x[11]);
    c->x[14] = (uint64_t)(c->x[14] + c->x[12]);
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[17] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[17], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x19460du);
    c->x[13] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[15]);
    g_ld64_u(c, 0x40fu);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[14], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x1939edu);
    g_ld8_u(c, 0x50fu);
    g_ldp64_d(c, 0x101cdu);
    g_ld32_u(c, 0x31adu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[13], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1935dfu);
    g_ldp64_d(c, 0x101cdu);
    g_ld32_u(c, 0x31adu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[13] = (uint64_t)(c->x[11] + (c->x[13] << 32));
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[13], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x1935dfu);
    goto L_4040874;
L_40407d8:;
    c->x[16] = (uint64_t)(0ull + c->x[16] * c->x[10]);
    g_ld32_u(c, 0x2231u);
    c->x[2] = (uint64_t)(ROR64(c->x[13], 4) & 0xfffffffffffffffull);
    c->x[4] = (uint64_t)(ROR64(c->x[13], 34) & 0x3fffffffull);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xf0000000u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1cu);
    c->x[2] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[2]);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 2) & 0x3fffffffffffffffull);
    c->x[1] = (uint64_t)(ROR64(c->x[14], 8) & 0xffffffffffffffull);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xf000000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[1]);
    c->x[15] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16]);
    g_ld64_u(c, 0x411u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[16], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x19062eu);
    c->x[14] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffff00000000ull);
    g_ld64_u(c, 0x410u);
    c->x[17] = (uint64_t)(c->x[14] + c->x[11]);
    c->x[14] = (uint64_t)(c->x[14] + c->x[12]);
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[17] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[17], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x19460du);
    g_ld64_u(c, 0x40du);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[14], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x1939afu);
    g_ld8_u(c, 0x50du);
    g_ldp64_d(c, 0x1020fu);
    g_ld32_u(c, 0x1defu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 31) & 0xfffffffeu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[15] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[15], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x193e0eu);
    g_ldp64_d(c, 0x101eeu);
    g_ld32_u(c, 0x1dceu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[13] = (uint64_t)(c->x[11] + (c->x[13] << 32));
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[13], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x1935ffu);
L_4040874:;
    g_addi64(c, 0x4108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4040708; }
L_4040880:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_4040884:;
    g_ldp64_d(c, 0x217fddu);
    g_mov64(c, 0x20u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
L_40408a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40408c0ull; f_42c293c(c);
    TAIL_CALL(f_40408c0(c));
}
void f_40408c0(Cpu *c) {
    FN_ENTER(0x40408c0ull);
L_40408c0:;
    g_addi64(c, 0x107ffu);
    g_st64_u(c, 0x1u);
    g_st8_u(c, 0x3bffu);
    g_st16_u(c, 0x1bffu);
    g_st8_u(c, 0x23ffu);
    g_st32_u(c, 0x7ffu);
    g_ldp32_d(c, 0x105aau);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 28) & 0xfu);
    c->x[17] = (uint64_t)(c->x[13] & 0x3ffull);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[13], 10) & 0xfu);
    g_addsub_is(c, 0x699fu);
    if (COND_CS(c)) { goto L_4040904; }
    c->x[9] = 0x455e8c8ull;
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 13) & 1)) & 0xfffffffffffffff0ull) | (ROR64(c->x[13], 10) & 0xfull));
    g_ldst_x(c, 0x5b2d29u);
    goto L_404090c;
L_4040904:;
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - 0x2u);
    c->x[12] = (uint32_t)(0u | 0x3u);
L_404090c:;
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xfu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0xfu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xfu);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] & 0x3ffu);
    c->x[17] = (uint64_t)(ROR64(c->x[17], 62) & 0xfffffffffffffffcull);
    if (((c->x[13] >> 31) & 1) != 0) { goto L_4040934; }
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[18] = (uint32_t)(0u | 0u);
    goto L_4040944;
L_4040934:;
    g_ld32_u(c, 0x821u);
    c->x[2] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[1], 1) & 0xfu);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[1], 5) & 0xfu);
L_4040944:;
    g_st8_u(c, 0x2002u);
    g_ld8_u(c, 0x3be3u);
    g_st8_u(c, 0x2c03u);
    g_ld16_u(c, 0x1be3u);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 31) & 0x1u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x9bfu);
    g_st16_u(c, 0x700au);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[18]);
    g_stp32_d(c, 0xb01eeu);
    g_stp32_d(c, 0xf0110u);
    g_st32_u(c, 0x241fu);
    g_st64_u(c, 0x1411u);
    g_stp32_d(c, 0x190189u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[16]);
    g_csel(c, 0x201084u);
    c->x[5] = (uint32_t)((uint32_t)c->x[4] + 0x2u);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[15]);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[12], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x90403u);
    g_stp32_d(c, 0x70032u);
    g_ld32_u(c, 0x812u);
    g_st8_u(c, 0xe80du);
    g_ld8_u(c, 0x23f0u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)((uint32_t)c->x[15] + ((uint32_t)c->x[15] << 1));
    (void)(logic32(c, (uint32_t)c->x[18] & 0xffu));
    g_csel(c, 0x13f2u);
    g_csel(c, 0x1483u);
    g_addsub_is(c, 0x95fu);
    g_st8_u(c, 0xfc10u);
    g_csel(c, 0x67c70u);
    g_csel(c, 0x67d4au);
    g_addsub_is(c, 0x9bfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[3]);
    g_csel(c, 0x67dadu);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    g_csel(c, 0x67d4au);
    g_addsub_is(c, 0x99fu);
    g_ld32_u(c, 0x7ecu);
    g_stp32_d(c, 0x210212u);
    g_csel(c, 0x67db0u);
    g_csel(c, 0x67e31u);
    g_addsub_is(c, 0x9ffu);
    c->x[4] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[14] << 1));
    g_stp32_d(c, 0x25020au);
    g_ldst_s(c, 0x3b080cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[17]);
    g_csel(c, 0x67c2du);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    g_csel(c, 0x67d8fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    g_addsub_is(c, 0x9dfu);
    g_csel(c, 0x67d4cu);
    g_csel(c, 0x67c8du);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    g_csel(c, 0xfc4au);
    g_csel(c, 0xfd0du);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x23eau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x67d69u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_csel(c, 0x67d08u);
    g_stp32_d(c, 0x29018fu);
    g_stp32_d(c, 0x2d014du);
    g_stp32_d(c, 0x310128u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_4040a6c(Cpu *c) {
    FN_ENTER(0x4040a6cull);
L_4040a6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46bfa90ull;
    g_st32_u(c, 0x67fu);
    g_ldst_s(c, 0x8ce7fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x54c00u);
    g_ld64_u(c, 0x44294u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4040aa4ull; f_400019c(c);
    g_addi64(c, 0x8273u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4040ab8ull; f_42c212c(c);
    g_ld64_r(c, 0, 0x46beaf0u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_400019c(c));
}
void f_4040ad4(Cpu *c) {
    FN_ENTER(0x4040ad4ull);
L_4040ad4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x43e8u);
    g_addi64(c, 0x207a8u);
    g_stp64_d(c, 0x177c41u);
    g_addi64(c, 0x403e1u);
    g_stp64_d(c, 0x137c08u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_stp64_d(c, 0xf974e6u);
    g_st32_u(c, 0x6be3u);
    hle_memcpy(c);
    g_ld32_u(c, 0x288u);
    g_addi64(c, 0x403e0u);
    g_st64_u(c, 0x1ff3u);
    g_st32_u(c, 0x33e8u);
    c->x[30] = 0x4040b2cull; f_42c9b5c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4040b34ull; f_42c604c(c);
    c->x[30] = 0x4040b38ull; f_42c5d6c(c);
    TAIL_CALL(f_4040b38(c));
}
void f_4040b38(Cpu *c) {
    FN_ENTER(0x4040b38ull);
L_4040b38:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0u | 0xfffffff8u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x287a8u);
    g_addi64(c, 0x8108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xf77507u);
    g_addi64(c, 0x207a7u);
    c->x[30] = 0x4040b8cull; f_42c52dc(c);
    TAIL_CALL(f_4040b8c(c));
}
void f_4040b8c(Cpu *c) {
    FN_ENTER(0x4040b8cull);
L_4040b8c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[9] = (uint32_t)(0u | 0xfffffff0u);
    v_stp_p(c, 0x357ce6u);
    g_mov64(c, 0xa8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1f80ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x80129u);
    g_ldst_s(c, 0x1f00fa9u);
    g_addi64(c, 0x307a9u);
    g_addi64(c, 0x10129u);
    g_ldst_s(c, 0x1e80fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1e00fa9u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xf574e6u);
    g_addi64(c, 0x207a7u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4040bf0ull; f_42c52dc(c);
    TAIL_CALL(f_4040bf0(c));
}
void f_4040bf0(Cpu *c) {
    FN_ENTER(0x4040bf0ull);
L_4040bf0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1f40ba9u);
    c->x[9] = (uint32_t)(0xffffffe8u);
    v_stp_p(c, 0x357ce6u);
    g_mov64(c, 0x88u);
    g_addi64(c, 0x87a4u);
    g_ldst_s(c, 0x1f00ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x80129u);
    g_ldst_s(c, 0x1e80fa9u);
    g_addi64(c, 0x407a9u);
    g_addi64(c, 0x18129u);
    g_ldst_s(c, 0x1e00fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1f80bbfu);
    g_ldst_s(c, 0x1d80fa9u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ldst_s(c, 0x1c00fa5u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf374e6u);
    g_addi64(c, 0x287a7u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4040c60ull; f_42c52dc(c);
    TAIL_CALL(f_4040c60(c));
}
void f_4040c60(Cpu *c) {
    FN_ENTER(0x4040c60ull);
L_4040c60:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[5] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4040c80ull; f_42c0c6c(c);
    TAIL_CALL(f_4040c80(c));
}
void f_4040c80(Cpu *c) {
    FN_ENTER(0x4040c80ull);
L_4040c80:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x93fcu);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_st32_u(c, 0x93e0u);
    g_addi64(c, 0x903e0u);
    g_ldst_s(c, 0x1bc0ba8u);
    c->x[8] = (uint32_t)(0u | 0xfffffff0u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x217ce6u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1b00fa8u);
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x2b7c62u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1a00fa8u);
    g_addi64(c, 0x607a8u);
    g_st32_u(c, 0xbbe4u);
    g_stp64_d(c, 0xe57505u);
    g_addi64(c, 0x707a8u);
    g_stp64_d(c, 0x277c28u);
    g_ld64_r(c, 8, 0x468b7e8u);
    v_stp_p(c, 0x357ce6u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    rt_blr(c, 8, 0x4040d00u);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_4040d18; }
    g_ldp64_d(c, 0x4d7fddu);
    g_ld64_u(c, 0x93fcu);
    g_addi64(c, 0x1403ffu);
    return;
L_4040d18:;
    if ((uint32_t)c->x[0] != 0) { goto L_4040d54; }
    g_ld32_u(c, 0x93e8u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x691fu);
    g_ldp64_d(c, 0x277d6au);
    g_csel(c, 0x1a508u);
    g_ldp64_d(c, 0x2b7dacu);
    g_ldst_s(c, 0x1c00ba8u);
    g_ld32_u(c, 0xbbe8u);
    g_addi64(c, 0x407a0u);
    g_ldst_s(c, 0x1e80ba8u);
    g_stp64_d(c, 0xf3756au);
    g_stp64_d(c, 0xf775acu);
    c->x[30] = 0x4040d50ull; f_42c9b5c(c);
    c->x[30] = 0x4040d54ull; f_42c5d6c(c);
L_4040d54:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4040d6cull; f_42c293c(c);
    TAIL_CALL(f_4040d6c(c));
}
void f_4040d6c(Cpu *c) {
    FN_ENTER(0x4040d6cull);
L_4040d6c:;
    c->x[5] = 0x45afd9bull;
    TAIL_CALL(f_42c28dc(c));
}
void f_4040d78(Cpu *c) {
    FN_ENTER(0x4040d78ull);
L_4040d78:;
    c->x[8] = (uint64_t)(0x468b000ull);
    g_st64_u(c, 0x3f500u);
    return;
}
void f_4040d84(Cpu *c) {
    FN_ENTER(0x4040d84ull);
L_4040d84:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4040d8c(Cpu *c) {
    FN_ENTER(0x4040d8cull);
L_4040d8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    c->x[0] = (uint64_t)(0x455e000ull);
    c->x[4] = (uint64_t)(0x45af000ull);
    g_addi64(c, 0x8d4000u);
    g_addi64(c, 0xd9b084u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4040dc0ull; f_42ca58c(c);
    TAIL_CALL(f_4040dc0(c));
}
void f_4040dc0(Cpu *c) {
    FN_ENTER(0x4040dc0ull);
L_4040dc0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0xffffffe8u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x387a8u);
    g_addi64(c, 0x18108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ldst_s(c, 0x1c80fa5u);
    g_addi64(c, 0x207a5u);
    g_stp64_d(c, 0xf574e6u);
    c->x[30] = 0x4040e1cull; f_42ca58c(c);
    TAIL_CALL(f_4040e1c(c));
}
void f_4040e1c(Cpu *c) {
    FN_ENTER(0x4040e1cull);
L_4040e1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[4] = 0x45afd9bull;
    c->x[30] = 0x4040e30ull; f_42ca58c(c);
    TAIL_CALL(f_4040e30(c));
}
void f_4040e30(Cpu *c) {
    FN_ENTER(0x4040e30ull);
L_4040e30:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0u | 0xfffffff0u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x307a8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xf574e6u);
    g_addi64(c, 0x207a6u);
    c->x[30] = 0x4040e88ull; f_42c28dc(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_4040e94(Cpu *c) {
    FN_ENTER(0x4040e94ull);
L_4040e94:;
    c->x[5] = 0x45afd9bull;
    TAIL_CALL(f_42c28dc(c));
}
void f_4040ea0(Cpu *c) {
    FN_ENTER(0x4040ea0ull);
L_4040ea0:;
    TAIL_CALL(f_42ca63c(c));
}
void f_4040ea4(Cpu *c) {
    FN_ENTER(0x4040ea4ull);
L_4040ea4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4040eb0ull; f_42ca63c(c);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4040ebc(Cpu *c) {
    FN_ENTER(0x4040ebcull);
L_4040ebc:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x4d7e7cu);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_ld32_u(c, 0x809u);
    g_st32_u(c, 0xbe9u);
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0xbe9u);
    c->x[9] = (uint64_t)(0x45af000ull);
    g_st8_u(c, 0xc3ffu);
    g_stp64_d(c, 0xf7fffu);
    g_addi64(c, 0xd9b129u);
    g_stp64_d(c, 0x77d29u);
    g_addi64(c, 0x983e9u);
    g_addi64(c, 0x7f12au);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3fe9u);
    g_stp64_d(c, 0x1b7d49u);
    g_addi64(c, 0x83e9u);
    g_stp32_d(c, 0x157ff3u);
    g_st8_u(c, 0x243f3u);
    c->x[0] = 0x4041170ull;
    g_st64_u(c, 0x47e9u);
    g_ld64_u(c, 0xc49u);
    g_st64_u(c, 0x33e9u);
    g_ld64_u(c, 0x849u);
    g_st64_u(c, 0x2fe9u);
    g_ld64_u(c, 0x449u);
    g_st64_u(c, 0x2be9u);
    g_ld64_u(c, 0x49u);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x27e9u);
    c->x[30] = 0x4040f50ull; f_42bc86c(c);
    g_ld64_u(c, 0x3fe8u);
    g_st8_u(c, 0x11fu);
    g_ld64_u(c, 0x37e8u);
    g_ld32_u(c, 0x7be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1d80fa8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ld64_u(c, 0x47e0u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ld8_u(c, 0x243e8u);
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1e903b3u);
    g_ldst_s(c, 0x1e803a8u);
    c->x[30] = 0x4040f88ull; f_42c0a9c(c);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e7cu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_4040f98(Cpu *c) {
    FN_ENTER(0x4040f98ull);
L_4040f98:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x3d7e7cu);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_addi64(c, 0x583e9u);
    g_addi64(c, 0x7f12au);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xb7d49u);
    g_st64_u(c, 0x1fe9u);
    g_st64_u(c, 0x27e0u);
    g_mov64(c, 0x28u);
    c->x[0] = (uint64_t)(0x4041000ull);
    g_st8_u(c, 0x143f3u);
    g_ld64_u(c, 0xc49u);
    g_addi64(c, 0x170000u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x849u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x449u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x7e9u);
    c->x[30] = 0x4041000ull; f_42bc86c(c);
    g_ld64_u(c, 0x1fe8u);
    g_st8_u(c, 0x11fu);
    g_ld64_u(c, 0x17e8u);
    g_ld32_u(c, 0x3be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1d80fa8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ld64_u(c, 0x27e0u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ld8_u(c, 0x143e8u);
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1e903b3u);
    g_ldst_s(c, 0x1e803a8u);
    c->x[30] = 0x4041038ull; f_42c0a9c(c);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_4041048(Cpu *c) {
    FN_ENTER(0x4041048ull);
L_4041048:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2007ffu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x2b7ce6u);
    g_st32_u(c, 0xd7e9u);
    c->x[9] = (uint32_t)(0xffffffd0u);
    g_mov64(c, 0x28u);
    g_st32_u(c, 0xd3e9u);
    g_addi64(c, 0x3e9u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x80129u);
    g_stp64_d(c, 0x277ca4u);
    g_addi64(c, 0xd87a1u);
    g_st64_u(c, 0x67e9u);
    g_addi64(c, 0x883e9u);
    g_addi64(c, 0x30129u);
    g_st64_u(c, 0x63e9u);
    g_addi64(c, 0x103a9u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x237c62u);
    g_addi64(c, 0xf87a3u);
    g_mov64(c, 0x102u);
    v_stp_p(c, 0x357ce6u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ld32_u(c, 0x809u);
    g_st32_u(c, 0xdbe9u);
    g_ld64_u(c, 0x9u);
    c->x[0] = 0x4041170ull;
    g_st64_u(c, 0x73e9u);
    c->x[9] = 0x45afd9bull;
    g_stp32_d(c, 0x7d7ff3u);
    g_st8_u(c, 0x403ffu);
    g_ldst_s(c, 0x15003b3u);
    g_stp64_d(c, 0x3b7d29u);
    g_addi64(c, 0xa87a9u);
    g_addi64(c, 0x7f12au);
    g_ldst_s(c, 0x1380fa9u);
    g_stp64_d(c, 0xcb7549u);
    g_addi64(c, 0xd83e9u);
    g_ldst_s(c, 0x1480fa9u);
    g_ld64_u(c, 0x6be9u);
    g_ldst_s(c, 0x1200fa9u);
    g_ld64_u(c, 0x67e9u);
    g_ldst_s(c, 0x1180fa9u);
    g_ld64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1100fa9u);
    g_ld64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1080fa9u);
    g_stp64_d(c, 0x437fffu);
    c->x[30] = 0x4041128ull; f_42bc86c(c);
    g_ldst_s(c, 0x1381fa8u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1281fa8u);
    g_ldst_s(c, 0x1381ba9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1d80fa8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldst_s(c, 0x1481fa0u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x15013a8u);
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1e903b3u);
    g_ldst_s(c, 0x1e803a8u);
    c->x[30] = 0x4041160ull; f_42c0a9c(c);
    g_addi64(c, 0x2003ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_4041170(Cpu *c) {
    FN_ENTER(0x4041170ull);
L_4041170:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_4041224; }
    g_ld64_u(c, 0xaa0u);
L_40411a0:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_40411ec; }
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x12a9u);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x83e1u);
    g_ld8_u(c, 0xa2aau);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0xbe8u);
    g_st8_u(c, 0x63eau);
    g_st8_u(c, 0x67ffu);
    c->x[30] = 0x40411e0ull; f_42c0a9c(c);
    g_ldp64_d(c, 0x15500u);
    g_st8_u(c, 0xa2bfu);
    g_st64_u(c, 0xaa0u);
L_40411ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1227fu);
    g_csel(c, 0x5a277u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld64_u(c, 0xaa8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[23]);
    g_addsub_is(c, 0xa7fu);
    g_st64_u(c, 0xaa0u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_40411a0; }
L_4041224:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_404123c(Cpu *c) {
    FN_ENTER(0x404123cull);
L_404123c:;
    g_addi64(c, 0x1e07ffu);
    g_stp64_d(c, 0x717e7cu);
    g_stp64_d(c, 0x757fddu);
    g_addi64(c, 0x1d03fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1480fa0u);
    c->x[0] = (uint64_t)(0x4041000ull);
    g_st32_u(c, 0xd7e9u);
    c->x[9] = (uint32_t)(0xffffffd0u);
    g_addi64(c, 0x170000u);
    g_st32_u(c, 0xd3e9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x80129u);
    g_stp64_d(c, 0x237c62u);
    g_mov64(c, 0x28u);
    g_st64_u(c, 0x67e9u);
    g_addi64(c, 0x883e9u);
    g_addi64(c, 0xd87a1u);
    g_addi64(c, 0x30129u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x63e9u);
    g_addi64(c, 0x103a9u);
    g_stp64_d(c, 0x2b7ce6u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xd83e3u);
    g_st64_u(c, 0x5fe9u);
    g_addi64(c, 0xa87a9u);
    g_addi64(c, 0x7f12au);
    g_ldst_s(c, 0x1380fa9u);
    g_ldst_s(c, 0x15003b3u);
    g_stp64_d(c, 0xcb7549u);
    g_ld64_u(c, 0x6be9u);
    g_st64_u(c, 0x7be9u);
    g_ld64_u(c, 0x67e9u);
    g_st64_u(c, 0x77e9u);
    g_ld64_u(c, 0x63e9u);
    g_st64_u(c, 0x73e9u);
    g_ld64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x277ca4u);
    v_stp_p(c, 0x357ce6u);
    g_st64_u(c, 0x6fe9u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x40412f0ull; f_42bc86c(c);
    g_ldst_s(c, 0x1381fa8u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1281fa8u);
    g_ldst_s(c, 0x1381ba9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1d80fa8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_ldst_s(c, 0x1481fa0u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x15013a8u);
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1e903b3u);
    g_ldst_s(c, 0x1e803a8u);
    c->x[30] = 0x4041328ull; f_42c0a9c(c);
    g_ldp64_d(c, 0x757fddu);
    g_ldp64_d(c, 0x717e7cu);
    g_addi64(c, 0x1e03ffu);
    return;
}
void f_4041338(Cpu *c) {
    FN_ENTER(0x4041338ull);
L_4041338:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_stp64_d(c, 0x37c41u);
    c->x[8] = (uint32_t)(0x101u);
    g_addi64(c, 0x83e1u);
    g_st16_u(c, 0x33e8u);
    c->x[30] = 0x4041358ull; f_42c0a9c(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4041364(Cpu *c) {
    FN_ENTER(0x4041364ull);
L_4041364:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[9] = 0x45afd9bull;
    g_st8_u(c, 0xa3ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x48u);
    g_stp64_d(c, 0x37d20u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x207a2u);
    g_st64_u(c, 0xfe9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e1u);
    g_mov64(c, 0x101u);
    g_stp32_d(c, 0x117fe9u);
    g_ld64_u(c, 0xc69u);
    g_ldst_s(c, 0x1f80fa9u);
    g_ld64_u(c, 0x869u);
    g_ldst_s(c, 0x1f00fa9u);
    g_ld64_u(c, 0x469u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x69u);
    g_ldst_s(c, 0x1e00fa9u);
    c->x[30] = 0x40413c8ull; f_42c842c(c);
    g_ldp64_d(c, 0x197fddu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40413d4(Cpu *c) {
    FN_ENTER(0x40413d4ull);
L_40413d4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc48u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x848u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x448u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4041408ull; f_42c842c(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4041414(Cpu *c) {
    FN_ENTER(0x4041414ull);
L_4041414:;
    g_addi64(c, 0x1507ffu);
    g_st64_u(c, 0x9bfcu);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1900ba1u);
    g_ldst_s(c, 0x1b803bfu);
    g_ldst_s(c, 0x18c0ba9u);
    c->x[9] = (uint32_t)(0xffffffd8u);
    g_mov64(c, 0x48u);
    g_ldst_s(c, 0x1880ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x307a2u);
    g_addi64(c, 0x80129u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x47e3u);
    g_ldst_s(c, 0x1800fa9u);
    g_addi64(c, 0x883e9u);
    g_addi64(c, 0x28129u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1780fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1700fa9u);
    c->x[9] = 0x45afd9bull;
    g_ldst_s(c, 0x1a80fa9u);
    g_stp64_d(c, 0xe77520u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x707a0u);
    g_stp32_d(c, 0xd977e9u);
    g_ldst_s(c, 0x1881fa9u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ldst_s(c, 0x1801fa9u);
    g_ldst_s(c, 0x1e00fa9u);
    g_ldst_s(c, 0x1781fa9u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1d80fa9u);
    g_ldst_s(c, 0x1701fa9u);
    g_ldst_s(c, 0x1d00fa9u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    g_stp64_d(c, 0x257ca4u);
    g_stp64_d(c, 0xf177ffu);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x40414c8ull; f_42c842c(c);
    g_ldp64_d(c, 0x517fddu);
    g_ld64_u(c, 0x9bfcu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_40414d8(Cpu *c) {
    FN_ENTER(0x40414d8ull);
L_40414d8:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x7bfcu);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    g_ldst_s(c, 0x1c80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1c00fa8u);
    g_addi64(c, 0x803e8u);
    g_stp64_d(c, 0x217c62u);
    g_addi64(c, 0x307a2u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1b80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1b00fa8u);
    g_ldst_s(c, 0x1c81fa8u);
    g_ldst_s(c, 0x1e80fa8u);
    g_ldst_s(c, 0x1c01fa8u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x1b81fa8u);
    g_stp64_d(c, 0x257ca4u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1d80fa8u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ldst_s(c, 0x1d00fa8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x404155cull; f_42c842c(c);
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x7bfcu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_404156c(Cpu *c) {
    FN_ENTER(0x404156cull);
L_404156c:;
    TAIL_CALL(f_42bec2c(c));
}
void f_4041570(Cpu *c) {
    FN_ENTER(0x4041570ull);
L_4041570:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be200u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_40415b4; }
L_4041598:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xea2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40415acu);
    g_ld64_u(c, 0x6b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_4041598; }
L_40415b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40415c4(Cpu *c) {
    FN_ENTER(0x40415c4ull);
L_40415c4:;
    g_ld64_r(c, 10, 0x46be200u);
    g_ld64_u(c, 0x149u);
    c->x[8] = 0x468b7f0ull;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4041604; }
    g_mov64(c, 0x12cu);
L_40415e4:;
    g_mov64(c, 0x18bu);
    if (c->x[11] == 0) { goto L_404160c; }
    g_ld64_u(c, 0x56cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40415e4; }
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x56cu);
    goto L_404160c;
L_4041604:;
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x149u);
L_404160c:;
    g_stp64_d(c, 0x123e0u);
    g_st8_u(c, 0x411fu);
    g_st64_u(c, 0xd1fu);
    if (c->x[9] == 0) { goto L_4041630; }
L_404161c:;
    g_mov64(c, 0x12au);
    g_ld64_u(c, 0x549u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_404161c; }
    g_st64_u(c, 0x548u);
    goto L_4041634;
L_4041630:;
    g_st64_u(c, 0x148u);
L_4041634:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x51fu);
    g_st8_u(c, 0x4109u);
    return;
}
void f_4041644(Cpu *c) {
    FN_ENTER(0x4041644ull);
L_4041644:;
    g_ld64_r(c, 9, 0x46be200u);
    g_ld64_u(c, 0x128u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_404167c; }
L_4041658:;
    g_mov64(c, 0x109u);
    if (c->x[9] == 0) { goto L_4041674; }
    g_ld64_u(c, 0x528u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4041658; }
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x528u);
L_4041674:;
    g_st8_u(c, 0x401fu);
    return;
L_404167c:;
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x128u);
    g_st8_u(c, 0x401fu);
    return;
}
void f_404168c(Cpu *c) {
    FN_ENTER(0x404168cull);
L_404168c:;
    g_stp64_d(c, 0x103e1u);
    g_st8_u(c, 0x401fu);
    g_st64_u(c, 0xc02u);
    return;
}
void f_404169c(Cpu *c) {
    FN_ENTER(0x404169cull);
L_404169c:;
    g_ld64_r(c, 9, 0x46be200u);
    g_ld64_u(c, 0x128u);
    if (c->x[8] == 0) { goto L_40416c0; }
L_40416ac:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x528u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40416ac; }
    g_st64_u(c, 0x520u);
    goto L_40416c4;
L_40416c0:;
    g_st64_u(c, 0x120u);
L_40416c4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x41fu);
    g_st8_u(c, 0x4008u);
    return;
}
void f_40416d4(Cpu *c) {
    FN_ENTER(0x40416d4ull);
L_40416d4:;
    g_ld64_r(c, 10, 0x46be200u);
    g_ld64_u(c, 0x149u);
    c->x[8] = 0x468b7f0ull;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4041714; }
    g_mov64(c, 0x12cu);
L_40416f4:;
    g_mov64(c, 0x18bu);
    if (c->x[11] == 0) { goto L_404171c; }
    g_ld64_u(c, 0x56cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40416f4; }
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x56cu);
    goto L_404171c;
L_4041714:;
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x149u);
L_404171c:;
    c->x[11] = 0x404175cull;
    g_st8_u(c, 0x411fu);
    g_stp64_d(c, 0x123ebu);
    g_st64_u(c, 0xd1fu);
    if (c->x[9] == 0) { goto L_4041748; }
L_4041734:;
    g_mov64(c, 0x12au);
    g_ld64_u(c, 0x549u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4041734; }
    g_st64_u(c, 0x548u);
    goto L_404174c;
L_4041748:;
    g_st64_u(c, 0x148u);
L_404174c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x51fu);
    g_st8_u(c, 0x4109u);
    return;
}
void f_404175c(Cpu *c) {
    FN_ENTER(0x404175cull);
L_404175c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x468b818ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x4041780ull; f_42c54ec(c);
    g_ld64_u(c, 0xe95u);
    if (c->x[21] == 0) { goto L_40417b4; }
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    g_addsub_is(c, 0x4c1fu);
    if (COND_CC(c)) { goto L_40417b4; }
    g_ld32_u(c, 0x2288u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_40417c0; }
    c->x[9] = 0x468b838ull;
    g_ldst_x(c, 0x5ba134u);
    goto L_40417c4;
L_40417b4:;
    g_ld64_u(c, 0x275u);
    g_ld32_u(c, 0xa68u);
    goto L_40418c8;
L_40417c0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40417c4:;
    g_ld8_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_404180c; }
    g_addsub_is(c, 0xe9fu);
    g_mov64(c, 0x2a9u);
    c->x[8] = (uint64_t)(0x45af000ull);
    g_ldst_s(c, 0x1512au);
    g_addi64(c, 0xd9b108u);
    g_csel(c, 0x8a283u);
    g_addsub_is(c, 0x4895fu);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x455e000ull);
    g_addi64(c, 0xac0000u);
    g_addi64(c, 0x900042u);
    g_csel(c, 0x85525u);
    c->x[1] = (uint32_t)(0x90u);
    c->x[4] = (uint32_t)(0x5u);
    c->x[30] = 0x4041808ull; f_42c298c(c);
    goto L_404182c;
L_404180c:;
    if (c->x[20] == 0) { goto L_40418ec; }
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = 0x45c2791ull;
    g_addi64(c, 0xac0000u);
    c->x[1] = (uint32_t)(0x90u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x404182cull; f_42c298c(c);
L_404182c:;
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[8] = (uint32_t)(0x90u);
    g_addsub_is(c, 0xe9fu);
    c->x[1] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_csel(c, 0x8fd08u);
    c->x[9] = (uint64_t)(c->x[1] - c->x[8]);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a123u);
    if (c->x[8] == 0) { goto L_4041888; }
    g_ld64_u(c, 0x264u);
    c->x[8] = (uint64_t)(c->x[4] + c->x[8]);
    g_ldst_s(c, 0x1ff1108u);
    c->x[9] = (uint64_t)(0x45af000ull);
    c->x[11] = (uint64_t)(0x45cd000ull);
    g_addi64(c, 0xd9b129u);
    g_addi64(c, 0x146au);
    g_addi64(c, 0x9b116bu);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x8a863u);
    g_csel(c, 0x8ad26u);
    goto L_4041894;
L_4041888:;
    g_ld64_u(c, 0x264u);
    c->x[6] = 0x45afd9bull;
L_4041894:;
    c->x[21] = (uint64_t)(0x46bf000ull);
    c->x[8] = (uint64_t)(0x45af000ull);
    c->x[9] = (uint64_t)(0x455e000ull);
    g_addi64(c, 0xac02b5u);
    g_addi64(c, 0xd9b108u);
    g_addi64(c, 0x930129u);
    g_addsub_is(c, 0xe9fu);
    c->x[2] = (uint64_t)(0x455e000ull);
    c->x[0] = (uint64_t)(c->x[21] + c->x[22]);
    g_csel(c, 0x8a125u);
    g_addi64(c, 0x90a042u);
    c->x[30] = 0x40418c4ull; f_42c298c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[22]);
L_40418c8:;
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40418d4ull; f_42bf1dc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x468b000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x818000u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
L_40418ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_404182c;
}
void f_40418f4(Cpu *c) {
    FN_ENTER(0x40418f4ull);
L_40418f4:;
    return;
}
void f_40418f8(Cpu *c) {
    FN_ENTER(0x40418f8ull);
L_40418f8:;
    return;
}
void f_40418fc(Cpu *c) {
    FN_ENTER(0x40418fcull);
L_40418fc:;
    return;
}
void f_4041900(Cpu *c) {
    FN_ENTER(0x4041900ull);
L_4041900:;
    return;
}
void f_4041904(Cpu *c) {
    FN_ENTER(0x4041904ull);
L_4041904:;
    return;
}
void f_4041908(Cpu *c) {
    FN_ENTER(0x4041908ull);
L_4041908:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[8] = 0x45afd9bull;
    g_st64_u(c, 0x1be8u);
    g_addi64(c, 0x207a8u);
    g_st64_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x303e8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = 0x455e8d4ull;
    g_st64_u(c, 0x13e1u);
    g_stp64_d(c, 0x57c08u);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x2be2u);
    c->x[30] = 0x4041954ull; f_42c9b5c(c);
    c->x[30] = 0x4041958ull; f_42c5d6c(c);
    TAIL_CALL(f_4041958(c));
}
void f_4041958(Cpu *c) {
    FN_ENTER(0x4041958ull);
L_4041958:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x288u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x1bc91fu);
    if (COND_NE(c)) { goto L_4041a18; }
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x2491fu);
    if (COND_NE(c)) { goto L_4041a18; }
    g_ld8_u(c, 0xa88u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_4041a18; }
    g_ld8_u(c, 0xe88u);
    g_addsub_is(c, 0x12a91fu);
    if (COND_NE(c)) { goto L_4041a18; }
    g_ld32_u(c, 0x688u);
    if ((uint32_t)c->x[8] != 0) { goto L_4041a18; }
    g_ldp32_d(c, 0x55115u);
    g_ld32_u(c, 0x1289u);
    if ((uint32_t)c->x[21] == 0) { goto L_4041a18; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[23] = (uint64_t)(c->x[20] + c->x[9]);
    g_addi64(c, 0x411au);
L_40419d4:;
    g_ldst_s(c, 0x85b48u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    g_csel(c, 0x5b36u);
    g_addi64(c, 0x1339u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[8]);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1d73fu);
    if (COND_CS(c)) { goto L_4041a08; }
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_40419d4; }
L_4041a08:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_4041a18; }
    c->x[8] = (uint64_t)(c->x[23] + ((uint64_t)(uint32_t)c->x[22] << 3));
    g_ld32_u(c, 0x508u);
    c->x[19] = (uint64_t)(c->x[20] + c->x[8]);
L_4041a18:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_4041a34(Cpu *c) {
    FN_ENTER(0x4041a34ull);
L_4041a34:;
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_4041a40(Cpu *c) {
    FN_ENTER(0x4041a40ull);
L_4041a40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    hle_strlen(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bf1dc(c));
}
void f_4041a68(Cpu *c) {
    FN_ENTER(0x4041a68ull);
L_4041a68:;
    return;
}
void f_4041a6c(Cpu *c) {
    FN_ENTER(0x4041a6cull);
L_4041a6c:;
    g_stp64_d(c, 0x103e1u);
    g_st8_u(c, 0x401fu);
    return;
}
void f_4041a78(Cpu *c) {
    FN_ENTER(0x4041a78ull);
L_4041a78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4041a90ull; f_42cbecc(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4041aa0ull; f_42c54ec(c);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x113u);
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0x688u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x67fu);
    g_st8_u(c, 0x4268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4041ad0(Cpu *c) {
    FN_ENTER(0x4041ad0ull);
L_4041ad0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4041ae8ull; f_42cbecc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4041af8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4041b38; }
L_4041b04:;
    if (c->x[8] == 0) { goto L_4041b54; }
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x8dd28u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4041b04; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x8dd0au);
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x6aau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_4041b54; }
    g_st64_u(c, 0x6a9u);
    goto L_4041b54;
L_4041b38:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x8dd09u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4041b54; }
    g_st64_u(c, 0x6b5u);
L_4041b54:;
    g_st8_u(c, 0x427fu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4041b6c(Cpu *c) {
    FN_ENTER(0x4041b6cull);
L_4041b6c:;
    g_ld64_r(c, 9, 0x46be7f8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x128u);
    return;
}
void f_4041b80(Cpu *c) {
    FN_ENTER(0x4041b80ull);
L_4041b80:;
    g_ld64_r(c, 9, 0x46be7f8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x128u);
    return;
}
void f_4041b94(Cpu *c) {
    FN_ENTER(0x4041b94ull);
L_4041b94:;
    g_stp64_d(c, 0x103e1u);
    g_st8_u(c, 0x401fu);
    return;
}
void f_4041ba0(Cpu *c) {
    FN_ENTER(0x4041ba0ull);
L_4041ba0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4041bb8ull; f_42bdefc(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4041bc8ull; f_42c54ec(c);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x113u);
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0x688u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x67fu);
    g_st8_u(c, 0x4268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4041bf8(Cpu *c) {
    FN_ENTER(0x4041bf8ull);
L_4041bf8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4041c10ull; f_42bdefc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4041c20ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4041c60; }
L_4041c2c:;
    if (c->x[8] == 0) { goto L_4041c7c; }
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x8dd28u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4041c2c; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x8dd0au);
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x6aau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_4041c7c; }
    g_st64_u(c, 0x6a9u);
    goto L_4041c7c;
L_4041c60:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x8dd09u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4041c7c; }
    g_st64_u(c, 0x6b5u);
L_4041c7c:;
    g_st8_u(c, 0x427fu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4041c94(Cpu *c) {
    FN_ENTER(0x4041c94ull);
L_4041c94:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4041cb4ull; f_42bcc2c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4041cd4; }
    g_ld64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x203ffu);
    return;
L_4041cd4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4041cf4ull; f_42c0c6c(c);
    TAIL_CALL(f_4041cf4(c));
}
void f_4041cf4(Cpu *c) {
    FN_ENTER(0x4041cf4ull);
L_4041cf4:;
    TAIL_CALL(f_42bee5c(c));
}
void f_4041cf8(Cpu *c) {
    FN_ENTER(0x4041cf8ull);
L_4041cf8:;
    TAIL_CALL(f_42bc06c(c));
}
void f_4041cfc(Cpu *c) {
    FN_ENTER(0x4041cfcull);
L_4041cfc:;
    TAIL_CALL(f_42c506c(c));
}
void f_4041d00(Cpu *c) {
    FN_ENTER(0x4041d00ull);
L_4041d00:;
    TAIL_CALL(f_42c082c(c));
}
void f_4041d04(Cpu *c) {
    FN_ENTER(0x4041d04ull);
L_4041d04:;
    TAIL_CALL(f_42bf0cc(c));
}
void f_4041d08(Cpu *c) {
    FN_ENTER(0x4041d08ull);
L_4041d08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4041d20ull; f_42cda1c(c);
L_4041d20:;
    rt_udf(c, 0x4041d20ull); /* literal b . */
}
void f_4041d24(Cpu *c) {
    FN_ENTER(0x4041d24ull);
L_4041d24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be7f8u);
    g_ld8_u(c, 0x108u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_4041d50; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4041d50ull; f_42be7ec(c);
L_4041d50:;
    c->x[30] = 0x4041d54ull; f_42cbecc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4041d64ull; f_42c54ec(c);
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] == 0) { goto L_4041d80; }
L_4041d6c:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4041d78u);
    g_ld64_u(c, 0x6b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_4041d6c; }
L_4041d80:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4041d94(Cpu *c) {
    FN_ENTER(0x4041d94ull);
L_4041d94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4041dacull; f_42bdefc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4041dbcull; f_42c54ec(c);
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] == 0) { goto L_4041dd8; }
L_4041dc4:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4041dd0u);
    g_ld64_u(c, 0x6b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_4041dc4; }
L_4041dd8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4041dec(Cpu *c) {
    FN_ENTER(0x4041decull);
L_4041dec:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[8] == 0) { goto L_4041e3c; }
    c->x[9] = (uint64_t)(c->x[8] & 0x3ull);
    if (c->x[9] != 0) { goto L_4041e3c; }
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4041e1cull; f_42c423c(c);
    g_ld32_u(c, 0x23e9u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_addsub_is(c, 0xa93fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addi64(c, 0x403ffu);
L_4041e3c:;
    return;
}
void f_4041e40(Cpu *c) {
    FN_ENTER(0x4041e40ull);
L_4041e40:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x53u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84e84u);
    if (c->x[19] == 0) { goto L_4041f0c; }
    g_addsub_is(c, 0x483fu);
    if (COND_LT(c)) { goto L_4041f0c; }
    if (c->x[3] == 0) { goto L_4041f0c; }
    c->x[9] = (uint64_t)(c->x[19] & 0x7ull);
    if (c->x[9] != 0) { goto L_4041f0c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_4041e8c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8268u);
    if (c->x[8] == 0) { goto L_4041ea4; }
    c->x[9] = (uint64_t)(c->x[8] & 0x7ull);
    if (c->x[9] != 0) { goto L_4041ea4; }
    g_ld64_u(c, 0x115u);
L_4041ea4:;
    if (c->x[19] == 0) { goto L_4041f08; }
    c->x[8] = (uint64_t)(c->x[19] & 0x7ull);
    if (c->x[8] != 0) { goto L_4041f08; }
    g_ld64_u(c, 0x273u);
    if (c->x[19] == 0) { goto L_4041f08; }
    c->x[8] = (uint64_t)(c->x[19] & 0x7ull);
    if (c->x[8] != 0) { goto L_4041f08; }
    if (c->x[21] == 0) { goto L_4041f08; }
    c->x[8] = (uint64_t)(c->x[21] & 0x3ull);
    if (c->x[8] != 0) { goto L_4041f08; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4041edcull; f_42c423c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4041f08; }
    g_ld32_u(c, 0x23e8u);
    g_addsub_is(c, 0xa91fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (COND_NE(c)) { goto L_4041f0c; }
    g_addi64(c, 0x12c8u);
    g_addsub_rs(c, 0x1dd1fu);
    g_ldst_x(c, 0x59da95u);
    g_mov64(c, 0x116u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4041e8c; }
    goto L_4041f0c;
L_4041f08:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_4041f0c:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4041f28(Cpu *c) {
    FN_ENTER(0x4041f28ull);
L_4041f28:;
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    TAIL_CALL(f_42c8bfc(c));
}
void f_4041f30(Cpu *c) {
    FN_ENTER(0x4041f30ull);
L_4041f30:;
    if (((c->x[1] >> 0) & 1) == 0) { goto L_4041f58; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x1402u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4041f50ull; f_42bc81c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_4041f58:;
    return;
}
void f_4041f5c(Cpu *c) {
    FN_ENTER(0x4041f5cull);
L_4041f5c:;
    g_addi64(c, 0x1e07ffu);
    g_stp64_d(c, 0x657f3cu);
    g_stp64_d(c, 0x697ef8u);
    g_stp64_d(c, 0x6d7eb6u);
    g_stp64_d(c, 0x717e74u);
    g_stp64_d(c, 0x757fddu);
    g_addi64(c, 0x1d03fdu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x3f3u);
    c->x[30] = 0x4041f88ull; f_42c5cbc(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_4042064; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x4041f9cull; f_42cb3bc(c);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
L_4041fa8:;
    g_addi64(c, 0x12d8u);
    g_addsub_rs(c, 0x1d71fu);
    if (COND_GE(c)) { goto L_4041fc8; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[22] << 3));
    g_ld64_u(c, 0x500u);
    c->x[30] = 0x4041fc0ull; f_42cb3bc(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    goto L_4041fcc;
L_4041fc8:;
    c->x[25] = (uint32_t)(0u | 0u);
L_4041fcc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[25]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4041fe8; }
    g_ldst_x(c, 0x5bda68u);
    g_addi64(c, 0x1502u);
    g_addi64(c, 0xc07a0u);
    g_addi64(c, 0xc87a1u);
    c->x[30] = 0x4041fe8ull; f_42bc81c(c);
L_4041fe8:;
    g_addsub_rs(c, 0x1629fu);
    g_mov64(c, 0x316u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4041fa8; }
    c->x[19] = (uint64_t)(0x46bf000ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3f7u);
    g_addi64(c, 0xc07b8u);
    g_addi64(c, 0xb50273u);
L_4042010:;
    g_ldst_x(c, 0x5bd6e3u);
    g_addi64(c, 0xc87a1u);
    g_addi64(c, 0xd07a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4042024ull; f_42cd34c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4042058; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_4042050; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4042038:;
    g_ldst_x(c, 0x5b270au);
    g_addsub_rs(c, 0x1015fu);
    if (COND_EQ(c)) { goto L_4042058; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4042038; }
L_4042050:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_ldst_x(c, 0x592300u);
L_4042058:;
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x152bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4042010; }
L_4042064:;
    g_ldp64_d(c, 0x757fddu);
    g_ldp64_d(c, 0x717e74u);
    g_ldp64_d(c, 0x6d7eb6u);
    g_ldp64_d(c, 0x697ef8u);
    g_ldp64_d(c, 0x657f3cu);
    g_addi64(c, 0x1e03ffu);
    return;
}
void f_4042080(Cpu *c) {
    FN_ENTER(0x4042080ull);
L_4042080:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_4042110; }
    c->x[21] = (uint64_t)(0x46bf000ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103f8u);
    g_addi64(c, 0xb502b5u);
L_40420bc:;
    g_ldst_x(c, 0x5bda83u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40420d0ull; f_42cd34c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4042104; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_40420fc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_40420e4:;
    g_ldst_x(c, 0x5b270au);
    g_addsub_rs(c, 0x1015fu);
    if (COND_EQ(c)) { goto L_4042104; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40420e4; }
L_40420fc:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_ldst_x(c, 0x592300u);
L_4042104:;
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x14edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40420bc; }
L_4042110:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4042128(Cpu *c) {
    FN_ENTER(0x4042128ull);
L_4042128:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46bfb60ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4042198; }
    c->x[19] = 0x46bfb60ull;
    g_mov64(c, 0x260u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4042158u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4042198; }
    g_mov64(c, 0x274u);
    g_addi64(c, 0x20260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x10ce9fu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x4042178ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x64400u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4042190ull; f_400019c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4042198ull; f_42c01cc(c);
L_4042198:;
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x102a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40421ac(Cpu *c) {
    FN_ENTER(0x40421acull);
L_40421ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40421c8ull; f_42c54ec(c);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_40421dc; }
L_40421d0:;
    g_st8_u(c, 0x411fu);
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40421d0; }
L_40421dc:;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x1529fu);
    c->x[30] = 0x40421e8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_40421f8(Cpu *c) {
    FN_ENTER(0x40421f8ull);
L_40421f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46bfb60ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404225c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404221cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_404225c; }
    g_mov64(c, 0x293u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x40ce7fu);
    g_addi64(c, 0x10260u);
    g_st64_u(c, 0x673u);
    c->x[30] = 0x404223cull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0xd800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4042254ull; f_400019c(c);
    g_addi64(c, 0x38660u);
    c->x[30] = 0x404225cull; f_42c01cc(c);
L_404225c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_404226c(Cpu *c) {
    FN_ENTER(0x404226cull);
L_404226c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4042288ull; f_42c54ec(c);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_404229c; }
L_4042290:;
    g_st8_u(c, 0x411fu);
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4042290; }
L_404229c:;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x1529fu);
    c->x[30] = 0x40422a8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_40422b8(Cpu *c) {
    FN_ENTER(0x40422b8ull);
L_40422b8:;
    if (c->x[1] == 0) { goto L_40422c0; }
    TAIL_CALL(f_42c9b0c(c));
L_40422c0:;
    return;
}
void f_40422c4(Cpu *c) {
    FN_ENTER(0x40422c4ull);
L_40422c4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[3] == 0) { goto L_4042344; }
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x61u);
    c->x[30] = 0x40422f4ull; f_42be43c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4042344; }
    g_ldp64_d(c, 0xd7d16u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CS(c)) { goto L_404234c; }
L_4042308:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x4042318ull; f_42c423c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4042354; }
    g_ld32_u(c, 0x23e8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_404235c; }
    g_ld64_u(c, 0xbe8u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[22]);
    g_ldp64_d(c, 0xd7d00u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[0]);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4042308; }
    goto L_4042360;
L_4042344:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4042374;
L_404234c:;
    g_mov64(c, 0x2c0u);
    goto L_4042360;
L_4042354:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4042374;
L_404235c:;
    g_ldp64_d(c, 0xd7d00u);
L_4042360:;
    g_ld32_u(c, 0x6c9u);
    g_st64_u(c, 0x2a9u);
    g_addi64(c, 0x82c9u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x268u);
L_4042374:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4042388(Cpu *c) {
    FN_ENTER(0x4042388ull);
L_4042388:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[2] == 0) { goto L_4042404; }
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x40423b4ull; f_42be43c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4042404; }
    g_ldp64_d(c, 0xd7d16u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_404240c; }
L_40423c8:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x40423d8ull; f_42c423c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4042414; }
    g_ld32_u(c, 0x23e8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_404241c; }
    g_ld64_u(c, 0xbe8u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[22]);
    g_ldp64_d(c, 0xd7d15u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40423c8; }
    goto L_4042420;
L_4042404:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_4042448;
L_404240c:;
    g_mov64(c, 0x2d5u);
    goto L_4042420;
L_4042414:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_4042428;
L_404241c:;
    g_ld64_u(c, 0x1bf5u);
L_4042420:;
    g_ld32_u(c, 0x6c8u);
    g_addi64(c, 0x82c1u);
L_4042428:;
    if (c->x[21] == 0) { goto L_4042448; }
    g_addi64(c, 0x1689u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a134u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ldst_x(c, 0x18527fu);
L_4042448:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4042460(Cpu *c) {
    FN_ENTER(0x4042460ull);
L_4042460:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 1, 0x46be7b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4042484ull; f_42be43c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40424bc; }
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_LS(c)) { goto L_404249c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40424ac;
L_404249c:;
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x24ffe0u);
L_40424ac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_40424bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40424d4ull; f_42c293c(c);
    TAIL_CALL(f_40424d4(c));
}
void f_40424d4(Cpu *c) {
    FN_ENTER(0x40424d4ull);
L_40424d4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_4042594; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4042504ull; f_42be43c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4042594; }
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x509u);
    c->x[12] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld32_u(c, 0x189u);
    c->x[10] = (uint32_t)(0x30440000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4f4du);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4042594; }
    g_ld32_u(c, 0x58du);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[13] = (uint64_t)(0x455e000ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x818cu);
    g_addi64(c, 0x9381adu);
    goto L_4042564;
L_404254c:;
    g_addi64(c, 0x1018cu);
    goto L_4042564;
L_4042554:;
    g_ld64_u(c, 0x18au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld32_u(c, 0x54au);
    __asm__ volatile("" ::: "memory"); goto L_404254c;
L_4042564:;
    g_ldst_s(c, 0x1f81d8eu);
    g_addsub_is(c, 0xcddfu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_404254c; }
    g_ldst_x(c, 0x5d39aeu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[13]);
    { uint64_t jt_ = c->x[14]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x404254cu: goto L_404254c; case 0x4042554u: goto L_4042554; case 0x404257cu: goto L_404257c; case 0x4042588u: goto L_4042588; case 0x40425acu: goto L_40425ac; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_404257c:;
    g_ldst_s(c, 0x105d89u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4042564;
L_4042588:;
    g_ldst_s(c, 0x105d8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4042564;
L_4042594:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4042598:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_40425ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_4042598; }
    if (c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4042598; }
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4042598; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x816bu);
L_40425cc:;
    g_ldst_s(c, 0x1fc116eu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    g_addsub_is(c, 0x29dfu);
    if (COND_HI(c)) { goto L_4042608; }
    g_ld64_u(c, 0x16eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[8]);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_LS(c)) (void)subs64(c, c->x[14], c->x[0]); else c->nzcv = 0x0ull;
    if (COND_LS(c)) { goto L_4042608; }
    g_ldst_s(c, 0x1f8196cu);
    g_ld64_u(c, 0x56du);
    c->x[12] = (uint64_t)(c->x[9] + c->x[12]);
    g_mov64(c, 0x1c0u);
L_4042608:;
    g_addi64(c, 0x154au);
    g_addi64(c, 0x1816bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_40425cc; }
    g_st64_u(c, 0x2acu);
    g_st64_u(c, 0x26du);
    __asm__ volatile("" ::: "memory"); goto L_4042598;
}
void f_4042620(Cpu *c) {
    FN_ENTER(0x4042620ull);
L_4042620:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_r(c, 1, 0x46be7b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x4042650ull; f_42be43c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40426e8; }
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4042678; }
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_LS(c)) { goto L_4042678; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_40426d4;
L_4042678:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4042688ull; f_42bc81c(c);
    if (c->x[0] == 0) { goto L_40426d4; }
    g_ld64_u(c, 0x3e8u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_40426c0; }
    if (COND_EQ(c)) { goto L_40426bc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[20]);
L_40426a4:;
    g_ld8_u(c, 0x10au);
    if ((uint32_t)c->x[10] == 0) { goto L_40426bc; }
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1426au);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40426a4; }
L_40426bc:;
    g_st8_u(c, 0x27fu);
L_40426c0:;
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_40426d4; }
    g_addi64(c, 0x1108u);
L_40426cc:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40426cc; }
L_40426d4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_40426e8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4042700ull; f_42c293c(c);
    TAIL_CALL(f_4042700(c));
}
void f_4042700(Cpu *c) {
    FN_ENTER(0x4042700ull);
L_4042700:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4042724ull; f_42bc81c(c);
    g_ld64_u(c, 0x7e8u);
    g_addsub_rs(c, 0x1cc1fu);
    g_ld64_u(c, 0xbf3u);
    g_ldp64_d(c, 0x97fddu);
    g_csel(c, 0x87d00u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4042740(Cpu *c) {
    FN_ENTER(0x4042740ull);
L_4042740:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x468b868ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4042774ull; f_42c54ec(c);
    c->x[21] = 0x46bfbd0ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4042784ull; f_42c4eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4042790; }
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_40428b8;
L_4042790:;
    g_addi64(c, 0x4002b6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40427a0ull; f_42bd0ac(c);
    c->x[24] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40428b8; }
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[25] = (uint32_t)(0x1du);
    c->x[27] = (uint32_t)(0u | 0x3u);
    goto L_40428b0;
L_40427b8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40427c0ull; f_42c4b3c(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_40428b8; }
    g_addi64(c, 0x4002bau);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x40427dcull; f_42bd8fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40428b8; }
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x40427f0ull; f_42bd8fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40428b8; }
    g_addi64(c, 0x4002a0u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x4042804ull; f_42bd8fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_404288c; }
    g_ld64_u(c, 0x3e9u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    if (c->x[9] == 0) { goto L_4042890; }
    c->x[9] = (uint64_t)(c->x[9] & 0x7ull);
    if (c->x[9] != 0) { goto L_4042890; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4042824ull; f_42c644c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404288c; }
    g_ld64_u(c, 0x7fau);
    if (c->x[26] == 0) { goto L_404288c; }
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x404283cull; f_42c630c(c);
    g_ld64_u(c, 0x17e8u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_HI(c)) { goto L_404288c; }
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_LS(c)) { goto L_404288c; }
    g_ld64_u(c, 0xbe8u);
    g_ldst_x(c, 0x71e288u);
    c->x[26] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_ld64_u(c, 0x3f8u);
    if (c->x[24] == 0) { goto L_4042884; }
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x4042878ull; f_42c630c(c);
    g_ld64_u(c, 0x17e8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_LS(c)) { goto L_4042898; }
L_4042884:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_40428a8;
L_404288c:;
    c->x[8] = (uint32_t)(0u | 0x3u);
L_4042890:;
    if ((uint32_t)c->x[8] == 0) { goto L_40428b0; }
    goto L_40428b8;
L_4042898:;
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x46fe8u);
L_40428a8:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    __asm__ volatile("" ::: "memory"); goto L_4042890;
L_40428b0:;
    g_addsub_rs(c, 0x14f1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40427b8; }
L_40428b8:;
    c->x[0] = 0x468b868ull;
    c->x[30] = 0x40428c4ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_40428e8(Cpu *c) {
    FN_ENTER(0x40428e8ull);
L_40428e8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4042904ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4042918u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4042928ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404294c; }
    c->x[1] = 0x455e954ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404293cull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404297c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4042954;
L_404294c:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_4042954:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4042968; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4042968u);
L_4042968:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404297c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404299cull; f_42c0c6c(c);
    TAIL_CALL(f_404299c(c));
}
void f_404299c(Cpu *c) {
    FN_ENTER(0x404299cull);
L_404299c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40429b8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xdd08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40429ccu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40429dcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4042a00; }
    c->x[1] = 0x455e96bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40429f0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4042a30; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4042a08;
L_4042a00:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_4042a08:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4042a1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4042a1cu);
L_4042a1c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4042a30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4042a50ull; f_42c0c6c(c);
    TAIL_CALL(f_4042a50(c));
}
void f_4042a50(Cpu *c) {
    FN_ENTER(0x4042a50ull);
L_4042a50:;
    c->x[8] = 0x46c0430ull;
    g_ld32_u(c, 0x509u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xa929u);
    g_st32_u(c, 0x509u);
    return;
}
void f_4042a74(Cpu *c) {
    FN_ENTER(0x4042a74ull);
L_4042a74:;
    c->x[8] = 0x46c0430ull;
    g_ld32_u(c, 0x509u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xa929u);
    g_st32_u(c, 0x509u);
    return;
}
void f_4042a98(Cpu *c) {
    FN_ENTER(0x4042a98ull);
L_4042a98:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46c0430ull;
    g_ld32_u(c, 0x6a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_4042b24; }
    c->x[22] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x10c2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4042b14; }
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x4042ad4ull; f_42c01ec(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4042ae4ull; f_42c3fec(c);
    c->x[1] = 0x455e982ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4042af4ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4042b3c; }
    c->x[0] = (uint64_t)(0x455e000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0x2cu);
    g_addi64(c, 0x9f4000u);
    g_st8_u(c, 0x10c2c8u);
    c->x[30] = 0x4042b14ull; f_4043044(c);
L_4042b14:;
    g_ld32_u(c, 0xaa8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    goto L_4042b28;
L_4042b24:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4042b28:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4042b3c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4042b5cull; f_42c0c6c(c);
    TAIL_CALL(f_4042b5c(c));
}
void f_4042b5c(Cpu *c) {
    FN_ENTER(0x4042b5cull);
L_4042b5c:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    TAIL_CALL(f_42bed2c(c));
}
void f_4042b64(Cpu *c) {
    FN_ENTER(0x4042b64ull);
L_4042b64:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0u | 0xfffffff0u);
    v_stp_p(c, 0x357ce6u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x507a8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x1f81fa8u);
    g_ldst_s(c, 0x1d80fa8u);
    g_ldst_s(c, 0x1f01fa8u);
    v_stp_p(c, 0x257ca4u);
    g_ldst_s(c, 0x1d00fa8u);
    g_ldst_s(c, 0x1e81fa8u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1e01fa8u);
    v_stp_p(c, 0x157c62u);
    g_ldst_s(c, 0x1c00fa8u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xed74e6u);
    g_addi64(c, 0x407a6u);
    c->x[30] = 0x4042be0ull; f_4042bec(c);
    g_ldp64_d(c, 0x357fddu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_4042bec(Cpu *c) {
    FN_ENTER(0x4042becull);
L_4042bec:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xbau);
    g_stp64_d(c, 0x57c83u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x3bu);
    c->x[30] = 0x4042c2cull; f_42bd60c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_4042dd0; }
    c->x[28] = (uint32_t)(0u | 0x400u);
    c->x[23] = (uint32_t)(0u | 0x400u);
L_4042c3c:;
    g_ld64_u(c, 0xf28u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0xb28u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x728u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x328u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[28] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[28] & 0xffffffffull));
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x342u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x4042c70ull; f_42bd9ec(c);
    g_addsub_rs(c, 0x1701fu);
    if (COND_LT(c)) { goto L_4042ca8; }
    c->x[28] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[28] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[28] & 0xffffffffull));
    g_mov64(c, 0x280u);
    c->x[30] = 0x4042c88ull; f_42bd60c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4042c98ull; f_42c3c5c(c);
    g_mov64(c, 0x297u);
    g_mov64(c, 0x2b3u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_4042c3c; }
    goto L_4042dd0;
L_4042ca8:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x4042cb0ull; f_42c4b2c(c);
    c->x[26] = (uint32_t)(0xd7b60000u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[0], 32) & 0xffffffffull));
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x34dbu);
    c->x[10] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    c->x[11] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[27] = (uint32_t)(0x431b0000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xde82u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[27]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[27]);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] >> 32));
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[10] >> 32));
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[25] = (uint64_t)(c->x[8] + (c->x[0] >> 63));
    g_mov64(c, 0x300u);
    c->x[30] = 0x4042cf8ull; f_42c4b2c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[0], 32) & 0xffffffffull));
    c->x[10] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    c->x[11] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[27]);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[27]);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[26] = 0x455ea21ull;
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] >> 32));
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[10] >> 32));
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[9] = (uint32_t)((uint32_t)c->x[28] + 0x159u);
    g_addsub_is(c, 0x80093fu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[24] = (uint64_t)(c->x[8] + (c->x[0] >> 63));
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_csel(c, 0x5a508u);
    goto L_4042d58;
L_4042d4c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x394u);
    g_mov64(c, 0x375u);
L_4042d58:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x360u);
    c->x[30] = 0x4042d64ull; f_42bd60c(c);
    g_mov64(c, 0x1cu);
    if (c->x[20] == 0) { goto L_4042d78; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4042d78ull; f_42c3c5c(c);
L_4042d78:;
    if (c->x[28] == 0) { goto L_4042dc0; }
    g_ldp64_d(c, 0x57cc7u);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x3f3u);
    c->x[30] = 0x4042da0ull; f_42c298c(c);
    g_addsub_rs(c, 0x16c1fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_4042d4c; }
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_mov64(c, 0x380u);
    c->x[30] = 0x4042db4ull; f_4043044(c);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x4042dc0ull; f_42c3c5c(c);
L_4042dc0:;
    if (c->x[19] == 0) { goto L_4042dd0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4042dd0ull; f_42c3c5c(c);
L_4042dd0:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_4042df0(Cpu *c) {
    FN_ENTER(0x4042df0ull);
L_4042df0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0u | 0xfffffff0u);
    v_stp_p(c, 0x357ce6u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x507a8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x1f81fa8u);
    g_ldst_s(c, 0x1d80fa8u);
    g_ldst_s(c, 0x1f01fa8u);
    v_stp_p(c, 0x257ca4u);
    g_ldst_s(c, 0x1d00fa8u);
    g_ldst_s(c, 0x1e81fa8u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1e01fa8u);
    v_stp_p(c, 0x157c62u);
    g_ldst_s(c, 0x1c00fa8u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xed74e6u);
    g_addi64(c, 0x407a6u);
    c->x[30] = 0x4042e6cull; f_4042bec(c);
    g_ldp64_d(c, 0x357fddu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_4042e78(Cpu *c) {
    FN_ENTER(0x4042e78ull);
L_4042e78:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0u | 0xfffffff0u);
    v_stp_p(c, 0x357ce6u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x507a8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x1f81fa8u);
    g_ldst_s(c, 0x1d80fa8u);
    g_ldst_s(c, 0x1f01fa8u);
    v_stp_p(c, 0x257ca4u);
    g_ldst_s(c, 0x1d00fa8u);
    g_ldst_s(c, 0x1e81fa8u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1e01fa8u);
    v_stp_p(c, 0x157c62u);
    g_ldst_s(c, 0x1c00fa8u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xed74e6u);
    g_addi64(c, 0x407a6u);
    c->x[30] = 0x4042ef4ull; f_4042bec(c);
    g_ldp64_d(c, 0x357fddu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_4042f00(Cpu *c) {
    FN_ENTER(0x4042f00ull);
L_4042f00:;
    if (c->x[0] == 0) { goto L_4042f18; }
    g_ld64_u(c, 0xc08u);
    g_ld8_u(c, 0x1e108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_4042f18:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4042f20(Cpu *c) {
    FN_ENTER(0x4042f20ull);
L_4042f20:;
    if (c->x[0] == 0) { goto L_4042f38; }
    g_ld64_u(c, 0xc08u);
    g_ld8_u(c, 0x1e108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_4042f38:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4042f40(Cpu *c) {
    FN_ENTER(0x4042f40ull);
L_4042f40:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4042f60ull; f_42c606c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4042f70ull; f_42c3fec(c);
    c->x[1] = 0x455e995ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4042f80ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4042fa0; }
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x1e100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4042fa0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4042fc0ull; f_42c0c6c(c);
    TAIL_CALL(f_4042fc0(c));
}
void f_4042fc0(Cpu *c) {
    FN_ENTER(0x4042fc0ull);
L_4042fc0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4042fe0ull; f_42c606c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4042ff0ull; f_42c3fec(c);
    c->x[1] = 0x455e9baull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4043000ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4043024; }
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e109u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4043024:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4043044ull; f_42c0c6c(c);
    TAIL_CALL(f_4043044(c));
}
void f_4043044(Cpu *c) {
    FN_ENTER(0x4043044ull);
L_4043044:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46c0430ull;
    g_ld8_u(c, 0x2108u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_40430cc; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x4043074ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_stp64_d(c, 0x37e74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x404308cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404309cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40430b8; }
    c->x[1] = 0x455e9dcull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40430b0ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40430dc; }
L_40430b8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40430cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40430ccu);
L_40430cc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40430dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40430fcull; f_42c0c6c(c);
    TAIL_CALL(f_40430fc(c));
}
void f_40430fc(Cpu *c) {
    FN_ENTER(0x40430fcull);
L_40430fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[9] = (uint32_t)(0x301u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    return;
}
void f_4043114(Cpu *c) {
    FN_ENTER(0x4043114ull);
L_4043114:;
    c->x[9] = (uint32_t)(0x301u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[9]);
    return;
}
void f_404312c(Cpu *c) {
    FN_ENTER(0x404312cull);
L_404312c:;
    c->x[0] = (uint64_t)(ROR64(c->x[0], 62) & 0xfffffffffffffffcull);
    return;
}
void f_4043134(Cpu *c) {
    FN_ENTER(0x4043134ull);
L_4043134:;
    c->x[0] = (uint64_t)(ROR64(c->x[0], 62) & 0xfffffffffffffffcull);
    return;
}
void f_404313c(Cpu *c) {
    FN_ENTER(0x404313cull);
L_404313c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ldp64_d(c, 0x50116u);
    g_ld64_u(c, 0x414u);
    c->x[21] = (uint32_t)(0x170000u);
    g_mov64(c, 0x33u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x7a02u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x7e9u);
    if (c->x[23] == 0) { goto L_40431d8; }
    g_addsub_is(c, 0x8d18u);
    g_mov64(c, 0x2a0u);
    if (COND_LT(c)) { goto L_40431d4; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
L_4043190:;
    g_addsub_rs(c, 0x1e71fu);
    if (COND_LT(c)) { goto L_40431d0; }
    if (((c->x[25] >> 63) & 1) != 0) { goto L_40431d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint64_t)(c->x[22] + c->x[25]);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40431b8u);
    if ((uint32_t)c->x[0] != 0) { goto L_40431d4; }
    g_addi64(c, 0x135au);
    g_addi64(c, 0x4339u);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4043190; }
    goto L_40431d8;
L_40431d0:;
    g_mov64(c, 0x2a0u);
L_40431d4:;
    if ((uint32_t)c->x[0] != 0) { goto L_4043248; }
L_40431d8:;
    g_ld64_u(c, 0x674u);
    g_ldp64_d(c, 0x54d13u);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x7e9u);
    if (c->x[22] == 0) { goto L_404323c; }
    g_addsub_is(c, 0x8d17u);
    if (COND_LT(c)) { goto L_4043244; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
L_4043200:;
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_LT(c)) { goto L_4043244; }
    if (((c->x[24] >> 63) & 1) != 0) { goto L_4043244; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint64_t)(c->x[19] + c->x[24]);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4043228u);
    if ((uint32_t)c->x[0] != 0) { goto L_4043248; }
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x4318u);
    g_addsub_rs(c, 0x1db3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4043200; }
L_404323c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4043248;
L_4043244:;
    g_mov64(c, 0x2a0u);
L_4043248:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4043268(Cpu *c) {
    FN_ENTER(0x4043268ull);
L_4043268:;
    g_ld64_u(c, 0xc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x28u);
    return;
}
void f_4043278(Cpu *c) {
    FN_ENTER(0x4043278ull);
L_4043278:;
    g_ld64_r(c, 8, 0x46bf338u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x1800u);
    if (c->x[0] == 0) { goto L_4043294; }
    TAIL_CALL(f_42bd1bc(c));
L_4043294:;
    return;
}
void f_4043298(Cpu *c) {
    FN_ENTER(0x4043298ull);
L_4043298:;
    g_ld64_r(c, 8, 0x46bf338u);
    g_st8_u(c, 0xa01fu);
    g_stp64_d(c, 0xd03ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x703ffu);
    g_st64_u(c, 0x81fu);
    g_stp64_d(c, 0x1503ffu);
    g_st8_u(c, 0x1801fu);
    g_st32_u(c, 0x801fu);
    g_st64_u(c, 0x341fu);
    g_st8_u(c, 0x2c01fu);
    g_st64_u(c, 0x4c1fu);
    g_st8_u(c, 0x3a01fu);
    g_st32_u(c, 0x1081fu);
    g_st64_u(c, 0x781fu);
    g_stp64_d(c, 0x1011fu);
    g_stp64_d(c, 0x1103e8u);
    g_stp64_d(c, 0x1d03ffu);
    g_stp64_d(c, 0x23011fu);
    g_stp64_d(c, 0x2f03ffu);
    g_stp64_d(c, 0x2903ffu);
    g_stp64_d(c, 0x3703ffu);
    g_stp64_d(c, 0x3303e8u);
    g_stp64_d(c, 0x3f03ffu);
    return;
}
void f_4043300(Cpu *c) {
    FN_ENTER(0x4043300ull);
L_4043300:;
    g_ldp64_d(c, 0x5050au);
    g_ld64_u(c, 0x429u);
    g_ld8_u(c, 0x802bu);
    g_ldp64_d(c, 0x309acu);
    g_ld64_u(c, 0xc4eu);
    g_ld8_u(c, 0x804fu);
    g_st64_u(c, 0x1008u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_stp64_d(c, 0x50149u);
    g_st8_u(c, 0xa00bu);
    g_stp64_d(c, 0x1301acu);
    g_st64_u(c, 0x2c0eu);
    g_st8_u(c, 0x1800fu);
    g_st64_u(c, 0x8u);
    g_ldp64_d(c, 0x50d0au);
    g_ld64_u(c, 0x469u);
    g_ld8_u(c, 0x806bu);
    g_ldp64_d(c, 0x311acu);
    g_ld64_u(c, 0xc8eu);
    g_ld8_u(c, 0x808fu);
    g_st64_u(c, 0x5408u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_stp64_d(c, 0x270149u);
    g_st8_u(c, 0x2c00bu);
    g_st64_u(c, 0x4408u);
    g_st64_u(c, 0x700eu);
    g_st8_u(c, 0x3a00fu);
    g_stp64_d(c, 0x3501acu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4043378(Cpu *c) {
    FN_ENTER(0x4043378ull);
L_4043378:;
    g_st8_u(c, 0xa01fu);
    g_stp64_d(c, 0x703ffu);
    g_st64_u(c, 0x81fu);
    g_st64_u(c, 0x1fu);
    g_st8_u(c, 0x1801fu);
    g_st64_u(c, 0x241fu);
    g_st8_u(c, 0x2c01fu);
    g_st64_u(c, 0x4c1fu);
    g_st64_u(c, 0x441fu);
    g_st8_u(c, 0x3a01fu);
    g_st64_u(c, 0x681fu);
    g_stp64_d(c, 0x1503ffu);
    g_stp64_d(c, 0x2903ffu);
    g_stp64_d(c, 0x3703ffu);
    return;
}
void f_40433b4(Cpu *c) {
    FN_ENTER(0x40433b4ull);
L_40433b4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[3] = (uint32_t)(0x75b0000u);
    g_addi64(c, 0x47a1u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xcd15u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e6u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x77fffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x40433fcull; f_42c045c(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404340c(Cpu *c) {
    FN_ENTER(0x404340cull);
L_404340c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x283e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x33ffu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x97fffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x4043450ull; f_42ce43c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_404360c; }
    c->x[21] = (uint32_t)(0x3d0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc402u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x404346cull; f_42cd78c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4043478; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404360c;
L_4043478:;
    g_ld32_u(c, 0x13eau);
    g_ldp64_d(c, 0x77c85u);
    c->x[11] = (uint32_t)(0x75b0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xcd15u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe9u);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2cbfu);
    if (COND_LT(c)) { goto L_40434c0; }
    c->x[8] = (uint64_t)(c->x[4] + c->x[5]);
    g_mov64(c, 0x89u);
L_40434b0:;
    g_ldst_s(c, 0x1512au);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[3], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40434b0; }
L_40434c0:;
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e6u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40434d4ull; f_42c045c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40434f8; }
    c->x[11] = (uint32_t)(0x3d0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addi64(c, 0x4002aau);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xc602u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x82140u);
    goto L_404360c;
L_40434f8:;
    g_ldst_s(c, 0x1dc1ba9u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x2fe8u);
    c->x[21] = (uint32_t)(0x170000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x7a02u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_40435b8; }
L_4043514:;
    g_stp64_d(c, 0x117fffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x1fffu);
    g_ld64_u(c, 0x2e68u);
    g_addsub_is(c, 0x30d08u);
    g_mov64(c, 0x2a0u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[20]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_4043554; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x383e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4043550u);
    if ((uint32_t)c->x[0] == 0) { goto L_4043560; }
L_4043554:;
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4043514; }
    goto L_40435b0;
L_4043560:;
    g_ld32_u(c, 0x3fe8u);
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4043514; }
    g_ld64_u(c, 0x2e68u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_40435fc; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LT(c)) { goto L_40435fc; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    g_ld64_u(c, 0x23f6u);
    g_ldst_s(c, 0x1dc1bb7u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x383e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x40435a4u);
    if ((uint32_t)c->x[0] == 0) { goto L_404363c; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4043604;
L_40435b0:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404360c;
L_40435b8:;
    g_st32_u(c, 0x2fe9u);
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x13f4u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_40435fc; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LT(c)) { goto L_40435fc; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x383e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x40435f0u);
    if ((uint32_t)c->x[0] == 0) { goto L_4043628; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4043604;
L_40435fc:;
    g_mov64(c, 0x2a0u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4043604:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x857e0u);
L_404360c:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
L_4043628:;
    g_ld32_u(c, 0x33e8u);
    g_st32_u(c, 0x47e8u);
    g_ld64_u(c, 0x17e8u);
    g_ldst_s(c, 0x3c0fe8u);
    goto L_4043644;
L_404363c:;
    g_st32_u(c, 0x3ff7u);
    g_st64_u(c, 0x23f6u);
L_4043644:;
    g_ld64_u(c, 0x2e68u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4043604; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4043604; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x383e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4043674u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f5u);
    __asm__ volatile("" ::: "memory"); goto L_4043604;
}
void f_4043684(Cpu *c) {
    FN_ENTER(0x4043684ull);
L_4043684:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x404369cull; f_42ce43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40436a8(Cpu *c) {
    FN_ENTER(0x40436a8ull);
L_40436a8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x288u);
    c->x[23] = (uint32_t)(0x75b0000u);
    g_ldp64_d(c, 0x350c7u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xcd15u);
    c->x[22] = (uint32_t)(0x3d0000u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[23]);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xbc02u);
    g_addsub_is(c, 0x2cffu);
    if (COND_LT(c)) { goto L_4043708; }
    c->x[8] = (uint64_t)(c->x[6] + c->x[7]);
    g_mov64(c, 0xc9u);
L_40436f8:;
    g_ldst_s(c, 0x1512au);
    c->x[5] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[5], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40436f8; }
L_4043708:;
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x284u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x2bffu);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x4043730ull; f_42bfddc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_40437a8; }
    g_ld32_u(c, 0x288u);
    g_ldp64_d(c, 0x350c7u);
    g_addi64(c, 0x882a0u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[23]);
    g_addsub_is(c, 0x2cffu);
    if (COND_LT(c)) { goto L_404376c; }
    c->x[8] = (uint64_t)(c->x[6] + c->x[7]);
    g_mov64(c, 0xc9u);
L_404375c:;
    g_ldst_s(c, 0x1512au);
    c->x[5] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[5], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_404375c; }
L_404376c:;
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x284u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x2bffu);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x4043790ull; f_42c278c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x8cc09u);
    g_addsub_rs(c, 0x1591fu);
    g_csel(c, 0x827e8u);
    goto L_40437b0;
L_40437a8:;
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x8cc08u);
L_40437b0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40437cc(Cpu *c) {
    FN_ENTER(0x40437ccull);
L_40437cc:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x503e2u);
    g_st32_u(c, 0x5bffu);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x137fffu);
    g_stp64_d(c, 0xf7fffu);
    c->x[30] = 0x4043810ull; f_42ce43c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_40439f4; }
    c->x[20] = (uint32_t)(0x3d0000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc402u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4043830ull; f_42cd78c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404383c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40439f4;
L_404383c:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x23e8u);
    g_ld32_u(c, 0x3beau);
    g_ldp64_d(c, 0x117c85u);
    c->x[11] = (uint32_t)(0x75b0000u);
    g_ld64_u(c, 0x6c9u);
    g_ldst_s(c, 0x2c0fe9u);
    g_ld64_u(c, 0x2c9u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xcd15u);
    g_addi64(c, 0x88260u);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_st32_u(c, 0x1fe8u);
    g_ldst_s(c, 0x240fe9u);
    g_addsub_is(c, 0x2cbfu);
    if (COND_LT(c)) { goto L_4043890; }
    c->x[8] = (uint64_t)(c->x[4] + c->x[5]);
    g_mov64(c, 0x89u);
L_4043880:;
    g_ldst_s(c, 0x1512au);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[3], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4043880; }
L_4043890:;
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x383e2u);
    g_addi64(c, 0x203e6u);
    c->x[30] = 0x40438a0ull; f_42c7dec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40438c4; }
    c->x[11] = (uint32_t)(0x3d0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addi64(c, 0x60028au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xc602u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x82154u);
    goto L_40439f4;
L_40438c4:;
    g_ld32_u(c, 0x1fe9u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x5be8u);
    c->x[20] = (uint32_t)(0x170000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x7a02u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_40439a0; }
    g_addi64(c, 0x407a9u);
    g_addi64(c, 0x8136u);
    goto L_40438f0;
L_40438ec:;
    c->x[8] = (uint32_t)(0u | 0u);
L_40438f0:;
    g_stp64_d(c, 0x37fffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xf177ffu);
    g_ld64_u(c, 0x7268u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_404393c; }
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x280u);
    if (COND_LT(c)) { goto L_404393c; }
    g_ldp64_d(c, 0x354d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x407a2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4043938u);
    if ((uint32_t)c->x[0] == 0) { goto L_4043944; }
L_404393c:;
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40438ec; }
    goto L_4043998;
L_4043944:;
    g_ldst_s(c, 0x1c41ba8u);
    g_ldp64_d(c, 0x15949u);
    g_stp64_d(c, 0x37d49u);
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40438f0; }
    g_ld64_u(c, 0x7268u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_4043a5c; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_LT(c)) { goto L_4043a5c; }
    g_ldp64_d(c, 0x354d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    g_ld32_u(c, 0x1ff6u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x407a2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x404398cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4043a70; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4043a64;
L_4043998:;
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40439f4;
L_40439a0:;
    g_st32_u(c, 0x5be9u);
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x3bf5u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_40439e4; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_LT(c)) { goto L_40439e4; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x407a2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x40439d8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4043a0c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40439ec;
L_40439e4:;
    g_mov64(c, 0x280u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40439ec:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x853f4u);
L_40439f4:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4043a0c:;
    g_ld32_u(c, 0x5be8u);
    g_ldst_s(c, 0x1cc0ba8u);
    g_ld64_u(c, 0x2be8u);
    g_ldst_s(c, 0x1c40fa8u);
    g_ld64_u(c, 0x2e68u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40439ec; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40439ec; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x407a2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4043a4cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
    __asm__ volatile("" ::: "memory"); goto L_40439ec;
L_4043a5c:;
    g_mov64(c, 0x280u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4043a64:;
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_40439f4; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_40439f4;
L_4043a70:;
    g_ld64_u(c, 0xbe8u);
    g_ldst_s(c, 0x1d00fa8u);
    g_ld64_u(c, 0x7e8u);
    g_ldst_s(c, 0x1c40bb6u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ld64_u(c, 0x7268u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4043a64; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4043a64; }
    g_ldp64_d(c, 0x354d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x407a2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4043ab4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
    __asm__ volatile("" ::: "memory"); goto L_4043a64;
}
void f_4043ac4(Cpu *c) {
    FN_ENTER(0x4043ac4ull);
L_4043ac4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4043adcull; f_42ce43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4043ae8(Cpu *c) {
    FN_ENTER(0x4043ae8ull);
L_4043ae8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x207a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1e80bbfu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e00fbfu);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4043b28ull; f_42ce43c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4043b5c; }
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x183e3u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x4043b44ull; f_42be32c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4043b50; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4043b5c;
L_4043b50:;
    g_ld32_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4043b5c:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4043b70(Cpu *c) {
    FN_ENTER(0x4043b70ull);
L_4043b70:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_ld32_u(c, 0x268u);
    c->x[23] = (uint32_t)(0x75b0000u);
    g_ldp64_d(c, 0x34cc7u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xcd15u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[23]);
    g_addsub_is(c, 0x2cffu);
    if (COND_LT(c)) { goto L_4043bcc; }
    c->x[8] = (uint64_t)(c->x[6] + c->x[7]);
    g_mov64(c, 0xc9u);
L_4043bbc:;
    g_ldst_s(c, 0x1512au);
    c->x[5] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[5], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4043bbc; }
L_4043bcc:;
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x264u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x2bffu);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x4043bf4ull; f_42bfddc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4043c10; }
    g_ldst_s(c, 0x1dc1ba8u);
    g_st32_u(c, 0x2c8u);
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0xaa8u);
    g_ldst_s(c, 0x41fe8u);
    g_st64_u(c, 0x2a8u);
L_4043c10:;
    if ((uint32_t)c->x[0] == 0) { goto L_4043c9c; }
    c->x[21] = (uint32_t)(0x3d0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xbc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_4043c9c; }
    g_ld32_u(c, 0x268u);
    g_ldp64_d(c, 0x34cc7u);
    g_addi64(c, 0x88280u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[23]);
    g_addsub_is(c, 0x2cffu);
    if (COND_LT(c)) { goto L_4043c58; }
    c->x[8] = (uint64_t)(c->x[6] + c->x[7]);
    g_mov64(c, 0xc9u);
L_4043c48:;
    g_ldst_s(c, 0x1512au);
    c->x[5] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[5], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4043c48; }
L_4043c58:;
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x264u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x2bffu);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x4043c7cull; f_42c278c(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] + 0x400u);
    g_addsub_rs(c, 0x1553fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd402u);
    g_csel(c, 0x149u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x2500u);
L_4043c9c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4043cb8(Cpu *c) {
    FN_ENTER(0x4043cb8ull);
L_4043cb8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x207a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1e80bbfu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e00fbfu);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4043cf8ull; f_42ce43c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4043d30; }
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x183e3u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x4043d18ull; f_42bd32c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4043d24; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4043d30;
L_4043d24:;
    g_ld32_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4043d30:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4043d44(Cpu *c) {
    FN_ENTER(0x4043d44ull);
L_4043d44:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_ld32_u(c, 0x268u);
    c->x[23] = (uint32_t)(0x75b0000u);
    g_ldp64_d(c, 0x34cc7u);
    g_mov64(c, 0x14u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xcd15u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x88280u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[23]);
    g_addsub_is(c, 0x2cffu);
    if (COND_LT(c)) { goto L_4043da4; }
    c->x[8] = (uint64_t)(c->x[6] + c->x[7]);
    g_mov64(c, 0xc9u);
L_4043d94:;
    g_ldst_s(c, 0x1512au);
    c->x[5] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[5], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4043d94; }
L_4043da4:;
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x264u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x2bffu);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x4043dc8ull; f_42c278c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4043dec; }
    g_ldst_s(c, 0x1dc1ba8u);
    g_st32_u(c, 0x2c8u);
    g_ld32_u(c, 0x17e8u);
    g_st32_u(c, 0x12a8u);
    g_ldst_s(c, 0xc1fe8u);
    g_st64_u(c, 0x6a8u);
    g_ldst_s(c, 0x41fe8u);
    g_st64_u(c, 0x2a8u);
L_4043dec:;
    if ((uint32_t)c->x[0] == 0) { goto L_4043e78; }
    c->x[21] = (uint32_t)(0x3d0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xbc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_4043e78; }
    g_ld32_u(c, 0x268u);
    g_ldp64_d(c, 0x34cc7u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[23]);
    g_addsub_is(c, 0x2cffu);
    if (COND_LT(c)) { goto L_4043e30; }
    c->x[8] = (uint64_t)(c->x[6] + c->x[7]);
    g_mov64(c, 0xc9u);
L_4043e20:;
    g_ldst_s(c, 0x1512au);
    c->x[5] = (uint32_t)((uint32_t)c->x[10] ^ ROR32((uint32_t)c->x[5], 5));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4043e20; }
L_4043e30:;
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x264u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x2bffu);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x4043e58ull; f_42bfddc(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] + 0x200u);
    g_addsub_rs(c, 0x1553fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd402u);
    g_csel(c, 0x149u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x2500u);
L_4043e78:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4043e94(Cpu *c) {
    FN_ENTER(0x4043e94ull);
L_4043e94:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x23f3u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x104u);
    g_st32_u(c, 0x2bffu);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x77fffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x4043eccull; f_42ce43c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4043ed8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4043f04;
L_4043ed8:;
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x207a2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1e00fbfu);
    c->x[30] = 0x4043ef8ull; f_42be32c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4043f04:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x23f3u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4043f14(Cpu *c) {
    FN_ENTER(0x4043f14ull);
L_4043f14:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x103u);
    g_ldst_s(c, 0x1fc0bbfu);
    g_st32_u(c, 0xbffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x4043f40ull; f_42be32c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4043f58(Cpu *c) {
    FN_ENTER(0x4043f58ull);
L_4043f58:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2ea8u);
    c->x[19] = (uint32_t)(0x170000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x7a02u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x30d08u);
    g_mov64(c, 0x274u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[22]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_4043fc0; }
    g_ldp64_d(c, 0x135500u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[22]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4043fb8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_404403c; }
L_4043fc0:;
    if ((uint32_t)c->x[20] == 0) { goto L_404403c; }
    c->x[23] = (uint32_t)(0x3d0000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xbc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fffffu);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_NE(c)) { goto L_4044040; }
    g_stp64_d(c, 0x57fffu);
    c->x[20] = (uint32_t)(0x3d0000u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x72a8u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xd402u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_4044020; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LT(c)) { goto L_4044020; }
    g_ldp64_d(c, 0x355500u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[22]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4044018u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_4044040; }
L_4044020:;
    if ((uint32_t)c->x[19] == 0) { goto L_4044040; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3fffffu);
    g_addsub_rs(c, 0x15d1fu);
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc002u);
    g_csel(c, 0x84d14u);
    goto L_4044040;
L_404403c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4044040:;
    c->x[8] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addsub_is(c, 0xa9fu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4044064(Cpu *c) {
    FN_ENTER(0x4044064ull);
L_4044064:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2ea8u);
    c->x[20] = (uint32_t)(0x170000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x7a02u);
    g_mov64(c, 0x36u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x30d08u);
    g_mov64(c, 0x293u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[23]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_40440d0; }
    g_ldp64_d(c, 0x135500u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x40440c8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_4044154; }
L_40440d0:;
    if ((uint32_t)c->x[19] == 0) { goto L_404414c; }
    c->x[22] = (uint32_t)(0x3d0000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xbc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3fffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_4044168; }
    g_stp64_d(c, 0x57fffu);
    c->x[19] = (uint32_t)(0x3d0000u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x72a8u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xd402u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_4044130; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LT(c)) { goto L_4044130; }
    g_ldp64_d(c, 0x355500u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4044128u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_4044168; }
L_4044130:;
    if ((uint32_t)c->x[20] == 0) { goto L_4044168; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fffffu);
    g_addsub_rs(c, 0x1591fu);
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc002u);
    g_csel(c, 0x85113u);
    goto L_4044168;
L_404414c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4044168;
L_4044154:;
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0xac8u);
    g_ldst_s(c, 0x41fe8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2c8u);
L_4044168:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4044184(Cpu *c) {
    FN_ENTER(0x4044184ull);
L_4044184:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x23ffu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x40441c0ull; f_42ce43c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40441cc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404420c;
L_40441cc:;
    g_addi64(c, 0x243e1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x3bffu);
    g_st32_u(c, 0x27ffu);
    g_stp64_d(c, 0xb7fffu);
    c->x[30] = 0x40441ecull; f_42bd32c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40441f8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404420c;
L_40441f8:;
    g_ldst_s(c, 0x341fe8u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x2c1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_404420c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_404421c(Cpu *c) {
    FN_ENTER(0x404421cull);
L_404421c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x103u);
    g_st32_u(c, 0x1bffu);
    g_stp64_d(c, 0x37fffu);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4044250ull; f_42bd32c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404425c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4044270;
L_404425c:;
    g_ldst_s(c, 0x141fe8u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0xc1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4044270:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4044280(Cpu *c) {
    FN_ENTER(0x4044280ull);
L_4044280:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    g_st32_u(c, 0x1bffu);
    c->x[21] = (uint32_t)(0x170000u);
    g_stp64_d(c, 0x37fffu);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x7a02u);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x33u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x2b4u);
    g_stp64_d(c, 0x97fffu);
    g_ld64_u(c, 0x72c8u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_40442fc; }
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x2b4u);
    if (COND_LT(c)) { goto L_40442fc; }
    g_ldp64_d(c, 0x355900u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x40442f4u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_4044380; }
L_40442fc:;
    if ((uint32_t)c->x[20] == 0) { goto L_4044378; }
    c->x[24] = (uint32_t)(0x3d0000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xbc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fffffu);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { goto L_4044398; }
    g_stp64_d(c, 0xb7fffu);
    c->x[20] = (uint32_t)(0x3d0000u);
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0x2ec8u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xd402u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_404435c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LT(c)) { goto L_404435c; }
    g_ldp64_d(c, 0x135900u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4044354u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_4044398; }
L_404435c:;
    if ((uint32_t)c->x[21] == 0) { goto L_4044398; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3fffffu);
    g_addsub_rs(c, 0x1611fu);
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbe02u);
    g_csel(c, 0x85514u);
    goto L_4044398;
L_4044378:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4044398;
L_4044380:;
    g_ld32_u(c, 0x37e8u);
    g_ldst_s(c, 0x2c1fe9u);
    g_st32_u(c, 0x1be8u);
    g_ldst_s(c, 0x241fe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37d28u);
L_4044398:;
    if ((uint32_t)c->x[20] == 0) { goto L_40443a4; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_40443b8;
L_40443a4:;
    g_ldst_s(c, 0x141fe8u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0xc1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40443b8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_40443d0(Cpu *c) {
    FN_ENTER(0x40443d0ull);
L_40443d0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x77effu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x72a8u);
    c->x[20] = (uint32_t)(0x170000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x7a02u);
    g_mov64(c, 0x36u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x40d08u);
    g_mov64(c, 0x293u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[23]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_404443c; }
    g_ldp64_d(c, 0x355500u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4044434u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40444c0; }
L_404443c:;
    if ((uint32_t)c->x[19] == 0) { goto L_40444b8; }
    c->x[22] = (uint32_t)(0x3d0000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xbc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3fffffu);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_40444dc; }
    g_stp64_d(c, 0x37fffu);
    c->x[19] = (uint32_t)(0x3d0000u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2ea8u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xd402u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_404449c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LT(c)) { goto L_404449c; }
    g_ldp64_d(c, 0x135500u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4044494u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_40444dc; }
L_404449c:;
    if ((uint32_t)c->x[20] == 0) { goto L_40444dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fffffu);
    g_addsub_rs(c, 0x1591fu);
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbe02u);
    g_csel(c, 0x85113u);
    goto L_40444dc;
L_40444b8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_40444dc;
L_40444c0:;
    g_ld32_u(c, 0x17e8u);
    g_st32_u(c, 0x12c8u);
    g_ldst_s(c, 0xc1fe8u);
    g_st64_u(c, 0x6c8u);
    g_ldst_s(c, 0x41fe8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2c8u);
L_40444dc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40444f8(Cpu *c) {
    FN_ENTER(0x40444f8ull);
L_40444f8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2bffu);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x77fffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x4044534ull; f_42ce43c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4044540; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4044580;
L_4044540:;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x207a2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xf977ffu);
    c->x[30] = 0x4044560ull; f_42be32c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404456c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4044580;
L_404456c:;
    g_ldst_s(c, 0x1e41ba8u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1e81ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x668u);
L_4044580:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4044590(Cpu *c) {
    FN_ENTER(0x4044590ull);
L_4044590:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    c->x[9] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x269u);
    g_mov64(c, 0x103u);
    g_ldst_s(c, 0x1fc0bbfu);
    g_st32_u(c, 0xbffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x40445ccull; f_42be32c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40445d8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40445ec;
L_40445d8:;
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x268u);
    g_ld32_u(c, 0xbe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x668u);
L_40445ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40445fc(Cpu *c) {
    FN_ENTER(0x40445fcull);
L_40445fc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2ec8u);
    c->x[21] = (uint32_t)(0x170000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x7a02u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x30d08u);
    g_mov64(c, 0x2b4u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[23]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_4044670; }
    g_ldp64_d(c, 0x135900u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4044668u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_404470c; }
L_4044670:;
    if ((uint32_t)c->x[20] == 0) { goto L_4044700; }
    c->x[24] = (uint32_t)(0x3d0000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xbc02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fffffu);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { goto L_40446f4; }
    g_stp64_d(c, 0x57fffu);
    c->x[20] = (uint32_t)(0x3d0000u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x72c8u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xd402u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_40446d0; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LT(c)) { goto L_40446d0; }
    g_ldp64_d(c, 0x355900u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x40446c8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_40446f4; }
L_40446d0:;
    if ((uint32_t)c->x[21] == 0) { goto L_40446f4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[21] & 0x3fffffu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1615fu);
    c->x[10] = (uint32_t)(0x3d0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc002u);
    g_csel(c, 0x85554u);
    goto L_4044714;
L_40446f4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4044714;
L_4044700:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4044710;
L_404470c:;
    g_ldp32_d(c, 0x57d28u);
L_4044710:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4044714:;
    if ((uint32_t)c->x[20] == 0) { goto L_4044720; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4044728;
L_4044720:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp32_d(c, 0x14d28u);
L_4044728:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4044740(Cpu *c) {
    FN_ENTER(0x4044740ull);
L_4044740:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x53u);
    g_ld32_u(c, 0x278u);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0x3d0000u);
    g_mov64(c, 0x34u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xcc02u);
    g_addsub_is(c, 0x231fu);
    if (COND_EQ(c)) { goto L_40447e4; }
    g_stp64_d(c, 0x57fffu);
    c->x[22] = (uint32_t)(0x170000u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x2ee8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x7a02u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_40447c8; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_LT(c)) { goto L_40447c8; }
    g_ldp64_d(c, 0x135d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x40447bcu);
    if ((uint32_t)c->x[0] == 0) { goto L_40447fc; }
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40447c4:;
    g_mov64(c, 0x16u);
L_40447c8:;
    if ((uint32_t)c->x[22] == 0) { goto L_40447d4; }
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40447e4;
L_40447d4:;
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_x(c, 0x18569fu);
    g_st32_u(c, 0x268u);
L_40447e4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_40447fc:;
    g_ld32_u(c, 0x1ff5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4044848; }
    c->x[8] = (uint32_t)(0x2f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5e02u);
    if (c->x[20] == 0) { goto L_4044850; }
    g_ld64_u(c, 0x2ee8u);
    g_addsub_rs(c, 0x1d509u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40447c8; }
    g_addi64(c, 0x18308u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40447c8; }
    g_ldp64_d(c, 0x135d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 10, 0x4044844u);
    __asm__ volatile("" ::: "memory"); goto L_40447c4;
L_4044848:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_40447c8;
L_4044850:;
    g_mov64(c, 0x116u);
    __asm__ volatile("" ::: "memory"); goto L_40447c8;
}
void f_4044858(Cpu *c) {
    FN_ENTER(0x4044858ull);
L_4044858:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x53u);
    g_ld32_u(c, 0x678u);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0x3d0000u);
    g_mov64(c, 0x34u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xcc02u);
    g_addsub_is(c, 0x231fu);
    if (COND_EQ(c)) { goto L_40448fc; }
    g_stp64_d(c, 0x57fffu);
    c->x[22] = (uint32_t)(0x170000u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x72e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x7a02u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_40448e0; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_LT(c)) { goto L_40448e0; }
    g_ldp64_d(c, 0x355d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x40448d4u);
    if ((uint32_t)c->x[0] == 0) { goto L_4044914; }
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40448dc:;
    g_mov64(c, 0x16u);
L_40448e0:;
    if ((uint32_t)c->x[22] == 0) { goto L_40448ec; }
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40448fc;
L_40448ec:;
    g_ld32_u(c, 0x7e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_x(c, 0x18569fu);
    g_st32_u(c, 0x668u);
L_40448fc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_4044914:;
    g_ld32_u(c, 0x1ff5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4044960; }
    c->x[8] = (uint32_t)(0x2f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5e02u);
    if (c->x[20] == 0) { goto L_4044968; }
    g_ld64_u(c, 0x72e8u);
    g_addsub_rs(c, 0x1d509u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40448e0; }
    g_addi64(c, 0x20308u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40448e0; }
    g_ldp64_d(c, 0x355d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 10, 0x404495cu);
    __asm__ volatile("" ::: "memory"); goto L_40448dc;
L_4044960:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_40448e0;
L_4044968:;
    g_mov64(c, 0x116u);
    __asm__ volatile("" ::: "memory"); goto L_40448e0;
}
void f_4044970(Cpu *c) {
    FN_ENTER(0x4044970ull);
L_4044970:;
    g_ld64_u(c, 0x3c08u);
    g_st64_u(c, 0x28u);
    g_ld64_u(c, 0x8008u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x48u);
    return;
}
void f_4044988(Cpu *c) {
    FN_ENTER(0x4044988ull);
L_4044988:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404499cull; f_42c267c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40449b0(Cpu *c) {
    FN_ENTER(0x40449b0ull);
L_40449b0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x301u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x40449e4ull; f_42bd60c(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x400u);
    c->x[30] = 0x40449f0ull; f_42bd60c(c);
    c->x[24] = (uint32_t)(0x1a0000u);
    g_mov64(c, 0x15u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x6002u);
    if (c->x[21] == 0) { goto L_4044c8c; }
    g_stp64_d(c, 0x37fffu);
    c->x[27] = (uint32_t)(0x170000u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2e88u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x7a02u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_4044aa4; }
    g_addsub_rs(c, 0x1e91fu);
    g_mov64(c, 0x378u);
    if (COND_LT(c)) { goto L_4044aa8; }
    g_ldp64_d(c, 0x135100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[26]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x4044a4cu);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4044a5c; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_4044aa8;
L_4044a5c:;
    g_ld32_u(c, 0x17f9u);
    if ((uint32_t)c->x[25] == 0) { goto L_4044cc0; }
    if (c->x[19] == 0) { goto L_4044d68; }
    g_ld64_u(c, 0x2e88u);
    g_addsub_rs(c, 0x1e509u);
    if (COND_LT(c)) { goto L_4044aa4; }
    g_addi64(c, 0x18348u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_4044aa4; }
    g_ldp64_d(c, 0x135120u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x323u);
    rt_blr(c, 10, 0x4044a9cu);
    g_mov64(c, 0x18u);
    goto L_4044aa8;
L_4044aa4:;
    g_mov64(c, 0x378u);
L_4044aa8:;
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x7d1cu);
    if ((uint32_t)c->x[24] != 0) { goto L_4044c80; }
    g_ld32_u(c, 0xbfau);
    g_ldst_x(c, 0x18667fu);
    if (c->x[25] == 0) { goto L_4044ae4; }
    c->x[2] = 0x455ea8cull;
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4044ae0ull; f_42c298c(c);
    goto L_4044afc;
L_4044ae4:;
    c->x[2] = 0x455ea9bull;
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4044afcull; f_42c298c(c);
L_4044afc:;
    g_addsub_is(c, 0x235fu);
    if (COND_EQ(c)) { goto L_4044b90; }
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    goto L_4044b74;
L_4044b0c:;
    g_stp64_d(c, 0x37fffu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2e89u);
    g_addsub_is(c, 0x30d29u);
    g_mov64(c, 0x378u);
    if (COND_LT(c)) { goto L_4044b58; }
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x378u);
    if (COND_LT(c)) { goto L_4044b58; }
    g_ldp64_d(c, 0x135120u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 10, 0x4044b50u);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4044b6c; }
L_4044b58:;
    if ((uint32_t)c->x[24] != 0) { goto L_4044c80; }
    c->x[26] = (uint32_t)(0u | 0u);
L_4044b60:;
    g_addsub_is(c, 0x235fu);
    if (COND_NE(c)) { goto L_4044b74; }
    goto L_4044b90;
L_4044b6c:;
    g_ld32_u(c, 0x7fau);
    __asm__ volatile("" ::: "memory"); goto L_4044b60;
L_4044b74:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4044b84ull; f_40449b0(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { __asm__ volatile("" ::: "memory"); goto L_4044b0c; }
    goto L_4044c80;
L_4044b90:;
    g_addsub_is(c, 0x239fu);
    if (COND_EQ(c)) { goto L_4044c7c; }
    if (c->x[19] == 0) { goto L_4044cc8; }
    c->x[22] = 0x455ea8cull;
    goto L_4044c28;
L_4044ba8:;
    g_ld32_u(c, 0x7fcu);
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldst_x(c, 0x18667fu);
    c->x[30] = 0x4044bc8ull; f_42c298c(c);
    g_addsub_is(c, 0x239fu);
    if (COND_NE(c)) { goto L_4044c28; }
    goto L_4044c7c;
L_4044bd4:;
    g_ld32_u(c, 0x1ff9u);
    if ((uint32_t)c->x[25] == 0) { goto L_4044c18; }
    g_ld64_u(c, 0x7288u);
    g_addsub_rs(c, 0x1e509u);
    if (COND_LT(c)) { goto L_4044c20; }
    g_addi64(c, 0x202e8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_4044c20; }
    g_ldp64_d(c, 0x355120u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x323u);
    rt_blr(c, 10, 0x4044c10u);
    g_mov64(c, 0x18u);
    goto L_4044c74;
L_4044c18:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_4044c74;
L_4044c20:;
    g_mov64(c, 0x378u);
    goto L_4044c74;
L_4044c28:;
    g_stp64_d(c, 0x57fffu);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x7288u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x378u);
    g_addsub_is(c, 0x40d08u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[23]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_4044c74; }
    g_ldp64_d(c, 0x355100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4044c68u);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { __asm__ volatile("" ::: "memory"); goto L_4044bd4; }
    c->x[25] = (uint64_t)(0ull | 0ull);
L_4044c74:;
    if ((uint32_t)c->x[24] == 0) { __asm__ volatile("" ::: "memory"); goto L_4044ba8; }
    goto L_4044c80;
L_4044c7c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_4044c80:;
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4044c8cull; f_42c3c5c(c);
L_4044c8c:;
    if (c->x[19] == 0) { goto L_4044c9c; }
    c->x[1] = (uint32_t)(0x301u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4044c9cull; f_42c3c5c(c);
L_4044c9c:;
    c->x[0] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_4044cc0:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_4044aa8;
L_4044cc8:;
    c->x[22] = 0x455ea8cull;
L_4044cd0:;
    g_stp64_d(c, 0x57fffu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x7289u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x378u);
    g_addsub_is(c, 0x40d29u);
    if (COND_GE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_4044d34; }
    g_ldp64_d(c, 0x355100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4044d10u);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4044d20; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4044d34;
L_4044d20:;
    g_ld32_u(c, 0x1fe8u);
    c->x[9] = (uint32_t)(0x2f0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5e02u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x827f8u);
L_4044d34:;
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_4044c80; }
    g_ld32_u(c, 0x7fcu);
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x11fu);
    c->x[30] = 0x4044d58ull; f_42c298c(c);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x239fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4044cd0; }
    __asm__ volatile("" ::: "memory"); goto L_4044c80;
L_4044d68:;
    c->x[24] = (uint32_t)(0x2f0000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x5e02u);
    __asm__ volatile("" ::: "memory"); goto L_4044aa8;
}
void f_4044d74(Cpu *c) {
    FN_ENTER(0x4044d74ull);
L_4044d74:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xb7effu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x37cc5u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x2ec9u);
    c->x[0] = (uint32_t)(0x170000u);
    g_mov64(c, 0xf7u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addsub_is(c, 0x30d29u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    if (COND_GE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_4044de4; }
    g_ldp64_d(c, 0x135920u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x183e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 10, 0x4044de0u);
    if ((uint32_t)c->x[0] == 0) { goto L_4044df0; }
L_4044de4:;
    if ((uint32_t)c->x[0] != 0) { goto L_4044e20; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4044df4;
L_4044df0:;
    g_ld32_u(c, 0x1be8u);
L_4044df4:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e2u);
    g_ldst_s(c, 0x84808u);
    c->x[30] = 0x4044e08ull; f_42cbd9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4044e20; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4044e20ull; f_42be32c(c);
L_4044e20:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4044e3c(Cpu *c) {
    FN_ENTER(0x4044e3cull);
L_4044e3c:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x8119u);
    g_mov64(c, 0x18u);
    g_st32_u(c, 0x57ffu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    g_st64_u(c, 0x1fffu);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x73u);
    g_st32_u(c, 0x33ffu);
    g_mov64(c, 0x54u);
    g_stp64_d(c, 0x117fffu);
    g_st64_u(c, 0x17ffu);
    g_st32_u(c, 0x3bffu);
    c->x[30] = 0x4044ea0ull; f_42c500c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4045088; }
    g_addi64(c, 0x543e1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x383e3u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4044eb8ull; f_42be32c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_404504c; }
    g_ld32_u(c, 0x57fau);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x27fau);
    c->x[30] = 0x4044eccull; f_42c852c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4045058; }
    c->x[26] = (uint32_t)(0x2e0000u);
    c->x[27] = (uint32_t)(0x3d0000u);
    c->x[28] = (uint32_t)(0x3d0000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xec02u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xba02u);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | 0xd402u);
L_4044ee8:;
    g_ldp64_d(c, 0x117d09u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x57d09u);
    g_ld64_u(c, 0x1fe8u);
    g_mov64(c, 0x321u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4044f04ull; f_42c500c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_404504c; }
    g_ld64_u(c, 0x23e8u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_EQ(c)) { goto L_4044f40; }
    g_addsub_is(c, 0x2d1fu);
    if (COND_NE(c)) { goto L_4044fc0; }
    g_ld64_u(c, 0x27e8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_4044fc0; }
    g_ldp64_d(c, 0x57d09u);
    g_stp64_d(c, 0x117d09u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1fe8u);
    goto L_4044ffc;
L_4044f40:;
    g_ld64_u(c, 0x27e9u);
    g_ld8_u(c, 0x128u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_4044fc0; }
    g_ld8_u(c, 0x52au);
    g_ld32_u(c, 0x27e8u);
    g_addsub_is(c, 0x5c95fu);
    if (COND_NE(c)) { goto L_4044fc4; }
    g_mov64(c, 0x340u);
    if ((uint32_t)c->x[8] == 0) { goto L_4045088; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x177d2au);
    g_stp64_d(c, 0x1d7fffu);
    g_ld32_u(c, 0x3be8u);
    g_st64_u(c, 0x37ffu);
    g_ld64_u(c, 0x2f09u);
    g_addsub_is(c, 0x30d29u);
    if (COND_LT(c)) { goto L_404500c; }
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_4045014; }
    g_ldp64_d(c, 0x136120u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x683e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 10, 0x4044fb4u);
    if ((uint32_t)c->x[0] != 0) { goto L_4045014; }
    g_ld32_u(c, 0x6be8u);
    goto L_404501c;
L_4044fc0:;
    g_ld32_u(c, 0x27e8u);
L_4044fc4:;
    g_addi64(c, 0x543e1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x383e3u);
    g_mov64(c, 0x300u);
    g_st32_u(c, 0x3be8u);
    c->x[30] = 0x4044fdcull; f_42be32c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[8] & 0x3fffffull);
    g_addsub_rs(c, 0x1f13fu);
    g_mov64(c, 0x360u);
    if (COND_EQ(c)) { goto L_4045088; }
    if ((uint32_t)c->x[8] != 0) { goto L_40450ac; }
    g_ld32_u(c, 0x57e8u);
    g_st32_u(c, 0x27e8u);
L_4044ffc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4045004ull; f_42c852c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4044ee8; }
    goto L_4045054;
L_404500c:;
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
L_4045014:;
    if ((uint32_t)c->x[0] != 0) { goto L_4045048; }
    c->x[8] = (uint32_t)(0u | 0u);
L_404501c:;
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0x3be8u);
    c->x[30] = 0x4045030ull; f_42cbd9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4045048; }
    g_addi64(c, 0x243e1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x383e3u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4045048ull; f_42be32c(c);
L_4045048:;
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4044ffc; }
L_404504c:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4045088;
L_4045054:;
    g_ld32_u(c, 0x27fau);
L_4045058:;
    g_st32_u(c, 0x2bau);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0x288u);
    g_ld32_u(c, 0x33e8u);
    g_st32_u(c, 0xa68u);
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4045088:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40450ac:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_4045088;
}
void f_40450b4(Cpu *c) {
    FN_ENTER(0x40450b4ull);
L_40450b4:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x95u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x40450e8ull; f_42c3f2c(c);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40450f4ull; f_42be1cc(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4045434; }
    g_addi64(c, 0x2c3e1u);
    g_addi64(c, 0x303e2u);
    g_addi64(c, 0x483e4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x1bffu);
    g_mov64(c, 0x2a5u);
    g_stp64_d(c, 0xf7fffu);
    g_st32_u(c, 0x2fffu);
    c->x[30] = 0x4045124ull; f_42be52c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4045430; }
    c->x[24] = (uint32_t)(0x2e0000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xec02u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_40451ec; }
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x77fffu);
    c->x[30] = 0x4045144ull; f_42be83c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4045430; }
    g_ld64_u(c, 0xfe8u);
    c->x[23] = (uint32_t)(0x170000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x7a02u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_EQ(c)) { goto L_4045268; }
    g_addsub_is(c, 0x2d1fu);
    if (COND_NE(c)) { goto L_40452ec; }
    g_ld64_u(c, 0x13e8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_40452ec; }
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0xac8u);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0x6c8u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_404530c; }
    g_st32_u(c, 0xbffu);
    g_ldp64_d(c, 0x35949u);
    g_stp64_d(c, 0xeb7549u);
    g_ldst_s(c, 0x1b80fbfu);
    g_stp64_d(c, 0xf177ffu);
    g_ld64_u(c, 0x2e89u);
    g_addsub_is(c, 0x30d29u);
    if (COND_LT(c)) { goto L_40451e0; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_40451e0; }
    g_ldp64_d(c, 0x135120u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x487a2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 10, 0x40451d8u);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_4045314; }
L_40451e0:;
    if ((uint32_t)c->x[23] != 0) { goto L_4045350; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4045318;
L_40451ec:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x487a1u);
    g_stp64_d(c, 0xef77ffu);
    c->x[30] = 0x40451fcull; f_42be83c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4045430; }
    g_ldst_s(c, 0x1b81fa8u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_NE(c)) { goto L_4045230; }
    g_ldst_s(c, 0x1c01fa8u);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x5c93fu);
    if (COND_NE(c)) { goto L_4045230; }
    g_ld8_u(c, 0x508u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_4045230; }
    g_ld32_u(c, 0x2fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4045434; }
L_4045230:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x4045238ull; f_42cdd0c(c);
    c->x[24] = (uint32_t)(0x3d0000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xd402u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4045434; }
    g_ld32_u(c, 0x2fe8u);
    g_addi64(c, 0x483e0u);
    g_ldst_s(c, 0x84ac8u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4045258ull; f_42c0f4c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f8u);
    goto L_4045434;
L_4045268:;
    g_ld64_u(c, 0x13e8u);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x5c93fu);
    if (COND_NE(c)) { goto L_40452ec; }
    g_ld8_u(c, 0x508u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_40452ec; }
    g_ld32_u(c, 0x2fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4045434; }
    g_ldp64_d(c, 0xf7d49u);
    g_ldst_s(c, 0x1b80fbfu);
    g_stp64_d(c, 0x37fffu);
    g_ld32_u(c, 0x33e8u);
    g_stp64_d(c, 0xf177ffu);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xeb7549u);
    g_ld64_u(c, 0x2e89u);
    g_addsub_is(c, 0x30d29u);
    if (COND_LT(c)) { goto L_40452e0; }
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x2e0u);
    if (COND_LT(c)) { goto L_40452e0; }
    g_ldp64_d(c, 0x135120u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x487a2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 10, 0x40452dcu);
    if ((uint32_t)c->x[0] == 0) { goto L_404535c; }
L_40452e0:;
    if ((uint32_t)c->x[0] != 0) { goto L_404538c; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4045360;
L_40452ec:;
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0xac8u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x6c8u);
    g_ld32_u(c, 0x2fe9u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xfd28u);
    g_st32_u(c, 0x2c8u);
L_404530c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_4045434;
L_4045314:;
    g_ldst_s(c, 0x1b81ba8u);
L_4045318:;
    g_st32_u(c, 0x33e8u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4045330ull; f_42cbd9c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4045350; }
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x303e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x404534cull; f_42be32c(c);
    g_mov64(c, 0x17u);
L_4045350:;
    if ((uint32_t)c->x[23] == 0) { __asm__ volatile("" ::: "memory"); goto L_404530c; }
    c->x[24] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4045434;
L_404535c:;
    g_ldst_s(c, 0x1b81ba8u);
L_4045360:;
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2a2u);
    g_ldst_s(c, 0x84808u);
    c->x[30] = 0x4045374ull; f_42cbd9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_404538c; }
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x404538cull; f_42be32c(c);
L_404538c:;
    if ((uint32_t)c->x[0] != 0) { goto L_4045430; }
    g_ld32_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_404530c; }
    g_ldp64_d(c, 0x35949u);
    g_ldst_s(c, 0x1b80fbfu);
    g_stp64_d(c, 0xeb7549u);
    g_stp64_d(c, 0xf177ffu);
    g_ld64_u(c, 0x2e89u);
    g_addsub_is(c, 0x30d29u);
    if (COND_LT(c)) { goto L_40453e0; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_40453e0; }
    g_ldp64_d(c, 0x135120u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x487a2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 10, 0x40453d8u);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40453ec; }
L_40453e0:;
    if ((uint32_t)c->x[23] != 0) { goto L_4045428; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_40453f0;
L_40453ec:;
    g_ldst_s(c, 0x1b81ba8u);
L_40453f0:;
    g_st32_u(c, 0x33e8u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4045408ull; f_42cbd9c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4045428; }
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x303e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4045424ull; f_42be32c(c);
    g_mov64(c, 0x17u);
L_4045428:;
    if ((uint32_t)c->x[23] == 0) { __asm__ volatile("" ::: "memory"); goto L_404530c; }
    c->x[0] = (uint64_t)(c->x[23] & 0xffffffffull);
L_4045430:;
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4045434:;
    c->x[0] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4045450(Cpu *c) {
    FN_ENTER(0x4045450ull);
L_4045450:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x19d08u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_404547c; }
    c->x[30] = 0x404547cull; f_42bd1bc(c);
L_404547c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4045490(Cpu *c) {
    FN_ENTER(0x4045490ull);
L_4045490:;
    g_mov64(c, 0x8u);
    if (c->x[3] == 0) { goto L_40454f4; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[2] == 0) { goto L_40454f0; }
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[3] | c->x[1]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_40454f0; }
    g_ld64_u(c, 0xd09u);
    g_addsub_rs(c, 0x18d3fu);
    if (COND_LT(c)) { goto L_40454f0; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[3]);
    g_addsub_rs(c, 0x1853fu);
    if (COND_LT(c)) { goto L_40454f0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x32100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[1]);
    rt_blr(c, 9, 0x40454e8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_40454f0:;
    return;
L_40454f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_40454fc(Cpu *c) {
    FN_ENTER(0x40454fcull);
L_40454fc:;
    g_mov64(c, 0x8u);
    if (c->x[3] == 0) { goto L_4045560; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[2] == 0) { goto L_404555c; }
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[3] | c->x[1]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_404555c; }
    g_ld64_u(c, 0xd09u);
    g_addsub_rs(c, 0x18d3fu);
    if (COND_LT(c)) { goto L_404555c; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[3]);
    g_addsub_rs(c, 0x1853fu);
    if (COND_LT(c)) { goto L_404555c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x32100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[1]);
    rt_blr(c, 9, 0x4045554u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_404555c:;
    return;
L_4045560:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4045568(Cpu *c) {
    FN_ENTER(0x4045568ull);
L_4045568:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x4045580u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404558c(Cpu *c) {
    FN_ENTER(0x404558cull);
L_404558c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x8288u);
    c->x[21] = (uint32_t)(0x310000u);
    g_mov64(c, 0x33u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x3802u);
    if ((uint32_t)c->x[8] == 0) { goto L_4045624; }
    g_ld64_u(c, 0xa88u);
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5c02u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[19]);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4045628; }
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40455dcu);
    if ((uint32_t)c->x[0] == 0) { goto L_40455e8; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4045624;
L_40455e8:;
    g_ldp64_d(c, 0x55148u);
    g_ld64_u(c, 0x7e9u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4045624; }
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    rt_blr(c, 9, 0x4045610u);
    if ((uint32_t)c->x[0] == 0) { goto L_404561c; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4045624;
L_404561c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xe93u);
L_4045624:;
    g_mov64(c, 0x2a0u);
L_4045628:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4045638(Cpu *c) {
    FN_ENTER(0x4045638ull);
L_4045638:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[3] | c->x[2]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4045688; }
    g_ld64_u(c, 0xd09u);
    g_addsub_rs(c, 0x18d3fu);
    if (COND_LT(c)) { goto L_4045688; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[3]);
    g_addsub_rs(c, 0x1893fu);
    if (COND_LT(c)) { goto L_4045688; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x32100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d29u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[2]);
    rt_blr(c, 9, 0x4045680u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4045688:;
    return;
}
void f_404568c(Cpu *c) {
    FN_ENTER(0x404568cull);
L_404568c:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0xd7u);
    g_st64_u(c, 0x17ffu);
    g_mov64(c, 0x34u);
    c->x[27] = (uint32_t)(0x3d0000u);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x2c3e1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0x57fffu);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x2c6u);
    g_mov64(c, 0x2a7u);
    g_mov64(c, 0x13u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xc402u);
    c->x[30] = 0x40456fcull; f_42bfddc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4045734; }
    c->x[9] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbc02u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_40458d0; }
    g_ld64_u(c, 0x3e7au);
    g_ld64_u(c, 0x2e68u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[26]);
    g_addi64(c, 0x1812au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_LS(c)) { goto L_404573c; }
    g_addi64(c, 0x200360u);
    goto L_40458d0;
L_4045734:;
    g_mov64(c, 0x360u);
    goto L_40458d0;
L_404573c:;
    g_ld64_u(c, 0x26au);
    g_addi64(c, 0x1b129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    g_st64_u(c, 0x3e69u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[11] = (uint64_t)(sdiv64(c->x[9], c->x[10]));
    g_st32_u(c, 0x2fffu);
    c->x[27] = (uint32_t)(0x170000u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[11] * c->x[10]);
    c->x[25] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0x1269u);
    g_addsub_is(c, 0x8d29u);
    if (((c->x[25] >> 63) & 1) != 0) { goto L_40457fc; }
    if (COND_LT(c)) { goto L_40457fc; }
    g_addsub_rs(c, 0x1e53fu);
    g_mov64(c, 0x360u);
    if (COND_LT(c)) { goto L_4045800; }
    g_ldp64_d(c, 0x54d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[25]);
    g_addi64(c, 0x2c3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 9, 0x40457a4u);
    if ((uint32_t)c->x[0] == 0) { goto L_40457b0; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4045800;
L_40457b0:;
    g_st32_u(c, 0xbfau);
    g_ld64_u(c, 0x1268u);
    g_addsub_is(c, 0x8d08u);
    if (COND_LT(c)) { goto L_40457f8; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_LT(c)) { goto L_40457f8; }
    g_ldp64_d(c, 0x54d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[25]);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 9, 0x40457e4u);
    g_ld32_u(c, 0x2fe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x803e0u);
    g_csel(c, 0x7d08u);
    goto L_4045800;
L_40457f8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_40457fc:;
    g_mov64(c, 0x360u);
L_4045800:;
    if ((uint32_t)c->x[0] == 0) { goto L_404580c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40458d0;
L_404580c:;
    g_ld32_u(c, 0x309u);
    g_st32_u(c, 0xbe9u);
    g_ld32_u(c, 0xae9u);
    g_st32_u(c, 0x17e9u);
    g_ld64_u(c, 0x2e9u);
    g_ldst_s(c, 0xc0fe9u);
    g_stp32_d(c, 0xd7ea8u);
    g_ld64_u(c, 0x2e68u);
    g_addsub_is(c, 0x30d08u);
    if (COND_LT(c)) { goto L_40458ac; }
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LT(c)) { goto L_40458ac; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 9, 0x404585cu);
    if ((uint32_t)c->x[0] != 0) { goto L_40458b0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_40458b0; }
    if (c->x[21] == 0) { goto L_40458b0; }
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1d509u);
    if (((c->x[21] >> 63) & 1) != 0) { goto L_40458ac; }
    if (COND_LT(c)) { goto L_40458ac; }
    g_addi64(c, 0x182e8u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x360u);
    if (COND_LT(c)) { goto L_40458b0; }
    g_ldp64_d(c, 0x134d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0xd4au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 10, 0x40458a8u);
    goto L_40458b0;
L_40458ac:;
    g_mov64(c, 0x360u);
L_40458b0:;
    if ((uint32_t)c->x[0] == 0) { goto L_40458bc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40458d0;
L_40458bc:;
    g_st32_u(c, 0x29au);
    g_ld32_u(c, 0x8268u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x8268u);
L_40458d0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_40458f4(Cpu *c) {
    FN_ENTER(0x40458f4ull);
L_40458f4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    g_st32_u(c, 0x27fu);
    g_st32_u(c, 0x2dfu);
    g_ld64_u(c, 0x2e9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[10] = (uint64_t)(sdiv64(c->x[8], c->x[9]));
    g_st32_u(c, 0x1fffu);
    c->x[26] = (uint32_t)(0x170000u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x7a02u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_ld64_u(c, 0x12e9u);
    g_addsub_is(c, 0x8d29u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4045af8; }
    if (COND_LT(c)) { goto L_4045af8; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_4045af8; }
    g_ldp64_d(c, 0x55d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 10, 0x404598cu);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4045af8; }
    g_ld32_u(c, 0x1fe8u);
    c->x[26] = (uint32_t)(0x3d0000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xbc02u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_4045af8; }
    g_st64_u(c, 0x7f4u);
    c->x[20] = (uint32_t)(0x1a0000u);
    c->x[0] = (uint32_t)(0u | 0x300u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5e02u);
    c->x[30] = 0x40459bcull; f_42bd60c(c);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4045ac4; }
    if (c->x[25] == 0) { goto L_4045acc; }
    g_ld32_u(c, 0x1ff4u);
    g_st64_u(c, 0x3f3u);
    goto L_4045a6c;
L_40459d4:;
    g_addsub_rs(c, 0x1d79fu);
    g_mov64(c, 0x278u);
    if (COND_NE(c)) { goto L_4045a00; }
    g_ld32_u(c, 0x308u);
    g_ld32_u(c, 0x329u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4045a00; }
    g_ldp64_d(c, 0x37c20u);
    g_mov64(c, 0x2a2u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4045adc; }
L_4045a00:;
    g_st32_u(c, 0x2d4u);
    g_ld32_u(c, 0x1334u);
    g_addsub_is(c, 0x229fu);
    if (COND_NE(c)) { goto L_4045a6c; }
    goto L_4045ad4;
L_4045a14:;
    g_ld32_u(c, 0x173cu);
    if ((uint32_t)c->x[28] == 0) { goto L_4045a58; }
    g_ld64_u(c, 0x2ee8u);
    g_addsub_rs(c, 0x1f109u);
    if (COND_LT(c)) { goto L_4045a60; }
    g_addi64(c, 0x18308u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_4045a60; }
    g_ldp64_d(c, 0x135d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    g_ld64_u(c, 0xbe2u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x383u);
    rt_blr(c, 10, 0x4045a50u);
    g_mov64(c, 0x1bu);
    goto L_4045abc;
L_4045a58:;
    c->x[27] = (uint64_t)(0ull | 0ull);
    goto L_4045abc;
L_4045a60:;
    c->x[27] = (uint32_t)(0x170000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x7a02u);
    goto L_4045abc;
L_4045a6c:;
    g_ld64_u(c, 0x2ee8u);
    g_mov64(c, 0x313u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_is(c, 0x30d08u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[24]); else c->nzcv = 0x80000000ull;
    if (COND_GE(c)) { goto L_4045a94; }
    c->x[27] = (uint32_t)(0x170000u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x7a02u);
    goto L_4045abc;
L_4045a94:;
    g_ldp64_d(c, 0x135d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[3] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x322u);
    rt_blr(c, 9, 0x4045ab0u);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { __asm__ volatile("" ::: "memory"); goto L_4045a14; }
    c->x[28] = (uint64_t)(0ull | 0ull);
L_4045abc:;
    if ((uint32_t)c->x[27] == 0) { __asm__ volatile("" ::: "memory"); goto L_40459d4; }
    goto L_4045ae8;
L_4045ac4:;
    g_mov64(c, 0x29au);
    goto L_4045af8;
L_4045acc:;
    g_addi64(c, 0x150a9bu);
    goto L_4045ae8;
L_4045ad4:;
    g_mov64(c, 0x35bu);
    goto L_4045ae8;
L_4045adc:;
    g_ld64_u(c, 0x3e8u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x114u);
L_4045ae8:;
    g_ld64_u(c, 0xbe0u);
    c->x[1] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x4045af4ull; f_42c3c5c(c);
    g_mov64(c, 0x37au);
L_4045af8:;
    c->x[0] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4045b1c(Cpu *c) {
    FN_ENTER(0x4045b1cull);
L_4045b1c:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0xd7u);
    g_st64_u(c, 0x17ffu);
    g_mov64(c, 0x34u);
    c->x[27] = (uint32_t)(0x3d0000u);
    g_addi64(c, 0x2c3e1u);
    g_addi64(c, 0x283e2u);
    g_stp64_d(c, 0x57fffu);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x2c6u);
    g_stp64_d(c, 0x17fffu);
    g_mov64(c, 0x2a7u);
    g_mov64(c, 0x13u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xc402u);
    c->x[30] = 0x4045b8cull; f_42c278c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4045bc4; }
    c->x[9] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbc02u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4045d68; }
    g_ld64_u(c, 0x3e7au);
    g_ld64_u(c, 0x2e68u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[26]);
    g_addi64(c, 0x2012au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_LS(c)) { goto L_4045bcc; }
    g_addi64(c, 0x200360u);
    goto L_4045d68;
L_4045bc4:;
    g_mov64(c, 0x360u);
    goto L_4045d68;
L_4045bcc:;
    g_ld64_u(c, 0x26au);
    g_addi64(c, 0x23129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    g_st64_u(c, 0x3e69u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[11] = (uint64_t)(sdiv64(c->x[9], c->x[10]));
    g_st32_u(c, 0x2fffu);
    c->x[27] = (uint32_t)(0x170000u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[11] * c->x[10]);
    c->x[25] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0x1269u);
    g_addsub_is(c, 0x8d29u);
    if (((c->x[25] >> 63) & 1) != 0) { goto L_4045c8c; }
    if (COND_LT(c)) { goto L_4045c8c; }
    g_addsub_rs(c, 0x1e53fu);
    g_mov64(c, 0x360u);
    if (COND_LT(c)) { goto L_4045c90; }
    g_ldp64_d(c, 0x54d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[25]);
    g_addi64(c, 0x2c3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 9, 0x4045c34u);
    if ((uint32_t)c->x[0] == 0) { goto L_4045c40; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4045c90;
L_4045c40:;
    g_st32_u(c, 0x3fau);
    g_ld64_u(c, 0x1268u);
    g_addsub_is(c, 0x8d08u);
    if (COND_LT(c)) { goto L_4045c88; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_LT(c)) { goto L_4045c88; }
    g_ldp64_d(c, 0x54d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[25]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 9, 0x4045c74u);
    g_ld32_u(c, 0x2fe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x803e0u);
    g_csel(c, 0x7d08u);
    goto L_4045c90;
L_4045c88:;
    c->x[8] = (uint32_t)(0u | 0u);
L_4045c8c:;
    g_mov64(c, 0x360u);
L_4045c90:;
    if ((uint32_t)c->x[0] == 0) { goto L_4045c9c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4045d68;
L_4045c9c:;
    g_ld32_u(c, 0x309u);
    g_st32_u(c, 0x3e9u);
    g_ld32_u(c, 0x12e9u);
    g_st32_u(c, 0x17e9u);
    g_ld64_u(c, 0x6e9u);
    g_ldst_s(c, 0xc0fe9u);
    g_ld64_u(c, 0x2e9u);
    g_ldst_s(c, 0x40fe9u);
    g_stp32_d(c, 0xd7ea8u);
    g_ld64_u(c, 0x2e68u);
    g_addsub_is(c, 0x40d08u);
    if (COND_LT(c)) { goto L_4045d44; }
    c->x[23] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LT(c)) { goto L_4045d44; }
    g_ldp64_d(c, 0x134d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 9, 0x4045cf4u);
    if ((uint32_t)c->x[0] != 0) { goto L_4045d48; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_4045d48; }
    if (c->x[21] == 0) { goto L_4045d48; }
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1d509u);
    if (((c->x[21] >> 63) & 1) != 0) { goto L_4045d44; }
    if (COND_LT(c)) { goto L_4045d44; }
    g_addi64(c, 0x202e8u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x360u);
    if (COND_LT(c)) { goto L_4045d48; }
    g_ldp64_d(c, 0x134d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0xd4au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 10, 0x4045d40u);
    goto L_4045d48;
L_4045d44:;
    g_mov64(c, 0x360u);
L_4045d48:;
    if ((uint32_t)c->x[0] == 0) { goto L_4045d54; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4045d68;
L_4045d54:;
    g_st32_u(c, 0x29au);
    g_ld32_u(c, 0x8268u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x8268u);
L_4045d68:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4045d8c(Cpu *c) {
    FN_ENTER(0x4045d8cull);
L_4045d8c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    g_st32_u(c, 0x27fu);
    g_st32_u(c, 0x2dfu);
    g_ld64_u(c, 0x2e9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[10] = (uint64_t)(sdiv64(c->x[8], c->x[9]));
    g_st32_u(c, 0x1fffu);
    c->x[26] = (uint32_t)(0x170000u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x7a02u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_ld64_u(c, 0x12e9u);
    g_addsub_is(c, 0x8d29u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4045f90; }
    if (COND_LT(c)) { goto L_4045f90; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_4045f90; }
    g_ldp64_d(c, 0x55d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 10, 0x4045e24u);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4045f90; }
    g_ld32_u(c, 0x1fe8u);
    c->x[26] = (uint32_t)(0x3d0000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xbc02u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_4045f90; }
    g_st64_u(c, 0x7f4u);
    c->x[20] = (uint32_t)(0x1a0000u);
    c->x[0] = (uint32_t)(0u | 0x300u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5e02u);
    c->x[30] = 0x4045e54ull; f_42bd60c(c);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4045f5c; }
    if (c->x[25] == 0) { goto L_4045f64; }
    g_ld32_u(c, 0x1ff4u);
    g_st64_u(c, 0x3f3u);
    goto L_4045f04;
L_4045e6c:;
    g_addsub_rs(c, 0x1d79fu);
    g_mov64(c, 0x278u);
    if (COND_NE(c)) { goto L_4045e98; }
    g_ld32_u(c, 0x308u);
    g_ld32_u(c, 0x329u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4045e98; }
    g_ldp64_d(c, 0x37c20u);
    g_mov64(c, 0x2a2u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4045f74; }
L_4045e98:;
    g_st32_u(c, 0x2d4u);
    g_ld32_u(c, 0x1b34u);
    g_addsub_is(c, 0x229fu);
    if (COND_NE(c)) { goto L_4045f04; }
    goto L_4045f6c;
L_4045eac:;
    g_ld32_u(c, 0x1f3cu);
    if ((uint32_t)c->x[28] == 0) { goto L_4045ef0; }
    g_ld64_u(c, 0x2ee8u);
    g_addsub_rs(c, 0x1f109u);
    if (COND_LT(c)) { goto L_4045ef8; }
    g_addi64(c, 0x20308u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { goto L_4045ef8; }
    g_ldp64_d(c, 0x135d20u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x94au);
    g_ld64_u(c, 0xbe2u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x383u);
    rt_blr(c, 10, 0x4045ee8u);
    g_mov64(c, 0x1bu);
    goto L_4045f54;
L_4045ef0:;
    c->x[27] = (uint64_t)(0ull | 0ull);
    goto L_4045f54;
L_4045ef8:;
    c->x[27] = (uint32_t)(0x170000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x7a02u);
    goto L_4045f54;
L_4045f04:;
    g_ld64_u(c, 0x2ee8u);
    g_mov64(c, 0x313u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_is(c, 0x40d08u);
    if (COND_GE(c)) (void)subs64(c, c->x[8], c->x[24]); else c->nzcv = 0x80000000ull;
    if (COND_GE(c)) { goto L_4045f2c; }
    c->x[27] = (uint32_t)(0x170000u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x7a02u);
    goto L_4045f54;
L_4045f2c:;
    g_ldp64_d(c, 0x135d00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x929u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x322u);
    rt_blr(c, 9, 0x4045f48u);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { __asm__ volatile("" ::: "memory"); goto L_4045eac; }
    c->x[28] = (uint64_t)(0ull | 0ull);
L_4045f54:;
    if ((uint32_t)c->x[27] == 0) { __asm__ volatile("" ::: "memory"); goto L_4045e6c; }
    goto L_4045f80;
L_4045f5c:;
    g_mov64(c, 0x29au);
    goto L_4045f90;
L_4045f64:;
    g_addi64(c, 0x150a9bu);
    goto L_4045f80;
L_4045f6c:;
    g_mov64(c, 0x35bu);
    goto L_4045f80;
L_4045f74:;
    g_ld64_u(c, 0x3e8u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x114u);
L_4045f80:;
    g_ld64_u(c, 0xbe0u);
    c->x[1] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x4045f8cull; f_42c3c5c(c);
    g_mov64(c, 0x37au);
L_4045f90:;
    c->x[0] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4045fb4(Cpu *c) {
    FN_ENTER(0x4045fb4ull);
L_4045fb4:;
    g_st8_u(c, 0x601fu);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    return;
}
void f_4045fc4(Cpu *c) {
    FN_ENTER(0x4045fc4ull);
L_4045fc4:;
    g_ld8_u(c, 0x29u);
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd602u);
    g_addsub_is(c, 0x5e93fu);
    if (COND_NE(c)) { goto L_4046000; }
L_4045fd8:;
    g_ldst_s(c, 0x1d028u);
    g_addsub_is(c, 0x5e91fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4045fd8; }
    g_addi64(c, 0x1428u);
    g_stp64_d(c, 0x10108u);
L_4045fec:;
    g_st64_u(c, 0x801u);
    g_ldst_s(c, 0x15028u);
    g_addsub_is(c, 0x5e91fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4045fec; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4046000:;
    g_mov64(c, 0x100u);
    return;
}
void f_4046008(Cpu *c) {
    FN_ENTER(0x4046008ull);
L_4046008:;
    g_st8_u(c, 0x601fu);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    return;
}
void f_4046018(Cpu *c) {
    FN_ENTER(0x4046018ull);
L_4046018:;
    g_ld8_u(c, 0x6000u);
    return;
}
void f_4046020(Cpu *c) {
    FN_ENTER(0x4046020ull);
L_4046020:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x5c93fu);
    if (COND_EQ(c)) { goto L_4046048; }
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[9] != 0) { goto L_4046068; }
    g_ldst_s(c, 0x1ff1108u);
    g_addsub_is(c, 0x5e91fu);
    g_csel(c, 0x20ffe0u);
    return;
L_4046048:;
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_404606c; }
    g_ld8_u(c, 0x509u);
    g_addsub_is(c, 0x5c93fu);
    if (COND_NE(c)) { goto L_4046074; }
    g_ld8_u(c, 0x908u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
L_4046068:;
    return;
L_404606c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4046074:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_404607c(Cpu *c) {
    FN_ENTER(0x404607cull);
L_404607c:;
    g_ldp64_d(c, 0x10148u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_st64_u(c, 0x28u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0x80au);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xau);
    goto L_40460a4;
L_40460a0:;
    g_addi64(c, 0x1129u);
L_40460a4:;
    g_ldst_x(c, 0x1a2548u);
    if ((uint32_t)c->x[8] == 0) { goto L_40460fc; }
    g_addsub_is(c, 0x5e91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40460a0; }
    c->x[8] = (uint32_t)(0x3d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd802u);
    g_addsub_is(c, 0x5fed3fu);
    if (COND_HI(c)) { goto L_4046110; }
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x1128u);
    g_st64_u(c, 0x409u);
L_40460d0:;
    g_st64_u(c, 0x808u);
    g_ldst_s(c, 0x15109u);
    g_addsub_is(c, 0x5e93fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40460d0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[9] != 0) { goto L_4046110; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6009u);
    g_mov64(c, 0x100u);
    return;
L_40460fc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_st8_u(c, 0x600bu);
    g_stp64_d(c, 0x30129u);
L_4046110:;
    g_mov64(c, 0x100u);
    return;
}
void f_4046118(Cpu *c) {
    FN_ENTER(0x4046118ull);
L_4046118:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x3d0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xd802u);
    g_ldp64_d(c, 0x12149u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x600d3fu);
    if (COND_HI(c)) { goto L_4046144; }
    g_st64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x428u);
L_4046144:;
    return;
}
void f_4046148(Cpu *c) {
    FN_ENTER(0x4046148ull);
L_4046148:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x3d0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xda02u);
    g_ldp64_d(c, 0x12149u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x600d3fu);
    if (COND_HI(c)) { goto L_4046174; }
    g_st64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x428u);
L_4046174:;
    return;
}
void f_4046178(Cpu *c) {
    FN_ENTER(0x4046178ull);
L_4046178:;
    g_ldp64_d(c, 0x10528u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x154au);
    g_addsub_is(c, 0x4d1fu);
    if (COND_NE(c)) { goto L_40461ac; }
    g_ld8_u(c, 0x128u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_40461b0; }
    g_ld8_u(c, 0x528u);
    g_addsub_is(c, 0x5c91fu);
    g_csel(c, 0x20ad6bu);
    goto L_40461b0;
L_40461ac:;
    c->x[11] = (uint32_t)(0u | 0x1u);
L_40461b0:;
    g_addsub_rs(c, 0x1893fu);
    if (COND_LS(c)) { goto L_4046260; }
    c->x[8] = (uint32_t)(0x2e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xec02u);
    g_addi64(c, 0x152cu);
    g_addsub_rs(c, 0x1899fu);
    if (COND_CC(c)) { goto L_404627c; }
    c->x[14] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12du);
L_40461d4:;
    g_ld8_u(c, 0x18fu);
    g_addsub_is(c, 0x5e9ffu);
    if (COND_NE(c)) { goto L_4046238; }
    g_addsub_is(c, 0x4ddfu);
    if (COND_EQ(c)) { goto L_4046200; }
    g_addsub_is(c, 0x2ddfu);
    if (COND_NE(c)) { goto L_404621c; }
    g_ld8_u(c, 0x1aeu);
    g_addsub_is(c, 0x5c9dfu);
    g_csel(c, 0x20ad6bu);
    goto L_404621c;
L_4046200:;
    g_ld8_u(c, 0x1aeu);
    g_addsub_is(c, 0x5c9dfu);
    if (COND_NE(c)) { goto L_404621c; }
    g_ld8_u(c, 0x5aeu);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] + 0x2u);
    g_addsub_is(c, 0x5c9dfu);
    g_csel(c, 0x2debu);
L_404621c:;
    if ((uint32_t)c->x[11] == 0) { goto L_4046254; }
L_4046220:;
    g_ldst_s(c, 0x1ffd18au);
    g_addsub_is(c, 0x5e95fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4046220; }
    c->x[14] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_mov64(c, 0x18au);
L_4046238:;
    g_mov64(c, 0x18du);
    g_addi64(c, 0x11ceu);
    g_addi64(c, 0x15acu);
    g_addsub_rs(c, 0x1899fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_40461d4; }
    if ((uint32_t)c->x[11] != 0) { goto L_404627c; }
    goto L_4046258;
L_4046254:;
    g_mov64(c, 0x1a9u);
L_4046258:;
    g_addsub_rs(c, 0x1899fu);
    g_csel(c, 0x288929u);
L_4046260:;
    g_addsub_rs(c, 0x1895fu);
    if (COND_LS(c)) { goto L_4046284; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_stp64_d(c, 0x1012au);
L_404627c:;
    g_mov64(c, 0x100u);
    return;
L_4046284:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x1005fu);
    g_mov64(c, 0x100u);
    return;
}
void f_4046294(Cpu *c) {
    FN_ENTER(0x4046294ull);
L_4046294:;
    g_ld64_r(c, 8, 0x46bea58u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x808u);
    return;
}
void f_40462b0(Cpu *c) {
    FN_ENTER(0x40462b0ull);
L_40462b0:;
    g_st64_u(c, 0x401u);
    g_ld64_r(c, 8, 0x46bea58u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x808u);
    return;
}
void f_40462d0(Cpu *c) {
    FN_ENTER(0x40462d0ull);
L_40462d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    if (c->x[19] == 0) { goto L_40463a8; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[20] == 0) { goto L_40463ac; }
    g_ld64_u(c, 0xac8u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_4046330; }
    g_ld64_u(c, 0x6c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4046324u);
    if ((uint32_t)c->x[0] != 0) { goto L_40463a0; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xac8u);
L_4046330:;
    g_ld64_u(c, 0xacau);
    c->x[9] = (uint64_t)(c->x[19] | c->x[21]);
    g_addsub_is(c, 0xd3fu);
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x1cd4bu);
    g_csel(c, 0x25ffeau);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_LT(c)) { goto L_40463ac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] == 0) { goto L_40463ac; }
    g_ld64_u(c, 0x6c8u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[21]);
    g_st32_u(c, 0x3ffu);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_LT(c)) { goto L_40463ac; }
    if (((c->x[9] >> 63) & 1) != 0) { goto L_40463ac; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x929u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    rt_blr(c, 9, 0x40463a0u);
L_40463a0:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40463ac;
L_40463a8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40463ac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40463c0(Cpu *c) {
    FN_ENTER(0x40463c0ull);
L_40463c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_40463e4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4046410;
L_40463e4:;
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40463f8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4046404; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4046410;
L_4046404:;
    g_ld64_u(c, 0x7e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa68u);
L_4046410:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_404641c(Cpu *c) {
    FN_ENTER(0x404641cull);
L_404641c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    if (c->x[19] == 0) { goto L_40464f0; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[20] == 0) { goto L_40464f4; }
    g_ld64_u(c, 0xac8u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_404647c; }
    g_ld64_u(c, 0x6c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4046470u);
    if ((uint32_t)c->x[0] != 0) { goto L_40464e8; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xac8u);
L_404647c:;
    g_ld64_u(c, 0xacau);
    c->x[9] = (uint64_t)(c->x[19] | c->x[21]);
    g_addsub_is(c, 0xd3fu);
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x1cd4bu);
    g_csel(c, 0x25ffeau);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_LT(c)) { goto L_40464f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] == 0) { goto L_40464f4; }
    g_ld64_u(c, 0x6c8u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[21]);
    g_st32_u(c, 0x3ffu);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_LT(c)) { goto L_40464f4; }
    if (((c->x[9] >> 63) & 1) != 0) { goto L_40464f4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0xd29u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 9, 0x40464e8u);
L_40464e8:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40464f4;
L_40464f0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40464f4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4046508(Cpu *c) {
    FN_ENTER(0x4046508ull);
L_4046508:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x170000u);
    c->x[9] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    g_st64_u(c, 0x909u);
    if (((c->x[1] >> 63) & 1) != 0) { goto L_4046540; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x4046538u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4046540:;
    return;
}
void f_4046544(Cpu *c) {
    FN_ENTER(0x4046544ull);
L_4046544:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa88u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_4046590; }
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x404657cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4046588; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404659c;
L_4046588:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xa88u);
L_4046590:;
    g_ld64_u(c, 0xa88u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_404659c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40465ac(Cpu *c) {
    FN_ENTER(0x40465acull);
L_40465ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x40465c4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40465d0(Cpu *c) {
    FN_ENTER(0x40465d0ull);
L_40465d0:;
    g_ld64_r(c, 8, 0x46be860u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x103e8u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_stp64_d(c, 0x503e8u);
    return;
}
void f_40465f0(Cpu *c) {
    FN_ENTER(0x40465f0ull);
L_40465f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2e0000u);
    g_mov64(c, 0x34u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe202u);
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_404668c; }
    g_addsub_is(c, 0xe87fu);
    if (COND_HI(c)) { goto L_4046690; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_4046690; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x404663cu);
    if ((uint32_t)c->x[0] != 0) { goto L_4046690; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x15149u);
    g_stp64_d(c, 0x153ffu);
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74d49u);
    if (c->x[0] == 0) { goto L_4046664; }
    c->x[30] = 0x4046660ull; f_42bd1bc(c);
    g_ld64_u(c, 0x7e8u);
L_4046664:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x1660u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1668u);
    if (c->x[0] == 0) { goto L_4046694; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046684u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4046694;
L_404668c:;
    g_addi64(c, 0x200000u);
L_4046690:;
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4046694:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_40466ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40466acu);
L_40466ac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40466c0(Cpu *c) {
    FN_ENTER(0x40466c0ull);
L_40466c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bee70u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14c28u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x10ce9fu);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40466f8ull; f_42c212c(c);
    g_ld64_u(c, 0x661u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c505c(c));
}
void f_404670c(Cpu *c) {
    FN_ENTER(0x404670cull);
L_404670c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x18313u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4046740ull; f_42c54ec(c);
    if (c->x[20] == 0) { goto L_404679c; }
    c->x[23] = (uint32_t)(0x2f0000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x5e02u);
    if (c->x[21] == 0) { goto L_40467a0; }
    c->x[23] = (uint32_t)(0x170000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x7a02u);
    c->x[8] = (uint64_t)(c->x[20] | c->x[22]);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_40467a0; }
    g_ld64_u(c, 0xb08u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LT(c)) { goto L_40467a0; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LT(c)) { goto L_40467a0; }
    g_ld64_u(c, 0x700u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4046794ull; f_42ce17c(c);
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40467a0;
L_404679c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_40467a0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40467a8ull; f_42bd2ec(c);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40467c4(Cpu *c) {
    FN_ENTER(0x40467c4ull);
L_40467c4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x18313u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x40467f8ull; f_42c54ec(c);
    if (c->x[20] == 0) { goto L_4046854; }
    c->x[23] = (uint32_t)(0x2f0000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x5e02u);
    if (c->x[21] == 0) { goto L_4046858; }
    c->x[23] = (uint32_t)(0x170000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x7a02u);
    c->x[8] = (uint64_t)(c->x[20] | c->x[22]);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4046858; }
    g_ld64_u(c, 0xb08u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LT(c)) { goto L_4046858; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LT(c)) { goto L_4046858; }
    g_ld64_u(c, 0x700u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x404684cull; f_42bf13c(c);
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4046858;
L_4046854:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4046858:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4046860ull; f_42bd2ec(c);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404687c(Cpu *c) {
    FN_ENTER(0x404687cull);
L_404687c:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x28u);
    return;
}
void f_404688c(Cpu *c) {
    FN_ENTER(0x404688cull);
L_404688c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    c->x[30] = 0x404689cull; f_42c021c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40468a8(Cpu *c) {
    FN_ENTER(0x40468a8ull);
L_40468a8:;
    return;
}
void f_40468ac(Cpu *c) {
    FN_ENTER(0x40468acull);
L_40468ac:;
    c->x[1] = (uint32_t)(0u | 0x18u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_40468b4(Cpu *c) {
    FN_ENTER(0x40468b4ull);
L_40468b4:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_40468c0(Cpu *c) {
    FN_ENTER(0x40468c0ull);
L_40468c0:;
    g_ld64_r(c, 8, 0x46bee70u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_40468d4(Cpu *c) {
    FN_ENTER(0x40468d4ull);
L_40468d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bee70u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x40468f8ull; f_42c4cbc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_404690c(Cpu *c) {
    FN_ENTER(0x404690cull);
L_404690c:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4046918(Cpu *c) {
    FN_ENTER(0x4046918ull);
L_4046918:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1660u);
    g_st64_u(c, 0x167fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4046950; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046950u);
L_4046950:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_4046964; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd1bc(c));
L_4046964:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4046970(Cpu *c) {
    FN_ENTER(0x4046970ull);
L_4046970:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1660u);
    g_st64_u(c, 0x167fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40469a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40469a8u);
L_40469a8:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_40469b4; }
    c->x[30] = 0x40469b4ull; f_42bd1bc(c);
L_40469b4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_40469c8(Cpu *c) {
    FN_ENTER(0x40469c8ull);
L_40469c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[9] = (uint64_t)(0x468b000ull);
    g_st8_u(c, 0x2b2128u);
    return;
}
void f_40469d8(Cpu *c) {
    FN_ENTER(0x40469d8ull);
L_40469d8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[9] = (uint64_t)(0x46c0000ull);
    g_st8_u(c, 0x10f128u);
    return;
}
void f_40469e8(Cpu *c) {
    FN_ENTER(0x40469e8ull);
L_40469e8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { goto L_4046a4c; }
    c->x[9] = (uint64_t)(0x468b000ull);
    g_ld8_u(c, 0x2b2129u);
    if ((uint32_t)c->x[9] == 0) { goto L_4046a4c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0x3ff000u);
    g_csel(c, 0x20ffeau);
    g_csel(c, 0x207fe9u);
    g_addsub_is(c, 0xfb97fu);
    g_csel(c, 0x217febu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] ^ 0x1u);
    if (COND_CC(c)) { goto L_4046a4c; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4046a4c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3e8u);
    g_addsub_is(c, 0xf9e91fu);
    if (COND_HI(c)) { goto L_4046a50; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x10f108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
L_4046a4c:;
    return;
L_4046a50:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4046a58(Cpu *c) {
    FN_ENTER(0x4046a58ull);
L_4046a58:;
    if ((uint32_t)c->x[0] == 0) { goto L_4046a88; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4046a68ull; f_42cd3cc(c);
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x10f108u);
    g_ldp64_d(c, 0x4ffddu);
    if ((uint32_t)c->x[8] != 0) { goto L_4046a88; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4046a88; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    TAIL_CALL(f_42bed2c(c));
L_4046a88:;
    return;
}
void f_4046a8c(Cpu *c) {
    FN_ENTER(0x4046a8cull);
L_4046a8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdc98u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4046ab4ull; f_42c404c(c);
    g_stp64_d(c, 0x4f4fffu);
    g_stp64_d(c, 0x4b4fffu);
    g_stp64_d(c, 0x474fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4046acc(Cpu *c) {
    FN_ENTER(0x4046accull);
L_4046acc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64d08u);
    g_ld64_u(c, 0xa260u);
    g_st64_u(c, 0xa27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4046b08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046b08u);
L_4046b08:;
    g_ld64_u(c, 0x9e60u);
    g_st64_u(c, 0x9e7fu);
    if (c->x[0] == 0) { goto L_4046b20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046b20u);
L_4046b20:;
    g_ld64_u(c, 0x9a60u);
    g_st64_u(c, 0x9a7fu);
    if (c->x[0] == 0) { goto L_4046b38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046b38u);
L_4046b38:;
    g_ld64_u(c, 0x9660u);
    g_st64_u(c, 0x967fu);
    if (c->x[0] == 0) { goto L_4046b50; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046b50u);
L_4046b50:;
    g_ld64_u(c, 0x9260u);
    g_st64_u(c, 0x927fu);
    if (c->x[0] == 0) { goto L_4046b68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046b68u);
L_4046b68:;
    g_ld64_r(c, 20, 0x46bf338u);
    g_ld64_u(c, 0x8260u);
    g_addi64(c, 0x10295u);
    g_st64_u(c, 0x6a75u);
    if (c->x[0] == 0) { goto L_4046b84; }
    c->x[30] = 0x4046b84ull; f_42bd1bc(c);
L_4046b84:;
    g_ld64_u(c, 0x6660u);
    g_st64_u(c, 0x4e75u);
    if (c->x[0] == 0) { goto L_4046b94; }
    c->x[30] = 0x4046b94ull; f_42bd1bc(c);
L_4046b94:;
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x10294u);
    g_st64_u(c, 0x2674u);
    if (c->x[0] == 0) { goto L_4046ba8; }
    c->x[30] = 0x4046ba8ull; f_42bd1bc(c);
L_4046ba8:;
    g_ld64_u(c, 0x2260u);
    g_st64_u(c, 0xa74u);
    if (c->x[0] == 0) { goto L_4046bc4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd1bc(c));
L_4046bc4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4046bd4(Cpu *c) {
    FN_ENTER(0x4046bd4ull);
L_4046bd4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4046be8ull; f_42bd0cc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0x150u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4046bfc(Cpu *c) {
    FN_ENTER(0x4046bfcull);
L_4046bfc:;
    g_ld64_u(c, 0x8c00u);
    return;
}
void f_4046c04(Cpu *c) {
    FN_ENTER(0x4046c04ull);
L_4046c04:;
    g_addi64(c, 0x8000u);
    return;
}
void f_4046c0c(Cpu *c) {
    FN_ENTER(0x4046c0cull);
L_4046c0c:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x2bf5u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = (uint32_t)(0x50u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x4046c50ull; f_4047178(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4046c5c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4046c88;
L_4046c5c:;
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x13e9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1beau);
    g_ld64_u(c, 0x23ebu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[11]);
    g_addi64(c, 0x7108u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_st64_u(c, 0x268u);
L_4046c88:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x2bf5u);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4046c9c(Cpu *c) {
    FN_ENTER(0x4046c9cull);
L_4046c9c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x101u);
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x92c0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0x92c1u);
    if (c->x[0] == 0) { goto L_4046ce4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4046ce0u);
    g_ld64_u(c, 0x92c1u);
L_4046ce4:;
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4046cf8ull; f_42cba1c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4046d0c(Cpu *c) {
    FN_ENTER(0x4046d0cull);
L_4046d0c:;
    g_addi64(c, 0x1d07ffu);
    g_stp64_d(c, 0x617f3cu);
    g_stp64_d(c, 0x657ef8u);
    g_stp64_d(c, 0x697eb6u);
    g_stp64_d(c, 0x6d7e74u);
    g_stp64_d(c, 0x717fddu);
    g_addi64(c, 0x1c03fdu);
    c->x[24] = (uint32_t)(0x50u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xe03e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    hle_memset(c);
    g_addi64(c, 0xe03e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x303u);
    c->x[30] = 0x4046d64ull; f_4047178(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4047058; }
    c->x[25] = (uint32_t)(0x190000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x5e02u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_4046e44; }
    c->x[23] = (uint32_t)(0x50u);
    g_addi64(c, 0x907a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
    g_addi64(c, 0x907a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x4046d9cull; f_4047178(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4046e3c; }
    g_ldst_s(c, 0x1801fa8u);
    g_ldst_s(c, 0x1901fa9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_s(c, 0x1a01faau);
    g_ldst_s(c, 0x1b01fabu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[11]);
    g_addi64(c, 0x7108u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe002u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_4047058; }
    g_ldp64_d(c, 0x3b7c61u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4046de4ull; f_4047178(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4046e3c; }
    g_ldp64_d(c, 0x3d7c28u);
    g_ld64_u(c, 0x83e3u);
    c->x[24] = (uint64_t)(c->x[21] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x4046e00ull; f_4047178(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4046e3c; }
    g_ldp64_d(c, 0x417c28u);
    g_ld64_u(c, 0x8be3u);
    c->x[23] = (uint64_t)(c->x[24] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x4046e1cull; f_4047178(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4046e3c; }
    g_ldp64_d(c, 0x457c28u);
    g_ld64_u(c, 0x93e3u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x4046e38ull; f_4047178(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404708c; }
L_4046e3c:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4047058;
L_4046e44:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x4046e4cull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4046e70; }
    g_ldp64_d(c, 0x3b7d28u);
    g_stp64_d(c, 0x50128u);
    g_ld64_r(c, 8, 0x46bf338u);
    g_st8_u(c, 0x801fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb03ffu);
    g_stp64_d(c, 0x10268u);
L_4046e70:;
    g_ld64_u(c, 0x9688u);
    g_st64_u(c, 0x9680u);
    if (c->x[8] == 0) { goto L_4046e8c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4046e8cu);
L_4046e8c:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x4046e94ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4046eb8; }
    g_ldp64_d(c, 0x3f7d28u);
    g_stp64_d(c, 0x50128u);
    g_ld64_r(c, 8, 0x46bf338u);
    g_st8_u(c, 0x801fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb03ffu);
    g_stp64_d(c, 0x10268u);
L_4046eb8:;
    g_ld64_u(c, 0x9a88u);
    g_st64_u(c, 0x9a80u);
    if (c->x[8] == 0) { goto L_4046ed4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4046ed4u);
L_4046ed4:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x4046edcull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4046f00; }
    g_ldp64_d(c, 0x437d28u);
    g_stp64_d(c, 0x50128u);
    g_ld64_r(c, 8, 0x46bf338u);
    g_st8_u(c, 0x801fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb03ffu);
    g_stp64_d(c, 0x10268u);
L_4046f00:;
    g_ld64_u(c, 0x9e88u);
    g_st64_u(c, 0x9e80u);
    if (c->x[8] == 0) { goto L_4046f1c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4046f1cu);
L_4046f1c:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x128295u);
    c->x[30] = 0x4046f28ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4046f4c; }
    g_ldp64_d(c, 0x477d28u);
    g_stp64_d(c, 0x50128u);
    g_ld64_r(c, 8, 0x46bf338u);
    g_st8_u(c, 0x801fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb03ffu);
    g_stp64_d(c, 0x10268u);
L_4046f4c:;
    g_ld64_u(c, 0xa288u);
    g_st64_u(c, 0xa280u);
    if (c->x[8] == 0) { goto L_4046f68; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4046f68u);
L_4046f68:;
    g_ld64_u(c, 0x2abu);
    if (c->x[11] == 0) { goto L_4047054; }
    g_ld64_u(c, 0x9a8au);
    if (c->x[10] == 0) { goto L_4047054; }
    g_ld64_u(c, 0x9e89u);
    if (c->x[9] == 0) { goto L_4047054; }
    g_ld64_u(c, 0xa288u);
    g_mov64(c, 0x320u);
    if (c->x[8] == 0) { goto L_4047058; }
    g_ld64_r(c, 22, 0x46bf338u);
    g_ld64_u(c, 0x83ecu);
    g_ld64_u(c, 0x93edu);
    g_st8_u(c, 0x323ffu);
    g_st8_u(c, 0x243ffu);
    g_stp64_d(c, 0x357fffu);
    g_addi64(c, 0x102d7u);
    g_stp64_d(c, 0x217d9fu);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x277fffu);
    g_addi64(c, 0xa83e1u);
    g_addi64(c, 0x703e2u);
    g_addi64(c, 0x383e3u);
    g_addi64(c, 0x3e4u);
    g_st8_u(c, 0x163ffu);
    g_st8_u(c, 0x83ffu);
    g_stp64_d(c, 0x2b7d77u);
    g_ld64_u(c, 0x7bebu);
    g_stp64_d(c, 0x1d7d57u);
    g_stp64_d(c, 0xf7d37u);
    g_stp64_d(c, 0x2f7d7fu);
    g_ld64_u(c, 0x8bebu);
    g_stp64_d(c, 0x197fffu);
    g_stp64_d(c, 0x17d17u);
    g_stp64_d(c, 0x57dbfu);
    g_stp64_d(c, 0x137d7fu);
    g_stp64_d(c, 0xb7fffu);
    c->x[30] = 0x4047000ull; f_42c47ec(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x1be0u);
    g_st64_u(c, 0x3f7u);
    if (c->x[0] == 0) { goto L_4047014; }
    c->x[30] = 0x4047014ull; f_42bd1bc(c);
L_4047014:;
    g_ld64_u(c, 0x37e0u);
    g_st64_u(c, 0x1ff7u);
    if (c->x[0] == 0) { goto L_4047024; }
    c->x[30] = 0x4047024ull; f_42bd1bc(c);
L_4047024:;
    g_ld64_u(c, 0x53e0u);
    g_addi64(c, 0x102d6u);
    g_st64_u(c, 0x3bf6u);
    if (c->x[0] == 0) { goto L_4047038; }
    c->x[30] = 0x4047038ull; f_42bd1bc(c);
L_4047038:;
    g_ld64_u(c, 0x6fe0u);
    g_st64_u(c, 0x57f6u);
    if (c->x[0] == 0) { goto L_4047048; }
    c->x[30] = 0x4047048ull; f_42bd1bc(c);
L_4047048:;
    if ((uint32_t)c->x[21] == 0) { goto L_4047078; }
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_4047058;
L_4047054:;
    g_mov64(c, 0x320u);
L_4047058:;
    g_ldp64_d(c, 0x717fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x6d7e74u);
    g_ldp64_d(c, 0x697eb6u);
    g_ldp64_d(c, 0x657ef8u);
    g_ldp64_d(c, 0x617f3cu);
    g_addi64(c, 0x1d03ffu);
    return;
L_4047078:;
    g_ld64_u(c, 0x97e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x8e93u);
    g_st64_u(c, 0xa688u);
    __asm__ volatile("" ::: "memory"); goto L_4047058;
L_404708c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x4047094ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_40470b0; }
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x7be8u);
    g_ld64_u(c, 0x6129u);
    g_st64_u(c, 0x808u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x102a9u);
L_40470b0:;
    g_ld64_u(c, 0x9688u);
    g_st64_u(c, 0x9680u);
    if (c->x[8] == 0) { goto L_40470cc; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40470ccu);
L_40470cc:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x40470d4ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_40470f0; }
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x83e8u);
    g_ld64_u(c, 0x6129u);
    g_st64_u(c, 0x808u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10309u);
L_40470f0:;
    g_ld64_u(c, 0x9a88u);
    g_st64_u(c, 0x9a80u);
    if (c->x[8] == 0) { goto L_404710c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x404710cu);
L_404710c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x4047114ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4047130; }
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x8be8u);
    g_ld64_u(c, 0x6129u);
    g_st64_u(c, 0x808u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x102e9u);
L_4047130:;
    g_ld64_u(c, 0x9e88u);
    g_st64_u(c, 0x9e80u);
    if (c->x[8] == 0) { goto L_404714c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x404714cu);
L_404714c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x128295u);
    c->x[30] = 0x4047158ull; f_42bd60c(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4046f4c; }
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x93e8u);
    g_ld64_u(c, 0x6129u);
    g_st64_u(c, 0x808u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x102c9u);
    __asm__ volatile("" ::: "memory"); goto L_4046f4c;
}
void f_4047178(Cpu *c) {
    FN_ENTER(0x4047178ull);
L_4047178:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x404718cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40471fc; }
    c->x[10] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_40474d0; }
    c->x[8] = (uint32_t)(0x1f0000u);
    c->x[11] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4402u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_EQ(c)) { goto L_40474d4; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)(0xffffee6bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0xc491fu);
    if (COND_HI(c)) { goto L_4047204; }
    c->x[8] = (uint32_t)(0x1f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa802u);
    g_addsub_is(c, 0x46993fu);
    if (COND_EQ(c)) { goto L_40474d4; }
    c->x[10] = (uint32_t)(0x230000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x200u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047264; }
    g_addi64(c, 0x200108u);
    goto L_40474d4;
L_40471fc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_40474d4;
L_4047204:;
    c->x[8] = (uint32_t)(0xffffee07u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x4c91fu);
    if (COND_HI(c)) { goto L_4047234; }
    c->x[10] = (uint32_t)(0x200000u);
    c->x[8] = (uint32_t)(0x230000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x5a02u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf400u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4047278; }
    g_addi64(c, 0x200148u);
    goto L_40474d4;
L_4047234:;
    c->x[8] = (uint32_t)(0xffffedcbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_404728c; }
    c->x[8] = (uint32_t)(0x200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd202u);
    c->x[11] = (uint32_t)(0x240000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6c00u);
    g_addi64(c, 0x20010au);
L_4047258:;
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x82148u);
    goto L_40474d4;
L_4047264:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_40472bc; }
    g_addi64(c, 0x400108u);
    goto L_40474d4;
L_4047278:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x200u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_40472d0; }
    g_addi64(c, 0x400148u);
    goto L_40474d4;
L_404728c:;
    c->x[8] = (uint32_t)(0xffffeddfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_40472e4; }
    c->x[8] = (uint32_t)(0x200000u);
    c->x[10] = (uint32_t)(0x240000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaa02u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4047314; }
    g_addi64(c, 0x200108u);
    goto L_40474d4;
L_40472bc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x600u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047328; }
    g_addi64(c, 0x600108u);
    goto L_40474d4;
L_40472d0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_404733c; }
    g_addi64(c, 0x600148u);
    goto L_40474d4;
L_40472e4:;
    c->x[8] = (uint32_t)(0xffffedb7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_4047350; }
    c->x[8] = (uint32_t)(0x200000u);
    c->x[11] = (uint32_t)(0x240000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfa02u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x9400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047380; }
    g_addi64(c, 0x200108u);
    goto L_40474d4;
L_4047314:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x200u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047394; }
    g_addi64(c, 0x400108u);
    goto L_40474d4;
L_4047328:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x800u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_40473a8; }
    g_addi64(c, 0x800108u);
    goto L_40474d4;
L_404733c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x600u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_40473bc; }
    g_addi64(c, 0x800148u);
    goto L_40474d4;
L_4047350:;
    c->x[8] = (uint32_t)(0xffffeda3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_40473e8; }
    c->x[8] = (uint32_t)(0x210000u);
    c->x[10] = (uint32_t)(0x240000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2202u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xbc00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4047418; }
    g_addi64(c, 0x200108u);
    goto L_40474d4;
L_4047380:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x200u);
    g_addsub_rs(c, 0x1313fu);
    if (COND_NE(c)) { goto L_404742c; }
    g_addi64(c, 0x400108u);
    goto L_40474d4;
L_4047394:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047440; }
    g_addi64(c, 0x600108u);
    goto L_40474d4;
L_40473a8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0xa00u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047454; }
    g_addi64(c, 0xa00108u);
    goto L_40474d4;
L_40473bc:;
    c->x[8] = (uint32_t)(0x200000u);
    c->x[11] = (uint32_t)(0x240000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7002u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x800u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_EQ(c)) { goto L_40474d4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x200u);
    g_addi64(c, 0x200108u);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x82908u);
    goto L_40474d4;
L_40473e8:;
    c->x[8] = (uint32_t)(0xffffed8fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2491fu);
    if (COND_HI(c)) { goto L_4047468; }
    c->x[8] = (uint32_t)(0x210000u);
    c->x[10] = (uint32_t)(0x240000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4a02u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xe400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40474e0; }
    g_addi64(c, 0x200108u);
    goto L_40474d4;
L_4047418:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x200u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_40474ec; }
    g_addi64(c, 0x400108u);
    goto L_40474d4;
L_404742c:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x400u);
    g_addsub_rs(c, 0x1313fu);
    if (COND_NE(c)) { goto L_4047500; }
    g_addi64(c, 0x600108u);
    goto L_40474d4;
L_4047440:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x600u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047508; }
    g_addi64(c, 0x800108u);
    goto L_40474d4;
L_4047454:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0xc00u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_404751c; }
    g_addi64(c, 0xc00108u);
    goto L_40474d4;
L_4047468:;
    c->x[8] = (uint32_t)(0xffffe638u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0x202u);
    g_addsub_is(c, 0xc899fu);
    if (COND_CC(c)) { goto L_40474d4; }
    c->x[8] = (uint32_t)(0x170000u);
    c->x[12] = (uint32_t)(0x2f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7a02u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x5a00u);
    g_addsub_rs(c, 0x1313fu);
    if (COND_EQ(c)) { goto L_40474d4; }
    c->x[8] = (uint32_t)(0xffffe700u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0xe02u);
    g_addsub_is(c, 0xc897fu);
    if (COND_CC(c)) { goto L_40474d4; }
    c->x[11] = (uint32_t)(0x2f0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffffu);
    c->x[8] = (uint32_t)(0x202u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x2200u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_EQ(c)) { goto L_40474d4; }
    c->x[11] = (uint32_t)(0x330000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x9400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_EQ(c)) { goto L_40474d4; }
L_40474d0:;
    g_mov64(c, 0x148u);
L_40474d4:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40474e0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x200u);
    g_addi64(c, 0x40010bu);
    goto L_4047544;
L_40474ec:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047530; }
    g_addi64(c, 0x600108u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_4047500:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x600u);
    __asm__ volatile("" ::: "memory"); goto L_4047258;
L_4047508:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x800u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_404753c; }
    g_addi64(c, 0xa00108u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_404751c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0xe00u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047550; }
    g_addi64(c, 0xe00108u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_4047530:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x600u);
    g_addi64(c, 0x80010bu);
    goto L_4047544;
L_404753c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0xa00u);
    g_addi64(c, 0xc0010bu);
L_4047544:;
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x82168u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_4047550:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4047564; }
    g_addi64(c, 0x1908u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_4047564:;
    c->x[8] = (uint32_t)(0x1f0000u);
    c->x[10] = (uint32_t)(0x230000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xba02u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x5200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40474d4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x200u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4047590; }
    g_addi64(c, 0x200108u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_4047590:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40475a4; }
    g_addi64(c, 0x400108u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_40475a4:;
    c->x[8] = (uint32_t)(0x1f0000u);
    c->x[10] = (uint32_t)(0x230000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd002u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x6800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40474d4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x200u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_40475d0; }
    g_addi64(c, 0x200108u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_40475d0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x400u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_40475e4; }
    g_addi64(c, 0x400108u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
L_40475e4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x600u);
    g_addsub_rs(c, 0x1293fu);
    c->x[9] = (uint32_t)(0x1f0000u);
    g_addi64(c, 0x600108u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9202u);
    g_csel(c, 0x82508u);
    __asm__ volatile("" ::: "memory"); goto L_40474d4;
}
void f_4047600(Cpu *c) {
    FN_ENTER(0x4047600ull);
L_4047600:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x2e0000u);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x7u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe202u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_40476e8; }
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x404763cull; f_42c676c(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4047684; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_404767c; }
    c->x[10] = (uint32_t)(0x3d0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0x202u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xd400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_40476e8; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[10] = (uint32_t)(0xffffe123u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x893fu);
    if (COND_CC(c)) { goto L_40476e8; }
L_404767c:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    goto L_40476e8;
L_4047684:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x404768cull; f_42bd60c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x190000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x6002u);
    if (c->x[8] == 0) { goto L_40476e8; }
    g_ldp32_d(c, 0x17d4bu);
    g_ld64_u(c, 0xa689u);
    c->x[11] = (uint64_t)((c->x[11] & 0x0ull) | (((c->x[11] & 0xffffffffull) | (ROR64(c->x[10], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
    g_ldp32_d(c, 0x57d4bu);
    c->x[11] = (uint64_t)((c->x[11] & 0x0ull) | (((c->x[11] & 0xffffffffull) | (ROR64(c->x[10], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[11] + c->x[9]);
    c->x[11] = 0x468bc38ull;
    g_stp64_d(c, 0x52149u);
    g_addi64(c, 0x1016bu);
    g_stp64_d(c, 0x1228bu);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40476e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40476e4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40476e8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40476f8(Cpu *c) {
    FN_ENTER(0x40476f8ull);
L_40476f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[30] = 0x4047708ull; f_42c676c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404774c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4047744; }
    c->x[10] = (uint32_t)(0x3d0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[8] = (uint32_t)(0x202u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xd400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4047750; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)(0xffffe123u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x893fu);
    if (COND_CC(c)) { goto L_4047750; }
L_4047744:;
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4047750;
L_404774c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4047750:;
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404775c(Cpu *c) {
    FN_ENTER(0x404775cull);
L_404775c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x82a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4047788ull; f_42c0cec(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40477d0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_40477c8; }
    c->x[10] = (uint32_t)(0x3d0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0x202u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xd400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4047820; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[10] = (uint32_t)(0xffffe123u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x893fu);
    if (COND_CC(c)) { goto L_4047820; }
L_40477c8:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    goto L_4047820;
L_40477d0:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x40477d8ull; f_42bd60c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x190000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x6202u);
    if (c->x[8] == 0) { goto L_4047820; }
    c->x[9] = 0x468bcc8ull;
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x122a9u);
    g_ld64_u(c, 0x7e9u);
    g_stp64_d(c, 0x52129u);
    g_st32_u(c, 0x2114u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4047820; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404781cu);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4047820:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4047830(Cpu *c) {
    FN_ENTER(0x4047830ull);
L_4047830:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x8015u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x4047860ull; f_42be8ac(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40478f0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_40478e8; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[22] = (uint32_t)(0xffffe123u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[22]);
    c->x[0] = (uint32_t)(0x202u);
    g_addsub_is(c, 0x893fu);
    if (COND_CC(c)) { goto L_40478f8; }
    c->x[23] = (uint32_t)(0x3d0000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xd400u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_NE(c)) { goto L_40478e8; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x40478b4ull; f_42c676c(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4047910; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_40478e8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0x202u);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_EQ(c)) { goto L_40478f8; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[22]);
    g_addsub_is(c, 0x893fu);
    if (COND_CC(c)) { goto L_40478f8; }
L_40478e8:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    goto L_40478f8;
L_40478f0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x27fu);
L_40478f8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4047910:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_40478f8;
}
void f_4047920(Cpu *c) {
    FN_ENTER(0x4047920ull);
L_4047920:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_404792c(Cpu *c) {
    FN_ENTER(0x404792cull);
L_404792c:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047938(Cpu *c) {
    FN_ENTER(0x4047938ull);
L_4047938:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047944(Cpu *c) {
    FN_ENTER(0x4047944ull);
L_4047944:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047950(Cpu *c) {
    FN_ENTER(0x4047950ull);
L_4047950:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_404795c(Cpu *c) {
    FN_ENTER(0x404795cull);
L_404795c:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047968(Cpu *c) {
    FN_ENTER(0x4047968ull);
L_4047968:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047974(Cpu *c) {
    FN_ENTER(0x4047974ull);
L_4047974:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047980(Cpu *c) {
    FN_ENTER(0x4047980ull);
L_4047980:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_404798c(Cpu *c) {
    FN_ENTER(0x404798cull);
L_404798c:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047998(Cpu *c) {
    FN_ENTER(0x4047998ull);
L_4047998:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40479bcull; f_42c676c(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4047a04; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_40479fc; }
    c->x[10] = (uint32_t)(0x3d0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0x202u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xd400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4047a1c; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[10] = (uint32_t)(0xffffe123u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x893fu);
    if (COND_CC(c)) { goto L_4047a1c; }
L_40479fc:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    goto L_4047a1c;
L_4047a04:;
    g_ldp32_d(c, 0x17d2au);
    g_ld64_u(c, 0xa688u);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffull) | (ROR64(c->x[9], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_st64_u(c, 0x268u);
L_4047a1c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4047a2c(Cpu *c) {
    FN_ENTER(0x4047a2cull);
L_4047a2c:;
    c->x[1] = (uint32_t)(0u | 0x18u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4047a34(Cpu *c) {
    FN_ENTER(0x4047a34ull);
L_4047a34:;
    g_mov64(c, 0x8u);
    if (c->x[3] == 0) { goto L_4047a98; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[2] == 0) { goto L_4047a94; }
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[3] | c->x[1]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4047a94; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x18d3fu);
    if (COND_LT(c)) { goto L_4047a94; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[3]);
    g_addsub_rs(c, 0x1853fu);
    if (COND_LT(c)) { goto L_4047a94; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x508u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[1]);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x62u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
L_4047a94:;
    return;
L_4047a98:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4047aa0(Cpu *c) {
    FN_ENTER(0x4047aa0ull);
L_4047aa0:;
    g_mov64(c, 0x8u);
    if (c->x[3] == 0) { goto L_4047b04; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[2] == 0) { goto L_4047b00; }
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[3] | c->x[1]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4047b00; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x18d3fu);
    if (COND_LT(c)) { goto L_4047b00; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[3]);
    g_addsub_rs(c, 0x1853fu);
    if (COND_LT(c)) { goto L_4047b00; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[1]);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
L_4047b00:;
    return;
L_4047b04:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4047b0c(Cpu *c) {
    FN_ENTER(0x4047b0cull);
L_4047b0c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4047b14(Cpu *c) {
    FN_ENTER(0x4047b14ull);
L_4047b14:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x28u);
    return;
}
void f_4047b24(Cpu *c) {
    FN_ENTER(0x4047b24ull);
L_4047b24:;
    c->x[1] = (uint32_t)(0u | 0x20u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4047b2c(Cpu *c) {
    FN_ENTER(0x4047b2cull);
L_4047b2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x170000u);
    g_mov64(c, 0x33u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    if (((c->x[2] >> 63) & 1) != 0) { goto L_4047b98; }
    g_ldp64_d(c, 0x52149u);
    c->x[11] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1896au);
    if (COND_LT(c)) { goto L_4047b98; }
    g_ld64_u(c, 0x508u);
    c->x[12] = (uint64_t)(c->x[4] + c->x[2]);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_LE(c)) (void)subs64(c, c->x[12], c->x[2]); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xd9154u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[2]);
    g_mov64(c, 0x62u);
    g_ld64_u(c, 0x8d00u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4047b84ull; f_4047178(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4047b90; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4047b98;
L_4047b90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x274u);
L_4047b98:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4047ba4(Cpu *c) {
    FN_ENTER(0x4047ba4ull);
L_4047ba4:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047bb0(Cpu *c) {
    FN_ENTER(0x4047bb0ull);
L_4047bb0:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047bbc(Cpu *c) {
    FN_ENTER(0x4047bbcull);
L_4047bbc:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_4047bc8(Cpu *c) {
    FN_ENTER(0x4047bc8ull);
L_4047bc8:;
    g_ldp64_d(c, 0x50128u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x28u);
    return;
}
void f_4047bdc(Cpu *c) {
    FN_ENTER(0x4047bdcull);
L_4047bdc:;
    return;
}
void f_4047be0(Cpu *c) {
    FN_ENTER(0x4047be0ull);
L_4047be0:;
    c->x[1] = (uint32_t)(0x28u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4047be8(Cpu *c) {
    FN_ENTER(0x4047be8ull);
L_4047be8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x49u);
    g_addi64(c, 0x10002u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4047c08ull; f_4047c4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4047c14(Cpu *c) {
    FN_ENTER(0x4047c14ull);
L_4047c14:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4047c38ull; f_4047c4c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4047c48(Cpu *c) {
    FN_ENTER(0x4047c48ull);
L_4047c48:;
    return;
}
void f_4047c4c(Cpu *c) {
    FN_ENTER(0x4047c4cull);
L_4047c4c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0x301u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4047c88ull; f_42bd60c(c);
    c->x[25] = (uint32_t)(0x1a0000u);
    g_mov64(c, 0x13u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x6202u);
    if (c->x[19] == 0) { goto L_4047ea0; }
    g_ld8_u(c, 0x82c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4047ca8; }
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_4047d74;
L_4047ca8:;
    if (c->x[24] == 0) { goto L_4047cb8; }
    c->x[28] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_4047d74; }
L_4047cb8:;
    if (c->x[24] == 0) { goto L_4047d2c; }
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0x301u);
    g_mov64(c, 0x31bu);
L_4047cc8:;
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x343u);
    c->x[30] = 0x4047ce0ull; f_42bfc9c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4047d58; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4047cf4ull; f_42c9f3c(c);
    g_addsub_is(c, 0x600c1fu);
    if (COND_HI(c)) { goto L_4047e34; }
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4047d0cull; f_42c6c2c(c);
    g_st8_u(c, 0xc037fu);
    g_addi64(c, 0x139cu);
    g_st8_u(c, 0xc137fu);
    g_st64_u(c, 0x1877fu);
    g_addi64(c, 0x31037bu);
    g_addsub_rs(c, 0x1df9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4047cc8; }
    goto L_4047d74;
L_4047d2c:;
    c->x[28] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(0x301u);
L_4047d34:;
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x343u);
    c->x[30] = 0x4047d4cull; f_42bfc9c(c);
    g_mov64(c, 0x19u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if ((uint32_t)c->x[25] == 0) { __asm__ volatile("" ::: "memory"); goto L_4047d34; }
L_4047d58:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[25], 9) & 0x1fffu);
    c->x[9] = (uint32_t)(0xffffe11au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x3u); else c->nzcv = 0x20000000ull;
    if (COND_CS(c)) { goto L_4047e94; }
L_4047d74:;
    g_ld8_u(c, 0x82c8u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_4047e88; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[28] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[28] & 0xffffffffull));
    if (c->x[24] == 0) { goto L_4047d8c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_GE(c)) { goto L_4047e88; }
L_4047d8c:;
    if (c->x[24] == 0) { goto L_4047e40; }
    c->x[9] = (uint32_t)(0x310u);
    c->x[24] = (uint64_t)(c->x[24] + c->x[8] * c->x[9]);
    c->x[26] = (uint32_t)(0x301u);
    g_mov64(c, 0x11cu);
L_4047da0:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x6bbu);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x343u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x4047dbcull; f_42c49ec(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4047e6c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4047dd0ull; f_42c9f3c(c);
    g_addsub_is(c, 0x600c1fu);
    if (COND_HI(c)) { goto L_4047e34; }
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4047de8ull; f_42c6c2c(c);
    g_st8_u(c, 0xc031fu);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x4047e04ull; f_42be47c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4047e94; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc1308u);
    g_addi64(c, 0x139cu);
    g_ldp32_d(c, 0x57d09u);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x18709u);
    g_addi64(c, 0x310318u);
    g_addsub_rs(c, 0x1df9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4047da0; }
    goto L_4047e88;
L_4047e34:;
    c->x[25] = (uint32_t)(0x2e0000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xe602u);
    goto L_4047e94;
L_4047e40:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    c->x[23] = (uint32_t)(0x301u);
L_4047e48:;
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x4047e60ull; f_42c49ec(c);
    g_mov64(c, 0x19u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if ((uint32_t)c->x[25] == 0) { __asm__ volatile("" ::: "memory"); goto L_4047e48; }
L_4047e6c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[25], 9) & 0x1fffu);
    c->x[9] = (uint32_t)(0xffffe11au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x3u); else c->nzcv = 0x20000000ull;
    if (COND_CS(c)) { goto L_4047e94; }
L_4047e88:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[28] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[28] & 0xffffffffull));
    g_st64_u(c, 0x288u);
L_4047e94:;
    c->x[1] = (uint32_t)(0x301u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4047ea0ull; f_42c3c5c(c);
L_4047ea0:;
    c->x[0] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4047ec4(Cpu *c) {
    FN_ENTER(0x4047ec4ull);
L_4047ec4:;
    g_stp64_d(c, 0x10000u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3fu);
    g_stp64_d(c, 0x50048u);
    return;
}
void f_4047ed8(Cpu *c) {
    FN_ENTER(0x4047ed8ull);
L_4047ed8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    if (c->x[0] == 0) { goto L_4047f00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4047f00u);
L_4047f00:;
    g_ld64_u(c, 0xe60u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4047f0cull; f_42cdfac(c);
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    if (c->x[0] == 0) { goto L_4047f2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_4047f2c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4047f38(Cpu *c) {
    FN_ENTER(0x4047f38ull);
L_4047f38:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_4047f80; }
    if (c->x[3] == 0) { goto L_4047f84; }
    if (c->x[2] == 0) { goto L_4047f80; }
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe202u);
    g_addsub_is(c, 0x2c7fu);
    if (COND_LT(c)) { goto L_4047f80; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4047f78u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4047f80:;
    return;
L_4047f84:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3fu);
    return;
}
void f_4047f90(Cpu *c) {
    FN_ENTER(0x4047f90ull);
L_4047f90:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_4047fc0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x4047fb8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4047fc0:;
    return;
}
void f_4047fc4(Cpu *c) {
    FN_ENTER(0x4047fc4ull);
L_4047fc4:;
    g_stp64_d(c, 0x10000u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3fu);
    g_st64_u(c, 0x101fu);
    g_st32_u(c, 0x2803u);
    g_stp64_d(c, 0x50048u);
    return;
}
void f_4047fe0(Cpu *c) {
    FN_ENTER(0x4047fe0ull);
L_4047fe0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2668u);
    if ((uint32_t)c->x[8] != 0) { goto L_4048004; }
    g_ld32_u(c, 0x2268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4048054; }
L_4048004:;
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    if (c->x[0] == 0) { goto L_404801c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404801cu);
L_404801c:;
    g_ld64_u(c, 0xe60u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4048028ull; f_42bd31c(c);
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    if (c->x[0] == 0) { goto L_4048048; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_4048048:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4048054:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404806cull; f_42c293c(c);
    TAIL_CALL(f_404806c(c));
}
void f_404806c(Cpu *c) {
    FN_ENTER(0x404806cull);
L_404806c:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x2500u);
    if ((uint32_t)c->x[0] != 0) { goto L_40480cc; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_40480cc; }
    if (c->x[4] == 0) { goto L_40480d0; }
    if (c->x[3] == 0) { goto L_40480cc; }
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[0] = (uint32_t)(0x170000u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[2]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    g_addsub_rs(c, 0x1913fu);
    if (COND_LT(c)) { goto L_40480cc; }
    c->x[9] = (uint64_t)(c->x[4] | c->x[2]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_40480cc; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40480c4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_40480cc:;
    return;
L_40480d0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3fu);
    return;
}
void f_40480dc(Cpu *c) {
    FN_ENTER(0x40480dcull);
L_40480dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2660u);
    g_mov64(c, 0x94u);
    if ((uint32_t)c->x[0] != 0) { goto L_404816c; }
    if (c->x[3] == 0) { goto L_4048140; }
    if (c->x[2] == 0) { goto L_4048158; }
    c->x[8] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[0] = (uint32_t)(0x170000u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    g_addsub_rs(c, 0x18d1fu);
    if (COND_LT(c)) { goto L_4048160; }
    c->x[8] = (uint64_t)(c->x[3] | c->x[1]);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4048160; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x284u);
    rt_blr(c, 8, 0x4048134u);
    g_st32_u(c, 0x2660u);
    if ((uint32_t)c->x[0] != 0) { goto L_4048164; }
    goto L_4048144;
L_4048140:;
    g_st32_u(c, 0x267fu);
L_4048144:;
    g_ld32_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_4048168;
L_4048158:;
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
L_4048160:;
    g_st32_u(c, 0x2660u);
L_4048164:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_4048168:;
    g_st32_u(c, 0x2268u);
L_404816c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_404817c(Cpu *c) {
    FN_ENTER(0x404817cull);
L_404817c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2660u);
    if ((uint32_t)c->x[0] != 0) { goto L_40481b4; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x40481a4u);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x23e8u);
    g_stp32_d(c, 0x114c08u);
L_40481b4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40481c4(Cpu *c) {
    FN_ENTER(0x40481c4ull);
L_40481c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2660u);
    if ((uint32_t)c->x[0] != 0) { goto L_4048210; }
    g_ld32_u(c, 0x2274u);
    if (((c->x[1] >> 63) & 1) != 0) { goto L_40481f8; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x40481f4u);
    goto L_4048200;
L_40481f8:;
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
L_4048200:;
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x2288u);
    g_stp32_d(c, 0x114c08u);
L_4048210:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4048220(Cpu *c) {
    FN_ENTER(0x4048220ull);
L_4048220:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x2500u);
    if ((uint32_t)c->x[0] != 0) { goto L_4048258; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_4048258; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x4048250u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048258:;
    return;
}
void f_404825c(Cpu *c) {
    FN_ENTER(0x404825cull);
L_404825c:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_4048264(Cpu *c) {
    FN_ENTER(0x4048264ull);
L_4048264:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_404826c(Cpu *c) {
    FN_ENTER(0x404826cull);
L_404826c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0xa68u);
    g_ld64_r(c, 9, 0x46be8d0u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d09u);
    g_ld64_u(c, 0x48u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x5fu);
    g_addi64(c, 0x30269u);
    g_addi64(c, 0x4026au);
    g_addi64(c, 0x50260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x75u);
    g_st64_u(c, 0x266au);
    g_stp64_d(c, 0xb4d28u);
    g_stp64_d(c, 0xf4d49u);
    c->x[30] = 0x40482ccull; f_42c212c(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2bfu);
    g_st64_u(c, 0x3a68u);
    g_st8_u(c, 0x1e27fu);
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_404831c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40482f0ull; f_42c9f3c(c);
    g_addsub_is(c, 0x20c1fu);
    if (COND_CS(c)) { goto L_404831c; }
    g_addi64(c, 0x18260u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4048308ull; f_42c6c2c(c);
    g_st8_u(c, 0x9e7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_404831c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4048334ull; f_42c293c(c);
    TAIL_CALL(f_4048334(c));
}
void f_4048334(Cpu *c) {
    FN_ENTER(0x4048334ull);
L_4048334:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46be8d0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x50274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4048360ull; f_42c54ec(c);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4048370ull; f_42c628c(c);
    g_ld64_u(c, 0x1e69u);
    g_addi64(c, 0x30268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_40483e4; }
    g_ld64_u(c, 0x2669u);
    g_addi64(c, 0x40268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_40483e4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4048398ull; f_42bd2ec(c);
    g_ld64_u(c, 0x3a60u);
    g_st64_u(c, 0x3a7fu);
    if (c->x[0] == 0) { goto L_40483b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40483b0u);
L_40483b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40483b8ull; f_42c4cbc(c);
    g_ld64_u(c, 0x1660u);
    g_st64_u(c, 0x167fu);
    if (c->x[0] == 0) { goto L_40483d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_40483d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_40483e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40483fcull; f_42c293c(c);
    TAIL_CALL(f_40483fc(c));
}
void f_40483fc(Cpu *c) {
    FN_ENTER(0x40483fcull);
L_40483fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[21] == 0) { goto L_40484a0; }
    g_ld64_u(c, 0x1e76u);
    g_addi64(c, 0x30277u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_40484a0; }
    c->x[24] = (uint32_t)(0u | 0u);
L_4048438:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4048440ull; f_42c14cc(c);
    g_ld64_u(c, 0x6d6u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[21])));
    g_csel(c, 0x206318u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4048438; }
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_40484a0; }
    g_ld64_u(c, 0x1e76u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_40484a0; }
    c->x[24] = (uint64_t)(0xffffffffffffffffull);
L_404846c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4048474ull; f_42c14cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[21]);
    if ((uint32_t)c->x[8] == 0) { goto L_4048494; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x404848cull; f_42c669c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4048494; }
    g_st64_u(c, 0x7f8u);
L_4048494:;
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_404846c; }
L_40484a0:;
    if ((uint32_t)c->x[20] == 0) { goto L_40484dc; }
    g_addi64(c, 0x40274u);
    g_ld64_u(c, 0x2673u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_40484dc; }
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_40484b8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x40484c8ull; f_42be79c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40484d0; }
    g_st64_u(c, 0x7f5u);
L_40484d0:;
    g_ld64_u(c, 0x673u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40484b8; }
L_40484dc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40484f4(Cpu *c) {
    FN_ENTER(0x40484f4ull);
L_40484f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4048508ull; f_42bf92c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_404851c(Cpu *c) {
    FN_ENTER(0x404851cull);
L_404851c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[1] == 0) { goto L_4048558; }
    c->x[0] = (uint32_t)(0x170000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    if (((c->x[2] >> 63) & 1) != 0) { goto L_4048558; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4048550u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048558:;
    return;
}
void f_404855c(Cpu *c) {
    FN_ENTER(0x404855cull);
L_404855c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[1] == 0) { goto L_404858c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x4048584u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_404858c:;
    return;
}
void f_4048590(Cpu *c) {
    FN_ENTER(0x4048590ull);
L_4048590:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[1] == 0) { goto L_40485c0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x40485b8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_40485c0:;
    return;
}
void f_40485c4(Cpu *c) {
    FN_ENTER(0x40485c4ull);
L_40485c4:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[1] == 0) { goto L_40485f4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x40485ecu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_40485f4:;
    return;
}
void f_40485f8(Cpu *c) {
    FN_ENTER(0x40485f8ull);
L_40485f8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[1] == 0) { goto L_4048628; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x4048620u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048628:;
    return;
}
void f_404862c(Cpu *c) {
    FN_ENTER(0x404862cull);
L_404862c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[1] == 0) { goto L_4048660; }
    if (c->x[2] == 0) { goto L_4048660; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x4048658u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048660:;
    return;
}
void f_4048664(Cpu *c) {
    FN_ENTER(0x4048664ull);
L_4048664:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[1] == 0) { goto L_4048698; }
    if (c->x[2] == 0) { goto L_4048698; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x4048690u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048698:;
    return;
}
void f_404869c(Cpu *c) {
    FN_ENTER(0x404869cull);
L_404869c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[2] == 0) { goto L_40486d8; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_40486d8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x40486d0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_40486d8:;
    return;
}
void f_40486dc(Cpu *c) {
    FN_ENTER(0x40486dcull);
L_40486dc:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[2] == 0) { goto L_4048718; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_4048718; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x4048710u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048718:;
    return;
}
void f_404871c(Cpu *c) {
    FN_ENTER(0x404871cull);
L_404871c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[2] == 0) { goto L_4048758; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_4048758; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x4048750u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048758:;
    return;
}
void f_404875c(Cpu *c) {
    FN_ENTER(0x404875cull);
L_404875c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe202u);
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_404883c; }
    g_addsub_is(c, 0xeabfu);
    if (COND_HI(c)) { goto L_4048840; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_4048840; }
    g_ld64_u(c, 0x1680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x40487b4u);
    if ((uint32_t)c->x[0] != 0) { goto L_4048840; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40487c0ull; f_42bd60c(c);
    c->x[23] = (uint32_t)(0x190000u);
    g_mov64(c, 0x16u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x1602u);
    if (c->x[22] == 0) { goto L_4048844; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40487e4ull; f_42c835c(c);
    g_addi64(c, 0x50295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40487f0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_s(c, 0x30de89u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x514u);
    g_ld64_u(c, 0x289u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x536u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x4048814ull; f_42bd2ec(c);
    g_ld64_u(c, 0x274u);
    g_st64_u(c, 0x276u);
    if (c->x[20] == 0) { goto L_4048834; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4048828ull; f_42c3cec(c);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4048834ull; f_42c3c5c(c);
L_4048834:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_4048844;
L_404883c:;
    g_addi64(c, 0x200000u);
L_4048840:;
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4048844:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_404885c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404885cu);
L_404885c:;
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4048874(Cpu *c) {
    FN_ENTER(0x4048874ull);
L_4048874:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x2e0000u);
    g_mov64(c, 0x33u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe202u);
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_4048948; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_404894c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x7ffffffcu);
    if ((uint32_t)c->x[8] != 0) { goto L_404894c; }
    g_ld64_u(c, 0x1680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40488c4u);
    if ((uint32_t)c->x[0] != 0) { goto L_404894c; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x40488d0ull; f_42bd60c(c);
    c->x[22] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x1802u);
    if (c->x[21] == 0) { goto L_4048950; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40488f0ull; f_42ccc4c(c);
    g_addi64(c, 0x50296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40488fcull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x40de89u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x514u);
    g_ld64_u(c, 0x289u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x535u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x4048920ull; f_42bd2ec(c);
    g_ld64_u(c, 0x274u);
    g_st64_u(c, 0x275u);
    if (c->x[20] == 0) { goto L_4048940; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4048934ull; f_42c434c(c);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4048940ull; f_42c3c5c(c);
L_4048940:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_4048950;
L_4048948:;
    g_addi64(c, 0x200000u);
L_404894c:;
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4048950:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_4048968; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4048968u);
L_4048968:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4048980(Cpu *c) {
    FN_ENTER(0x4048980ull);
L_4048980:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x50274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40489a4ull; f_42c54ec(c);
    g_ld64_u(c, 0x1e75u);
    g_addi64(c, 0x30276u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_4048a1c; }
    c->x[23] = (uint32_t)(0u | 0u);
L_40489b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40489c0ull; f_42c14cc(c);
    g_ld64_u(c, 0x6b5u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 1) & 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40489b8; }
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_4048a1c; }
    g_ld64_u(c, 0x1e75u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_4048a1c; }
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
L_40489ec:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40489f4ull; f_42c14cc(c);
    if (((c->x[0] >> 1) & 1) == 0) { goto L_4048a10; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4048a08ull; f_42c669c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4048a10; }
    g_st64_u(c, 0x7f7u);
L_4048a10:;
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40489ec; }
L_4048a1c:;
    g_ld64_u(c, 0x1e75u);
    goto L_4048a28;
L_4048a24:;
    g_ld64_u(c, 0x6b5u);
L_4048a28:;
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_4048a54; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4048a38ull; f_42c14cc(c);
    if (((c->x[0] >> 1) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4048a24; }
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4048a54ull; f_42c293c(c);
L_4048a54:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4048a5cull; f_42bd2ec(c);
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x4048a6cu);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4048a84(Cpu *c) {
    FN_ENTER(0x4048a84ull);
L_4048a84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x502b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4048aa8ull; f_42c54ec(c);
    g_ld64_u(c, 0x1ea8u);
    g_addi64(c, 0x302a9u);
    goto L_4048ab8;
L_4048ab4:;
    g_ld64_u(c, 0x508u);
L_4048ab8:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4048aec; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4048ab4; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4048aec; }
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x10bu);
L_4048aec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4048b00(Cpu *c) {
    FN_ENTER(0x4048b00ull);
L_4048b00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x502b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4048b24ull; f_42c54ec(c);
    g_ld64_u(c, 0x26a8u);
    g_addi64(c, 0x402a9u);
    goto L_4048b34;
L_4048b30:;
    g_ld64_u(c, 0x508u);
L_4048b34:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4048b68; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4048b30; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4048b68; }
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x10bu);
L_4048b68:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4048b7c(Cpu *c) {
    FN_ENTER(0x4048b7cull);
L_4048b7c:;
    g_ld64_u(c, 0x3800u);
    c->x[8] = (uint32_t)(0x2e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe002u);
    if (c->x[0] == 0) { goto L_4048ba8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4048ba0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4048ba8:;
    g_mov64(c, 0x100u);
    return;
}
void f_4048bb0(Cpu *c) {
    FN_ENTER(0x4048bb0ull);
L_4048bb0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4048bdcull; f_42c54ec(c);
    g_ld64_u(c, 0x2b8u);
    g_ld64_u(c, 0x699u);
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_4048c14; }
    g_addi64(c, 0x18317u);
    c->x[22] = (uint32_t)(0x7802u);
L_4048bf4:;
    g_addi64(c, 0x10320u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e1u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4048c38; }
    g_ld64_u(c, 0x739u);
    g_addsub_rs(c, 0x1d33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4048bf4; }
L_4048c14:;
    g_st64_u(c, 0x2bfu);
    g_ldst_s(c, 0x8df08u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x309u);
    g_st64_u(c, 0x514u);
    g_ld64_u(c, 0x289u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x538u);
    g_st64_u(c, 0x288u);
L_4048c38:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4048c40ull; f_42bd2ec(c);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_4048c5c(Cpu *c) {
    FN_ENTER(0x4048c5cull);
L_4048c5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x695u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_4048ca0; }
L_4048c80:;
    g_addi64(c, 0x102a0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x261u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4048ca4; }
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4048c80; }
L_4048ca0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4048ca4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4048cb4(Cpu *c) {
    FN_ENTER(0x4048cb4ull);
L_4048cb4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4048cd8ull; f_42c54ec(c);
    g_ld64_u(c, 0x696u);
    goto L_4048ce4;
L_4048ce0:;
    g_ld64_u(c, 0x6d6u);
L_4048ce4:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_4048d34; }
    g_addi64(c, 0x102c0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4048ce0; }
    g_addi64(c, 0x86c0u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_4048d28; }
    g_ldp64_d(c, 0x15928u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x556u);
    g_st64_u(c, 0x2cau);
L_4048d28:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4048d34u);
L_4048d34:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4048d48(Cpu *c) {
    FN_ENTER(0x4048d48ull);
L_4048d48:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x102f4u);
    c->x[19] = (uint32_t)(0x290000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x6a02u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4048d7cull; f_42c54ec(c);
    g_ld64_u(c, 0x6f8u);
    goto L_4048d88;
L_4048d84:;
    g_ld64_u(c, 0x718u);
L_4048d88:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_4048db0; }
    g_addi64(c, 0x10300u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c1u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4048d84; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8708u);
    g_st64_u(c, 0x2a8u);
L_4048db0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4048db8ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_4048dd0(Cpu *c) {
    FN_ENTER(0x4048dd0ull);
L_4048dd0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x268u);
    c->x[9] = (uint32_t)(0xdfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_4048e2c; }
    g_ld8_u(c, 0x668u);
    g_addsub_is(c, 0x7491fu);
    if (COND_NE(c)) { goto L_4048e2c; }
    c->x[1] = 0x455ecc2ull;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x4048e24ull; f_42c6c2c(c);
    g_st8_u(c, 0x3fffu);
    goto L_4048e64;
L_4048e2c:;
    c->x[1] = (uint32_t)(0x3au);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4048e38ull; f_42cc69c(c);
    if (c->x[0] == 0) { goto L_4048e7c; }
    c->x[20] = (uint64_t)(c->x[0] - c->x[19]);
    g_addi64(c, 0x1288u);
    g_addsub_is(c, 0x22d1fu);
    if (COND_GE(c)) { goto L_4048e7c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_addi64(c, 0x3f5u);
    hle_memcpy(c);
    g_ldst_x(c, 0x1852bfu);
L_4048e64:;
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4048e7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4048e94ull; f_42c293c(c);
    TAIL_CALL(f_4048e94(c));
}
void f_4048e94(Cpu *c) {
    FN_ENTER(0x4048e94ull);
L_4048e94:;
    g_ld8_u(c, 0x8u);
    c->x[9] = (uint32_t)(0xdfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_4048ec0; }
    g_ld8_u(c, 0x408u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x20ffe0u);
    return;
L_4048ec0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4048ec8(Cpu *c) {
    FN_ENTER(0x4048ec8ull);
L_4048ec8:;
    g_ld8_u(c, 0x8u);
    c->x[9] = (uint32_t)(0xdfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_4048ef4; }
    g_ld8_u(c, 0x408u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
L_4048ef4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4048efc(Cpu *c) {
    FN_ENTER(0x4048efcull);
L_4048efc:;
    goto L_4048f04;
L_4048f00:;
    g_addi64(c, 0x1000u);
L_4048f04:;
    g_ld8_u(c, 0x9u);
    if ((uint32_t)c->x[9] == 0) { goto L_4048f30; }
    g_addsub_is(c, 0x5e93fu);
    if (COND_EQ(c)) { goto L_4048f24; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x7493fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4048f00; }
    goto L_4048f34;
L_4048f24:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4048f30:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4048f34:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4048f3c(Cpu *c) {
    FN_ENTER(0x4048f3cull);
L_4048f3c:;
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x8091fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_4048f4c(Cpu *c) {
    FN_ENTER(0x4048f4cull);
L_4048f4c:;
    g_ld8_u(c, 0x8u);
    c->x[9] = (uint32_t)(0xdfu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3293fu);
    if (COND_HI(c)) { goto L_4048f74; }
    g_ld8_u(c, 0x409u);
    g_addsub_is(c, 0x7493fu);
    if (COND_EQ(c)) { goto L_4048f88; }
L_4048f74:;
    g_addi64(c, 0x1000u);
    goto L_4048f80;
L_4048f7c:;
    g_ldst_s(c, 0x15008u);
L_4048f80:;
    g_addsub_is(c, 0x7491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4048f7c; }
L_4048f88:;
    return;
}
void f_4048f8c(Cpu *c) {
    FN_ENTER(0x4048f8cull);
L_4048f8c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x4048fa8ull; f_42c817c(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4048fb8ull; f_42c606c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4048fcc(Cpu *c) {
    FN_ENTER(0x4048fccull);
L_4048fcc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4048fe0ull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049034; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4048fecull; f_42c7dcc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049034; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049000ull; f_42bec3c(c);
    c->x[0] = rt_ticks();
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xca4063u);
    g_addi64(c, 0xcc80a5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x281u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c0f1c(c));
L_4049034:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bec3c(c));
}
void f_4049044(Cpu *c) {
    FN_ENTER(0x4049044ull);
L_4049044:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4049070ull; f_42c817c(c);
    g_stp64_d(c, 0x57c20u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x4049080ull; f_42c606c(c);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4049090ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40490b0; }
    c->x[1] = 0x455ecacull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40490a4ull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] == 0) { goto L_40490b4; }
    goto L_40490f0;
L_40490b0:;
    if ((uint32_t)c->x[22] != 0) { goto L_4049198; }
L_40490b4:;
    g_ld64_u(c, 0x17e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40490c4ull; f_42c9a6c(c);
    g_mov64(c, 0x17u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40490d4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049110; }
    c->x[1] = 0x455ecacull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40490e8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf7u);
    if ((uint32_t)c->x[23] == 0) { goto L_4049114; }
L_40490f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049110ull; f_42c0c6c(c);
L_4049110:;
    if ((uint32_t)c->x[23] != 0) { goto L_4049198; }
L_4049114:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4049120ull; f_42c9f3c(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x269u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[8]);
    g_ldst_s(c, 0x1512au);
    c->x[20] = (uint64_t)(c->x[20] - c->x[8]);
    c->x[8] = (uint32_t)(0xdfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_4049158; }
    g_ld8_u(c, 0x128u);
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { goto L_4049170; }
L_4049158:;
    g_mov64(c, 0x133u);
    g_addsub_is(c, 0x7495fu);
    if (COND_EQ(c)) { goto L_4049170; }
L_4049164:;
    g_ldst_s(c, 0x15268u);
    g_addsub_is(c, 0x7491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4049164; }
L_4049170:;
    c->x[2] = 0x45c2791ull;
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4049184ull; f_42c298c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1d11fu);
    c->x[8] = (uint32_t)(0x2e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe602u);
    g_csel(c, 0x9a3f6u);
L_4049198:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40491b4(Cpu *c) {
    FN_ENTER(0x40491b4ull);
L_40491b4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x40491d8ull; f_42bd60c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_4049244; }
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x40491f8ull; f_42be0cc(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0xff3u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_4049218; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4049214u);
    g_ld64_u(c, 0xff3u);
L_4049218:;
    if (c->x[19] == 0) { goto L_4049248; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4049224ull; f_42c25fc(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_4049254; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4049240u);
    goto L_4049254;
L_4049244:;
    g_st64_u(c, 0xfffu);
L_4049248:;
    c->x[19] = (uint32_t)(0x1a0000u);
    g_st64_u(c, 0xfffu);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x4a02u);
L_4049254:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404926c(Cpu *c) {
    FN_ENTER(0x404926cull);
L_404926c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4049294ull; f_42bd60c(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_40492dc; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x40492b0ull; f_42be0cc(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x40492bcull; f_42c25fc(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_40492e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40492d8u);
    goto L_40492e8;
L_40492dc:;
    c->x[19] = (uint32_t)(0x1a0000u);
    g_st64_u(c, 0x7ffu);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x4c02u);
L_40492e8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4049300(Cpu *c) {
    FN_ENTER(0x4049300ull);
L_4049300:;
    TAIL_CALL(f_42bec3c(c));
}
void f_4049304(Cpu *c) {
    FN_ENTER(0x4049304ull);
L_4049304:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4049318ull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049374; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049324ull; f_42cdd1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049374; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049338ull; f_42c434c(c);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049344ull; f_42c3c5c(c);
    c->x[0] = rt_ticks();
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x45af000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xcd5063u);
    g_addi64(c, 0xd9b0a5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x264u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bce2c(c));
L_4049374:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404937cull; f_42c434c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4049390(Cpu *c) {
    FN_ENTER(0x4049390ull);
L_4049390:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40493b8ull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049414; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40493c4ull; f_42cdd1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049414; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x40493e4ull; f_42ca24c(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x45af000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xce4063u);
    g_addi64(c, 0xd9b0a5u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x4049410ull; f_42bce2c(c);
    goto L_404942c;
L_4049414:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4049428ull; f_42ca24c(c);
    g_mov64(c, 0x14u);
L_404942c:;
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049438ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404945c; }
    c->x[1] = 0x455ece4ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404944cull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_4049478; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4049464;
L_404945c:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84fe0u);
L_4049464:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4049478:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049498ull; f_42c0c6c(c);
    TAIL_CALL(f_4049498(c));
}
void f_4049498(Cpu *c) {
    FN_ENTER(0x4049498ull);
L_4049498:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40494b8ull; f_42be79c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40494c8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40494ec; }
    c->x[1] = 0x455ecf2ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40494dcull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4049504; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_40494f4;
L_40494ec:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_40494f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4049504:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049524ull; f_42c0c6c(c);
    TAIL_CALL(f_4049524(c));
}
void f_4049524(Cpu *c) {
    FN_ENTER(0x4049524ull);
L_4049524:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4049538ull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049594; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049544ull; f_42c953c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049594; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049558ull; f_42c3cec(c);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049564ull; f_42c3c5c(c);
    c->x[0] = rt_ticks();
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x45af000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xd09063u);
    g_addi64(c, 0xd9b0a5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x264u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c571c(c));
L_4049594:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404959cull; f_42c3cec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_40495b0(Cpu *c) {
    FN_ENTER(0x40495b0ull);
L_40495b0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    g_mov64(c, 0xbu);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x161u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x40495f4ull; f_42c7e8c(c);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049604ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049624; }
    c->x[1] = 0x455ed13ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049618ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4049628; }
    goto L_404967c;
L_4049624:;
    if ((uint32_t)c->x[21] != 0) { goto L_4049650; }
L_4049628:;
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_404963c; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4049650;
L_404963c:;
    c->x[20] = (uint32_t)(0x170000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x7a02u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404964cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4049668; }
L_4049650:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4049668:;
    c->x[1] = 0x455ed13ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049678ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
L_404967c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404969cull; f_42c0c6c(c);
    TAIL_CALL(f_404969c(c));
}
void f_404969c(Cpu *c) {
    FN_ENTER(0x404969cull);
L_404969c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40496d0ull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404973c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40496dcull; f_42c953c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404973c; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x4049704ull; f_42c2c7c(c);
    g_mov64(c, 0x16u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_addi64(c, 0xd13063u);
    g_addi64(c, 0xd480a5u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x267u);
    c->x[30] = 0x4049738ull; f_42c571c(c);
    goto L_404975c;
L_404973c:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x4049758ull; f_42c2c7c(c);
    g_mov64(c, 0x16u);
L_404975c:;
    c->x[19] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049768ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404978c; }
    c->x[1] = 0x455ed13ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404977cull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] != 0) { goto L_40497ac; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4049794;
L_404978c:;
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x84fe0u);
L_4049794:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_40497ac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40497ccull; f_42c0c6c(c);
    TAIL_CALL(f_40497cc(c));
}
void f_40497cc(Cpu *c) {
    FN_ENTER(0x40497ccull);
L_40497cc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e4u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40497e4ull; f_42ce17c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_40497f4(Cpu *c) {
    FN_ENTER(0x40497f4ull);
L_40497f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x404980cull; f_42c7e8c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_404981c(Cpu *c) {
    FN_ENTER(0x404981cull);
L_404981c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x404984cull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40498c8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4049858ull; f_42c953c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40498c8; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x404987cull; f_42be6ac(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    g_ld32_u(c, 0x2e9u);
    c->x[8] = (uint64_t)(0x455e000ull);
    c->x[10] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xd48108u);
    g_addi64(c, 0xd6214au);
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xd1c063u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8a145u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x267u);
    c->x[30] = 0x40498c4ull; f_42c571c(c);
    goto L_40498e4;
L_40498c8:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x40498e0ull; f_42be6ac(c);
    g_mov64(c, 0x15u);
L_40498e4:;
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40498f0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049914; }
    c->x[1] = 0x455ed1cull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049904ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4049934; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_404991c;
L_4049914:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x84fe0u);
L_404991c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_4049934:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049954ull; f_42c0c6c(c);
    TAIL_CALL(f_4049954(c));
}
void f_4049954(Cpu *c) {
    FN_ENTER(0x4049954ull);
L_4049954:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[30] = 0x404996cull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40499bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049978ull; f_42c953c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40499bc; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404998cull; f_42c027c(c);
    g_mov64(c, 0x13u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x45af000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xd26063u);
    g_addi64(c, 0xd9b0a5u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x40499b8ull; f_42c571c(c);
    goto L_40499c8;
L_40499bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40499c4ull; f_42c027c(c);
    g_mov64(c, 0x13u);
L_40499c8:;
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40499d4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40499f8; }
    c->x[1] = 0x455ed26ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40499e8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4049a10; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4049a00;
L_40499f8:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_4049a00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4049a10:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049a30ull; f_42c0c6c(c);
    TAIL_CALL(f_4049a30(c));
}
void f_4049a30(Cpu *c) {
    FN_ENTER(0x4049a30ull);
L_4049a30:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4049a50ull; f_42cd3cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049aa8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049a5cull; f_42c953c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049aa8; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4049a74ull; f_42c66dc(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xd30063u);
    g_addi64(c, 0xe890a5u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x266u);
    c->x[30] = 0x4049aa4ull; f_42c571c(c);
    goto L_4049ab8;
L_4049aa8:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4049ab4ull; f_42c66dc(c);
    g_mov64(c, 0x14u);
L_4049ab8:;
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049ac4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049ae8; }
    c->x[1] = 0x455ed30ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049ad8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_4049b04; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4049af0;
L_4049ae8:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84fe0u);
L_4049af0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4049b04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049b24ull; f_42c0c6c(c);
    TAIL_CALL(f_4049b24(c));
}
void f_4049b24(Cpu *c) {
    FN_ENTER(0x4049b24ull);
L_4049b24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4049b44ull; f_42c669c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049b54ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049b78; }
    c->x[1] = 0x455ed3cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049b68ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4049b90; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4049b80;
L_4049b78:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_4049b80:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4049b90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049bb0ull; f_42c0c6c(c);
    TAIL_CALL(f_4049bb0(c));
}
void f_4049bb0(Cpu *c) {
    FN_ENTER(0x4049bb0ull);
L_4049bb0:;
    TAIL_CALL(f_42c14cc(c));
}
void f_4049bb4(Cpu *c) {
    FN_ENTER(0x4049bb4ull);
L_4049bb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4049bc4ull; f_42bf0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4049bd0(Cpu *c) {
    FN_ENTER(0x4049bd0ull);
L_4049bd0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4049bf4ull; f_42c3b3c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049c04ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049c24; }
    c->x[1] = 0x455ed91ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049c18ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_4049c28; }
    goto L_4049cf8;
L_4049c24:;
    if ((uint32_t)c->x[20] != 0) { goto L_4049ce0; }
L_4049c28:;
    c->x[30] = 0x4049c2cull; f_42cd3cc(c);
    g_ld64_u(c, 0xff4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049c90; }
    g_ld8_u(c, 0x1e288u);
    if ((uint32_t)c->x[8] == 0) { goto L_4049c90; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049c50ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049c5cull; f_42c3bdc(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xd91063u);
    g_addi64(c, 0xe250a5u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x4049c8cull; f_42c0f1c(c);
    goto L_4049ca8;
L_4049c90:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049c98ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049ca4ull; f_42c3bdc(c);
    g_mov64(c, 0x14u);
L_4049ca8:;
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049cb4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049cd8; }
    c->x[1] = 0x455ed91ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049cc8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_4049cf8; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4049ce0;
L_4049cd8:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84ff4u);
L_4049ce0:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4049cf8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049d18ull; f_42c0c6c(c);
    TAIL_CALL(f_4049d18(c));
}
void f_4049d18(Cpu *c) {
    FN_ENTER(0x4049d18ull);
L_4049d18:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4049d3cull; f_42c3b3c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049d4cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049d6c; }
    c->x[1] = 0x455ed9cull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049d60ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_4049d70; }
    goto L_4049e40;
L_4049d6c:;
    if ((uint32_t)c->x[20] != 0) { goto L_4049e28; }
L_4049d70:;
    c->x[30] = 0x4049d74ull; f_42cd3cc(c);
    g_ld64_u(c, 0xff4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049dd8; }
    g_ld8_u(c, 0x1e288u);
    if ((uint32_t)c->x[8] == 0) { goto L_4049dd8; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049d98ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049da4ull; f_42c955c(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xd9c063u);
    g_addi64(c, 0xe250a5u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x4049dd4ull; f_42c0f1c(c);
    goto L_4049df0;
L_4049dd8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049de0ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049decull; f_42c955c(c);
    g_mov64(c, 0x14u);
L_4049df0:;
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049dfcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049e20; }
    c->x[1] = 0x455ed9cull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049e10ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_4049e40; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4049e28;
L_4049e20:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84ff4u);
L_4049e28:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4049e40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049e60ull; f_42c0c6c(c);
    TAIL_CALL(f_4049e60(c));
}
void f_4049e60(Cpu *c) {
    FN_ENTER(0x4049e60ull);
L_4049e60:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4049e84ull; f_42c3b3c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049e94ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049eb4; }
    c->x[1] = 0x455edacull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049ea8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_4049eb8; }
    goto L_4049f88;
L_4049eb4:;
    if ((uint32_t)c->x[20] != 0) { goto L_4049f70; }
L_4049eb8:;
    c->x[30] = 0x4049ebcull; f_42cd3cc(c);
    g_ld64_u(c, 0xff4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049f20; }
    g_ld8_u(c, 0x1e288u);
    if ((uint32_t)c->x[8] == 0) { goto L_4049f20; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049ee0ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049eecull; f_42ca46c(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xdac063u);
    g_addi64(c, 0xe250a5u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x4049f1cull; f_42c0f1c(c);
    goto L_4049f38;
L_4049f20:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049f28ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4049f34ull; f_42ca46c(c);
    g_mov64(c, 0x14u);
L_4049f38:;
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049f44ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049f68; }
    c->x[1] = 0x455edacull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4049f58ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_4049f88; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4049f70;
L_4049f68:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84ff4u);
L_4049f70:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4049f88:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4049fa8ull; f_42c0c6c(c);
    TAIL_CALL(f_4049fa8(c));
}
void f_4049fa8(Cpu *c) {
    FN_ENTER(0x4049fa8ull);
L_4049fa8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4049fccull; f_42c3b3c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049fdcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4049ffc; }
    c->x[1] = 0x455edbcull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4049ff0ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_404a000; }
    goto L_404a0d0;
L_4049ffc:;
    if ((uint32_t)c->x[20] != 0) { goto L_404a0b8; }
L_404a000:;
    c->x[30] = 0x404a004ull; f_42cd3cc(c);
    g_ld64_u(c, 0xff4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a068; }
    g_ld8_u(c, 0x1e288u);
    if ((uint32_t)c->x[8] == 0) { goto L_404a068; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a028ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a034ull; f_42c209c(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xdbc063u);
    g_addi64(c, 0xe250a5u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x404a064ull; f_42c0f1c(c);
    goto L_404a080;
L_404a068:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a070ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a07cull; f_42c209c(c);
    g_mov64(c, 0x14u);
L_404a080:;
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a08cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a0b0; }
    c->x[1] = 0x455edbcull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a0a0ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_404a0d0; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_404a0b8;
L_404a0b0:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84ff4u);
L_404a0b8:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_404a0d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404a0f0ull; f_42c0c6c(c);
    TAIL_CALL(f_404a0f0(c));
}
void f_404a0f0(Cpu *c) {
    FN_ENTER(0x404a0f0ull);
L_404a0f0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404a11cull; f_42c3b3c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a12cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a158; }
    c->x[1] = 0x455edd7ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a140ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404a15c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_404a2dc;
L_404a158:;
    if ((uint32_t)c->x[21] != 0) { goto L_404a2b4; }
L_404a15c:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404a168ull; f_42c3b3c(c);
    g_mov64(c, 0x16u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a178ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a198; }
    c->x[1] = 0x455edd7ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a18cull; f_42bff6c(c);
    g_st32_u(c, 0x3f6u);
    if ((uint32_t)c->x[22] == 0) { goto L_404a19c; }
    goto L_404a2d0;
L_404a198:;
    if ((uint32_t)c->x[22] != 0) { goto L_404a2b4; }
L_404a19c:;
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_404a1d8; }
    c->x[21] = (uint32_t)(0x2f0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x2402u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a1bcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a2b4; }
    c->x[1] = 0x455edd7ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a1d0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    goto L_404a2d0;
L_404a1d8:;
    c->x[30] = 0x404a1dcull; f_42cd3cc(c);
    g_ld64_u(c, 0xff5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a254; }
    g_ld8_u(c, 0x1e2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404a254; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff5u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a200ull; f_42c245c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a20cull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x404a21cull; f_42c80fc(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xdd7063u);
    g_addi64(c, 0xe320a5u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x267u);
    c->x[30] = 0x404a250ull; f_42c0f1c(c);
    goto L_404a27c;
L_404a254:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a25cull; f_42c245c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a268ull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404a278ull; f_42c80fc(c);
    g_mov64(c, 0x15u);
L_404a27c:;
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a288ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a2ac; }
    c->x[1] = 0x455edd7ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a29cull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_404a2d0; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_404a2b4;
L_404a2ac:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x84ff5u);
L_404a2b4:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_404a2d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_404a2dc:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404a2f0ull; f_42c0c6c(c);
    TAIL_CALL(f_404a2f0(c));
}
void f_404a2f0(Cpu *c) {
    FN_ENTER(0x404a2f0ull);
L_404a2f0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404a31cull; f_42c3b3c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a32cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a358; }
    c->x[1] = 0x455ede2ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a340ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404a35c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_404a4dc;
L_404a358:;
    if ((uint32_t)c->x[21] != 0) { goto L_404a4b4; }
L_404a35c:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404a368ull; f_42c3b3c(c);
    g_mov64(c, 0x16u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a378ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a398; }
    c->x[1] = 0x455ede2ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a38cull; f_42bff6c(c);
    g_st32_u(c, 0x3f6u);
    if ((uint32_t)c->x[22] == 0) { goto L_404a39c; }
    goto L_404a4d0;
L_404a398:;
    if ((uint32_t)c->x[22] != 0) { goto L_404a4b4; }
L_404a39c:;
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_404a3d8; }
    c->x[21] = (uint32_t)(0x2f0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x2402u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a3bcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a4b4; }
    c->x[1] = 0x455ede2ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a3d0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    goto L_404a4d0;
L_404a3d8:;
    c->x[30] = 0x404a3dcull; f_42cd3cc(c);
    g_ld64_u(c, 0xff5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a454; }
    g_ld8_u(c, 0x1e2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404a454; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff5u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a400ull; f_42c245c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a40cull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x404a41cull; f_42bda4c(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xde2063u);
    g_addi64(c, 0xe320a5u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x267u);
    c->x[30] = 0x404a450ull; f_42c0f1c(c);
    goto L_404a47c;
L_404a454:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a45cull; f_42c245c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a468ull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404a478ull; f_42bda4c(c);
    g_mov64(c, 0x15u);
L_404a47c:;
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a488ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a4ac; }
    c->x[1] = 0x455ede2ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a49cull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_404a4d0; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_404a4b4;
L_404a4ac:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x84ff5u);
L_404a4b4:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_404a4d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_404a4dc:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404a4f0ull; f_42c0c6c(c);
    TAIL_CALL(f_404a4f0(c));
}
void f_404a4f0(Cpu *c) {
    FN_ENTER(0x404a4f0ull);
L_404a4f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x404a514ull; f_42c3b3c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a524ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a544; }
    c->x[1] = 0x455edf2ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a538ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404a548; }
    goto L_404a5b8;
L_404a544:;
    if ((uint32_t)c->x[21] != 0) { goto L_404a5a0; }
L_404a548:;
    g_ld64_u(c, 0x7f5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a554ull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404a564ull; f_42c5f2c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a574ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a598; }
    c->x[1] = 0x455edf2ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a588ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404a5b8; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_404a5a0;
L_404a598:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_404a5a0:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_404a5b8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404a5d8ull; f_42c0c6c(c);
    TAIL_CALL(f_404a5d8(c));
}
void f_404a5d8(Cpu *c) {
    FN_ENTER(0x404a5d8ull);
L_404a5d8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x404a604ull; f_42c3b3c(c);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x404a614ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a640; }
    c->x[1] = 0x455edffull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x404a628ull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] == 0) { goto L_404a644; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_404a70c;
L_404a640:;
    if ((uint32_t)c->x[22] != 0) { goto L_404a758; }
L_404a644:;
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x404a64cull; f_42cd3cc(c);
    g_ld64_u(c, 0xff6u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a6b8; }
    g_ld8_u(c, 0x1e2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404a6b8; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff7u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a670ull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x404a684ull; f_42c4bec(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0x7e4u);
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xdff063u);
    g_addi64(c, 0xe250a5u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x286u);
    c->x[30] = 0x404a6b4ull; f_42c0f1c(c);
    goto L_404a6d8;
L_404a6b8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a6c0ull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x404a6d4ull; f_42c4bec(c);
    g_mov64(c, 0x15u);
L_404a6d8:;
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a6e4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a720; }
    c->x[1] = 0x455edffull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a6f8ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404a748; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_404a70c:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404a720ull; f_42c0c6c(c);
L_404a720:;
    if ((uint32_t)c->x[21] == 0) { goto L_404a748; }
    g_ld64_u(c, 0x7f3u);
    g_st64_u(c, 0x7ffu);
    if (c->x[19] == 0) { goto L_404a758; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a738ull; f_42c3cec(c);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a744ull; f_42c3c5c(c);
    goto L_404a758;
L_404a748:;
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x7ffu);
L_404a758:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404a774(Cpu *c) {
    FN_ENTER(0x404a774ull);
L_404a774:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x404a7a0ull; f_42c3b3c(c);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x404a7b0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a7dc; }
    c->x[1] = 0x455ee08ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x404a7c4ull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] == 0) { goto L_404a7e0; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_404a8a8;
L_404a7dc:;
    if ((uint32_t)c->x[22] != 0) { goto L_404a8f4; }
L_404a7e0:;
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x404a7e8ull; f_42cd3cc(c);
    g_ld64_u(c, 0xff6u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a854; }
    g_ld8_u(c, 0x1e2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404a854; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff7u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a80cull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x404a820ull; f_42c6b4c(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0x7e4u);
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xe08063u);
    g_addi64(c, 0xe250a5u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x286u);
    c->x[30] = 0x404a850ull; f_42c0f1c(c);
    goto L_404a874;
L_404a854:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404a85cull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x404a870ull; f_42c6b4c(c);
    g_mov64(c, 0x15u);
L_404a874:;
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a880ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a8bc; }
    c->x[1] = 0x455ee08ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404a894ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404a8e4; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_404a8a8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404a8bcull; f_42c0c6c(c);
L_404a8bc:;
    if ((uint32_t)c->x[21] == 0) { goto L_404a8e4; }
    g_ld64_u(c, 0x7f3u);
    g_st64_u(c, 0x7ffu);
    if (c->x[19] == 0) { goto L_404a8f4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a8d4ull; f_42c434c(c);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a8e0ull; f_42c3c5c(c);
    goto L_404a8f4;
L_404a8e4:;
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x7ffu);
L_404a8f4:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404a910(Cpu *c) {
    FN_ENTER(0x404a910ull);
L_404a910:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404a934ull; f_42c606c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a944ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a964; }
    c->x[1] = 0x455ee16ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404a958ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_404a968; }
    goto L_404aa1c;
L_404a964:;
    if ((uint32_t)c->x[20] != 0) { goto L_404aa04; }
L_404a968:;
    c->x[30] = 0x404a96cull; f_42cd3cc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_404a9c4; }
    g_ld8_u(c, 0x1e008u);
    if ((uint32_t)c->x[8] == 0) { goto L_404a9c4; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x404a990ull; f_42c8c5c(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xe16063u);
    g_addi64(c, 0xcc80a5u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x404a9c0ull; f_42c0f1c(c);
    goto L_404a9cc;
L_404a9c4:;
    c->x[30] = 0x404a9c8ull; f_42c8c5c(c);
    g_mov64(c, 0x14u);
L_404a9cc:;
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a9d8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404a9fc; }
    c->x[1] = 0x455ee16ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404a9ecull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_404aa1c; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_404aa04;
L_404a9fc:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84ff4u);
L_404aa04:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_404aa1c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404aa3cull; f_42c0c6c(c);
    TAIL_CALL(f_404aa3c(c));
}
void f_404aa3c(Cpu *c) {
    FN_ENTER(0x404aa3cull);
L_404aa3c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x404aa6cull; f_42c3b3c(c);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x404aa7cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404aa9c; }
    c->x[1] = 0x455ee4full;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x404aa90ull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] == 0) { goto L_404aaa0; }
    goto L_404ab88;
L_404aa9c:;
    if ((uint32_t)c->x[22] != 0) { goto L_404ab6c; }
L_404aaa0:;
    c->x[30] = 0x404aaa4ull; f_42cd3cc(c);
    g_ld64_u(c, 0xff6u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404ab14; }
    g_ld8_u(c, 0x1e2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404ab14; }
    c->x[0] = rt_ticks();
    g_ld64_u(c, 0xff7u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404aac8ull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x404aadcull; f_42c46cc(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455e000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xe4f063u);
    g_addi64(c, 0xe7d0a5u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x267u);
    c->x[30] = 0x404ab10ull; f_42c0f1c(c);
    goto L_404ab34;
L_404ab14:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ab1cull; f_42c245c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x404ab30ull; f_42c46cc(c);
    g_mov64(c, 0x15u);
L_404ab34:;
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ab40ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404ab64; }
    c->x[1] = 0x455ee4full;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ab54ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_404ab88; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_404ab6c;
L_404ab64:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x84ff6u);
L_404ab6c:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_404ab88:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404aba8ull; f_42c0c6c(c);
    TAIL_CALL(f_404aba8(c));
}
void f_404aba8(Cpu *c) {
    FN_ENTER(0x404aba8ull);
L_404aba8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x404abccull; f_42c3b3c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404abdcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404abfc; }
    c->x[1] = 0x455ee5aull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404abf0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404ac00; }
    goto L_404ac70;
L_404abfc:;
    if ((uint32_t)c->x[21] != 0) { goto L_404ac58; }
L_404ac00:;
    g_ld64_u(c, 0x7f5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ac0cull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404ac1cull; f_42c76bc(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ac2cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404ac50; }
    c->x[1] = 0x455ee5aull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ac40ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404ac70; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_404ac58;
L_404ac50:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_404ac58:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_404ac70:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404ac90ull; f_42c0c6c(c);
    TAIL_CALL(f_404ac90(c));
}
void f_404ac90(Cpu *c) {
    FN_ENTER(0x404ac90ull);
L_404ac90:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x404acb4ull; f_42c3b3c(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404acc4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404ace4; }
    c->x[1] = 0x455ee6bull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404acd8ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404ace8; }
    goto L_404ad58;
L_404ace4:;
    if ((uint32_t)c->x[21] != 0) { goto L_404ad40; }
L_404ace8:;
    g_ld64_u(c, 0x7f5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404acf4ull; f_42c245c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404ad04ull; f_42c076c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ad14ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404ad38; }
    c->x[1] = 0x455ee6bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ad28ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404ad58; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_404ad40;
L_404ad38:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_404ad40:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_404ad58:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404ad78ull; f_42c0c6c(c);
    TAIL_CALL(f_404ad78(c));
}
void f_404ad78(Cpu *c) {
    FN_ENTER(0x404ad78ull);
L_404ad78:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_404ad80(Cpu *c) {
    FN_ENTER(0x404ad80ull);
L_404ad80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    c->x[0] = 0x46c0440ull;
    g_mov64(c, 0x101u);
    c->x[30] = 0x404ad9cull; f_42cbe2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404ada8(Cpu *c) {
    FN_ENTER(0x404ada8ull);
L_404ada8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[0] = 0x46c0440ull;
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x404adccull; f_42cdebc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404add8(Cpu *c) {
    FN_ENTER(0x404add8ull);
L_404add8:;
    c->x[8] = 0x46c0440ull;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_42cd06c(c));
}
void f_404adf0(Cpu *c) {
    FN_ENTER(0x404adf0ull);
L_404adf0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46c0440ull;
    g_addi64(c, 0x10260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x14e73u);
    c->x[30] = 0x404ae18ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x78400u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_404ae38(Cpu *c) {
    FN_ENTER(0x404ae38ull);
L_404ae38:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3307ffu);
    g_mov64(c, 0x28u);
    c->x[2] = (uint64_t)(0x45c2000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x791042u);
    c->x[1] = (uint32_t)(0x301u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x404ae6cull; f_42c298c(c);
    g_addsub_is(c, 0x60281fu);
    if (COND_CS(c)) { goto L_404aed8; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x404ae7cull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x203e2u);
    c->x[4] = (uint32_t)(0u | 0x7u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x404aea8u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404aeb8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404af10; }
    c->x[1] = 0x455ee96ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404aeccull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404af14; }
    goto L_404af00;
L_404aed8:;
    c->x[19] = (uint32_t)(0x2e0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xe602u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404aee8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b028; }
    c->x[1] = 0x455ee96ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404aefcull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb3u);
L_404af00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x287a4u);
    goto L_404afcc;
L_404af10:;
    if ((uint32_t)c->x[21] != 0) { goto L_404b000; }
L_404af14:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x404af20ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x1a02u);
    if (c->x[21] == 0) { goto L_404af9c; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404af3cull; f_42ccefc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fb5u);
    if (c->x[0] == 0) { goto L_404af58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404af54u);
    g_ldst_s(c, 0x1d81fb5u);
L_404af58:;
    if (c->x[21] == 0) { goto L_404afa0; }
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404af68ull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404af78ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404afe0; }
    c->x[1] = 0x455ee96ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404af8cull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404afc0; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404afe8;
L_404af9c:;
    g_ldst_s(c, 0x1d80fbfu);
L_404afa0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404afa8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404afe8; }
    c->x[1] = 0x455ee96ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404afbcull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_404afc0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_404afcc:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404afe0ull; f_42c0c6c(c);
L_404afe0:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_404afe8:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_404b000; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b000u);
L_404b000:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404b014; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b014u);
L_404b014:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404b028; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b028u);
L_404b028:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3303ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_404b040(Cpu *c) {
    FN_ENTER(0x404b040ull);
L_404b040:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x404b064ull; f_42c4a3c(c);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x137fffu);
    g_addi64(c, 0x103e9u);
    g_stp64_d(c, 0xf7fffu);
    g_addi64(c, 0x187a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st8_u(c, 0xe3e8u);
    g_st64_u(c, 0x13ffu);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0xb7fffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x404b0a8u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404b0b8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b0e4; }
    c->x[1] = 0x455eeaeull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404b0ccull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb3u);
    if ((uint32_t)c->x[19] == 0) { goto L_404b0e8; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_404b1a0;
L_404b0e4:;
    if ((uint32_t)c->x[19] != 0) { goto L_404b1d4; }
L_404b0e8:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x404b0f4ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x1c02u);
    if (c->x[21] == 0) { goto L_404b170; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404b110ull; f_42ccefc(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fb5u);
    if (c->x[0] == 0) { goto L_404b12c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b128u);
    g_ldst_s(c, 0x1e81fb5u);
L_404b12c:;
    if (c->x[21] == 0) { goto L_404b174; }
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b13cull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b14cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b1b4; }
    c->x[1] = 0x455eeaeull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b160ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404b194; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404b1bc;
L_404b170:;
    g_ldst_s(c, 0x1e80fbfu);
L_404b174:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b17cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b1bc; }
    c->x[1] = 0x455eeaeull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b190ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_404b194:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_404b1a0:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404b1b4ull; f_42c0c6c(c);
L_404b1b4:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_404b1bc:;
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[0] == 0) { goto L_404b1d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b1d4u);
L_404b1d4:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404b1e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b1e8u);
L_404b1e8:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_404b1fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b1fcu);
L_404b1fc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x33f5u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_404b214(Cpu *c) {
    FN_ENTER(0x404b214ull);
L_404b214:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x3207ffu);
    g_addi64(c, 0x387a8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x404b23cull; f_42c4a3c(c);
    g_ldst_s(c, 0x1c81fa0u);
    g_st8_u(c, 0x43ffu);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x404b268u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404b278ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b298; }
    c->x[1] = 0x455f040ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404b28cull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb3u);
    if ((uint32_t)c->x[19] == 0) { goto L_404b29c; }
    goto L_404b388;
L_404b298:;
    if ((uint32_t)c->x[19] != 0) { goto L_404b3dc; }
L_404b29c:;
    c->x[19] = (uint32_t)(0x190000u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x1e02u);
    c->x[30] = 0x404b2acull; f_42bd60c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_404b368; }
    c->x[8] = 0x468bd88ull;
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0xab6u);
    g_st64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x404b2d4ull; f_42bd60c(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_404b398; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404b2e8ull; f_42ccefc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fb6u);
    if (c->x[0] == 0) { goto L_404b304; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b300u);
    g_ldst_s(c, 0x1d81fb6u);
L_404b304:;
    if (c->x[22] == 0) { goto L_404b39c; }
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x404b31cull; f_42cac7c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_404b338; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x404b338u);
L_404b338:;
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b344ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b360; }
    c->x[1] = 0x455f040ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b358ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404b434; }
L_404b360:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_404b3b0;
L_404b368:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b370ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b3dc; }
    c->x[1] = 0x455f040ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b384ull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb3u);
L_404b388:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x287a4u);
    goto L_404b440;
L_404b398:;
    g_ldst_s(c, 0x1d80fbfu);
L_404b39c:;
    g_addi64(c, 0x200274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b3a8ull; f_42c3fec(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x200u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_404b420; }
L_404b3b0:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_404b3c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b3c8u);
L_404b3c8:;
    if (c->x[21] == 0) { goto L_404b3dc; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x404b3dcu);
L_404b3dc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404b3f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b3f0u);
L_404b3f0:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_404b404; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b404u);
L_404b404:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
L_404b420:;
    c->x[1] = 0x455f040ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b430ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
L_404b434:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_404b440:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404b454ull; f_42c0c6c(c);
    TAIL_CALL(f_404b454(c));
}
void f_404b454(Cpu *c) {
    FN_ENTER(0x404b454ull);
L_404b454:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x3e81fu);
    if (COND_HI(c)) { goto L_404b4cc; }
    c->x[9] = 0x455eec0ull;
    c->x[0] = (uint64_t)(0x455f000ull);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x83000u);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x404b484u: goto L_404b484; case 0x404b48cu: goto L_404b48c; case 0x404b494u: goto L_404b494; case 0x404b4a4u: goto L_404b4a4; case 0x404b4b4u: goto L_404b4b4; case 0x404b4ccu: goto L_404b4cc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_404b484:;
    c->x[0] = 0x455f08eull;
L_404b48c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_404b494:;
    c->x[0] = 0x455f094ull;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_404b4a4:;
    c->x[0] = 0x455f09aull;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_404b4b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404b4ccull; f_42c293c(c);
L_404b4cc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404b4e0ull; f_42bd54c(c);
    TAIL_CALL(f_404b4e0(c));
}
void f_404b4e0(Cpu *c) {
    FN_ENTER(0x404b4e0ull);
L_404b4e0:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_mov64(c, 0x34u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x301u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b508ull; f_42c9f3c(c);
    if (c->x[0] == 0) { goto L_404b548; }
    c->x[9] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1ff1129u);
    c->x[8] = (uint64_t)(0x45af000ull);
    c->x[10] = (uint64_t)(0x45af000ull);
    g_addi64(c, 0x474108u);
    g_addi64(c, 0xd9b14au);
    c->x[2] = 0x45630f2ull;
    c->x[1] = (uint32_t)(0x301u);
    g_addsub_is(c, 0x5e93fu);
    g_csel(c, 0x82144u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x404b544ull; f_42c298c(c);
    goto L_404b54c;
L_404b548:;
    g_st8_u(c, 0x23ffu);
L_404b54c:;
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x404b554ull; f_42c4a3c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xcd08u);
    g_addi64(c, 0x83e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x404b56cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b57cull; f_42c3fec(c);
    c->x[1] = 0x455f049ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b58cull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404b5bc; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_404b5a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b5a8u);
L_404b5a8:;
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
L_404b5bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404b5dcull; f_42c0c6c(c);
    TAIL_CALL(f_404b5dc(c));
}
void f_404b5dc(Cpu *c) {
    FN_ENTER(0x404b5dcull);
L_404b5dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x404b5e8ull; f_42c356c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404b5f4(Cpu *c) {
    FN_ENTER(0x404b5f4ull);
L_404b5f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_404b674; }
    c->x[10] = 0x455ef40ull;
    c->x[0] = (uint64_t)(0x455f000ull);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_addi64(c, 0x83000u);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x404b628u: goto L_404b628; case 0x404b634u: goto L_404b634; case 0x404b640u: goto L_404b640; case 0x404b648u: goto L_404b648; case 0x404b65cu: goto L_404b65c; case 0x404b674u: goto L_404b674; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_404b628:;
    c->x[0] = 0x455f08eull;
    goto L_404b648;
L_404b634:;
    c->x[0] = 0x455f094ull;
    goto L_404b648;
L_404b640:;
    c->x[0] = 0x455f09aull;
L_404b648:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x404b650ull; f_42c356c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_404b65c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404b674ull; f_42c293c(c);
L_404b674:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404b688ull; f_42bd54c(c);
    TAIL_CALL(f_404b688(c));
}
void f_404b688(Cpu *c) {
    FN_ENTER(0x404b688ull);
L_404b688:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x404b6acull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x404b6d0u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b6e0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b700; }
    c->x[1] = 0x455f05bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b6f4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404b704; }
    goto L_404b7a8;
L_404b700:;
    if ((uint32_t)c->x[21] != 0) { goto L_404b754; }
L_404b704:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x404b70cull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_404b740; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b720ull; f_42cc22c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_404b738; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b738u);
L_404b738:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_404b754;
L_404b740:;
    c->x[20] = (uint32_t)(0x190000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x2202u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b750ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_404b794; }
L_404b754:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_404b768; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b768u);
L_404b768:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404b77c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b77cu);
L_404b77c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_404b794:;
    c->x[1] = 0x455f05bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b7a4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
L_404b7a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404b7c8ull; f_42c0c6c(c);
    TAIL_CALL(f_404b7c8(c));
}
void f_404b7c8(Cpu *c) {
    FN_ENTER(0x404b7c8ull);
L_404b7c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x404b7e0ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x404b7f0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b800ull; f_42c3fec(c);
    c->x[1] = 0x455f06cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404b810ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404b840; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404b82c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404b82cu);
L_404b82c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404b840:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404b860ull; f_42c0c6c(c);
    TAIL_CALL(f_404b860(c));
}
void f_404b860(Cpu *c) {
    FN_ENTER(0x404b860ull);
L_404b860:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_404b8ec; }
    c->x[9] = 0x455efc0ull;
    c->x[3] = (uint64_t)(0x455f000ull);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x83063u);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x404b890u: goto L_404b890; case 0x404b89cu: goto L_404b89c; case 0x404b8a8u: goto L_404b8a8; case 0x404b8b0u: goto L_404b8b0; case 0x404b8d4u: goto L_404b8d4; case 0x404b8ecu: goto L_404b8ec; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_404b890:;
    c->x[3] = 0x455f08eull;
    goto L_404b8b0;
L_404b89c:;
    c->x[3] = 0x455f094ull;
    goto L_404b8b0;
L_404b8a8:;
    c->x[3] = 0x455f09aull;
L_404b8b0:;
    c->x[8] = 0x455f07full;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x404b8c8ull; f_42c298c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_404b8d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404b8ecull; f_42c293c(c);
L_404b8ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404b900ull; f_42bd54c(c);
    TAIL_CALL(f_404b900(c));
}
void f_404b900(Cpu *c) {
    FN_ENTER(0x404b900ull);
L_404b900:;
    return;
}
void f_404b904(Cpu *c) {
    FN_ENTER(0x404b904ull);
L_404b904:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_404b90c(Cpu *c) {
    FN_ENTER(0x404b90cull);
L_404b90c:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3307ffu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x28u);
    c->x[2] = (uint64_t)(0x45c2000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x791042u);
    c->x[1] = (uint32_t)(0x301u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x404b944ull; f_42c298c(c);
    g_addsub_is(c, 0x60281fu);
    if (COND_CS(c)) { goto L_404b9ac; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x404b954ull; f_42bc48c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x263u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x404b97cu);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b98cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404b9e4; }
    c->x[1] = 0x455f118ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b9a0ull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404b9e8; }
    goto L_404b9d4;
L_404b9ac:;
    c->x[19] = (uint32_t)(0x2e0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xe602u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b9bcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404bafc; }
    c->x[1] = 0x455f118ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404b9d0ull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb3u);
L_404b9d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x287a4u);
    goto L_404baa0;
L_404b9e4:;
    if ((uint32_t)c->x[21] != 0) { goto L_404bad4; }
L_404b9e8:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x404b9f4ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x2402u);
    if (c->x[21] == 0) { goto L_404ba70; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404ba10ull; f_42ccefc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fb5u);
    if (c->x[0] == 0) { goto L_404ba2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ba28u);
    g_ldst_s(c, 0x1d81fb5u);
L_404ba2c:;
    if (c->x[21] == 0) { goto L_404ba74; }
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ba3cull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ba4cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404bab4; }
    c->x[1] = 0x455f118ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ba60ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404ba94; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404babc;
L_404ba70:;
    g_ldst_s(c, 0x1d80fbfu);
L_404ba74:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ba7cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404babc; }
    c->x[1] = 0x455f118ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ba90ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_404ba94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_404baa0:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404bab4ull; f_42c0c6c(c);
L_404bab4:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_404babc:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_404bad4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bad4u);
L_404bad4:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404bae8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bae8u);
L_404bae8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404bafc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bafcu);
L_404bafc:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3303ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_404bb14(Cpu *c) {
    FN_ENTER(0x404bb14ull);
L_404bb14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x404bb2cull; f_42c3f0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404bb38(Cpu *c) {
    FN_ENTER(0x404bb38ull);
L_404bb38:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addsub_is(c, 0xa87fu);
    if (COND_CS(c)) { goto L_404bbbc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    c->x[9] = (uint32_t)(0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_404bbbc; }
    c->x[8] = 0x455f130ull;
    g_ldst_x(c, 0x730d03u);
    c->x[30] = 0x404bb70ull; f_404bbf0(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bb80ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404bba4; }
    c->x[1] = 0x455f122ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bb94ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404bbd0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_404bbac;
L_404bba4:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_404bbac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404bbbc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404bbd0ull; f_42bd54c(c);
L_404bbd0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404bbf0ull; f_42c0c6c(c);
    TAIL_CALL(f_404bbf0(c));
}
void f_404bbf0(Cpu *c) {
    FN_ENTER(0x404bbf0ull);
L_404bbf0:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x3207ffu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x28u);
    c->x[2] = (uint64_t)(0x45c2000ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0x190000u);
    g_addi64(c, 0x791042u);
    c->x[1] = (uint32_t)(0x301u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x103u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x2602u);
    c->x[30] = 0x404bc38ull; f_42c298c(c);
    g_addsub_is(c, 0x60081fu);
    if (COND_HI(c)) { goto L_404bc80; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x404bc48ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x404bc74u);
    if ((uint32_t)c->x[0] == 0) { goto L_404bc88; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404bd04;
L_404bc80:;
    g_addi64(c, 0x15ca73u);
    goto L_404bd2c;
L_404bc88:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x404bc94ull; f_42bd60c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_404bcfc; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404bca8ull; f_42ccefc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fb5u);
    if (c->x[0] == 0) { goto L_404bcc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bcc0u);
    g_ldst_s(c, 0x1d81fb5u);
L_404bcc4:;
    if (c->x[21] == 0) { goto L_404bd00; }
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bcd4ull; f_42c2b6c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ldst_s(c, 0x1d81fa0u);
    g_csel(c, 0x823f3u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_404bd04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bcf8u);
    goto L_404bd04;
L_404bcfc:;
    g_ldst_s(c, 0x1d80fbfu);
L_404bd00:;
    g_ldst_s(c, 0x1d80fbfu);
L_404bd04:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404bd18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bd18u);
L_404bd18:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404bd2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bd2cu);
L_404bd2c:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
}
void f_404bd48(Cpu *c) {
    FN_ENTER(0x404bd48ull);
L_404bd48:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addsub_is(c, 0xa87fu);
    if (COND_CS(c)) { goto L_404bdcc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    c->x[9] = (uint32_t)(0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_404bdcc; }
    c->x[8] = 0x455f130ull;
    g_ldst_x(c, 0x730d03u);
    c->x[30] = 0x404bd80ull; f_404bbf0(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bd90ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404bdb4; }
    c->x[1] = 0x455f122ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bda4ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404bde0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_404bdbc;
L_404bdb4:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_404bdbc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404bdcc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404bde0ull; f_42bd54c(c);
L_404bde0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404be00ull; f_42c0c6c(c);
    TAIL_CALL(f_404be00(c));
}
void f_404be00(Cpu *c) {
    FN_ENTER(0x404be00ull);
L_404be00:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0xa85fu);
    if (COND_CS(c)) { goto L_404bfdc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[9] = (uint32_t)(0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_404bfdc; }
    c->x[8] = 0x455f130ull;
    g_ldst_x(c, 0x730915u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x404be48ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x404be70u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404be80ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404beac; }
    c->x[1] = 0x455f122ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404be94ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb3u);
    if ((uint32_t)c->x[19] == 0) { goto L_404beb0; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_404bf68;
L_404beac:;
    if ((uint32_t)c->x[19] != 0) { goto L_404bf9c; }
L_404beb0:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x404bebcull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x2602u);
    if (c->x[21] == 0) { goto L_404bf38; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404bed8ull; f_42ccefc(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fb5u);
    if (c->x[0] == 0) { goto L_404bef4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bef0u);
    g_ldst_s(c, 0x1e81fb5u);
L_404bef4:;
    if (c->x[21] == 0) { goto L_404bf3c; }
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bf04ull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bf14ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404bf7c; }
    c->x[1] = 0x455f122ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404bf28ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404bf5c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404bf84;
L_404bf38:;
    g_ldst_s(c, 0x1e80fbfu);
L_404bf3c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404bf44ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404bf84; }
    c->x[1] = 0x455f122ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404bf58ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_404bf5c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_404bf68:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404bf7cull; f_42c0c6c(c);
L_404bf7c:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_404bf84:;
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[0] == 0) { goto L_404bf9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bf9cu);
L_404bf9c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404bfb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bfb0u);
L_404bfb0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404bfc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404bfc4u);
L_404bfc4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_404bfdc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404bff0ull; f_42bd54c(c);
    TAIL_CALL(f_404bff0(c));
}
void f_404bff0(Cpu *c) {
    FN_ENTER(0x404bff0ull);
L_404bff0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x103e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x404c014ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x404c038u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404c048ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c074; }
    c->x[1] = 0x455f144ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404c05cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_404c078; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    goto L_404c1dc;
L_404c074:;
    if ((uint32_t)c->x[19] != 0) { goto L_404c160; }
L_404c078:;
    c->x[22] = (uint32_t)(0x190000u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x2802u);
    c->x[30] = 0x404c088ull; f_42bd60c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_404c120; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404c09cull; f_42ccefc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0xff3u);
    c->x[30] = 0x404c0a8ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_404c138; }
    c->x[8] = 0x468bdf8ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st32_u(c, 0x815u);
    g_st64_u(c, 0x3e0u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c0d4ull; f_42cac7c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_404c0f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x404c0f0u);
L_404c0f0:;
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c0fcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c148; }
    c->x[1] = 0x455f144ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c110ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404c1d0; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404c148;
L_404c120:;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x404c12cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_404c1a0; }
    g_mov64(c, 0x2d3u);
    goto L_404c148;
L_404c138:;
    g_addi64(c, 0x2002d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404c144ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_404c1b8; }
L_404c148:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_404c160; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c160u);
L_404c160:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404c174; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c174u);
L_404c174:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404c188; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c188u);
L_404c188:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_404c1a0:;
    c->x[1] = 0x455f144ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x404c1b0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f6u);
    goto L_404c1d0;
L_404c1b8:;
    c->x[1] = 0x455f144ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404c1c8ull; f_42bff6c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x200u);
    g_st32_u(c, 0x3e8u);
L_404c1d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_404c1dc:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c1f0ull; f_42c0c6c(c);
    TAIL_CALL(f_404c1f0(c));
}
void f_404c1f0(Cpu *c) {
    FN_ENTER(0x404c1f0ull);
L_404c1f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_404c224; }
    c->x[9] = 0x468be60ull;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x73a120u);
    c->x[30] = 0x404c218ull; f_42bcd4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_404c224:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404c238ull; f_42bd54c(c);
    TAIL_CALL(f_404c238(c));
}
void f_404c238(Cpu *c) {
    FN_ENTER(0x404c238ull);
L_404c238:;
    g_addsub_is(c, 0x681fu);
    if (COND_CS(c)) { goto L_404c250; }
    c->x[8] = 0x468be60ull;
    g_ldst_x(c, 0x738100u);
    return;
L_404c250:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404c26cull; f_42bd54c(c);
    TAIL_CALL(f_404c26c(c));
}
void f_404c26c(Cpu *c) {
    FN_ENTER(0x404c26cull);
L_404c26c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_lds_u(c, 0x1800808u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_404c2b0; }
    c->x[9] = 0x468be60ull;
    g_mov64(c, 0x20u);
    g_ldst_x(c, 0x5ba123u);
    c->x[8] = 0x455f07full;
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x404c2a4ull; f_42c298c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_404c2b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404c2c4ull; f_42bd54c(c);
    TAIL_CALL(f_404c2c4(c));
}
void f_404c2c4(Cpu *c) {
    FN_ENTER(0x404c2c4ull);
L_404c2c4:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_404c2cc(Cpu *c) {
    FN_ENTER(0x404c2ccull);
L_404c2cc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x404c2f0ull; f_404c3e4(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404c300ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c32c; }
    c->x[1] = 0x455f1cfull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404c314ull; f_42bff6c(c);
    g_st32_u(c, 0x13f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_404c338; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    goto L_404c384;
L_404c32c:;
    if ((uint32_t)c->x[20] == 0) { goto L_404c338; }
    g_ld64_u(c, 0xff5u);
    goto L_404c3b4;
L_404c338:;
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x404c34cull; f_42c894c(c);
    g_mov64(c, 0x16u);
    c->x[20] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c35cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c398; }
    c->x[1] = 0x455f1cfull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c370ull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] == 0) { goto L_404c39c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_404c384:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c398ull; f_42c0c6c(c);
L_404c398:;
    if ((uint32_t)c->x[22] != 0) { goto L_404c3b4; }
L_404c39c:;
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x40d1fu);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x9a128u);
    g_st64_u(c, 0x268u);
L_404c3b4:;
    g_st64_u(c, 0xfffu);
    if (c->x[21] == 0) { goto L_404c3cc; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x404c3ccu);
L_404c3cc:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404c3e4(Cpu *c) {
    FN_ENTER(0x404c3e4ull);
L_404c3e4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x404c40cull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x404c434u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[0] == 0) { goto L_404c454; }
    c->x[9] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x1c0ad3fu);
    c->x[9] = (uint32_t)(0x70000u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd402u);
    g_csel(c, 0x82134u);
L_404c454:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c45cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c498; }
    c->x[1] = 0x455f1f1ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c470ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_404c49c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c498ull; f_42c0c6c(c);
L_404c498:;
    if ((uint32_t)c->x[20] != 0) { goto L_404c4dc; }
L_404c49c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x404c4a4ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x2c02u);
    if (c->x[21] == 0) { goto L_404c4dc; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404c4c0ull; f_42cc22c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x275u);
    if (c->x[0] == 0) { goto L_404c4d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c4d8u);
L_404c4d8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_404c4dc:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_404c4f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c4f0u);
L_404c4f0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404c504; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c504u);
L_404c504:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404c51c(Cpu *c) {
    FN_ENTER(0x404c51cull);
L_404c51c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404c53cull; f_404c5a8(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c54cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c570; }
    c->x[1] = 0x455f1e7ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c560ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404c588; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_404c578;
L_404c570:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_404c578:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404c588:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c5a8ull; f_42c0c6c(c);
    TAIL_CALL(f_404c5a8(c));
}
void f_404c5a8(Cpu *c) {
    FN_ENTER(0x404c5a8ull);
L_404c5a8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x404c5dcull; f_404c3e4(c);
    g_mov64(c, 0x14u);
    c->x[24] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x404c5ecull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c60c; }
    c->x[1] = 0x455f209ull;
    g_mov64(c, 0x300u);
    c->x[30] = 0x404c600ull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_404c610; }
    goto L_404c674;
L_404c60c:;
    if ((uint32_t)c->x[20] != 0) { goto L_404c6d4; }
L_404c610:;
    c->x[0] = (uint32_t)(0x150u);
    c->x[30] = 0x404c618ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x18u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x2e02u);
    if (c->x[24] == 0) { goto L_404c6d4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x404c630ull; f_42c1ebc(c);
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x404c648ull; f_42caf2c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404c658ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c694; }
    c->x[1] = 0x455f209ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404c66cull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_404c6a8; }
L_404c674:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c694ull; f_42c0c6c(c);
L_404c694:;
    if ((uint32_t)c->x[20] == 0) { goto L_404c6a8; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x300u);
    goto L_404c6d0;
L_404c6a8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3f8u);
    c->x[30] = 0x404c6b8ull; f_42c2b6c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_404c6d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
L_404c6d0:;
    rt_blr(c, 8, 0x404c6d4u);
L_404c6d4:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_404c6ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c6ecu);
L_404c6ec:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404c708(Cpu *c) {
    FN_ENTER(0x404c708ull);
L_404c708:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404c720ull; f_404c5a8(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c730ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c754; }
    c->x[1] = 0x455f1e7ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c744ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404c76c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_404c75c;
L_404c754:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_404c75c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404c76c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c78cull; f_42c0c6c(c);
    TAIL_CALL(f_404c78c(c));
}
void f_404c78c(Cpu *c) {
    FN_ENTER(0x404c78cull);
L_404c78c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x404c7a8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x404c7bcu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c7ccull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c7f0; }
    c->x[1] = 0x455f217ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c7e0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404c820; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404c7f8;
L_404c7f0:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_404c7f8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404c80c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c80cu);
L_404c80c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404c820:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c840ull; f_42c0c6c(c);
    TAIL_CALL(f_404c840(c));
}
void f_404c840(Cpu *c) {
    FN_ENTER(0x404c840ull);
L_404c840:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x404c858ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    rt_blr(c, 8, 0x404c868u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c878ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c89c; }
    c->x[1] = 0x455f229ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c88cull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404c8cc; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404c8a4;
L_404c89c:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_404c8a4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404c8b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404c8b8u);
L_404c8b8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404c8cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404c8ecull; f_42c0c6c(c);
    TAIL_CALL(f_404c8ec(c));
}
void f_404c8ec(Cpu *c) {
    FN_ENTER(0x404c8ecull);
L_404c8ec:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x404c90cull; f_42c4a3c(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x137fffu);
    g_stp64_d(c, 0xf7fffu);
    g_st8_u(c, 0xe3e8u);
    g_stp64_d(c, 0x77fffu);
    g_stp64_d(c, 0xb7fffu);
    c->x[30] = 0x404c930ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c994; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x404c960u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x455f000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x23f063u);
    g_addi64(c, 0xcc80a5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x404c990ull; f_42c0f1c(c);
    goto L_404c9bc;
L_404c994:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x404c9b8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404c9bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c9c4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404c9f0; }
    c->x[1] = 0x455f23full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404c9d8ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb4u);
    if ((uint32_t)c->x[20] == 0) { goto L_404c9f4; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_404caa8;
L_404c9f0:;
    if ((uint32_t)c->x[20] != 0) { goto L_404caf0; }
L_404c9f4:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x404ca00ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x3002u);
    if (c->x[21] == 0) { goto L_404ca78; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404ca1cull; f_42ccefc(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fb5u);
    if (c->x[0] == 0) { goto L_404ca38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ca34u);
    g_ldst_s(c, 0x1e81fb5u);
L_404ca38:;
    if (c->x[21] == 0) { goto L_404ca7c; }
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ca48ull; f_42c2b6c(c);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ca58ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cabc; }
    c->x[1] = 0x455f23full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ca6cull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404cac0; }
    goto L_404ca9c;
L_404ca78:;
    g_ldst_s(c, 0x1e80fbfu);
L_404ca7c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ca84ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cad8; }
    c->x[1] = 0x455f23full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ca98ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
L_404ca9c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_404caa8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404cabcull; f_42c0c6c(c);
L_404cabc:;
    if ((uint32_t)c->x[21] != 0) { goto L_404cad8; }
L_404cac0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404cac8ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cad4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x404cad4ull; f_42bd6ec(c);
L_404cad4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_404cad8:;
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[0] == 0) { goto L_404caf0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404caf0u);
L_404caf0:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404cb04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404cb04u);
L_404cb04:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_404cb18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404cb18u);
L_404cb18:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x33f5u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_404cb30(Cpu *c) {
    FN_ENTER(0x404cb30ull);
L_404cb30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x404cb4cull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x404cb60u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404cb70ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cb94; }
    c->x[1] = 0x455f253ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404cb84ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_404cbc4; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_404cb9c;
L_404cb94:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_404cb9c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_404cbb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404cbb0u);
L_404cbb0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_404cbc4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404cbe4ull; f_42c0c6c(c);
    TAIL_CALL(f_404cbe4(c));
}
void f_404cbe4(Cpu *c) {
    FN_ENTER(0x404cbe4ull);
L_404cbe4:;
    g_ld64_r(c, 9, 0x46be310u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x20u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_404cc10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_404cc10:;
    return;
}
void f_404cc14(Cpu *c) {
    FN_ENTER(0x404cc14ull);
L_404cc14:;
    g_ld64_r(c, 8, 0x46be310u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_404cc38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_404cc38:;
    return;
}
void f_404cc3c(Cpu *c) {
    FN_ENTER(0x404cc3cull);
L_404cc3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x18908u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_404cc70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404cc70u);
L_404cc70:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_404cc84(Cpu *c) {
    FN_ENTER(0x404cc84ull);
L_404cc84:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x83e1u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x404ccbcu);
    g_mov64(c, 0x16u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404ccccull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cd08; }
    c->x[1] = 0x455f277ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404cce0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f6u);
    if ((uint32_t)c->x[22] == 0) { goto L_404cd20; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404cd08ull; f_42c0c6c(c);
L_404cd08:;
    if ((uint32_t)c->x[22] == 0) { goto L_404cd20; }
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404cd40; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x404cd1cull; f_42cae8c(c);
    goto L_404cd40;
L_404cd20:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x404cd34ull; f_42c323c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_404cd40:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404cd58(Cpu *c) {
    FN_ENTER(0x404cd58ull);
L_404cd58:;
    return;
}
void f_404cd5c(Cpu *c) {
    FN_ENTER(0x404cd5cull);
L_404cd5c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x404cd80ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x404cda4u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404cdb4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cde0; }
    c->x[1] = 0x455f2d9ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404cdc8ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb3u);
    if ((uint32_t)c->x[19] == 0) { goto L_404cde4; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_404ce98;
L_404cde0:;
    if ((uint32_t)c->x[19] != 0) { goto L_404cee0; }
L_404cde4:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x404cdf0ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x4002u);
    if (c->x[21] == 0) { goto L_404ce68; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404ce0cull; f_42ccefc(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fb5u);
    if (c->x[0] == 0) { goto L_404ce28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ce24u);
    g_ldst_s(c, 0x1e81fb5u);
L_404ce28:;
    if (c->x[21] == 0) { goto L_404ce6c; }
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404ce38ull; f_42c2b6c(c);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ce48ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404ceac; }
    c->x[1] = 0x455f2d9ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ce5cull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_404ceb0; }
    goto L_404ce8c;
L_404ce68:;
    g_ldst_s(c, 0x1e80fbfu);
L_404ce6c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ce74ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cec8; }
    c->x[1] = 0x455f2d9ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404ce88ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_404ce8c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_404ce98:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404ceacull; f_42c0c6c(c);
L_404ceac:;
    if ((uint32_t)c->x[21] != 0) { goto L_404cec8; }
L_404ceb0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404ceb8ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_404cec4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x404cec4ull; f_42bd6ec(c);
L_404cec4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_404cec8:;
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[0] == 0) { goto L_404cee0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404cee0u);
L_404cee0:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_404cef4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404cef4u);
L_404cef4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404cf08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404cf08u);
L_404cf08:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404cf20(Cpu *c) {
    FN_ENTER(0x404cf20ull);
L_404cf20:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_404cf34; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_404cf34:;
    return;
}
void f_404cf38(Cpu *c) {
    FN_ENTER(0x404cf38ull);
L_404cf38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x13u);
    if (c->x[19] == 0) { goto L_404cf5c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x404cf5cu);
L_404cf5c:;
    c->x[8] = 0x46c0620ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x513u);
    if (c->x[0] == 0) { goto L_404cf84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_404cf84:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_404cf90(Cpu *c) {
    FN_ENTER(0x404cf90ull);
L_404cf90:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46c0620ull;
    g_addi64(c, 0x182c0u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404d460; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404cfc4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_404d460; }
    c->x[30] = 0x404cfccull; f_42bc7dc(c);
    g_st64_u(c, 0xadfu);
    g_ld64_r(c, 8, 0x46bedd0u);
    g_ld64_u(c, 0x6d4u);
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_404d164; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_404d164; }
    c->x[23] = (uint64_t)(0x46c0000ull);
    g_st8_u(c, 0x11c2e8u);
    g_addi64(c, 0x402c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404d140; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404d008u); }
    if ((uint32_t)c->x[0] == 0) { goto L_404d140; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2d4u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x58ce88u);
    g_addi64(c, 0x78288u);
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x404d038ull; f_42c212c(c);
    g_addi64(c, 0x38280u);
    c->x[30] = 0x404d040ull; f_42cc91c(c);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58280u);
    g_stp64_d(c, 0x11511fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xa88u);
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
    g_st64_u(c, 0x2a88u);
    c->x[30] = 0x404d0e0ull; f_42c212c(c);
    g_st32_u(c, 0x7a9fu);
    g_st32_u(c, 0x8a9fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x9a9fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xaa9fu);
    g_st32_u(c, 0xba9fu);
    g_st32_u(c, 0xca9fu);
    g_st32_u(c, 0xda9fu);
    g_st32_u(c, 0xea9fu);
    g_st32_u(c, 0xfa9fu);
    g_st32_u(c, 0x10a9fu);
    g_st32_u(c, 0x11a9fu);
    g_st32_u(c, 0x12a9fu);
    g_st32_u(c, 0x13a9fu);
    g_st32_u(c, 0x14a9fu);
    g_st32_u(c, 0x15a9fu);
    g_st32_u(c, 0x16a9fu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x404d138ull; f_400019c(c);
    g_addi64(c, 0x18680u);
    c->x[30] = 0x404d140ull; f_42c01cc(c);
L_404d140:;
    c->x[30] = 0x404d144ull; f_42c0bcc(c);
    c->x[1] = 0x455f2edull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x404d158ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404d194; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404d2a4;
L_404d164:;
    if (c->x[20] == 0) { goto L_404d1b4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x404d178u);
    g_ld64_u(c, 0xac0u);
    g_st64_u(c, 0xad4u);
    if (c->x[0] == 0) { goto L_404d428; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404d190u);
    goto L_404d428;
L_404d194:;
    g_ld32_u(c, 0xbf4u);
    g_addi64(c, 0x582c0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x404d1a8ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404d1bc; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404d2a4;
L_404d1b4:;
    g_st64_u(c, 0xad4u);
    goto L_404d428;
L_404d1bc:;
    g_ld32_u(c, 0x1bf5u);
    g_ld8_u(c, 0x11c2e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404d1d4; }
    c->x[0] = 0x46c0480ull;
    goto L_404d210;
L_404d1d4:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404d1ec; }
    c->x[0] = 0x46c0510ull;
    goto L_404d210;
L_404d1ec:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404d204; }
    c->x[0] = 0x46c05a0ull;
    goto L_404d210;
L_404d204:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x404d20cull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_404d240; }
L_404d210:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x582c8u);
    g_st64_u(c, 0x808u);
    c->x[8] = 0x468bf78ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x1f8108u);
    g_st32_u(c, 0x1815u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
L_404d240:;
    g_ld64_u(c, 0xac8u);
    g_st64_u(c, 0xac0u);
    if (c->x[8] == 0) { goto L_404d25c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x404d25cu);
L_404d25c:;
    g_addi64(c, 0x702d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404d268ull; f_42c54ec(c);
    g_ldp64_d(c, 0x275928u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x52cau);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x4ec9u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_404d28c; }
    g_addi64(c, 0x902c0u);
    c->x[30] = 0x404d28cull; f_42be6dc(c);
L_404d28c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404d294ull; f_42bd2ec(c);
    g_ld32_u(c, 0xaec8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xaec8u);
L_404d2a4:;
    c->x[30] = 0x404d2a8ull; f_42c79fc(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] != 0) { goto L_404d490; }
    g_addi64(c, 0x402c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404d3f8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404d2c0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_404d3f8; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2d4u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x58ce88u);
    g_addi64(c, 0x78288u);
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x404d2f0ull; f_42c212c(c);
    g_addi64(c, 0x38280u);
    c->x[30] = 0x404d2f8ull; f_42cc91c(c);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58280u);
    g_stp64_d(c, 0x11511fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xa88u);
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
    g_st64_u(c, 0x2a88u);
    c->x[30] = 0x404d398ull; f_42c212c(c);
    g_st32_u(c, 0x7a9fu);
    g_st32_u(c, 0x8a9fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x9a9fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xaa9fu);
    g_st32_u(c, 0xba9fu);
    g_st32_u(c, 0xca9fu);
    g_st32_u(c, 0xda9fu);
    g_st32_u(c, 0xea9fu);
    g_st32_u(c, 0xfa9fu);
    g_st32_u(c, 0x10a9fu);
    g_st32_u(c, 0x11a9fu);
    g_st32_u(c, 0x12a9fu);
    g_st32_u(c, 0x13a9fu);
    g_st32_u(c, 0x14a9fu);
    g_st32_u(c, 0x15a9fu);
    g_st32_u(c, 0x16a9fu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x404d3f0ull; f_400019c(c);
    g_addi64(c, 0x18680u);
    c->x[30] = 0x404d3f8ull; f_42c01cc(c);
L_404d3f8:;
    g_addi64(c, 0xb02d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404d404ull; f_42c54ec(c);
    g_ld32_u(c, 0xaac8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LE(c)) { goto L_404d4b0; }
    g_addi64(c, 0x582c0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x404d41cull; f_42bd4ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404d424ull; f_42bd2ec(c);
    g_st8_u(c, 0x11c2ffu);
L_404d428:;
    g_mov64(c, 0x2d4u);
    g_ldst_s(c, 0x10de80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x404d440u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x65c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404d458ull; f_400019c(c);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x404d460ull; f_42c01cc(c);
L_404d460:;
    g_ld64_u(c, 0xac0u);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_404d478; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x404d478u);
L_404d478:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_404d490:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404d4b0ull; f_42c0c6c(c);
L_404d4b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404d4c8ull; f_42c293c(c);
    TAIL_CALL(f_404d4c8(c));
}
void f_404d4c8(Cpu *c) {
    FN_ENTER(0x404d4c8ull);
L_404d4c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46c0620ull;
    g_addi64(c, 0x282c0u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404d938; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404d4fcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_404d938; }
    c->x[30] = 0x404d504ull; f_42bc7dc(c);
    c->x[23] = (uint64_t)(0x46c0000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0x1402e8u);
    g_addi64(c, 0x482c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404d660; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404d524u); }
    if ((uint32_t)c->x[0] == 0) { goto L_404d660; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xeac8u);
    g_addi64(c, 0x2482c8u);
    g_addi64(c, 0x1e82c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1d02d4u);
    g_st64_u(c, 0xf2c8u);
    c->x[30] = 0x404d554ull; f_42c212c(c);
    g_addi64(c, 0x2082c0u);
    c->x[30] = 0x404d55cull; f_42cc91c(c);
    g_ld64_u(c, 0xf2c8u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x10adfu);
    g_st64_u(c, 0x10ec8u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xf2c8u);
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
    g_addi64(c, 0x2282c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x112c8u);
    c->x[30] = 0x404d600ull; f_42c212c(c);
    g_st32_u(c, 0x24adfu);
    g_st32_u(c, 0x25adfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x26adfu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x27adfu);
    g_st32_u(c, 0x28adfu);
    g_st32_u(c, 0x29adfu);
    g_st32_u(c, 0x2aadfu);
    g_st32_u(c, 0x2badfu);
    g_st32_u(c, 0x2cadfu);
    g_st32_u(c, 0x2dadfu);
    g_st32_u(c, 0x2eadfu);
    g_st32_u(c, 0x2fadfu);
    g_st32_u(c, 0x30adfu);
    g_st32_u(c, 0x31adfu);
    g_st32_u(c, 0x32adfu);
    g_st32_u(c, 0x33adfu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x404d658ull; f_400019c(c);
    g_addi64(c, 0x482c0u);
    c->x[30] = 0x404d660ull; f_42c01cc(c);
L_404d660:;
    c->x[30] = 0x404d664ull; f_42c0bcc(c);
    c->x[1] = 0x4562308ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x404d678ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404d684; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404d790;
L_404d684:;
    g_ld32_u(c, 0xbf4u);
    g_addi64(c, 0x1d02c0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x404d698ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404d6a4; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404d790;
L_404d6a4:;
    g_ld32_u(c, 0x1bf5u);
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404d6c0; }
    c->x[0] = 0x46c0480ull;
    goto L_404d6f8;
L_404d6c0:;
    g_ld8_u(c, 0x1402e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404d6d4; }
    c->x[0] = 0x46c0510ull;
    goto L_404d6f8;
L_404d6d4:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404d6ec; }
    c->x[0] = 0x46c05a0ull;
    goto L_404d6f8;
L_404d6ec:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x404d6f4ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_404d728; }
L_404d6f8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x1d02c8u);
    g_st64_u(c, 0x808u);
    c->x[8] = 0x468ccf8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st32_u(c, 0x1815u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
L_404d728:;
    g_ld64_u(c, 0x12c8u);
    g_st64_u(c, 0x12c0u);
    if (c->x[8] == 0) { goto L_404d744; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x404d744u);
L_404d744:;
    g_addi64(c, 0x1e82d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404d750ull; f_42c54ec(c);
    g_ld64_u(c, 0x10ec8u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x10ec9u);
    g_ld64_u(c, 0x10ac9u);
    g_st64_u(c, 0x509u);
    g_st64_u(c, 0x10ac8u);
    g_st32_u(c, 0x114u);
    if (c->x[9] != 0) { goto L_404d778; }
    g_addi64(c, 0x2082c0u);
    c->x[30] = 0x404d778ull; f_42be6dc(c);
L_404d778:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404d780ull; f_42bd2ec(c);
    g_ld32_u(c, 0x226c8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x226c8u);
L_404d790:;
    c->x[30] = 0x404d794ull; f_42c79fc(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] != 0) { goto L_404d968; }
    g_addi64(c, 0x482c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404d8e8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404d7acu); }
    if ((uint32_t)c->x[0] == 0) { goto L_404d8e8; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xeac8u);
    g_addi64(c, 0x2482c8u);
    g_addi64(c, 0x1e82c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1d02d4u);
    g_st64_u(c, 0xf2c8u);
    c->x[30] = 0x404d7dcull; f_42c212c(c);
    g_addi64(c, 0x2082c0u);
    c->x[30] = 0x404d7e4ull; f_42cc91c(c);
    g_ld64_u(c, 0xf2c8u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x10adfu);
    g_st64_u(c, 0x10ec8u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xf2c8u);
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
    g_addi64(c, 0x2282c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x112c8u);
    c->x[30] = 0x404d888ull; f_42c212c(c);
    g_st32_u(c, 0x24adfu);
    g_st32_u(c, 0x25adfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x26adfu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x27adfu);
    g_st32_u(c, 0x28adfu);
    g_st32_u(c, 0x29adfu);
    g_st32_u(c, 0x2aadfu);
    g_st32_u(c, 0x2badfu);
    g_st32_u(c, 0x2cadfu);
    g_st32_u(c, 0x2dadfu);
    g_st32_u(c, 0x2eadfu);
    g_st32_u(c, 0x2fadfu);
    g_st32_u(c, 0x30adfu);
    g_st32_u(c, 0x31adfu);
    g_st32_u(c, 0x32adfu);
    g_st32_u(c, 0x33adfu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x404d8e0ull; f_400019c(c);
    g_addi64(c, 0x482c0u);
    c->x[30] = 0x404d8e8ull; f_42c01cc(c);
L_404d8e8:;
    g_addi64(c, 0x2282d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404d8f4ull; f_42c54ec(c);
    g_ld32_u(c, 0x222c8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_404d988; }
    g_addi64(c, 0x1d02c0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404d90cull; f_42bd4ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404d914ull; f_42bd2ec(c);
    g_st8_u(c, 0x1402ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x36c00u);
    g_ld64_u(c, 0x44042u);
    g_addi64(c, 0x202c1u);
    c->x[30] = 0x404d930ull; f_400019c(c);
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x404d938ull; f_42c01cc(c);
L_404d938:;
    g_ld64_u(c, 0x12c0u);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_404d950; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x404d950u);
L_404d950:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_404d968:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404d988ull; f_42c0c6c(c);
L_404d988:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404d9a0ull; f_42c293c(c);
    TAIL_CALL(f_404d9a0(c));
}
void f_404d9a0(Cpu *c) {
    FN_ENTER(0x404d9a0ull);
L_404d9a0:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_404d9b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_404d9b4:;
    return;
}
void f_404d9b8(Cpu *c) {
    FN_ENTER(0x404d9b8ull);
L_404d9b8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46c0620ull;
    g_addi64(c, 0x382c0u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404de28; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404d9ecu); }
    if ((uint32_t)c->x[0] == 0) { goto L_404de28; }
    c->x[30] = 0x404d9f4ull; f_42bc7dc(c);
    c->x[23] = (uint64_t)(0x46c0000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1adfu);
    g_st8_u(c, 0x1642e8u);
    g_addi64(c, 0x502c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404db50; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404da14u); }
    if ((uint32_t)c->x[0] == 0) { goto L_404db50; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a6c8u);
    g_addi64(c, 0x3c02c8u);
    g_addi64(c, 0x3602c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3482d4u);
    g_st64_u(c, 0x1aec8u);
    c->x[30] = 0x404da44ull; f_42c212c(c);
    g_addi64(c, 0x3802c0u);
    c->x[30] = 0x404da4cull; f_42cc91c(c);
    g_ld64_u(c, 0x1aec8u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x1c6dfu);
    g_st64_u(c, 0x1cac8u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1aec8u);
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
    g_addi64(c, 0x3a02c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1cec8u);
    c->x[30] = 0x404daf0ull; f_42c212c(c);
    g_st32_u(c, 0x3c2dfu);
    g_st32_u(c, 0x3d2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x3e2dfu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x3f2dfu);
    g_st32_u(c, 0x402dfu);
    g_st32_u(c, 0x412dfu);
    g_st32_u(c, 0x422dfu);
    g_st32_u(c, 0x432dfu);
    g_st32_u(c, 0x442dfu);
    g_st32_u(c, 0x452dfu);
    g_st32_u(c, 0x462dfu);
    g_st32_u(c, 0x472dfu);
    g_st32_u(c, 0x482dfu);
    g_st32_u(c, 0x492dfu);
    g_st32_u(c, 0x4a2dfu);
    g_st32_u(c, 0x4b2dfu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x404db48ull; f_400019c(c);
    g_addi64(c, 0x502c0u);
    c->x[30] = 0x404db50ull; f_42c01cc(c);
L_404db50:;
    c->x[30] = 0x404db54ull; f_42c0bcc(c);
    c->x[1] = 0x45628a4ull;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x404db68ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404db74; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404dc80;
L_404db74:;
    g_ld32_u(c, 0xbf4u);
    g_addi64(c, 0x3482c0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x404db88ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_404db94; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_404dc80;
L_404db94:;
    g_ld32_u(c, 0x1bf5u);
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404dbb0; }
    c->x[0] = 0x46c0480ull;
    goto L_404dbe8;
L_404dbb0:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404dbc8; }
    c->x[0] = 0x46c0510ull;
    goto L_404dbe8;
L_404dbc8:;
    g_ld8_u(c, 0x1642e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404dbdc; }
    c->x[0] = 0x46c05a0ull;
    goto L_404dbe8;
L_404dbdc:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x404dbe4ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_404dc18; }
L_404dbe8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x3482c8u);
    g_st64_u(c, 0x808u);
    c->x[8] = 0x468ce48ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st32_u(c, 0x1815u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
L_404dc18:;
    g_ld64_u(c, 0x1ac8u);
    g_st64_u(c, 0x1ac0u);
    if (c->x[8] == 0) { goto L_404dc34; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x404dc34u);
L_404dc34:;
    g_addi64(c, 0x3602d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404dc40ull; f_42c54ec(c);
    g_ld64_u(c, 0x1cac8u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x1cac9u);
    g_ld64_u(c, 0x1c6c9u);
    g_st64_u(c, 0x509u);
    g_st64_u(c, 0x1c6c8u);
    g_st32_u(c, 0x114u);
    if (c->x[9] != 0) { goto L_404dc68; }
    g_addi64(c, 0x3802c0u);
    c->x[30] = 0x404dc68ull; f_42be6dc(c);
L_404dc68:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404dc70ull; f_42bd2ec(c);
    g_ld32_u(c, 0x39ec8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x39ec8u);
L_404dc80:;
    c->x[30] = 0x404dc84ull; f_42c79fc(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] != 0) { goto L_404de58; }
    g_addi64(c, 0x502c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404ddd8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x404dc9cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_404ddd8; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a6c8u);
    g_addi64(c, 0x3c02c8u);
    g_addi64(c, 0x3602c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3482d4u);
    g_st64_u(c, 0x1aec8u);
    c->x[30] = 0x404dcccull; f_42c212c(c);
    g_addi64(c, 0x3802c0u);
    c->x[30] = 0x404dcd4ull; f_42cc91c(c);
    g_ld64_u(c, 0x1aec8u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x1c6dfu);
    g_st64_u(c, 0x1cac8u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1aec8u);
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
    g_addi64(c, 0x3a02c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1cec8u);
    c->x[30] = 0x404dd78ull; f_42c212c(c);
    g_st32_u(c, 0x3c2dfu);
    g_st32_u(c, 0x3d2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x3e2dfu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x3f2dfu);
    g_st32_u(c, 0x402dfu);
    g_st32_u(c, 0x412dfu);
    g_st32_u(c, 0x422dfu);
    g_st32_u(c, 0x432dfu);
    g_st32_u(c, 0x442dfu);
    g_st32_u(c, 0x452dfu);
    g_st32_u(c, 0x462dfu);
    g_st32_u(c, 0x472dfu);
    g_st32_u(c, 0x482dfu);
    g_st32_u(c, 0x492dfu);
    g_st32_u(c, 0x4a2dfu);
    g_st32_u(c, 0x4b2dfu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x404ddd0ull; f_400019c(c);
    g_addi64(c, 0x502c0u);
    c->x[30] = 0x404ddd8ull; f_42c01cc(c);
L_404ddd8:;
    g_addi64(c, 0x3a02d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404dde4ull; f_42c54ec(c);
    g_ld32_u(c, 0x39ac8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_404de78; }
    g_addi64(c, 0x3482c0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404ddfcull; f_42bd4ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404de04ull; f_42bd2ec(c);
    g_st8_u(c, 0x1642ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0xc800u);
    g_ld64_u(c, 0x44042u);
    g_addi64(c, 0x302c1u);
    c->x[30] = 0x404de20ull; f_400019c(c);
    g_addi64(c, 0x382c0u);
    c->x[30] = 0x404de28ull; f_42c01cc(c);
L_404de28:;
    g_ld64_u(c, 0x1ac0u);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_404de40; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x404de40u);
L_404de40:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_404de58:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404de78ull; f_42c0c6c(c);
L_404de78:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404de90ull; f_42c293c(c);
    TAIL_CALL(f_404de90(c));
}
void f_404de90(Cpu *c) {
    FN_ENTER(0x404de90ull);
L_404de90:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_404dea4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_404dea4:;
    return;
}
void f_404dea8(Cpu *c) {
    FN_ENTER(0x404dea8ull);
L_404dea8:;
    return;
}
void f_404deac(Cpu *c) {
    FN_ENTER(0x404deacull);
L_404deac:;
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
    c->x[30] = 0x404dee0ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404deecull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404def4ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404defcull; f_42c4cbc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404df04ull; f_42c681c(c);
    g_addi64(c, 0x18260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_404df18(Cpu *c) {
    FN_ENTER(0x404df18ull);
L_404df18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404df38ull; f_42c54ec(c);
    g_ld64_u(c, 0x2288u);
    if (c->x[8] != 0) { goto L_404df58; }
    g_addi64(c, 0x38295u);
L_404df44:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404df50ull; f_42bd17c(c);
    g_ld64_u(c, 0x2288u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_404df44; }
L_404df58:;
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x2289u);
    g_ld64_u(c, 0x2689u);
    g_st64_u(c, 0x509u);
    g_st64_u(c, 0x2688u);
    g_ld32_u(c, 0x114u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x404df78ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_404df8c(Cpu *c) {
    FN_ENTER(0x404df8cull);
L_404df8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x404dfb0ull; f_42c54ec(c);
    g_ldp64_d(c, 0x115128u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x268au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2289u);
    g_st32_u(c, 0x135u);
    if (c->x[8] != 0) { goto L_404dfd4; }
    g_addi64(c, 0x38280u);
    c->x[30] = 0x404dfd4ull; f_42be6dc(c);
L_404dfd4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_404dfe8(Cpu *c) {
    FN_ENTER(0x404dfe8ull);
L_404dfe8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x5668u);
    c->x[23] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0xaffu);
    if (COND_LE(c)) { goto L_404e088; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x18274u);
    g_addi64(c, 0x38275u);
L_404e020:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x404e030ull; f_42c3c9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_404e0b0; }
    g_ld32_u(c, 0xbf8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404e040ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x138u);
    if (c->x[8] != 0) { goto L_404e064; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404e064ull; f_42be6dc(c);
L_404e064:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x404e06cull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x15edfu);
    g_st32_u(c, 0x5668u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_404e020; }
    goto L_404e0a8;
L_404e088:;
    if (((c->x[23] >> 31) & 1) == 0) { goto L_404e0a8; }
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u - (uint32_t)c->x[23]);
L_404e094:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404e09cull; f_42bc11c(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1569fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_404e094; }
L_404e0a8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_404e0d4;
L_404e0b0:;
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_404e0d4; }
    c->x[21] = (uint32_t)(0u | 0u);
L_404e0c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x404e0c8ull; f_42bc11c(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_404e0c0; }
L_404e0d4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e0f0(Cpu *c) {
    FN_ENTER(0x404e0f0ull);
L_404e0f0:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404e114ull; f_42c54ec(c);
    g_ld64_u(c, 0x2268u);
    if (c->x[8] != 0) { goto L_404e134; }
    g_addi64(c, 0x38275u);
L_404e120:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404e12cull; f_42bd17c(c);
    g_ld64_u(c, 0x2268u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_404e120; }
L_404e134:;
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x2269u);
    g_ld64_u(c, 0x2669u);
    g_st64_u(c, 0x509u);
    g_st64_u(c, 0x2668u);
    g_ld32_u(c, 0x115u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x404e154ull; f_42bd2ec(c);
    c->x[30] = 0x404e158ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x404e17cull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x404e188ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404e198ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x404e1a0ull; f_42caecc(c);
    g_ld32_u(c, 0x5668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x5668u);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_404e1c0(Cpu *c) {
    FN_ENTER(0x404e1c0ull);
L_404e1c0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_404e1c8(Cpu *c) {
    FN_ENTER(0x404e1c8ull);
L_404e1c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x404e1e0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_404e238; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404e238; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x404e1f4ull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_404e238; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_404e238; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_404e238; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_404e238:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_404e244(Cpu *c) {
    FN_ENTER(0x404e244ull);
L_404e244:;
    g_addi64(c, 0x20000u);
    return;
}
void f_404e24c(Cpu *c) {
    FN_ENTER(0x404e24cull);
L_404e24c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404e260ull; f_42c06fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e26c(Cpu *c) {
    FN_ENTER(0x404e26cull);
L_404e26c:;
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
    c->x[30] = 0x404e298ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e2c4; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e2c0ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e2c4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e2d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e2d8u);
L_404e2d8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404e2f0(Cpu *c) {
    FN_ENTER(0x404e2f0ull);
L_404e2f0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404e328ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e35c; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x7u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e358ull; f_42c85bc(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e35c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e370; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e370u);
L_404e370:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e38c(Cpu *c) {
    FN_ENTER(0x404e38cull);
L_404e38c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_st64_u(c, 0x7ffu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x37u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x404e3ccull; f_404f7fc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e408; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x8300u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0x301u);
    g_addi64(c, 0x83e1u);
    c->x[6] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x183e7u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7e8u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x404e404ull; f_42c544c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e408:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e41c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e41cu);
L_404e41c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_404e438(Cpu *c) {
    FN_ENTER(0x404e438ull);
L_404e438:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404e470ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e4a8; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0x301u);
    c->x[5] = (uint32_t)(0xbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e4a4ull; f_42cbdec(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e4a8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e4bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e4bcu);
L_404e4bc:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e4d8(Cpu *c) {
    FN_ENTER(0x404e4d8ull);
L_404e4d8:;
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
    c->x[30] = 0x404e50cull; f_4051b3c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e53c; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x404e538ull; f_42c2b8c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e53c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e550; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e550u);
L_404e550:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e568(Cpu *c) {
    FN_ENTER(0x404e568ull);
L_404e568:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[30] = 0x404e57cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e588(Cpu *c) {
    FN_ENTER(0x404e588ull);
L_404e588:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x404e5bcull; f_404f7fc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e5f0; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x301u);
    c->x[4] = (uint32_t)(0x11u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x404e5ecull; f_42c21ac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e5f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e604; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e604u);
L_404e604:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e61c(Cpu *c) {
    FN_ENTER(0x404e61cull);
L_404e61c:;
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
    c->x[30] = 0x404e648ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e674; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x12u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e670ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e674:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e688; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e688u);
L_404e688:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404e6a0(Cpu *c) {
    FN_ENTER(0x404e6a0ull);
L_404e6a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x13u);
    c->x[30] = 0x404e6b4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e6c0(Cpu *c) {
    FN_ENTER(0x404e6c0ull);
L_404e6c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x15u);
    c->x[30] = 0x404e6d4ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e6e0(Cpu *c) {
    FN_ENTER(0x404e6e0ull);
L_404e6e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x16u);
    c->x[30] = 0x404e6f4ull; f_42be9ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e700(Cpu *c) {
    FN_ENTER(0x404e700ull);
L_404e700:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x17u);
    c->x[30] = 0x404e714ull; f_42be24c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e720(Cpu *c) {
    FN_ENTER(0x404e720ull);
L_404e720:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x404e73cull; f_42bc43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e748(Cpu *c) {
    FN_ENTER(0x404e748ull);
L_404e748:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[3] = (uint32_t)(0x19u);
    c->x[30] = 0x404e760ull; f_42c1dac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e76c(Cpu *c) {
    FN_ENTER(0x404e76cull);
L_404e76c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x1au);
    c->x[30] = 0x404e780ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e78c(Cpu *c) {
    FN_ENTER(0x404e78cull);
L_404e78c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x1bu);
    c->x[30] = 0x404e7a0ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404e7ac(Cpu *c) {
    FN_ENTER(0x404e7acull);
L_404e7ac:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404e7e4ull; f_4051b3c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e818; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x1eu);
    g_addi64(c, 0x183e5u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e814ull; f_42c954c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e818:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e82c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e82cu);
L_404e82c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e848(Cpu *c) {
    FN_ENTER(0x404e848ull);
L_404e848:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404e880ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e8b4; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x1fu);
    g_addi64(c, 0x183e5u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e8b0ull; f_42c954c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e8b4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e8c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e8c8u);
L_404e8c8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e8e4(Cpu *c) {
    FN_ENTER(0x404e8e4ull);
L_404e8e4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404e91cull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e950; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[4] = (uint32_t)(0x33u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e94cull; f_42c098c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e950:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404e964; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404e964u);
L_404e964:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404e980(Cpu *c) {
    FN_ENTER(0x404e980ull);
L_404e980:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404e9b8ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404e9ec; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[4] = (uint32_t)(0x34u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404e9e8ull; f_42c098c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404e9ec:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404ea00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ea00u);
L_404ea00:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404ea1c(Cpu *c) {
    FN_ENTER(0x404ea1cull);
L_404ea1c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404ea54ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404ea88; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[4] = (uint32_t)(0x35u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404ea84ull; f_42c098c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404ea88:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404ea9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ea9cu);
L_404ea9c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404eab8(Cpu *c) {
    FN_ENTER(0x404eab8ull);
L_404eab8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x3au);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x404eadcull; f_42c9e8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404eae8(Cpu *c) {
    FN_ENTER(0x404eae8ull);
L_404eae8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[5] = (uint32_t)(0x3bu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x404eb08ull; f_42c3efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404eb14(Cpu *c) {
    FN_ENTER(0x404eb14ull);
L_404eb14:;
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
    c->x[30] = 0x404eb40ull; f_4053230(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404eb6c; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x3cu);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404eb68ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404eb6c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404eb80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404eb80u);
L_404eb80:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404eb98(Cpu *c) {
    FN_ENTER(0x404eb98ull);
L_404eb98:;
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
    c->x[30] = 0x404ebccull; f_4053230(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404ebfc; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    c->x[3] = (uint32_t)(0x3du);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x404ebf8ull; f_42bf01c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404ebfc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404ec10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ec10u);
L_404ec10:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404ec28(Cpu *c) {
    FN_ENTER(0x404ec28ull);
L_404ec28:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_st64_u(c, 0x7ffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x404ec68ull; f_40505f4(c);
    g_ld64_u(c, 0xbe8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404eca0; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x8300u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0x50u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x404ec9cull; f_42cd4ec(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404eca0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404ecb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ecb4u);
L_404ecb4:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_404ecd0(Cpu *c) {
    FN_ENTER(0x404ecd0ull);
L_404ecd0:;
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
    c->x[30] = 0x404ed04ull; f_404f7fc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404ed34; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0x64u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x404ed30ull; f_42c2b8c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404ed34:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404ed48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ed48u);
L_404ed48:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404ed60(Cpu *c) {
    FN_ENTER(0x404ed60ull);
L_404ed60:;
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
    c->x[30] = 0x404ed94ull; f_404f7fc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404edc4; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0x6eu);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x404edc0ull; f_42c2b8c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404edc4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404edd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404edd8u);
L_404edd8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404edf0(Cpu *c) {
    FN_ENTER(0x404edf0ull);
L_404edf0:;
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
    c->x[30] = 0x404ee1cull; f_4051b3c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404ee48; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xc8u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404ee44ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404ee48:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404ee5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ee5cu);
L_404ee5c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404ee74(Cpu *c) {
    FN_ENTER(0x404ee74ull);
L_404ee74:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x404eeacull; f_4051b3c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404eee0; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[4] = (uint32_t)(0xcau);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404eedcull; f_42cae7c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404eee0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404eef4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404eef4u);
L_404eef4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404ef10(Cpu *c) {
    FN_ENTER(0x404ef10ull);
L_404ef10:;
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
    c->x[30] = 0x404ef3cull; f_4051b3c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404ef68; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xcbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404ef64ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404ef68:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404ef7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404ef7cu);
L_404ef7c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404ef94(Cpu *c) {
    FN_ENTER(0x404ef94ull);
L_404ef94:;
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
    c->x[30] = 0x404efc0ull; f_405397c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404efec; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x190u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404efe8ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404efec:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404f000; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404f000u);
L_404f000:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404f018(Cpu *c) {
    FN_ENTER(0x404f018ull);
L_404f018:;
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
    c->x[30] = 0x404f044ull; f_40553c8(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404f070; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x1f4u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404f06cull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404f070:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404f084; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404f084u);
L_404f084:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404f09c(Cpu *c) {
    FN_ENTER(0x404f09cull);
L_404f09c:;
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
    c->x[30] = 0x404f0c8ull; f_40553c8(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404f0f4; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x1f5u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404f0f0ull; f_42c216c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404f0f4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404f108; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404f108u);
L_404f108:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_404f120(Cpu *c) {
    FN_ENTER(0x404f120ull);
L_404f120:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x258u);
    c->x[30] = 0x404f134ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f140(Cpu *c) {
    FN_ENTER(0x404f140ull);
L_404f140:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x259u);
    c->x[30] = 0x404f154ull; f_42be3bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f160(Cpu *c) {
    FN_ENTER(0x404f160ull);
L_404f160:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x25au);
    g_mov64(c, 0x102u);
    c->x[30] = 0x404f17cull; f_42be9bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f188(Cpu *c) {
    FN_ENTER(0x404f188ull);
L_404f188:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x25bu);
    c->x[30] = 0x404f19cull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f1a8(Cpu *c) {
    FN_ENTER(0x404f1a8ull);
L_404f1a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x25cu);
    c->x[30] = 0x404f1bcull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f1c8(Cpu *c) {
    FN_ENTER(0x404f1c8ull);
L_404f1c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x25du);
    c->x[30] = 0x404f1dcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f1e8(Cpu *c) {
    FN_ENTER(0x404f1e8ull);
L_404f1e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    c->x[4] = (uint32_t)(0x25eu);
    c->x[30] = 0x404f200ull; f_42cb9fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f20c(Cpu *c) {
    FN_ENTER(0x404f20cull);
L_404f20c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x25fu);
    c->x[30] = 0x404f220ull; f_42cc4ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f22c(Cpu *c) {
    FN_ENTER(0x404f22cull);
L_404f22c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x260u);
    c->x[30] = 0x404f240ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f24c(Cpu *c) {
    FN_ENTER(0x404f24cull);
L_404f24c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x301u);
    c->x[4] = (uint32_t)(0x261u);
    c->x[30] = 0x404f264ull; f_42bea7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
