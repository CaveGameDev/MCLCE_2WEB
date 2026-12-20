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
void f_41402e0(Cpu *c);
void f_414095c(Cpu *c);
void f_4141250(Cpu *c);
void f_4141454(Cpu *c);
void f_4141634(Cpu *c);
void f_4141834(Cpu *c);
void f_4141990(Cpu *c);
void f_4141a74(Cpu *c);
void f_4141ab8(Cpu *c);
void f_4141afc(Cpu *c);
void f_4141b40(Cpu *c);
void f_4141b98(Cpu *c);
void f_4141bdc(Cpu *c);
void f_4141c2c(Cpu *c);
void f_4141c74(Cpu *c);
void f_4141cb8(Cpu *c);
void f_4141cfc(Cpu *c);
void f_4141d74(Cpu *c);
void f_4141db8(Cpu *c);
void f_4141e30(Cpu *c);
void f_4141e90(Cpu *c);
void f_4141ed4(Cpu *c);
void f_4141f24(Cpu *c);
void f_4141f6c(Cpu *c);
void f_4141fb0(Cpu *c);
void f_4141ff4(Cpu *c);
void f_4142044(Cpu *c);
void f_4142094(Cpu *c);
void f_41420e4(Cpu *c);
void f_4142128(Cpu *c);
void f_414216c(Cpu *c);
void f_41421b0(Cpu *c);
void f_4142200(Cpu *c);
void f_4142244(Cpu *c);
void f_4142288(Cpu *c);
void f_41422cc(Cpu *c);
void f_4142310(Cpu *c);
void f_4142354(Cpu *c);
void f_41423a4(Cpu *c);
void f_41423ec(Cpu *c);
void f_4142430(Cpu *c);
void f_4142474(Cpu *c);
void f_41424b8(Cpu *c);
void f_41424fc(Cpu *c);
void f_4142540(Cpu *c);
void f_4142584(Cpu *c);
void f_41425c8(Cpu *c);
void f_414260c(Cpu *c);
void f_4142650(Cpu *c);
void f_41426c8(Cpu *c);
void f_4142740(Cpu *c);
void f_41427b8(Cpu *c);
void f_4142830(Cpu *c);
void f_4142880(Cpu *c);
void f_41428c8(Cpu *c);
void f_4142928(Cpu *c);
void f_414296c(Cpu *c);
void f_41429b0(Cpu *c);
void f_41429f4(Cpu *c);
void f_4142a38(Cpu *c);
void f_4142ab0(Cpu *c);
void f_4142b24(Cpu *c);
void f_4142c6c(Cpu *c);
void f_4142cc4(Cpu *c);
void f_4142d08(Cpu *c);
void f_4142d68(Cpu *c);
void f_4142db8(Cpu *c);
void f_4142dfc(Cpu *c);
void f_4142e4c(Cpu *c);
void f_4142e90(Cpu *c);
void f_4142ee0(Cpu *c);
void f_4142f24(Cpu *c);
void f_4142f84(Cpu *c);
void f_4142fc8(Cpu *c);
void f_414300c(Cpu *c);
void f_4143084(Cpu *c);
void f_41430fc(Cpu *c);
void f_4143174(Cpu *c);
void f_41431ec(Cpu *c);
void f_414324c(Cpu *c);
void f_4143290(Cpu *c);
void f_41432e0(Cpu *c);
void f_4143328(Cpu *c);
void f_4143378(Cpu *c);
void f_41433c0(Cpu *c);
void f_4143404(Cpu *c);
void f_4143448(Cpu *c);
void f_41434a8(Cpu *c);
void f_41434ec(Cpu *c);
void f_414353c(Cpu *c);
void f_4143584(Cpu *c);
void f_41435d4(Cpu *c);
void f_414361c(Cpu *c);
void f_414366c(Cpu *c);
void f_41436b0(Cpu *c);
void f_41436f4(Cpu *c);
void f_4143738(Cpu *c);
void f_414377c(Cpu *c);
void f_41437f4(Cpu *c);
void f_4143838(Cpu *c);
void f_41438b0(Cpu *c);
void f_41438f4(Cpu *c);
void f_4143944(Cpu *c);
void f_41439a4(Cpu *c);
void f_4143a14(Cpu *c);
void f_4143a6c(Cpu *c);
void f_4143ab0(Cpu *c);
void f_4143b08(Cpu *c);
void f_4143b60(Cpu *c);
void f_4143bc8(Cpu *c);
void f_4143c0c(Cpu *c);
void f_4143c50(Cpu *c);
void f_4143c94(Cpu *c);
void f_4143cd8(Cpu *c);
void f_4143d50(Cpu *c);
void f_4143dc8(Cpu *c);
void f_4143e50(Cpu *c);
void f_4143ea4(Cpu *c);
void f_4143eec(Cpu *c);
void f_4143f3c(Cpu *c);
void f_4143f80(Cpu *c);
void f_4143fc4(Cpu *c);
void f_4144008(Cpu *c);
void f_414404c(Cpu *c);
void f_4144090(Cpu *c);
void f_41440e0(Cpu *c);
void f_4144128(Cpu *c);
void f_4144178(Cpu *c);
void f_41441c0(Cpu *c);
void f_4144210(Cpu *c);
void f_4144270(Cpu *c);
void f_41442b4(Cpu *c);
void f_41442f8(Cpu *c);
void f_414433c(Cpu *c);
void f_4144380(Cpu *c);
void f_41443c4(Cpu *c);
void f_4144408(Cpu *c);
void f_414444c(Cpu *c);
void f_4144490(Cpu *c);
void f_41444e0(Cpu *c);
void f_4144528(Cpu *c);
void f_41445a0(Cpu *c);
void f_4144618(Cpu *c);
void f_4144690(Cpu *c);
void f_41446e0(Cpu *c);
void f_4144728(Cpu *c);
void f_414476c(Cpu *c);
void f_41447b0(Cpu *c);
void f_41447f4(Cpu *c);
void f_4144838(Cpu *c);
void f_414487c(Cpu *c);
void f_41448c0(Cpu *c);
void f_414564c(Cpu *c);
void f_41467f4(Cpu *c);
void f_41491b4(Cpu *c);
void f_41492bc(Cpu *c);
void f_41493b4(Cpu *c);
void f_4149594(Cpu *c);
void f_4149694(Cpu *c);
void f_41497ec(Cpu *c);
void f_4149944(Cpu *c);
void f_4149a9c(Cpu *c);
void f_4149bf4(Cpu *c);
void f_4149d4c(Cpu *c);
void f_4149e48(Cpu *c);
void f_4149fa0(Cpu *c);
void f_414a09c(Cpu *c);
void f_414a5b8(Cpu *c);
void f_414a79c(Cpu *c);
void f_414aa08(Cpu *c);
void f_414ad00(Cpu *c);
void f_414ae68(Cpu *c);
void f_414b204(Cpu *c);
void f_42bbf8c(Cpu *c);
void f_42bc18c(Cpu *c);
void f_42bc29c(Cpu *c);
void f_42bc31c(Cpu *c);
void f_42bc35c(Cpu *c);
void f_42bc3dc(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc61c(Cpu *c);
void f_42bc70c(Cpu *c);
void f_42bc83c(Cpu *c);
void f_42bca0c(Cpu *c);
void f_42bca9c(Cpu *c);
void f_42bcb3c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcbec(Cpu *c);
void f_42bcc9c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bcd5c(Cpu *c);
void f_42bce3c(Cpu *c);
void f_42bce5c(Cpu *c);
void f_42bce7c(Cpu *c);
void f_42bcecc(Cpu *c);
void f_42bcf2c(Cpu *c);
void f_42bd05c(Cpu *c);
void f_42bd14c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd33c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd57c(Cpu *c);
void f_42bd59c(Cpu *c);
void f_42bd5bc(Cpu *c);
void f_42bd66c(Cpu *c);
void f_42bd8cc(Cpu *c);
void f_42bd90c(Cpu *c);
void f_42bda9c(Cpu *c);
void f_42bdafc(Cpu *c);
void f_42bdcac(Cpu *c);
void f_42bdfcc(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be04c(Cpu *c);
void f_42be07c(Cpu *c);
void f_42be12c(Cpu *c);
void f_42be20c(Cpu *c);
void f_42be30c(Cpu *c);
void f_42be39c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be71c(Cpu *c);
void f_42be84c(Cpu *c);
void f_42be98c(Cpu *c);
void f_42bebcc(Cpu *c);
void f_42becbc(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bee7c(Cpu *c);
void f_42befcc(Cpu *c);
void f_42bf07c(Cpu *c);
void f_42bf0fc(Cpu *c);
void f_42bf14c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf30c(Cpu *c);
void f_42bf48c(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf65c(Cpu *c);
void f_42bf6ac(Cpu *c);
void f_42bf6ec(Cpu *c);
void f_42bf7ac(Cpu *c);
void f_42bf9dc(Cpu *c);
void f_42bfa0c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfa6c(Cpu *c);
void f_42bfacc(Cpu *c);
void f_42bfc1c(Cpu *c);
void f_42bfcfc(Cpu *c);
void f_42bff0c(Cpu *c);
void f_42c014c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c035c(Cpu *c);
void f_42c057c(Cpu *c);
void f_42c062c(Cpu *c);
void f_42c086c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0edc(Cpu *c);
void f_42c0f2c(Cpu *c);
void f_42c0f5c(Cpu *c);
void f_42c101c(Cpu *c);
void f_42c114c(Cpu *c);
void f_42c16cc(Cpu *c);
void f_42c175c(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c19cc(Cpu *c);
void f_42c1a7c(Cpu *c);
void f_42c1aec(Cpu *c);
void f_42c1c2c(Cpu *c);
void f_42c1c9c(Cpu *c);
void f_42c1d2c(Cpu *c);
void f_42c1e3c(Cpu *c);
void f_42c1e5c(Cpu *c);
void f_42c1f8c(Cpu *c);
void f_42c1fec(Cpu *c);
void f_42c20cc(Cpu *c);
void f_42c211c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c21bc(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c285c(Cpu *c);
void f_42c289c(Cpu *c);
void f_42c28ec(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c2a2c(Cpu *c);
void f_42c2c2c(Cpu *c);
void f_42c2d7c(Cpu *c);
void f_42c2d8c(Cpu *c);
void f_42c2fbc(Cpu *c);
void f_42c31ec(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c35ac(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c37cc(Cpu *c);
void f_42c394c(Cpu *c);
void f_42c39cc(Cpu *c);
void f_42c3b1c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3b4c(Cpu *c);
void f_42c3b8c(Cpu *c);
void f_42c3cac(Cpu *c);
void f_42c3dbc(Cpu *c);
void f_42c3e7c(Cpu *c);
void f_42c418c(Cpu *c);
void f_42c436c(Cpu *c);
void f_42c4a4c(Cpu *c);
void f_42c4bcc(Cpu *c);
void f_42c4bdc(Cpu *c);
void f_42c4c3c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c511c(Cpu *c);
void f_42c518c(Cpu *c);
void f_42c526c(Cpu *c);
void f_42c52fc(Cpu *c);
void f_42c533c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c54fc(Cpu *c);
void f_42c575c(Cpu *c);
void f_42c57bc(Cpu *c);
void f_42c5b6c(Cpu *c);
void f_42c5dcc(Cpu *c);
void f_42c5e2c(Cpu *c);
void f_42c5e3c(Cpu *c);
void f_42c60ec(Cpu *c);
void f_42c611c(Cpu *c);
void f_42c613c(Cpu *c);
void f_42c624c(Cpu *c);
void f_42c62ac(Cpu *c);
void f_42c62cc(Cpu *c);
void f_42c635c(Cpu *c);
void f_42c642c(Cpu *c);
void f_42c66fc(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c686c(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c6c3c(Cpu *c);
void f_42c6c8c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c740c(Cpu *c);
void f_42c74bc(Cpu *c);
void f_42c767c(Cpu *c);
void f_42c78cc(Cpu *c);
void f_42c78dc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7a9c(Cpu *c);
void f_42c7bcc(Cpu *c);
void f_42c7cdc(Cpu *c);
void f_42c7d8c(Cpu *c);
void f_42c7e2c(Cpu *c);
void f_42c7f2c(Cpu *c);
void f_42c801c(Cpu *c);
void f_42c80ec(Cpu *c);
void f_42c838c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c845c(Cpu *c);
void f_42c847c(Cpu *c);
void f_42c84ec(Cpu *c);
void f_42c857c(Cpu *c);
void f_42c858c(Cpu *c);
void f_42c859c(Cpu *c);
void f_42c87bc(Cpu *c);
void f_42c88fc(Cpu *c);
void f_42c89ec(Cpu *c);
void f_42c8a1c(Cpu *c);
void f_42c8cac(Cpu *c);
void f_42c8dfc(Cpu *c);
void f_42c8e1c(Cpu *c);
void f_42c8eec(Cpu *c);
void f_42c910c(Cpu *c);
void f_42c926c(Cpu *c);
void f_42c935c(Cpu *c);
void f_42c94ac(Cpu *c);
void f_42c98dc(Cpu *c);
void f_42c98ec(Cpu *c);
void f_42c99ec(Cpu *c);
void f_42c9b1c(Cpu *c);
void f_42c9b2c(Cpu *c);
void f_42c9b7c(Cpu *c);
void f_42c9b9c(Cpu *c);
void f_42c9c9c(Cpu *c);
void f_42c9f6c(Cpu *c);
void f_42c9f7c(Cpu *c);
void f_42ca2bc(Cpu *c);
void f_42ca2ec(Cpu *c);
void f_42ca3fc(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca47c(Cpu *c);
void f_42ca49c(Cpu *c);
void f_42ca52c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca6fc(Cpu *c);
void f_42ca92c(Cpu *c);
void f_42caa4c(Cpu *c);
void f_42caa5c(Cpu *c);
void f_42caaac(Cpu *c);
void f_42cae1c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb0cc(Cpu *c);
void f_42cb0fc(Cpu *c);
void f_42cb10c(Cpu *c);
void f_42cb11c(Cpu *c);
void f_42cb17c(Cpu *c);
void f_42cb5bc(Cpu *c);
void f_42cb8cc(Cpu *c);
void f_42cbaac(Cpu *c);
void f_42cbd8c(Cpu *c);
void f_42cbe7c(Cpu *c);
void f_42cbf3c(Cpu *c);
void f_42cbf7c(Cpu *c);
void f_42cbfec(Cpu *c);
void f_42cc14c(Cpu *c);
void f_42cc15c(Cpu *c);
void f_42cc25c(Cpu *c);
void f_42cc2cc(Cpu *c);
void f_42cc31c(Cpu *c);
void f_42cc3fc(Cpu *c);
void f_42cc7fc(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccb7c(Cpu *c);
void f_42ccbbc(Cpu *c);
void f_42ccccc(Cpu *c);
void f_42cce4c(Cpu *c);
void f_42cd14c(Cpu *c);
void f_42cd21c(Cpu *c);
void f_42cd3fc(Cpu *c);
void f_42cd4cc(Cpu *c);
void f_42cd54c(Cpu *c);
void f_42cd62c(Cpu *c);
void f_42cd88c(Cpu *c);
void f_42cd8ac(Cpu *c);
void f_42cdaac(Cpu *c);
void f_42cdb9c(Cpu *c);
void f_42cdd4c(Cpu *c);
void f_42cde6c(Cpu *c);
void f_42cdeac(Cpu *c);
void f_42ce12c(Cpu *c);
void f_42ce1fc(Cpu *c);
void f_413e494(Cpu *c) {
    FN_ENTER(0x413e494ull);
L_413e494:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413e4ac; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e4ac:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xcdu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413e4e8(Cpu *c) {
    FN_ENTER(0x413e4e8ull);
L_413e4e8:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413e500; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e500:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xceu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413e538(Cpu *c) {
    FN_ENTER(0x413e538ull);
L_413e538:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_413e550; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e550:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xcfu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(__builtin_bswap64(c->x[1]));
    g_ldst_x(c, 0x19a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413e588(Cpu *c) {
    FN_ENTER(0x413e588ull);
L_413e588:;
    g_addsub_is(c, 0xfec3fu);
    if (COND_HI(c)) { goto L_413e5a4; }
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[1] & 0xffu));
    g_addsub_is(c, 0x3e11fu);
    if (COND_GE(c)) { goto L_413e5c4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e5a4:;
    g_addsub_is(c, 0x1fec3fu);
    if (COND_HI(c)) { goto L_413e5d8; }
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413e5f8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e5c4:;
    g_ldp64_d(c, 0x3012au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_413e628; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e5d8:;
    c->x[8] = (uint64_t)(ROR64(c->x[1], 16) & 0xffffffffffffull);
    if (c->x[8] != 0) { goto L_413e640; }
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413e660; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e5f8:;
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1109u);
    c->x[11] = (uint32_t)(0xccu);
    g_st64_u(c, 0x809u);
    g_ldst_x(c, 0x18214bu);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182121u);
    return;
L_413e628:;
    g_addi64(c, 0x112au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182548u);
    return;
L_413e640:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    if (c->x[10] != 0) { goto L_413e694; }
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413e6a4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e660:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xcdu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    goto L_413e700;
L_413e694:;
    g_addsub_is(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_413e6d4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e6a4:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xceu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
    goto L_413e700;
L_413e6d4:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xcfu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(__builtin_bswap64(c->x[1]));
    g_ldst_x(c, 0x19a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x8108u);
L_413e700:;
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413e70c(Cpu *c) {
    FN_ENTER(0x413e70cull);
L_413e70c:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413e724; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e724:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xcau);
    g_ldst_x(c, 0x18212au);
    c->x[10] = (uint32_t)(v_get32(&c->v[0], 0));
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413e760(Cpu *c) {
    FN_ENTER(0x413e760ull);
L_413e760:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_413e778; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e778:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xcbu);
    g_ldst_x(c, 0x18212au);
    c->x[10] = (uint64_t)(v_get64(&c->v[0], 0));
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(__builtin_bswap64(c->x[10]));
    g_ldst_x(c, 0x19a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413e7b4(Cpu *c) {
    FN_ENTER(0x413e7b4ull);
L_413e7b4:;
    g_ldst_s(c, 0x40c1fu);
    g_st32_u(c, 0xc1fu);
    return;
}
void f_413e7c0(Cpu *c) {
    FN_ENTER(0x413e7c0ull);
L_413e7c0:;
    g_ldst_s(c, 0x40c1fu);
    g_st32_u(c, 0xc1fu);
    return;
}
void f_413e7cc(Cpu *c) {
    FN_ENTER(0x413e7ccull);
L_413e7cc:;
    g_lds_u(c, 0x1800809u);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_csel(c, 0x20ffe8u);
    if ((uint32_t)c->x[10] == 0) { goto L_413e8ac; }
    if ((uint32_t)c->x[9] == 0) { goto L_413e7fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_413e83c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413e7fc:;
    if (((c->x[10] >> 7) & 1) == 0) { goto L_413e89c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xe0u);
    g_addsub_is(c, 0x18091fu);
    if (COND_NE(c)) { goto L_413e814; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_413e838;
L_413e814:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xf0u);
    g_addsub_is(c, 0x1c091fu);
    if (COND_NE(c)) { goto L_413e828; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_413e838;
L_413e828:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xf8u);
    g_addsub_is(c, 0x1e091fu);
    if (COND_NE(c)) { goto L_413e8b4; }
    c->x[8] = (uint32_t)(0u | 0x4u);
L_413e838:;
    g_st32_u(c, 0xc08u);
L_413e83c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x808u);
    g_ldst_x(c, 0x182401u);
    g_ldp32_d(c, 0x50128u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_413e8a8; }
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_413e87c; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_413e888; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_413e898; }
    g_ld8_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1eu);
    if ((uint32_t)c->x[8] != 0) { goto L_413e898; }
    goto L_413e8ac;
L_413e87c:;
    g_ld16_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x3007u);
    goto L_413e890;
L_413e888:;
    g_ld16_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x200fu);
L_413e890:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_413e8ac; }
L_413e898:;
    g_st32_u(c, 0x81fu);
L_413e89c:;
    g_ld32_u(c, 0x408u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x408u);
L_413e8a8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_413e8ac:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413e8b4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_413e8c0(Cpu *c) {
    FN_ENTER(0x413e8c0ull);
L_413e8c0:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_413e8d0(Cpu *c) {
    FN_ENTER(0x413e8d0ull);
L_413e8d0:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_413e8d8(Cpu *c) {
    FN_ENTER(0x413e8d8ull);
L_413e8d8:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bce7c(c));
}
void f_413e8e8(Cpu *c) {
    FN_ENTER(0x413e8e8ull);
L_413e8e8:;
    g_addi64(c, 0x107ffu);
    g_ldst_s(c, 0x40fffu);
    g_st32_u(c, 0xfffu);
    g_ld8_u(c, 0x31u);
    if ((uint32_t)c->x[17] == 0) { goto L_413ea10; }
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1028u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x3u);
    c->x[11] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x3ecu);
    c->x[13] = (uint32_t)(0x3007u);
    c->x[14] = (uint32_t)(0x200fu);
    goto L_413e94c;
L_413e924:;
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xf0u);
    g_addsub_is(c, 0x1c0a1fu);
    if (COND_NE(c)) { goto L_413e938; }
    g_st32_u(c, 0xfeau);
    goto L_413e960;
L_413e938:;
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xf8u);
    g_addsub_is(c, 0x1e0a1fu);
    if (COND_NE(c)) { goto L_413ea58; }
    g_st32_u(c, 0xfebu);
    goto L_413e960;
L_413e94c:;
    c->x[18] = (uint32_t)((uint32_t)c->x[17] & 0xffu);
    if ((uint32_t)c->x[15] == 0) { goto L_413e9a4; }
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xc0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_NE(c)) { goto L_413ea28; }
L_413e960:;
    c->x[16] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_st32_u(c, 0xbf0u);
    g_ldst_x(c, 0x303d91u);
    g_ldp32_d(c, 0x57df0u);
    g_addsub_rs(c, 0x13e1fu);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[16]);
    if (COND_NE(c)) { goto L_413e9f8; }
    g_addsub_is(c, 0x8a1fu);
    if (COND_EQ(c)) { goto L_413e9c4; }
    g_addsub_is(c, 0x6a1fu);
    if (COND_EQ(c)) { goto L_413e9d4; }
    g_addsub_is(c, 0x4a1fu);
    if (COND_NE(c)) { goto L_413e9e0; }
    g_ld8_u(c, 0x3efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x1eu);
    if ((uint32_t)c->x[15] != 0) { goto L_413e9e0; }
    goto L_413ea34;
L_413e9a4:;
    if (((c->x[18] >> 7) & 1) != 0) { goto L_413e9b0; }
    c->x[15] = (uint32_t)(0u | 0u);
    goto L_413e9ec;
L_413e9b0:;
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xe0u);
    g_addsub_is(c, 0x180a1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_413e924; }
    g_st32_u(c, 0xfe9u);
    __asm__ volatile("" ::: "memory"); goto L_413e960;
L_413e9c4:;
    g_ld16_u(c, 0x3efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[15] != 0) { goto L_413e9e0; }
    goto L_413ea40;
L_413e9d4:;
    g_ld16_u(c, 0x3efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[14]);
    if ((uint32_t)c->x[15] == 0) { goto L_413ea4c; }
L_413e9e0:;
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
L_413e9ec:;
    g_ld32_u(c, 0x7f1u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + 0x1u);
    g_st32_u(c, 0x7f1u);
L_413e9f8:;
    g_ldst_s(c, 0x15111u);
    if ((uint32_t)c->x[17] != 0) { __asm__ volatile("" ::: "memory"); goto L_413e94c; }
    if ((uint32_t)c->x[16] == 0) { goto L_413ea10; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_413ea10:;
    if (c->x[0] == 0) { goto L_413ea1c; }
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x8u);
L_413ea1c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103ffu);
    return;
L_413ea28:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_413ea34:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_413ea40:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_413ea4c:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_413ea58:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_413ea64(Cpu *c) {
    FN_ENTER(0x413ea64ull);
L_413ea64:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c3b1c(c));
}
void f_413ea7c(Cpu *c) {
    FN_ENTER(0x413ea7cull);
L_413ea7c:;
    g_addi64(c, 0x107ffu);
    g_ldst_s(c, 0x40fffu);
    g_st32_u(c, 0xfffu);
    if (c->x[2] == 0) { goto L_413ebc8; }
    g_ld8_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_413ebc8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[17] = (uint32_t)(0u | 0u);
    c->x[18] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[2]);
    g_addi64(c, 0x102au);
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[13] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x3eeu);
    c->x[15] = (uint32_t)(0x3007u);
    c->x[16] = (uint32_t)(0x200fu);
    goto L_413eaec;
L_413eac4:;
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xf0u);
    g_addsub_is(c, 0x1c0a3fu);
    if (COND_NE(c)) { goto L_413ead8; }
    g_st32_u(c, 0xfecu);
    goto L_413eb04;
L_413ead8:;
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xf8u);
    g_addsub_is(c, 0x1e0a3fu);
    if (COND_NE(c)) { goto L_413ebe4; }
    g_st32_u(c, 0xfedu);
    goto L_413eb04;
L_413eaec:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[1] == 0) { goto L_413eb48; }
    if ((uint32_t)c->x[18] == 0) { goto L_413eb54; }
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xc0u);
    g_addsub_is(c, 0x100a3fu);
    if (COND_NE(c)) { goto L_413ebe4; }
L_413eb04:;
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + 0x1u);
    g_st32_u(c, 0xbf1u);
    g_ldst_x(c, 0x3049c8u);
    g_ldp32_d(c, 0x57d11u);
    g_addsub_rs(c, 0x1223fu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[17]);
    if (COND_NE(c)) { goto L_413eba8; }
    g_addsub_is(c, 0x8a3fu);
    if (COND_EQ(c)) { goto L_413eb74; }
    g_addsub_is(c, 0x6a3fu);
    if (COND_EQ(c)) { goto L_413eb84; }
    g_addsub_is(c, 0x4a3fu);
    if (COND_NE(c)) { goto L_413eb90; }
    g_ld8_u(c, 0x3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1eu);
    if ((uint32_t)c->x[8] != 0) { goto L_413eb90; }
    goto L_413ebd8;
L_413eb48:;
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[18] == 0) { goto L_413eba8; }
    goto L_413ebd8;
L_413eb54:;
    if (((c->x[1] >> 7) & 1) != 0) { goto L_413eb60; }
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_413eb9c;
L_413eb60:;
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xe0u);
    g_addsub_is(c, 0x180a3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_413eac4; }
    g_st32_u(c, 0xfebu);
    __asm__ volatile("" ::: "memory"); goto L_413eb04;
L_413eb74:;
    g_ld16_u(c, 0x3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[15]);
    if ((uint32_t)c->x[8] != 0) { goto L_413eb90; }
    goto L_413ebd8;
L_413eb84:;
    g_ld16_u(c, 0x3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[16]);
    if ((uint32_t)c->x[8] == 0) { goto L_413ebd8; }
L_413eb90:;
    c->x[17] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
L_413eb9c:;
    g_ld32_u(c, 0x7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x7e8u);
L_413eba8:;
    g_ldst_s(c, 0x15148u);
    if (c->x[9] == 0) { goto L_413ebbc; }
    g_addi64(c, 0x1129u);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_413eaec; }
L_413ebbc:;
    if ((uint32_t)c->x[17] == 0) { goto L_413ebc8; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_413ebd8;
L_413ebc8:;
    if (c->x[0] == 0) { goto L_413ebd4; }
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x8u);
L_413ebd4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_413ebd8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
L_413ebe4:;
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_413ebd8;
}
void f_413ebec(Cpu *c) {
    FN_ENTER(0x413ebecull);
L_413ebec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413ec5c; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413ec14u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413ec5c; }
    g_ld64_r(c, 19, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413ec30ull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_st8_u(c, 0xa27fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413ec50ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413ec5cull; f_42c01cc(c);
L_413ec5c:;
    g_ld64_r(c, 19, 0x46beed0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413ec6cull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_413ec88; }
    c->x[30] = 0x413ec78ull; f_42bd5bc(c);
    c->x[30] = 0x413ec7cull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1260u);
    g_st8_u(c, 0xa268u);
L_413ec88:;
    g_ld64_r(c, 0, 0x46beed0u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_413ec9c(Cpu *c) {
    FN_ENTER(0x413ec9cull);
L_413ec9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413ed0c; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413ecc4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413ed0c; }
    g_ld64_r(c, 19, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413ece0ull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_st8_u(c, 0xa27fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413ed00ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413ed0cull; f_42c01cc(c);
L_413ed0c:;
    g_ld64_r(c, 19, 0x46beed0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413ed1cull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_413ed54; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x413ed2cull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_413ed48; }
    c->x[30] = 0x413ed38ull; f_42bd5bc(c);
    c->x[30] = 0x413ed3cull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1260u);
    g_st8_u(c, 0xa268u);
L_413ed48:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413ed54ull; f_42bd2ec(c);
L_413ed54:;
    g_ld64_u(c, 0x1274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413ed60ull; f_42bd2ec(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x413ed70u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413ed88(Cpu *c) {
    FN_ENTER(0x413ed88ull);
L_413ed88:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413ee00; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413edb8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413ee00; }
    g_ld64_r(c, 20, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413edd4ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413edf4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413ee00ull; f_42c01cc(c);
L_413ee00:;
    g_ld64_r(c, 20, 0x46beed0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413ee10ull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413ee48; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x413ee20ull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413ee3c; }
    c->x[30] = 0x413ee2cull; f_42bd5bc(c);
    c->x[30] = 0x413ee30ull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1280u);
    g_st8_u(c, 0xa288u);
L_413ee3c:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413ee48ull; f_42bd2ec(c);
L_413ee48:;
    g_ld64_u(c, 0x1295u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413ee54ull; f_42bd2ec(c);
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x413ee6cu);
    if ((uint32_t)c->x[0] == 0) { goto L_413ee78; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_413ee84;
L_413ee78:;
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_413ee84:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_413ee94(Cpu *c) {
    FN_ENTER(0x413ee94ull);
L_413ee94:;
    TAIL_CALL(f_42c4cbc(c));
}
void f_413ee98(Cpu *c) {
    FN_ENTER(0x413ee98ull);
L_413ee98:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413ef08; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413eec0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413ef08; }
    g_ld64_r(c, 19, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413eedcull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_st8_u(c, 0xa27fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413eefcull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413ef08ull; f_42c01cc(c);
L_413ef08:;
    g_ld64_r(c, 19, 0x46beed0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413ef18ull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_413ef50; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x413ef28ull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_413ef44; }
    c->x[30] = 0x413ef34ull; f_42bd5bc(c);
    c->x[30] = 0x413ef38ull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1260u);
    g_st8_u(c, 0xa268u);
L_413ef44:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413ef50ull; f_42bd2ec(c);
L_413ef50:;
    g_ld64_u(c, 0x1274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413ef5cull; f_42bd2ec(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x413ef6cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413ef84(Cpu *c) {
    FN_ENTER(0x413ef84ull);
L_413ef84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413effc; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413efb4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413effc; }
    g_ld64_r(c, 20, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413efd0ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413eff0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413effcull; f_42c01cc(c);
L_413effc:;
    g_ld64_r(c, 20, 0x46beed0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f00cull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f044; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f01cull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f038; }
    c->x[30] = 0x413f028ull; f_42bd5bc(c);
    c->x[30] = 0x413f02cull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1280u);
    g_st8_u(c, 0xa288u);
L_413f038:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413f044ull; f_42bd2ec(c);
L_413f044:;
    g_ld64_u(c, 0x1295u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f050ull; f_42bd2ec(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x413f064u);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_413f080(Cpu *c) {
    FN_ENTER(0x413f080ull);
L_413f080:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413f0f8; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413f0b0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413f0f8; }
    g_ld64_r(c, 20, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413f0ccull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413f0ecull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413f0f8ull; f_42c01cc(c);
L_413f0f8:;
    g_ld64_r(c, 20, 0x46beed0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f108ull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f140; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f118ull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f134; }
    c->x[30] = 0x413f124ull; f_42bd5bc(c);
    c->x[30] = 0x413f128ull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1280u);
    g_st8_u(c, 0xa288u);
L_413f134:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413f140ull; f_42bd2ec(c);
L_413f140:;
    g_ld64_u(c, 0x1295u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f14cull; f_42bd2ec(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x413f160u);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_413f17c(Cpu *c) {
    FN_ENTER(0x413f17cull);
L_413f17c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413f1f8; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413f1b0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413f1f8; }
    g_ld64_r(c, 21, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413f1ccull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413f1ecull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413f1f8ull; f_42c01cc(c);
L_413f1f8:;
    g_ld64_r(c, 21, 0x46beed0u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413f208ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f240; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413f218ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f234; }
    c->x[30] = 0x413f224ull; f_42bd5bc(c);
    c->x[30] = 0x413f228ull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x12a0u);
    g_st8_u(c, 0xa2a8u);
L_413f234:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413f240ull; f_42bd2ec(c);
L_413f240:;
    g_ld64_u(c, 0x12b6u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413f24cull; f_42bd2ec(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x413f264u);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_413f280(Cpu *c) {
    FN_ENTER(0x413f280ull);
L_413f280:;
    g_st8_u(c, 0x1fu);
    g_stp64_d(c, 0xb03ffu);
    g_st64_u(c, 0x101fu);
    return;
}
void f_413f290(Cpu *c) {
    FN_ENTER(0x413f290ull);
L_413f290:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0xb4fffu);
    g_st64_u(c, 0x127fu);
    c->x[30] = 0x413f2b8ull; f_42bf07c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_413f2fc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_413f2cc;
L_413f2c4:;
    g_st8_u(c, 0x50bu);
    g_addi64(c, 0x2129u);
L_413f2cc:;
    g_ldst_x(c, 0x1a268bu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_413f304; }
    c->x[10] = (uint64_t)(c->x[20] + c->x[9]);
    g_st8_u(c, 0x10bu);
    g_addsub_is(c, 0x3c93fu);
    if (COND_EQ(c)) { goto L_413f2f0; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f2c4; }
L_413f2f0:;
    g_addi64(c, 0x1149u);
    g_addi64(c, 0x1108u);
    goto L_413f308;
L_413f2fc:;
    g_st8_u(c, 0x27fu);
    goto L_413f320;
L_413f304:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
L_413f308:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x128u);
    if ((uint32_t)c->x[8] == 0) { goto L_413f320; }
    g_addi64(c, 0x1128u);
L_413f318:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f318; }
L_413f320:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_413f330(Cpu *c) {
    FN_ENTER(0x413f330ull);
L_413f330:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x413f350ull; f_42bf07c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xa81u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_413f3bc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_413f36c;
L_413f364:;
    g_st8_u(c, 0x50bu);
    g_addi64(c, 0x2129u);
L_413f36c:;
    g_ldst_x(c, 0x1a266bu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_413f39c; }
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_st8_u(c, 0x10bu);
    g_addsub_is(c, 0x3c93fu);
    if (COND_EQ(c)) { goto L_413f390; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f364; }
L_413f390:;
    g_addi64(c, 0x1149u);
    g_addi64(c, 0x1108u);
    goto L_413f3a0;
L_413f39c:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
L_413f3a0:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x128u);
    if ((uint32_t)c->x[8] == 0) { goto L_413f3b8; }
    g_addi64(c, 0x1128u);
L_413f3b0:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f3b0; }
L_413f3b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_413f3bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_413f3cc(Cpu *c) {
    FN_ENTER(0x413f3ccull);
L_413f3cc:;
    g_stp64_d(c, 0x90041u);
    g_addi64(c, 0x30000u);
    TAIL_CALL(f_42bc83c(c));
}
void f_413f3d8(Cpu *c) {
    FN_ENTER(0x413f3d8ull);
L_413f3d8:;
    g_ldp64_d(c, 0x90041u);
    g_addi64(c, 0x30008u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42bc83c(c));
}
void f_413f3e8(Cpu *c) {
    FN_ENTER(0x413f3e8ull);
L_413f3e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x30dc05u);
    g_ldp64_d(c, 0xfd0083u);
    c->x[30] = 0x413f3fcull; f_42c5e3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f408(Cpu *c) {
    FN_ENTER(0x413f408ull);
L_413f408:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x30dc05u);
    g_ldp64_d(c, 0xfd0083u);
    c->x[30] = 0x413f41cull; f_42cbaac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f428(Cpu *c) {
    FN_ENTER(0x413f428ull);
L_413f428:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x30dc04u);
    g_ldp64_d(c, 0xfd0062u);
    c->x[30] = 0x413f43cull; f_42bca9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f448(Cpu *c) {
    FN_ENTER(0x413f448ull);
L_413f448:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x30dc05u);
    g_ldp64_d(c, 0xfd0083u);
    c->x[30] = 0x413f45cull; f_42c39cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f468(Cpu *c) {
    FN_ENTER(0x413f468ull);
L_413f468:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x187a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413f48cull; f_42bf07c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xa81u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_413f5a8; }
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413f4fc; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413f4b4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413f4fc; }
    g_ld64_r(c, 20, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413f4d0ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413f4f0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413f4fcull; f_42c01cc(c);
L_413f4fc:;
    g_ld64_r(c, 20, 0x46beed0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f50cull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f544; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f51cull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f538; }
    c->x[30] = 0x413f528ull; f_42bd5bc(c);
    c->x[30] = 0x413f52cull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1280u);
    g_st8_u(c, 0xa288u);
L_413f538:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413f544ull; f_42bd2ec(c);
L_413f544:;
    g_ld64_u(c, 0x1295u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f550ull; f_42bd2ec(c);
    g_ldst_s(c, 0x1e81fa8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x103e1u);
    g_stp64_d(c, 0x57d13u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x30de68u);
    g_ldst_s(c, 0x1f01e69u);
    g_stp64_d(c, 0x17d09u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x413f584u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x413f58cull; f_42cbe7c(c);
    g_ldp64_d(c, 0xfd4c41u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[30] = 0x413f5a0ull; f_42bc83c(c);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x857e0u);
L_413f5a8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_413f5bc(Cpu *c) {
    FN_ENTER(0x413f5bcull);
L_413f5bc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413f5e4ull; f_42bf07c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xa81u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_413f704; }
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413f654; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413f60cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_413f654; }
    g_ld64_r(c, 21, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413f628ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413f648ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413f654ull; f_42c01cc(c);
L_413f654:;
    g_ld64_r(c, 21, 0x46beed0u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413f664ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f69c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413f674ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f690; }
    c->x[30] = 0x413f680ull; f_42bd5bc(c);
    c->x[30] = 0x413f684ull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x12a0u);
    g_st8_u(c, 0xa2a8u);
L_413f690:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413f69cull; f_42bd2ec(c);
L_413f69c:;
    g_ld64_u(c, 0x12b6u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413f6a8ull; f_42bd2ec(c);
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x183e2u);
    g_stp64_d(c, 0x77d13u);
    g_addi64(c, 0x83e3u);
    g_ldst_s(c, 0x30de68u);
    g_ldst_s(c, 0x1f01e69u);
    g_stp64_d(c, 0x37d09u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x413f6e0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x413f6e8ull; f_42cbe7c(c);
    g_ldp64_d(c, 0xfd4c41u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[30] = 0x413f6fcull; f_42bc83c(c);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x857e0u);
L_413f704:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_413f718(Cpu *c) {
    FN_ENTER(0x413f718ull);
L_413f718:;
    g_ldp64_d(c, 0x90028u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42c101c(c));
}
void f_413f724(Cpu *c) {
    FN_ENTER(0x413f724ull);
L_413f724:;
    g_st8_u(c, 0x1fu);
    g_stp64_d(c, 0xd03ffu);
    g_stp64_d(c, 0x903ffu);
    return;
}
void f_413f734(Cpu *c) {
    FN_ENTER(0x413f734ull);
L_413f734:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0xd4fffu);
    g_stp64_d(c, 0x94fffu);
    c->x[30] = 0x413f75cull; f_42bf07c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_413f7a0; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_413f770;
L_413f768:;
    g_st8_u(c, 0x50bu);
    g_addi64(c, 0x2129u);
L_413f770:;
    g_ldst_x(c, 0x1a268bu);
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_413f7a8; }
    c->x[10] = (uint64_t)(c->x[20] + c->x[9]);
    g_st8_u(c, 0x10bu);
    g_addsub_is(c, 0x3c93fu);
    if (COND_EQ(c)) { goto L_413f794; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f768; }
L_413f794:;
    g_addi64(c, 0x1149u);
    g_addi64(c, 0x1108u);
    goto L_413f7ac;
L_413f7a0:;
    g_st8_u(c, 0x27fu);
    goto L_413f7c4;
L_413f7a8:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
L_413f7ac:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x128u);
    if ((uint32_t)c->x[8] == 0) { goto L_413f7c4; }
    g_addi64(c, 0x1128u);
L_413f7bc:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f7bc; }
L_413f7c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_413f7d4(Cpu *c) {
    FN_ENTER(0x413f7d4ull);
L_413f7d4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x413f7f4ull; f_42bf07c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xa81u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_413f860; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_413f810;
L_413f808:;
    g_st8_u(c, 0x50bu);
    g_addi64(c, 0x2129u);
L_413f810:;
    g_ldst_x(c, 0x1a266bu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_413f840; }
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_st8_u(c, 0x10bu);
    g_addsub_is(c, 0x3c93fu);
    if (COND_EQ(c)) { goto L_413f834; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f808; }
L_413f834:;
    g_addi64(c, 0x1149u);
    g_addi64(c, 0x1108u);
    goto L_413f844;
L_413f840:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
L_413f844:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x128u);
    if ((uint32_t)c->x[8] == 0) { goto L_413f85c; }
    g_addi64(c, 0x1128u);
L_413f854:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_413f854; }
L_413f85c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_413f860:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_413f870(Cpu *c) {
    FN_ENTER(0x413f870ull);
L_413f870:;
    g_stp64_d(c, 0xb0041u);
    g_addi64(c, 0x38000u);
    TAIL_CALL(f_42bc83c(c));
}
void f_413f87c(Cpu *c) {
    FN_ENTER(0x413f87cull);
L_413f87c:;
    g_ldp64_d(c, 0xb0041u);
    g_addi64(c, 0x38008u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42bc83c(c));
}
void f_413f88c(Cpu *c) {
    FN_ENTER(0x413f88cull);
L_413f88c:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x1008u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_413f89c(Cpu *c) {
    FN_ENTER(0x413f89cull);
L_413f89c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x38dc05u);
    g_ldp64_d(c, 0xfd0083u);
    c->x[30] = 0x413f8b0ull; f_42c5e3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f8bc(Cpu *c) {
    FN_ENTER(0x413f8bcull);
L_413f8bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x38dc05u);
    g_ldp64_d(c, 0xfd0083u);
    c->x[30] = 0x413f8d0ull; f_42cbaac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f8dc(Cpu *c) {
    FN_ENTER(0x413f8dcull);
L_413f8dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x38dc04u);
    g_ldp64_d(c, 0xfd0062u);
    c->x[30] = 0x413f8f0ull; f_42bca9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f8fc(Cpu *c) {
    FN_ENTER(0x413f8fcull);
L_413f8fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x38dc05u);
    g_ldp64_d(c, 0xfd0083u);
    c->x[30] = 0x413f910ull; f_42c39cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413f91c(Cpu *c) {
    FN_ENTER(0x413f91cull);
L_413f91c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x187a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413f940ull; f_42bf07c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xa81u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_413fa68; }
    g_ld64_u(c, 0x1268u);
    c->x[0] = (uint32_t)(0x1081u);
    if (c->x[8] == 0) { goto L_413fa68; }
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413f9bc; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413f974u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413f9bc; }
    g_ld64_r(c, 20, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413f990ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413f9b0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413f9bcull; f_42c01cc(c);
L_413f9bc:;
    g_ld64_r(c, 20, 0x46beed0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f9ccull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413fa04; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x413f9dcull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_413f9f8; }
    c->x[30] = 0x413f9e8ull; f_42bd5bc(c);
    c->x[30] = 0x413f9ecull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1280u);
    g_st8_u(c, 0xa288u);
L_413f9f8:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413fa04ull; f_42bd2ec(c);
L_413fa04:;
    g_ld64_u(c, 0x1295u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413fa10ull; f_42bd2ec(c);
    g_ldst_s(c, 0x1e81fa8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x103e1u);
    g_stp64_d(c, 0x57d13u);
    g_ld64_u(c, 0x1262u);
    g_ldst_s(c, 0x38de68u);
    g_ldst_s(c, 0x1f01e69u);
    g_stp64_d(c, 0x17d09u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x413fa44u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x413fa4cull; f_42cbe7c(c);
    g_ldp64_d(c, 0xfd4c41u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[30] = 0x413fa60ull; f_42bc83c(c);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x857e0u);
L_413fa68:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_413fa7c(Cpu *c) {
    FN_ENTER(0x413fa7cull);
L_413fa7c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413faa4ull; f_42bf07c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xa81u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_413fbd0; }
    g_ld64_u(c, 0x1268u);
    c->x[0] = (uint32_t)(0x1081u);
    if (c->x[8] == 0) { goto L_413fbd0; }
    g_ld64_r(c, 8, 0x46bea00u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413fb20; }
    g_ld64_r(c, 0, 0x46bea00u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x413fad8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413fb20; }
    g_ld64_r(c, 21, 0x46beed0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413faf4ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x60c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413fb14ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bea00u);
    c->x[30] = 0x413fb20ull; f_42c01cc(c);
L_413fb20:;
    g_ld64_r(c, 21, 0x46beed0u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413fb30ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413fb68; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413fb40ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413fb5c; }
    c->x[30] = 0x413fb4cull; f_42bd5bc(c);
    c->x[30] = 0x413fb50ull; f_42c21bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x12a0u);
    g_st8_u(c, 0xa2a8u);
L_413fb5c:;
    g_ld64_r(c, 0, 0x46beed0u);
    c->x[30] = 0x413fb68ull; f_42bd2ec(c);
L_413fb68:;
    g_ld64_u(c, 0x12b6u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413fb74ull; f_42bd2ec(c);
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x183e2u);
    g_stp64_d(c, 0x77d13u);
    g_ld64_u(c, 0x1263u);
    g_ldst_s(c, 0x38de68u);
    g_ldst_s(c, 0x1f01e69u);
    g_stp64_d(c, 0x37d09u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x413fbacu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x413fbb4ull; f_42cbe7c(c);
    g_ldp64_d(c, 0xfd4c41u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[30] = 0x413fbc8ull; f_42bc83c(c);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x857e0u);
L_413fbd0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_413fbe4(Cpu *c) {
    FN_ENTER(0x413fbe4ull);
L_413fbe4:;
    g_ldp64_d(c, 0xb0028u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42c101c(c));
}
void f_413fbf0(Cpu *c) {
    FN_ENTER(0x413fbf0ull);
L_413fbf0:;
    if (c->x[1] == 0) { goto L_413fc44; }
    g_mov64(c, 0x29u);
L_413fbf8:;
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_413fc50; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    if (COND_CC(c)) { goto L_413fc28; }
    g_addsub_is(c, 0xbe95fu);
    if (COND_EQ(c)) { goto L_413fc28; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x61u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x3295fu);
    if (COND_HI(c)) { goto L_413fc5c; }
L_413fc28:;
    g_addi64(c, 0x1129u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[1]);
    g_addsub_is(c, 0x40d1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_413fbf8; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413fc44:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413fc50:;
    g_addsub_rs(c, 0x18528u);
    g_st64_u(c, 0x8u);
    g_csel(c, 0x207fe8u);
L_413fc5c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_413fc64(Cpu *c) {
    FN_ENTER(0x413fc64ull);
L_413fc64:;
    if (c->x[1] == 0) { goto L_413fcc8; }
    c->x[10] = (uint32_t)(0xdfu);
    g_mov64(c, 0x29u);
L_413fc70:;
    g_ld8_u(c, 0x12bu);
    if ((uint32_t)c->x[11] == 0) { goto L_413fcd4; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_addsub_is(c, 0x3499fu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[8], 0xau); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_413fcac; }
    g_addsub_is(c, 0xbe97fu);
    if (COND_EQ(c)) { goto L_413fcac; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x7497fu);
    if (COND_NE(c)) { goto L_413fce0; }
L_413fcac:;
    g_addi64(c, 0x1129u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[1]);
    g_addsub_is(c, 0x80d1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_413fc70; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413fcc8:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413fcd4:;
    g_addsub_rs(c, 0x18528u);
    g_st64_u(c, 0x8u);
    g_csel(c, 0x207fe8u);
L_413fce0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_413fce8(Cpu *c) {
    FN_ENTER(0x413fce8ull);
L_413fce8:;
    c->x[8] = (uint32_t)(0u | 0u);
    if (c->x[0] == 0) { goto L_413fd50; }
    g_addi64(c, 0x1429u);
    g_addsub_is(c, 0x7cd3fu);
    if (COND_HI(c)) { goto L_413fd50; }
    if (c->x[1] == 0) { goto L_413fd4c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0xdfu);
L_413fd08:;
    g_ldst_x(c, 0x1a240bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_addsub_is(c, 0x3499fu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[8], 0xau); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_413fd40; }
    g_addsub_is(c, 0xbe97fu);
    if (COND_EQ(c)) { goto L_413fd40; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x7497fu);
    if (COND_NE(c)) { goto L_413fd50; }
L_413fd40:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_413fd08; }
L_413fd4c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_413fd50:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_413fd58(Cpu *c) {
    FN_ENTER(0x413fd58ull);
L_413fd58:;
    if (c->x[1] == 0) { goto L_413fd90; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_413fd60:;
    c->x[9] = (uint64_t)(c->x[1] + c->x[8]);
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_413fd88; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] == 0) { goto L_413fd84; }
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x8091fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_413fd60; }
    goto L_413fd88;
L_413fd84:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_413fd88:;
    g_addsub_is(c, 0x7e91fu);
    if (COND_LS(c)) { goto L_413fd98; }
L_413fd90:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413fd98:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0x8u);
    g_mov64(c, 0x20u);
    TAIL_CALL(f_42c9b1c(c));
}
void f_413fda8(Cpu *c) {
    FN_ENTER(0x413fda8ull);
L_413fda8:;
    if (c->x[0] == 0) { goto L_413fdbc; }
    g_addi64(c, 0x1428u);
    g_addsub_is(c, 0x7cd1fu);
    if (COND_HI(c)) { goto L_413fdbc; }
    TAIL_CALL(f_42cc15c(c));
L_413fdbc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_413fdc4(Cpu *c) {
    FN_ENTER(0x413fdc4ull);
L_413fdc4:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x6807ffu);
    c->x[8] = 0x45972e0ull;
    g_ldst_s(c, 0x1d80fbfu);
    g_stp64_d(c, 0xf37420u);
    g_addi64(c, 0x587a0u);
    g_ldp64_d(c, 0x52149u);
    g_addi64(c, 0x387a1u);
    g_stp64_d(c, 0xef7549u);
    g_ldp64_d(c, 0x12109u);
    g_stp64_d(c, 0xeb7509u);
    c->x[30] = 0x413fe04ull; f_42bf6ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414003c; }
    g_ldst_s(c, 0x1a81ba8u);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_414003c; }
    g_ldst_s(c, 0x1b01ba8u);
    g_addsub_is(c, 0xc891fu);
    if (COND_HI(c)) { goto L_414003c; }
    c->x[2] = (uint32_t)(0x640u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f4u);
    hle_memset(c);
    g_ldp64_d(c, 0xf57528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_413fe48; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4140040;
L_413fe48:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0xdfu);
L_413fe50:;
    g_addi64(c, 0x587a0u);
    g_addi64(c, 0x387a1u);
    c->x[30] = 0x413fe5cull; f_42bf6ac(c);
    g_ldst_s(c, 0x1a81ba9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x1093fu);
    g_csel(c, 0x207fe9u);
    g_addsub_is(c, 0xc8e7fu);
    if (COND_EQ(c)) { goto L_4140040; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4140040; }
    g_ldp64_d(c, 0xed7548u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[19] << 4));
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1c81fa9u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    if (c->x[9] == 0) { goto L_4140040; }
    g_addi64(c, 0x150au);
    g_addsub_is(c, 0x7cd5fu);
    if (COND_HI(c)) { goto L_4140040; }
    if (c->x[8] == 0) { goto L_413fef4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
L_413feb4:;
    g_ldst_x(c, 0x1a292bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[21]);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x41u);
    g_addsub_is(c, 0x1499fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[12], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_413fee8; }
    g_addsub_is(c, 0xbe97fu);
    if (COND_EQ(c)) { goto L_413fee8; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x7497fu);
    if (COND_NE(c)) { goto L_4140040; }
L_413fee8:;
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_413feb4; }
L_413fef4:;
    g_addi64(c, 0x587a0u);
    g_addi64(c, 0x387a1u);
    c->x[30] = 0x413ff00ull; f_42bf6ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414003c; }
    g_ldst_s(c, 0x1a81ba8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_413ff74; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_413ff5c; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_4140040; }
    g_ldst_s(c, 0x1b81fa8u);
    g_ldst_s(c, 0x1c81fa9u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    if (c->x[8] == 0) { goto L_4140040; }
    g_ldst_s(c, 0x1b01fa1u);
    g_addi64(c, 0x1429u);
    g_addsub_is(c, 0x7cd3fu);
    if (COND_HI(c)) { goto L_4140040; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x413ff54ull; f_42cc15c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_413ff74; }
    goto L_414003c;
L_413ff5c:;
    g_ldst_s(c, 0x1b013a8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_4140040; }
    g_ldst_s(c, 0x1b81fa8u);
    g_addsub_is(c, 0x10d1fu);
    if (COND_NE(c)) { goto L_4140040; }
L_413ff74:;
    g_ldp64_d(c, 0xf57528u);
    g_addi64(c, 0x1273u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_413fe50; }
    g_addsub_is(c, 0x4a7fu);
    if (COND_LT(c)) { goto L_4140054; }
    g_ldst_s(c, 0x1c81fa8u);
    c->x[11] = (uint64_t)(0ull | 0xffffffff00000000ull);
    c->x[11] = (uint64_t)(c->x[11] + (c->x[19] << 32));
    g_addi64(c, 0x83ecu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[11], 32) & 0xffffffffull));
    g_addi64(c, 0x1818du);
L_413ffac:;
    g_mov64(c, 0x12eu);
    g_addi64(c, 0x11c9u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { goto L_4140028; }
    c->x[15] = (uint64_t)(c->x[12] + (c->x[14] << 4));
    g_ld64_u(c, 0x1eeu);
    if ((uint32_t)c->x[14] != 0) { goto L_4140028; }
    g_ld64_u(c, 0x5efu);
    g_mov64(c, 0x1b0u);
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_413ffd4:;
    g_ldst_s(c, 0x1f81e12u);
    g_addsub_rs(c, 0x1c9dfu);
    if (COND_NE(c)) { goto L_4140018; }
    g_ld64_u(c, 0x212u);
    g_ldst_x(c, 0x1a3d00u);
    g_ldst_x(c, 0x1a4912u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] - 0x41u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] + 0x20u);
    g_addsub_is(c, 0x3483fu);
    g_csel(c, 0x18040u);
    c->x[1] = (uint32_t)((uint32_t)c->x[18] - 0x41u);
    c->x[2] = (uint32_t)((uint32_t)c->x[18] + 0x20u);
    g_addsub_is(c, 0x3483fu);
    g_csel(c, 0x1c852u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] ^ (uint32_t)c->x[0]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xffu);
    if ((uint32_t)c->x[18] != 0) { goto L_414003c; }
L_4140018:;
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + 0x1u);
    g_addi64(c, 0x10210u);
    g_addsub_rs(c, 0x14e3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_413ffd4; }
L_4140028:;
    g_addi64(c, 0x101adu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_413ffac; }
    goto L_4140040;
L_414003c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4140040:;
    g_addi64(c, 0x6803ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
L_4140054:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4140040;
}
void f_414005c(Cpu *c) {
    FN_ENTER(0x414005cull);
L_414005c:;
    if ((uint32_t)c->x[0] == 0) { goto L_4140090; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x10291fu);
    if (COND_EQ(c)) { goto L_414009c; }
    g_addsub_is(c, 0xf891fu);
    if (COND_NE(c)) { goto L_41400b8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x8c91fu);
    if (COND_CS(c)) { goto L_41400b8; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_4140090:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_414009c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x180093fu);
    if (COND_EQ(c)) { goto L_41400bc; }
    c->x[10] = (uint32_t)(0xcc00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41400bc; }
L_41400b8:;
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41400bc:;
    g_mov64(c, 0x100u);
    return;
}
void f_41400c4(Cpu *c) {
    FN_ENTER(0x41400c4ull);
L_41400c4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37c41u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41400e8ull; f_42c394c(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x13f3u);
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4140100(Cpu *c) {
    FN_ENTER(0x4140100ull);
L_4140100:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ff7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4140134ull; f_42c80ec(c);
    c->x[8] = (uint32_t)(0x481u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41401a0; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x414014cull; f_42bc18c(c);
    c->x[8] = (uint32_t)(0x681u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41401a0; }
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_4140174; }
    g_ldst_s(c, 0x116e8u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(0xe81u);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_41401a0; }
L_4140174:;
    g_ld32_u(c, 0x2be2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x37ed7u);
    g_st64_u(c, 0xff5u);
    c->x[30] = 0x414018cull; f_42c845c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41401a0; }
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
L_41401a0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_41401bc(Cpu *c) {
    FN_ENTER(0x41401bcull);
L_41401bc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x23f3u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[8] = 0x45972e0ull;
    g_mov64(c, 0x53u);
    g_stp64_d(c, 0xb7c20u);
    g_addi64(c, 0x83e0u);
    g_ldp64_d(c, 0x52149u);
    g_addi64(c, 0x283e1u);
    g_stp64_d(c, 0x77d49u);
    g_st64_u(c, 0x1fffu);
    g_ldp64_d(c, 0x12109u);
    g_stp64_d(c, 0x37d09u);
    c->x[30] = 0x41401fcull; f_42bf6ac(c);
L_41401fc:;
    g_ldp64_d(c, 0xd7d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41402b4; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x4140214ull; f_42bf6ac(c);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_41402ac; }
    g_ld64_u(c, 0xbe8u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_41402c8; }
    if ((uint32_t)c->x[8] == 0) { goto L_4140294; }
    g_ld64_u(c, 0x17e9u);
    g_ld64_u(c, 0xfeau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_mov64(c, 0x26bu);
L_4140240:;
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x12fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x41u);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] + 0x20u);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] - 0x41u);
    g_addsub_is(c, 0x349bfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + 0x20u);
    g_csel(c, 0x1b1ccu);
    g_addsub_is(c, 0x34a1fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_csel(c, 0x1bdadu);
    if ((uint32_t)c->x[14] == 0) { goto L_4140288; }
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[13]))));
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x116bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4140240; }
L_4140288:;
    c->x[9] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_414029c; }
L_4140294:;
    g_ldst_x(c, 0x1a2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41402ac; }
L_414029c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x41402a8ull; f_42bf6ac(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_41401fc; }
L_41402ac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_41402b8;
L_41402b4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_41402b8:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x23f3u);
    g_addi64(c, 0x603ffu);
    return;
L_41402c8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41402e0ull; f_42c293c(c);
    TAIL_CALL(f_41402e0(c));
}
void f_41402e0(Cpu *c) {
    FN_ENTER(0x41402e0ull);
L_41402e0:;
    g_addsub_is(c, 0x6c3fu);
    if (COND_CS(c)) { goto L_41402f0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_41402f0:;
    g_ldst_s(c, 0x11408u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    return;
}
void f_4140300(Cpu *c) {
    FN_ENTER(0x4140300ull);
L_4140300:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x74u);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x414033cull; f_42c80ec(c);
    c->x[8] = (uint32_t)(0x481u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41403ec; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x4140354ull; f_42bc18c(c);
    c->x[8] = (uint32_t)(0x681u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_41403ec; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_414037c; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(0xe81u);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_41403ec; }
L_414037c:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x17eb4u);
    g_st64_u(c, 0xbf7u);
    c->x[30] = 0x4140394ull; f_42c845c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41403ec; }
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x17eb4u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x41403b4ull; f_42bcc9c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41403ec; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_41403e0; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ldst_s(c, 0x10688u);
L_41403e0:;
    g_ld64_u(c, 0xbe9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
L_41403ec:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4140408(Cpu *c) {
    FN_ENTER(0x4140408ull);
L_4140408:;
    g_addsub_is(c, 0x6c3fu);
    if (COND_CC(c)) { goto L_414042c; }
    g_ldst_s(c, 0x11408u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ldst_s(c, 0x10408u);
L_414042c:;
    return;
}
void f_4140430(Cpu *c) {
    FN_ENTER(0x4140430ull);
L_4140430:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x74u);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x414046cull; f_42c80ec(c);
    c->x[8] = (uint32_t)(0x481u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140530; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x4140484ull; f_42bc18c(c);
    c->x[8] = (uint32_t)(0x681u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4140530; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_41404ac; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(0xe81u);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_4140530; }
L_41404ac:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x17eb4u);
    g_st64_u(c, 0xbf7u);
    c->x[30] = 0x41404c4ull; f_42c845c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140530; }
    g_ld64_u(c, 0xbe8u);
    g_stp64_d(c, 0x17eb4u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x183e2u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2c8u);
    c->x[8] = (uint64_t)(__builtin_bswap64(c->x[8]));
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x41404f8ull; f_42c78dc(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140530; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_4140524; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ldst_s(c, 0x10688u);
L_4140524:;
    g_ld64_u(c, 0xbe9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
L_4140530:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_414054c(Cpu *c) {
    FN_ENTER(0x414054cull);
L_414054c:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x37u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x414058cull; f_42c80ec(c);
    c->x[8] = (uint32_t)(0x481u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414063c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x41405a4ull; f_42bc18c(c);
    c->x[8] = (uint32_t)(0x681u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_414063c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_41405cc; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(0xe81u);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_414063c; }
L_41405cc:;
    g_ld32_u(c, 0x1be2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x17eb4u);
    g_st64_u(c, 0xbf6u);
    c->x[30] = 0x41405e4ull; f_42c845c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414063c; }
    g_ld64_u(c, 0xbe8u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x17eb4u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x4140604ull; f_42be04c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_414063c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_4140630; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ldst_s(c, 0x10688u);
L_4140630:;
    g_ld64_u(c, 0xbe9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
L_414063c:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_ld64_u(c, 0x17f7u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_414065c(Cpu *c) {
    FN_ENTER(0x414065cull);
L_414065c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x7ffu);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x74u);
    c->x[30] = 0x414069cull; f_42c057c(c);
    c->x[8] = (uint32_t)(0x881u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140768; }
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x41406b4ull; f_42c80ec(c);
    c->x[8] = (uint32_t)(0x481u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140768; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x41406ccull; f_42bc18c(c);
    c->x[8] = (uint32_t)(0x681u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4140768; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_41406f4; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(0xe81u);
    g_addsub_is(c, 0xc693fu);
    if (COND_HI(c)) { goto L_4140768; }
L_41406f4:;
    g_ld32_u(c, 0x2be2u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x57eb4u);
    g_st64_u(c, 0x13f7u);
    c->x[30] = 0x414070cull; f_42c845c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140768; }
    g_ld64_u(c, 0x13e8u);
    g_ld32_u(c, 0xbe2u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x57eb4u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x4140730ull; f_42c845c(c);
    c->x[8] = (uint32_t)(0xc81u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140768; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_414075c; }
    g_ldst_s(c, 0x11688u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_ldst_s(c, 0x10688u);
L_414075c:;
    g_ld64_u(c, 0x13e9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
L_4140768:;
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4140784(Cpu *c) {
    FN_ENTER(0x4140784ull);
L_4140784:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[19] = 0x469ddb0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41407b0ull; f_42c54ec(c);
    c->x[8] = 0x469d968ull;
    c->x[24] = (uint64_t)(0x46be000ull);
    g_ldp64_d(c, 0x52149u);
    c->x[20] = (uint64_t)(0x469d000ull);
    g_ldp64_d(c, 0x1210bu);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57d49u);
    g_addi64(c, 0x3f6u);
    g_stp64_d(c, 0x17d0bu);
    g_ld64_u(c, 0x19318u);
    g_addi64(c, 0x990294u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0x1015u);
    goto L_4140850;
L_41407ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0x3fffffu);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_4140920; }
    g_addi64(c, 0x82b5u);
    g_addsub_is(c, 0x40ebfu);
    if (COND_NE(c)) { goto L_4140850; }
    goto L_4140944;
L_4140808:;
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x383e1u);
    g_st64_u(c, 0x1fffu);
    c->x[30] = 0x4140818ull; f_42ccccc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4140838; }
    c->x[26] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_4140884; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4140834u);
    goto L_4140884;
L_4140838:;
    g_ld64_u(c, 0x1fe8u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x4a77u);
    g_stp64_d(c, 0x154e98u);
    g_st64_u(c, 0x1268u);
    goto L_4140884;
L_4140850:;
    g_ldst_x(c, 0x1bd6c8u);
    g_addi64(c, 0x28260u);
    g_stp64_d(c, 0x97d14u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x4140864ull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4140808; }
    g_ld64_u(c, 0x2a69u);
    if (c->x[9] != 0) { goto L_4140878; }
    g_stp64_d(c, 0x154e98u);
L_4140878:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4a68u);
L_4140884:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x414088cull; f_42bd2ec(c);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_41407ec; }
    g_ld64_u(c, 0x1273u);
    if (c->x[19] == 0) { goto L_41408c4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41408a8u);
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_st64_u(c, 0x26113u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41408c0u);
    goto L_41408cc;
L_41408c4:;
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_st64_u(c, 0x2611fu);
L_41408cc:;
    g_addi64(c, 0x168293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41408d8ull; f_42c54ec(c);
    g_ld32_u(c, 0x16288u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_4140944; }
    g_addi64(c, 0x110280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41408f0ull; f_42bd4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41408f8ull; f_42bd2ec(c);
    c->x[0] = 0x469ddb0ull;
    c->x[30] = 0x4140904ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_4140920:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x203e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0x23fau);
    c->x[30] = 0x4140944ull; f_42c0c6c(c);
L_4140944:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414095cull; f_42c293c(c);
    TAIL_CALL(f_414095c(c));
}
void f_414095c(Cpu *c) {
    FN_ENTER(0x414095cull);
L_414095c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x469ddb0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4140978ull; f_42c54ec(c);
    c->x[20] = (uint64_t)(0x46fc000ull);
    g_ld64_u(c, 0x26280u);
    if (c->x[0] == 0) { goto L_4140994; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4140990u);
    g_st64_u(c, 0x2629fu);
L_4140994:;
    g_addi64(c, 0x28274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41409a0ull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_41409d8; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41409c0u);
    g_ld64_u(c, 0x2a68u);
    g_st64_u(c, 0x127fu);
    if (c->x[8] == 0) { goto L_41409d4; }
    g_ld64_u(c, 0x2e60u);
    rt_blr(c, 8, 0x41409d4u);
L_41409d4:;
    g_stp64_d(c, 0x154fffu);
L_41409d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41409e0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41409f0(Cpu *c) {
    FN_ENTER(0x41409f0ull);
L_41409f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x469ddb0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4140a0cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_ld64_u(c, 0x26114u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4140a1cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4140a2c(Cpu *c) {
    FN_ENTER(0x4140a2cull);
L_4140a2c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x31bu);
    g_addi64(c, 0x8373u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x4140a64ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_4140a74; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_4140aac;
L_4140a74:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x4140a94ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4140aac:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x4140ab8ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_4140acc; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_4140acc:;
    g_ld64_r(c, 28, 0x46be828u);
    g_addi64(c, 0x128374u);
    g_addi64(c, 0x188368u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x9368u);
    g_addi64(c, 0x10389u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x110375u);
    g_st64_u(c, 0x8b69u);
    c->x[30] = 0x4140afcull; f_42c212c(c);
    g_addi64(c, 0x148376u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4140b08ull; f_42cc91c(c);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x168379u);
    g_stp64_d(c, 0x556d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0x9368u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0x9368u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xb368u);
    c->x[30] = 0x4140be4ull; f_42c212c(c);
    g_st32_u(c, 0x18b7fu);
    g_st32_u(c, 0x19b7fu);
    g_st32_u(c, 0x1ab7fu);
    g_st32_u(c, 0x1bb7fu);
    g_st32_u(c, 0x1cb7fu);
    g_st32_u(c, 0x1db7fu);
    g_st32_u(c, 0x1eb7fu);
    g_st32_u(c, 0x1fb7fu);
    g_st32_u(c, 0x20b7fu);
    g_st32_u(c, 0x21b7fu);
    g_st32_u(c, 0x22b7fu);
    g_st32_u(c, 0x23b7fu);
    g_st32_u(c, 0x24b7fu);
    g_st32_u(c, 0x25b7fu);
    g_st32_u(c, 0x26b7fu);
    g_st32_u(c, 0x27b7fu);
    g_st64_u(c, 0x3ffu);
    g_ldp64_d(c, 0x3631au);
    c->x[30] = 0x4140c30ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4140c40ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4140c4c; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4140c64;
L_4140c4c:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x4140c60ull; f_42bc61c(c);
    g_mov64(c, 0x18u);
L_4140c64:;
    c->x[30] = 0x4140c68ull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_4140c78; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_4140ca0;
L_4140c78:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2e0u);
    g_st64_u(c, 0x2e8u);
    if (c->x[0] == 0) { goto L_4140c98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4140c98u);
L_4140c98:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_4140ca0:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_4140cb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4140cb4u);
L_4140cb4:;
    if ((uint32_t)c->x[26] != 0) { goto L_4140d24; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x8b68u);
    c->x[30] = 0x4140cc8ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4140cd4ull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4140cdcull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4140ce4ull; f_42c4cbc(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4140cecull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4140cf4ull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4140cfcull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_4140d1c; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x4140d18ull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_4140d1c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4140d24ull; f_42bd2ec(c);
L_4140d24:;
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
void f_4140d48(Cpu *c) {
    FN_ENTER(0x4140d48ull);
L_4140d48:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4140d78ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4140d84; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4140e38;
L_4140d84:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x4140da0u);
    if (c->x[0] == 0) { goto L_4140dd4; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46bdd10u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x98108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_4140dd4:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_4140df0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4140df0u);
L_4140df0:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4140dfcull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_4140e20; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x4140e20ull; f_42be6dc(c);
L_4140e20:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4140e28ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_4140e38:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4140e4c(Cpu *c) {
    FN_ENTER(0x4140e4cull);
L_4140e4c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4140e54(Cpu *c) {
    FN_ENTER(0x4140e54ull);
L_4140e54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4140e6cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4140ea0; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4140e7cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_4140ea0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4140eac(Cpu *c) {
    FN_ENTER(0x4140eacull);
L_4140eac:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4140eb4(Cpu *c) {
    FN_ENTER(0x4140eb4ull);
L_4140eb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10549u);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10883u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x2774u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x4140ee0ull; f_42c0f2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4140eec(Cpu *c) {
    FN_ENTER(0x4140eecull);
L_4140eec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10949u);
    g_mov64(c, 0x88u);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0x2775u);
    g_mov64(c, 0x143u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4140f18ull; f_42bcecc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4140f24(Cpu *c) {
    FN_ENTER(0x4140f24ull);
L_4140f24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x27d8u);
    c->x[30] = 0x4140f38ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4140f44(Cpu *c) {
    FN_ENTER(0x4140f44ull);
L_4140f44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x283cu);
    c->x[30] = 0x4140f58ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4140f64(Cpu *c) {
    FN_ENTER(0x4140f64ull);
L_4140f64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x4e84u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x4140f8cull; f_42c98dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4140f98(Cpu *c) {
    FN_ENTER(0x4140f98ull);
L_4140f98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_ldp64_d(c, 0x110c5u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0x4e85u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x4140fc0ull; f_42c1e5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4140fcc(Cpu *c) {
    FN_ENTER(0x4140fccull);
L_4140fcc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x7594u);
    c->x[30] = 0x4140fe0ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4140fec(Cpu *c) {
    FN_ENTER(0x4140fecull);
L_4140fec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9ca4u);
    c->x[30] = 0x4141000ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414100c(Cpu *c) {
    FN_ENTER(0x414100cull);
L_414100c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x9ca5u);
    c->x[30] = 0x4141024ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4141030(Cpu *c) {
    FN_ENTER(0x4141030ull);
L_4141030:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(0x10000u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x5ff4u);
    c->x[30] = 0x4141048ull; f_42c60ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4141054(Cpu *c) {
    FN_ENTER(0x4141054ull);
L_4141054:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4141064(Cpu *c) {
    FN_ENTER(0x4141064ull);
L_4141064:;
    g_addi64(c, 0x18400u);
    return;
}
void f_414106c(Cpu *c) {
    FN_ENTER(0x414106cull);
L_414106c:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e5u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x3cu);
    rt_blr(c, 8, 0x41410bcu);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41410c8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x7b8108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414110c; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_414110c:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x9ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f19u);
    c->x[30] = 0x414113cull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_414114c; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4141200;
L_414114c:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x909u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f40915u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x41411a8ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4141200; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41411bcull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4141238; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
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
L_4141200:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4141214u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4141238:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4141250ull; f_42c293c(c);
    TAIL_CALL(f_4141250(c));
}
void f_4141250(Cpu *c) {
    FN_ENTER(0x4141250ull);
L_4141250:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e6u);
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x413u);
    g_st32_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xb9u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x41412a8u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41412b4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x7f0108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x12u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41412f8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_41412f8:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x9ull);
    c->x[5] = (uint32_t)(0x48u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x57f75u);
    g_stp64_d(c, 0x97f3au);
    c->x[30] = 0x4141328ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4141338; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4141404;
L_4141338:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x111fu);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x7eau);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x110au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f0010au);
    c->x[10] = (uint32_t)(0x28u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_st64_u(c, 0x909u);
    g_ld32_u(c, 0x7e9u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f40909u);
    c->x[30] = 0x41413acull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4141404; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41413c0ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414143c; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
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
L_4141404:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4141418u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_414143c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4141454ull; f_42c293c(c);
    TAIL_CALL(f_4141454(c));
}
void f_4141454(Cpu *c) {
    FN_ENTER(0x4141454ull);
L_4141454:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e3u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x3cu);
    rt_blr(c, 8, 0x41414a4u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41414b0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x828108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41414f0; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_41414f0:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x9ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f19u);
    c->x[30] = 0x4141520ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4141530; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_41415e4;
L_4141530:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x909u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f40915u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x414158cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_41415e4; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41415a0ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414161c; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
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
L_41415e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41415f8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_414161c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4141634ull; f_42c293c(c);
    TAIL_CALL(f_4141634(c));
}
void f_4141634(Cpu *c) {
    FN_ENTER(0x4141634ull);
L_4141634:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e4u);
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x413u);
    g_st32_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x414168cu);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4141698ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x12u);
    g_addi64(c, 0x860108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41416d8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_41416d8:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x9ull);
    c->x[5] = (uint32_t)(0x48u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x57f75u);
    g_stp64_d(c, 0x97f3au);
    c->x[30] = 0x4141708ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4141718; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_41417e4;
L_4141718:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x111fu);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x7eau);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x110au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f0010au);
    c->x[10] = (uint32_t)(0x28u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_st64_u(c, 0x909u);
    g_ld32_u(c, 0x7e9u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f40909u);
    c->x[30] = 0x414178cull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_41417e4; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41417a0ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414181c; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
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
L_41417e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41417f8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_414181c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4141834ull; f_42c293c(c);
    TAIL_CALL(f_4141834(c));
}
void f_4141834(Cpu *c) {
    FN_ENTER(0x4141834ull);
L_4141834:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4141874u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x414187cull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272eau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x41418d4ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4141944; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41418e8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4141978; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414193c; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4141944; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x288u);
    goto L_4141944;
L_414193c:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4141944:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4141958u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4141978:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4141990ull; f_42c293c(c);
    TAIL_CALL(f_4141990(c));
}
void f_4141990(Cpu *c) {
    FN_ENTER(0x4141990ull);
L_4141990:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x168275u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x110274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8a68u);
    c->x[30] = 0x41419c4ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41419d0ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41419d8ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41419e0ull; f_42c4cbc(c);
    g_addi64(c, 0x148260u);
    c->x[30] = 0x41419e8ull; f_42c681c(c);
    g_addi64(c, 0x128260u);
    c->x[30] = 0x41419f0ull; f_42c4cbc(c);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41419fcull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_4141a1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x4141a18ull; f_42c297c(c);
    g_st64_u(c, 0x27fu);
L_4141a1c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4141a30(Cpu *c) {
    FN_ENTER(0x4141a30ull);
L_4141a30:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141a40ull; f_42bee7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141a54; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141a54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141a74ull; f_42c0c6c(c);
    TAIL_CALL(f_4141a74(c));
}
void f_4141a74(Cpu *c) {
    FN_ENTER(0x4141a74ull);
L_4141a74:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141a84ull; f_42ce1fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141a98; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141a98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141ab8ull; f_42c0c6c(c);
    TAIL_CALL(f_4141ab8(c));
}
void f_4141ab8(Cpu *c) {
    FN_ENTER(0x4141ab8ull);
L_4141ab8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141ac8ull; f_42c2c2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141adc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141adc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141afcull; f_42c0c6c(c);
    TAIL_CALL(f_4141afc(c));
}
void f_4141afc(Cpu *c) {
    FN_ENTER(0x4141afcull);
L_4141afc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141b0cull; f_42c613c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141b20; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141b20:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141b40ull; f_42c0c6c(c);
    TAIL_CALL(f_4141b40(c));
}
void f_4141b40(Cpu *c) {
    FN_ENTER(0x4141b40ull);
L_4141b40:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x47a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4141b60ull; f_42c35ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141b78; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141b78:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141b98ull; f_42c0c6c(c);
    TAIL_CALL(f_4141b98(c));
}
void f_4141b98(Cpu *c) {
    FN_ENTER(0x4141b98ull);
L_4141b98:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141ba8ull; f_42c1e3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141bbc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141bbc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141bdcull; f_42c0c6c(c);
    TAIL_CALL(f_4141bdc(c));
}
void f_4141bdc(Cpu *c) {
    FN_ENTER(0x4141bdcull);
L_4141bdc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4141bf4ull; f_42c838c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141c0c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141c0c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141c2cull; f_42c0c6c(c);
    TAIL_CALL(f_4141c2c(c));
}
void f_4141c2c(Cpu *c) {
    FN_ENTER(0x4141c2cull);
L_4141c2c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x4141c40ull; f_42bfacc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141c54; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141c54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141c74ull; f_42c0c6c(c);
    TAIL_CALL(f_4141c74(c));
}
void f_4141c74(Cpu *c) {
    FN_ENTER(0x4141c74ull);
L_4141c74:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141c84ull; f_42cd4cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141c98; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141c98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141cb8ull; f_42c0c6c(c);
    TAIL_CALL(f_4141cb8(c));
}
void f_4141cb8(Cpu *c) {
    FN_ENTER(0x4141cb8ull);
L_4141cb8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141cc8ull; f_42bebcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141cdc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141cdc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141cfcull; f_42c0c6c(c);
    TAIL_CALL(f_4141cfc(c));
}
void f_4141cfc(Cpu *c) {
    FN_ENTER(0x4141cfcull);
L_4141cfc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141d0cull; f_42c642c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4141d3c; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4141d44; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4141d44; }
L_4141d3c:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141d54; }
L_4141d44:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4141d54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141d74ull; f_42c0c6c(c);
    TAIL_CALL(f_4141d74(c));
}
void f_4141d74(Cpu *c) {
    FN_ENTER(0x4141d74ull);
L_4141d74:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141d84ull; f_42c94ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141d98; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141d98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141db8ull; f_42c0c6c(c);
    TAIL_CALL(f_4141db8(c));
}
void f_4141db8(Cpu *c) {
    FN_ENTER(0x4141db8ull);
L_4141db8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141dc8ull; f_42c014c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4141df8; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4141e00; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4141e00; }
L_4141df8:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141e10; }
L_4141e00:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4141e10:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141e30ull; f_42c0c6c(c);
    TAIL_CALL(f_4141e30(c));
}
void f_4141e30(Cpu *c) {
    FN_ENTER(0x4141e30ull);
L_4141e30:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4141e58ull; f_42c2d7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141e70; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141e70:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141e90ull; f_42c0c6c(c);
    TAIL_CALL(f_4141e90(c));
}
void f_4141e90(Cpu *c) {
    FN_ENTER(0x4141e90ull);
L_4141e90:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141ea0ull; f_42c686c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141eb4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141eb4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141ed4ull; f_42c0c6c(c);
    TAIL_CALL(f_4141ed4(c));
}
void f_4141ed4(Cpu *c) {
    FN_ENTER(0x4141ed4ull);
L_4141ed4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4141eecull; f_42c62ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141f04; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141f04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141f24ull; f_42c0c6c(c);
    TAIL_CALL(f_4141f24(c));
}
void f_4141f24(Cpu *c) {
    FN_ENTER(0x4141f24ull);
L_4141f24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x4141f38ull; f_42c7f2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141f4c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141f4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141f6cull; f_42c0c6c(c);
    TAIL_CALL(f_4141f6c(c));
}
void f_4141f6c(Cpu *c) {
    FN_ENTER(0x4141f6cull);
L_4141f6c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141f7cull; f_42c3b4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141f90; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141f90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141fb0ull; f_42c0c6c(c);
    TAIL_CALL(f_4141fb0(c));
}
void f_4141fb0(Cpu *c) {
    FN_ENTER(0x4141fb0ull);
L_4141fb0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4141fc0ull; f_42cbf3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4141fd4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4141fd4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4141ff4ull; f_42c0c6c(c);
    TAIL_CALL(f_4141ff4(c));
}
void f_4141ff4(Cpu *c) {
    FN_ENTER(0x4141ff4ull);
L_4141ff4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414200cull; f_42bff0c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142024; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142024:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142044ull; f_42c0c6c(c);
    TAIL_CALL(f_4142044(c));
}
void f_4142044(Cpu *c) {
    FN_ENTER(0x4142044ull);
L_4142044:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414205cull; f_42cbd8c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142074; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142074:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142094ull; f_42c0c6c(c);
    TAIL_CALL(f_4142094(c));
}
void f_4142094(Cpu *c) {
    FN_ENTER(0x4142094ull);
L_4142094:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41420acull; f_42cd14c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41420c4; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41420c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41420e4ull; f_42c0c6c(c);
    TAIL_CALL(f_41420e4(c));
}
void f_41420e4(Cpu *c) {
    FN_ENTER(0x41420e4ull);
L_41420e4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41420f4ull; f_42bcb3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142108; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142108:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142128ull; f_42c0c6c(c);
    TAIL_CALL(f_4142128(c));
}
void f_4142128(Cpu *c) {
    FN_ENTER(0x4142128ull);
L_4142128:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142138ull; f_42bcbec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414214c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414214c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414216cull; f_42c0c6c(c);
    TAIL_CALL(f_414216c(c));
}
void f_414216c(Cpu *c) {
    FN_ENTER(0x414216cull);
L_414216c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414217cull; f_42c7cdc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142190; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142190:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41421b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41421b0(c));
}
void f_41421b0(Cpu *c) {
    FN_ENTER(0x41421b0ull);
L_41421b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41421c8ull; f_42ca6fc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41421e0; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41421e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142200ull; f_42c0c6c(c);
    TAIL_CALL(f_4142200(c));
}
void f_4142200(Cpu *c) {
    FN_ENTER(0x4142200ull);
L_4142200:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142210ull; f_42c1c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142224; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142224:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142244ull; f_42c0c6c(c);
    TAIL_CALL(f_4142244(c));
}
void f_4142244(Cpu *c) {
    FN_ENTER(0x4142244ull);
L_4142244:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142254ull; f_42c858c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142268; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142268:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142288ull; f_42c0c6c(c);
    TAIL_CALL(f_4142288(c));
}
void f_4142288(Cpu *c) {
    FN_ENTER(0x4142288ull);
L_4142288:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142298ull; f_42c5b6c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41422ac; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41422ac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41422ccull; f_42c0c6c(c);
    TAIL_CALL(f_41422cc(c));
}
void f_41422cc(Cpu *c) {
    FN_ENTER(0x41422ccull);
L_41422cc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41422dcull; f_42bf0fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41422f0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41422f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142310ull; f_42c0c6c(c);
    TAIL_CALL(f_4142310(c));
}
void f_4142310(Cpu *c) {
    FN_ENTER(0x4142310ull);
L_4142310:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142320ull; f_42c1f8c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142334; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142334:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142354ull; f_42c0c6c(c);
    TAIL_CALL(f_4142354(c));
}
void f_4142354(Cpu *c) {
    FN_ENTER(0x4142354ull);
L_4142354:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x414236cull; f_42bf30c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142384; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142384:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41423a4ull; f_42c0c6c(c);
    TAIL_CALL(f_41423a4(c));
}
void f_41423a4(Cpu *c) {
    FN_ENTER(0x41423a4ull);
L_41423a4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x41423b8ull; f_42c086c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41423cc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41423cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41423ecull; f_42c0c6c(c);
    TAIL_CALL(f_41423ec(c));
}
void f_41423ec(Cpu *c) {
    FN_ENTER(0x41423ecull);
L_41423ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41423fcull; f_42c88fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142410; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142410:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142430ull; f_42c0c6c(c);
    TAIL_CALL(f_4142430(c));
}
void f_4142430(Cpu *c) {
    FN_ENTER(0x4142430ull);
L_4142430:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142440ull; f_42c8cac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142454; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142454:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142474ull; f_42c0c6c(c);
    TAIL_CALL(f_4142474(c));
}
void f_4142474(Cpu *c) {
    FN_ENTER(0x4142474ull);
L_4142474:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142484ull; f_42c4bcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142498; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142498:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41424b8ull; f_42c0c6c(c);
    TAIL_CALL(f_41424b8(c));
}
void f_41424b8(Cpu *c) {
    FN_ENTER(0x41424b8ull);
L_41424b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41424c8ull; f_42c611c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41424dc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41424dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41424fcull; f_42c0c6c(c);
    TAIL_CALL(f_41424fc(c));
}
void f_41424fc(Cpu *c) {
    FN_ENTER(0x41424fcull);
L_41424fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414250cull; f_42bc29c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142520; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142520:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142540ull; f_42c0c6c(c);
    TAIL_CALL(f_4142540(c));
}
void f_4142540(Cpu *c) {
    FN_ENTER(0x4142540ull);
L_4142540:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142550ull; f_42c1c2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142564; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142564:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142584ull; f_42c0c6c(c);
    TAIL_CALL(f_4142584(c));
}
void f_4142584(Cpu *c) {
    FN_ENTER(0x4142584ull);
L_4142584:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142594ull; f_42c5e2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41425a8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41425a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41425c8ull; f_42c0c6c(c);
    TAIL_CALL(f_41425c8(c));
}
void f_41425c8(Cpu *c) {
    FN_ENTER(0x41425c8ull);
L_41425c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41425d8ull; f_42bfa6c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41425ec; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41425ec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414260cull; f_42c0c6c(c);
    TAIL_CALL(f_414260c(c));
}
void f_414260c(Cpu *c) {
    FN_ENTER(0x414260cull);
L_414260c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414261cull; f_42bcd5c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142630; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142630:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142650ull; f_42c0c6c(c);
    TAIL_CALL(f_4142650(c));
}
void f_4142650(Cpu *c) {
    FN_ENTER(0x4142650ull);
L_4142650:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142660ull; f_42c98ec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4142690; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142698; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142698; }
L_4142690:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41426a8; }
L_4142698:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41426a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41426c8ull; f_42c0c6c(c);
    TAIL_CALL(f_41426c8(c));
}
void f_41426c8(Cpu *c) {
    FN_ENTER(0x41426c8ull);
L_41426c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41426d8ull; f_42ca49c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4142708; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142710; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142710; }
L_4142708:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142720; }
L_4142710:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4142720:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142740ull; f_42c0c6c(c);
    TAIL_CALL(f_4142740(c));
}
void f_4142740(Cpu *c) {
    FN_ENTER(0x4142740ull);
L_4142740:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142750ull; f_42c54fc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4142780; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142788; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142788; }
L_4142780:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142798; }
L_4142788:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4142798:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41427b8ull; f_42c0c6c(c);
    TAIL_CALL(f_41427b8(c));
}
void f_41427b8(Cpu *c) {
    FN_ENTER(0x41427b8ull);
L_41427b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41427c8ull; f_42bd90c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_41427f8; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142800; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142800; }
L_41427f8:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142810; }
L_4142800:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4142810:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142830ull; f_42c0c6c(c);
    TAIL_CALL(f_4142830(c));
}
void f_4142830(Cpu *c) {
    FN_ENTER(0x4142830ull);
L_4142830:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4142848ull; f_42bd14c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142860; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142860:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142880ull; f_42c0c6c(c);
    TAIL_CALL(f_4142880(c));
}
void f_4142880(Cpu *c) {
    FN_ENTER(0x4142880ull);
L_4142880:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x4142894ull; f_42cce4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41428a8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41428a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41428c8ull; f_42c0c6c(c);
    TAIL_CALL(f_41428c8(c));
}
void f_41428c8(Cpu *c) {
    FN_ENTER(0x41428c8ull);
L_41428c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41428f0ull; f_42c289c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142908; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142908:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142928ull; f_42c0c6c(c);
    TAIL_CALL(f_4142928(c));
}
void f_4142928(Cpu *c) {
    FN_ENTER(0x4142928ull);
L_4142928:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142938ull; f_42c511c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414294c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414294c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414296cull; f_42c0c6c(c);
    TAIL_CALL(f_414296c(c));
}
void f_414296c(Cpu *c) {
    FN_ENTER(0x414296cull);
L_414296c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414297cull; f_42bf6ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142990; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142990:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41429b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41429b0(c));
}
void f_41429b0(Cpu *c) {
    FN_ENTER(0x41429b0ull);
L_41429b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41429c0ull; f_42bd33c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41429d4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41429d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41429f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41429f4(c));
}
void f_41429f4(Cpu *c) {
    FN_ENTER(0x41429f4ull);
L_41429f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142a04ull; f_42ccb7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142a18; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142a18:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142a38ull; f_42c0c6c(c);
    TAIL_CALL(f_4142a38(c));
}
void f_4142a38(Cpu *c) {
    FN_ENTER(0x4142a38ull);
L_4142a38:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142a48ull; f_42cd54c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4142a78; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142a80; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142a80; }
L_4142a78:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142a90; }
L_4142a80:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4142a90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142ab0ull; f_42c0c6c(c);
    TAIL_CALL(f_4142ab0(c));
}
void f_4142ab0(Cpu *c) {
    FN_ENTER(0x4142ab0ull);
L_4142ab0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142ac0ull; f_42be20c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4142aec; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfa00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8e00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4142af4; }
L_4142aec:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142b04; }
L_4142af4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4142b04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142b24ull; f_42c0c6c(c);
    TAIL_CALL(f_4142b24(c));
}
void f_4142b24(Cpu *c) {
    FN_ENTER(0x4142b24ull);
L_4142b24:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x1u);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x4142b48ull; f_42ca47c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142c4c; }
    g_ldst_s(c, 0x1f81faau);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_4142c2c; }
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_NE(c)) { goto L_4142c30; }
    g_ld8_u(c, 0x669u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 8) & 0xffffffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 8) & 0xffull);
    if ((uint32_t)c->x[11] == 0) { goto L_4142c30; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_4142c30; }
    g_ld8_u(c, 0xa69u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 16) & 0xffffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 16) & 0xffull);
    if ((uint32_t)c->x[11] == 0) { goto L_4142c30; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_4142c30; }
    g_ld8_u(c, 0xe69u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 24) & 0xffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 24) & 0xffull);
    if ((uint32_t)c->x[11] == 0) { goto L_4142c30; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_4142c30; }
    g_ld8_u(c, 0x1269u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffull);
    if ((uint32_t)c->x[11] == 0) { goto L_4142c30; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_4142c30; }
    g_ld8_u(c, 0x1669u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 40) & 0xffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 40) & 0xffull);
    if ((uint32_t)c->x[11] == 0) { goto L_4142c30; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_4142c30; }
    g_ld8_u(c, 0x1a69u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 48) & 0xffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 48) & 0xffull);
    if ((uint32_t)c->x[11] == 0) { goto L_4142c30; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_4142c30; }
    g_ld8_u(c, 0x1e69u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 56) & 0xffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    g_csel(c, 0xa509u);
    goto L_4142c30;
L_4142c2c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_4142c30:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x303ffu);
    return;
L_4142c4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142c6cull; f_42c0c6c(c);
    TAIL_CALL(f_4142c6c(c));
}
void f_4142c6c(Cpu *c) {
    FN_ENTER(0x4142c6cull);
L_4142c6c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4142c8cull; f_42ca47c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142ca4; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142ca4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142cc4ull; f_42c0c6c(c);
    TAIL_CALL(f_4142cc4(c));
}
void f_4142cc4(Cpu *c) {
    FN_ENTER(0x4142cc4ull);
L_4142cc4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142cd4ull; f_42c1fec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142ce8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142ce8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142d08ull; f_42c0c6c(c);
    TAIL_CALL(f_4142d08(c));
}
void f_4142d08(Cpu *c) {
    FN_ENTER(0x4142d08ull);
L_4142d08:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4142d30ull; f_42caa4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142d48; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142d48:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142d68ull; f_42c0c6c(c);
    TAIL_CALL(f_4142d68(c));
}
void f_4142d68(Cpu *c) {
    FN_ENTER(0x4142d68ull);
L_4142d68:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4142d80ull; f_42bc70c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142d98; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142d98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142db8ull; f_42c0c6c(c);
    TAIL_CALL(f_4142db8(c));
}
void f_4142db8(Cpu *c) {
    FN_ENTER(0x4142db8ull);
L_4142db8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142dc8ull; f_42bfcfc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142ddc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142ddc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142dfcull; f_42c0c6c(c);
    TAIL_CALL(f_4142dfc(c));
}
void f_4142dfc(Cpu *c) {
    FN_ENTER(0x4142dfcull);
L_4142dfc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4142e14ull; f_42befcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142e2c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142e2c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142e4cull; f_42c0c6c(c);
    TAIL_CALL(f_4142e4c(c));
}
void f_4142e4c(Cpu *c) {
    FN_ENTER(0x4142e4cull);
L_4142e4c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142e5cull; f_42c0edc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142e70; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142e70:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142e90ull; f_42c0c6c(c);
    TAIL_CALL(f_4142e90(c));
}
void f_4142e90(Cpu *c) {
    FN_ENTER(0x4142e90ull);
L_4142e90:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4142ea8ull; f_42c7a9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142ec0; }
    v_ld_s(c, 0xfe0ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142ec0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142ee0ull; f_42c0c6c(c);
    TAIL_CALL(f_4142ee0(c));
}
void f_4142ee0(Cpu *c) {
    FN_ENTER(0x4142ee0ull);
L_4142ee0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142ef0ull; f_42bf9dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142f04; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142f04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142f24ull; f_42c0c6c(c);
    TAIL_CALL(f_4142f24(c));
}
void f_4142f24(Cpu *c) {
    FN_ENTER(0x4142f24ull);
L_4142f24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4142f4cull; f_42c62cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142f64; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142f64:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142f84ull; f_42c0c6c(c);
    TAIL_CALL(f_4142f84(c));
}
void f_4142f84(Cpu *c) {
    FN_ENTER(0x4142f84ull);
L_4142f84:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142f94ull; f_42cb10c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142fa8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142fa8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4142fc8ull; f_42c0c6c(c);
    TAIL_CALL(f_4142fc8(c));
}
void f_4142fc8(Cpu *c) {
    FN_ENTER(0x4142fc8ull);
L_4142fc8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4142fd8ull; f_42c926c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4142fec; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4142fec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414300cull; f_42c0c6c(c);
    TAIL_CALL(f_414300c(c));
}
void f_414300c(Cpu *c) {
    FN_ENTER(0x414300cull);
L_414300c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414301cull; f_42c87bc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_414304c; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143054; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143054; }
L_414304c:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143064; }
L_4143054:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4143064:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143084ull; f_42c0c6c(c);
    TAIL_CALL(f_4143084(c));
}
void f_4143084(Cpu *c) {
    FN_ENTER(0x4143084ull);
L_4143084:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143094ull; f_42cc14c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_41430c4; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41430cc; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41430cc; }
L_41430c4:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41430dc; }
L_41430cc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41430dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41430fcull; f_42c0c6c(c);
    TAIL_CALL(f_41430fc(c));
}
void f_41430fc(Cpu *c) {
    FN_ENTER(0x41430fcull);
L_41430fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414310cull; f_42c1aec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_414313c; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143144; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143144; }
L_414313c:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143154; }
L_4143144:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4143154:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143174ull; f_42c0c6c(c);
    TAIL_CALL(f_4143174(c));
}
void f_4143174(Cpu *c) {
    FN_ENTER(0x4143174ull);
L_4143174:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143184ull; f_42bd66c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_41431b4; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41431bc; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41431bc; }
L_41431b4:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41431cc; }
L_41431bc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41431cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41431ecull; f_42c0c6c(c);
    TAIL_CALL(f_41431ec(c));
}
void f_41431ec(Cpu *c) {
    FN_ENTER(0x41431ecull);
L_41431ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4143214ull; f_42cc2cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414322c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414322c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414324cull; f_42c0c6c(c);
    TAIL_CALL(f_414324c(c));
}
void f_414324c(Cpu *c) {
    FN_ENTER(0x414324cull);
L_414324c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414325cull; f_42cb11c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143270; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143270:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143290ull; f_42c0c6c(c);
    TAIL_CALL(f_4143290(c));
}
void f_4143290(Cpu *c) {
    FN_ENTER(0x4143290ull);
L_4143290:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x41432a8ull; f_42be71c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41432c0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41432c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41432e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41432e0(c));
}
void f_41432e0(Cpu *c) {
    FN_ENTER(0x41432e0ull);
L_41432e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x41432f4ull; f_42c436c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143308; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143308:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143328ull; f_42c0c6c(c);
    TAIL_CALL(f_4143328(c));
}
void f_4143328(Cpu *c) {
    FN_ENTER(0x4143328ull);
L_4143328:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4143340ull; f_42c575c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143358; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143358:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143378ull; f_42c0c6c(c);
    TAIL_CALL(f_4143378(c));
}
void f_4143378(Cpu *c) {
    FN_ENTER(0x4143378ull);
L_4143378:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x414338cull; f_42c16cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41433a0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41433a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41433c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41433c0(c));
}
void f_41433c0(Cpu *c) {
    FN_ENTER(0x41433c0ull);
L_41433c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41433d0ull; f_42cc3fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41433e4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41433e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143404ull; f_42c0c6c(c);
    TAIL_CALL(f_4143404(c));
}
void f_4143404(Cpu *c) {
    FN_ENTER(0x4143404ull);
L_4143404:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143414ull; f_42c8eec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143428; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143428:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143448ull; f_42c0c6c(c);
    TAIL_CALL(f_4143448(c));
}
void f_4143448(Cpu *c) {
    FN_ENTER(0x4143448ull);
L_4143448:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4143470ull; f_42c7e2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143488; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143488:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41434a8ull; f_42c0c6c(c);
    TAIL_CALL(f_41434a8(c));
}
void f_41434a8(Cpu *c) {
    FN_ENTER(0x41434a8ull);
L_41434a8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41434b8ull; f_42c062c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41434cc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41434cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41434ecull; f_42c0c6c(c);
    TAIL_CALL(f_41434ec(c));
}
void f_41434ec(Cpu *c) {
    FN_ENTER(0x41434ecull);
L_41434ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4143504ull; f_42caaac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414351c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414351c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414353cull; f_42c0c6c(c);
    TAIL_CALL(f_414353c(c));
}
void f_414353c(Cpu *c) {
    FN_ENTER(0x414353cull);
L_414353c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x4143550ull; f_42c910c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143564; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143564:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143584ull; f_42c0c6c(c);
    TAIL_CALL(f_4143584(c));
}
void f_4143584(Cpu *c) {
    FN_ENTER(0x4143584ull);
L_4143584:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x414359cull; f_42be39c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41435b4; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41435b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41435d4ull; f_42c0c6c(c);
    TAIL_CALL(f_41435d4(c));
}
void f_41435d4(Cpu *c) {
    FN_ENTER(0x41435d4ull);
L_41435d4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x41435e8ull; f_42c37cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41435fc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41435fc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414361cull; f_42c0c6c(c);
    TAIL_CALL(f_414361c(c));
}
void f_414361c(Cpu *c) {
    FN_ENTER(0x414361cull);
L_414361c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4143634ull; f_42cc7fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414364c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414364c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414366cull; f_42c0c6c(c);
    TAIL_CALL(f_414366c(c));
}
void f_414366c(Cpu *c) {
    FN_ENTER(0x414366cull);
L_414366c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414367cull; f_42c3cac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143690; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143690:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41436b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41436b0(c));
}
void f_41436b0(Cpu *c) {
    FN_ENTER(0x41436b0ull);
L_41436b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41436c0ull; f_42c99ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41436d4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41436d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41436f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41436f4(c));
}
void f_41436f4(Cpu *c) {
    FN_ENTER(0x41436f4ull);
L_41436f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143704ull; f_42c9f7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143718; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143718:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143738ull; f_42c0c6c(c);
    TAIL_CALL(f_4143738(c));
}
void f_4143738(Cpu *c) {
    FN_ENTER(0x4143738ull);
L_4143738:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143748ull; f_42c9b9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414375c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414375c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414377cull; f_42c0c6c(c);
    TAIL_CALL(f_414377c(c));
}
void f_414377c(Cpu *c) {
    FN_ENTER(0x414377cull);
L_414377c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4143790ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41437bc; }
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41437a0ull; f_42c859c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41437d4; }
    g_ldst_s(c, 0x1fc1ba8u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41437bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41437d4ull; f_42c293c(c);
L_41437d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41437f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41437f4(c));
}
void f_41437f4(Cpu *c) {
    FN_ENTER(0x41437f4ull);
L_41437f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143804ull; f_42c52fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143818; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143818:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143838ull; f_42c0c6c(c);
    TAIL_CALL(f_4143838(c));
}
void f_4143838(Cpu *c) {
    FN_ENTER(0x4143838ull);
L_4143838:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143848ull; f_42c2fbc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4143878; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143880; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143880; }
L_4143878:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143890; }
L_4143880:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4143890:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41438b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41438b0(c));
}
void f_41438b0(Cpu *c) {
    FN_ENTER(0x41438b0ull);
L_41438b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41438c0ull; f_42bdfcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41438d4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41438d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41438f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41438f4(c));
}
void f_41438f4(Cpu *c) {
    FN_ENTER(0x41438f4ull);
L_41438f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x414390cull; f_42c285c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143924; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143924:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143944ull; f_42c0c6c(c);
    TAIL_CALL(f_4143944(c));
}
void f_4143944(Cpu *c) {
    FN_ENTER(0x4143944ull);
L_4143944:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414396cull; f_42cdd4c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143984; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143984:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41439a4ull; f_42c0c6c(c);
    TAIL_CALL(f_41439a4(c));
}
void f_41439a4(Cpu *c) {
    FN_ENTER(0x41439a4ull);
L_41439a4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    g_mov64(c, 0xbu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    g_mov64(c, 0x161u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x41439dcull; f_42bca0c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41439f4; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41439f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143a14ull; f_42c0c6c(c);
    TAIL_CALL(f_4143a14(c));
}
void f_4143a14(Cpu *c) {
    FN_ENTER(0x4143a14ull);
L_4143a14:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x101u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x4143a34ull; f_42ce12c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143a4c; }
    g_ldp64_d(c, 0x57c20u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_4143a4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143a6cull; f_42c0c6c(c);
    TAIL_CALL(f_4143a6c(c));
}
void f_4143a6c(Cpu *c) {
    FN_ENTER(0x4143a6cull);
L_4143a6c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143a7cull; f_42cdeac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143a90; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143a90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143ab0ull; f_42c0c6c(c);
    TAIL_CALL(f_4143ab0(c));
}
void f_4143ab0(Cpu *c) {
    FN_ENTER(0x4143ab0ull);
L_4143ab0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143ac0ull; f_42be30c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0x2a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4143ad8; }
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143ae8; }
L_4143ad8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4143ae8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143b08ull; f_42c0c6c(c);
    TAIL_CALL(f_4143b08(c));
}
void f_4143b08(Cpu *c) {
    FN_ENTER(0x4143b08ull);
L_4143b08:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4143b28ull; f_42c6c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143b40; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143b40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143b60ull; f_42c0c6c(c);
    TAIL_CALL(f_4143b60(c));
}
void f_4143b60(Cpu *c) {
    FN_ENTER(0x4143b60ull);
L_4143b60:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x141u);
    g_st64_u(c, 0x7ffu);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4143b90ull; f_42cd3fc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143ba8; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143ba8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143bc8ull; f_42c0c6c(c);
    TAIL_CALL(f_4143bc8(c));
}
void f_4143bc8(Cpu *c) {
    FN_ENTER(0x4143bc8ull);
L_4143bc8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143bd8ull; f_42bdcac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143bec; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143bec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143c0cull; f_42c0c6c(c);
    TAIL_CALL(f_4143c0c(c));
}
void f_4143c0c(Cpu *c) {
    FN_ENTER(0x4143c0cull);
L_4143c0c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143c1cull; f_42ca52c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143c30; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143c30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143c50ull; f_42c0c6c(c);
    TAIL_CALL(f_4143c50(c));
}
void f_4143c50(Cpu *c) {
    FN_ENTER(0x4143c50ull);
L_4143c50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143c60ull; f_42bf65c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143c74; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143c74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143c94ull; f_42c0c6c(c);
    TAIL_CALL(f_4143c94(c));
}
void f_4143c94(Cpu *c) {
    FN_ENTER(0x4143c94ull);
L_4143c94:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143ca4ull; f_42c4a4c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143cb8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143cb8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143cd8ull; f_42c0c6c(c);
    TAIL_CALL(f_4143cd8(c));
}
void f_4143cd8(Cpu *c) {
    FN_ENTER(0x4143cd8ull);
L_4143cd8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143ce8ull; f_42c8a1c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4143d18; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143d20; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143d20; }
L_4143d18:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143d30; }
L_4143d20:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4143d30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143d50ull; f_42c0c6c(c);
    TAIL_CALL(f_4143d50(c));
}
void f_4143d50(Cpu *c) {
    FN_ENTER(0x4143d50ull);
L_4143d50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143d60ull; f_42cd62c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4143d90; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143d98; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143d98; }
L_4143d90:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143da8; }
L_4143d98:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4143da8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143dc8ull; f_42c0c6c(c);
    TAIL_CALL(f_4143dc8(c));
}
void f_4143dc8(Cpu *c) {
    FN_ENTER(0x4143dc8ull);
L_4143dc8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143dd8ull; f_42bcf2c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4143e18; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143e20; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143e20; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4143e20; }
L_4143e18:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143e30; }
L_4143e20:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4143e30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143e50ull; f_42c0c6c(c);
    TAIL_CALL(f_4143e50(c));
}
void f_4143e50(Cpu *c) {
    FN_ENTER(0x4143e50ull);
L_4143e50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03a8u);
    c->x[30] = 0x4143e6cull; f_42bce5c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143e84; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143e84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143ea4ull; f_42c0c6c(c);
    TAIL_CALL(f_4143ea4(c));
}
void f_4143ea4(Cpu *c) {
    FN_ENTER(0x4143ea4ull);
L_4143ea4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x4143eb8ull; f_42c533c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143ecc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143ecc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143eecull; f_42c0c6c(c);
    TAIL_CALL(f_4143eec(c));
}
void f_4143eec(Cpu *c) {
    FN_ENTER(0x4143eecull);
L_4143eec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4143f04ull; f_42c2a2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143f1c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143f1c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143f3cull; f_42c0c6c(c);
    TAIL_CALL(f_4143f3c(c));
}
void f_4143f3c(Cpu *c) {
    FN_ENTER(0x4143f3cull);
L_4143f3c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143f4cull; f_42ca2ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143f60; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143f60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143f80ull; f_42c0c6c(c);
    TAIL_CALL(f_4143f80(c));
}
void f_4143f80(Cpu *c) {
    FN_ENTER(0x4143f80ull);
L_4143f80:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143f90ull; f_42c935c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143fa4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143fa4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4143fc4ull; f_42c0c6c(c);
    TAIL_CALL(f_4143fc4(c));
}
void f_4143fc4(Cpu *c) {
    FN_ENTER(0x4143fc4ull);
L_4143fc4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4143fd4ull; f_42cc25c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4143fe8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4143fe8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144008ull; f_42c0c6c(c);
    TAIL_CALL(f_4144008(c));
}
void f_4144008(Cpu *c) {
    FN_ENTER(0x4144008ull);
L_4144008:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144018ull; f_42c66fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414402c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414402c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414404cull; f_42c0c6c(c);
    TAIL_CALL(f_414404c(c));
}
void f_414404c(Cpu *c) {
    FN_ENTER(0x414404cull);
L_414404c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414405cull; f_42c114c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144070; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144070:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144090ull; f_42c0c6c(c);
    TAIL_CALL(f_4144090(c));
}
void f_4144090(Cpu *c) {
    FN_ENTER(0x4144090ull);
L_4144090:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x41440a8ull; f_42cbf7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41440c0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41440c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41440e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41440e0(c));
}
void f_41440e0(Cpu *c) {
    FN_ENTER(0x41440e0ull);
L_41440e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x41440f4ull; f_42cae1c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144108; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144108:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144128ull; f_42c0c6c(c);
    TAIL_CALL(f_4144128(c));
}
void f_4144128(Cpu *c) {
    FN_ENTER(0x4144128ull);
L_4144128:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4144140ull; f_42bd59c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144158; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144158:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144178ull; f_42c0c6c(c);
    TAIL_CALL(f_4144178(c));
}
void f_4144178(Cpu *c) {
    FN_ENTER(0x4144178ull);
L_4144178:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x414418cull; f_42c0f5c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41441a0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41441a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41441c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41441c0(c));
}
void f_41441c0(Cpu *c) {
    FN_ENTER(0x41441c0ull);
L_41441c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41441d8ull; f_42c2d8c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41441f0; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41441f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144210ull; f_42c0c6c(c);
    TAIL_CALL(f_4144210(c));
}
void f_4144210(Cpu *c) {
    FN_ENTER(0x4144210ull);
L_4144210:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144238ull; f_42c7bcc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144250; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144250:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144270ull; f_42c0c6c(c);
    TAIL_CALL(f_4144270(c));
}
void f_4144270(Cpu *c) {
    FN_ENTER(0x4144270ull);
L_4144270:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144280ull; f_42c211c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144294; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144294:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41442b4ull; f_42c0c6c(c);
    TAIL_CALL(f_41442b4(c));
}
void f_41442b4(Cpu *c) {
    FN_ENTER(0x41442b4ull);
L_41442b4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41442c4ull; f_42cdaac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41442d8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41442d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41442f8ull; f_42c0c6c(c);
    TAIL_CALL(f_41442f8(c));
}
void f_41442f8(Cpu *c) {
    FN_ENTER(0x41442f8ull);
L_41442f8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144308ull; f_42bd8cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414431c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414431c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414433cull; f_42c0c6c(c);
    TAIL_CALL(f_414433c(c));
}
void f_414433c(Cpu *c) {
    FN_ENTER(0x414433cull);
L_414433c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414434cull; f_42c89ec(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144360; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144360:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144380ull; f_42c0c6c(c);
    TAIL_CALL(f_4144380(c));
}
void f_4144380(Cpu *c) {
    FN_ENTER(0x4144380ull);
L_4144380:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144390ull; f_42c418c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41443a4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41443a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41443c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41443c4(c));
}
void f_41443c4(Cpu *c) {
    FN_ENTER(0x41443c4ull);
L_41443c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41443d4ull; f_42ca2bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41443e8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41443e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144408ull; f_42c0c6c(c);
    TAIL_CALL(f_4144408(c));
}
void f_4144408(Cpu *c) {
    FN_ENTER(0x4144408ull);
L_4144408:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144418ull; f_42c5dcc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414442c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414442c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414444cull; f_42c0c6c(c);
    TAIL_CALL(f_414444c(c));
}
void f_414444c(Cpu *c) {
    FN_ENTER(0x414444cull);
L_414444c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414445cull; f_42c78cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144470; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144470:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144490ull; f_42c0c6c(c);
    TAIL_CALL(f_4144490(c));
}
void f_4144490(Cpu *c) {
    FN_ENTER(0x4144490ull);
L_4144490:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x41444a8ull; f_42bd05c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41444c0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41444c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41444e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41444e0(c));
}
void f_41444e0(Cpu *c) {
    FN_ENTER(0x41444e0ull);
L_41444e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x41444f4ull; f_42c1a7c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144508; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144508:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144528ull; f_42c0c6c(c);
    TAIL_CALL(f_4144528(c));
}
void f_4144528(Cpu *c) {
    FN_ENTER(0x4144528ull);
L_4144528:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144538ull; f_42bc3dc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4144568; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4144570; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4144570; }
L_4144568:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144580; }
L_4144570:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4144580:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41445a0ull; f_42c0c6c(c);
    TAIL_CALL(f_41445a0(c));
}
void f_41445a0(Cpu *c) {
    FN_ENTER(0x41445a0ull);
L_41445a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41445b0ull; f_42c035c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_41445e0; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41445e8; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41445e8; }
L_41445e0:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41445f8; }
L_41445e8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41445f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144618ull; f_42c0c6c(c);
    TAIL_CALL(f_4144618(c));
}
void f_4144618(Cpu *c) {
    FN_ENTER(0x4144618ull);
L_4144618:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144628ull; f_42be12c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { goto L_4144658; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4144660; }
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4144660; }
L_4144658:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144670; }
L_4144660:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_4144670:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144690ull; f_42c0c6c(c);
    TAIL_CALL(f_4144690(c));
}
void f_4144690(Cpu *c) {
    FN_ENTER(0x4144690ull);
L_4144690:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x41446a8ull; f_42c3dbc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41446c0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41446c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41446e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41446e0(c));
}
void f_41446e0(Cpu *c) {
    FN_ENTER(0x41446e0ull);
L_41446e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[30] = 0x41446f4ull; f_42c740c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144708; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144708:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144728ull; f_42c0c6c(c);
    TAIL_CALL(f_4144728(c));
}
void f_4144728(Cpu *c) {
    FN_ENTER(0x4144728ull);
L_4144728:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144738ull; f_42cc31c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414474c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414474c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414476cull; f_42c0c6c(c);
    TAIL_CALL(f_414476c(c));
}
void f_414476c(Cpu *c) {
    FN_ENTER(0x414476cull);
L_414476c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414477cull; f_42c3b8c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144790; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144790:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41447b0ull; f_42c0c6c(c);
    TAIL_CALL(f_41447b0(c));
}
void f_41447b0(Cpu *c) {
    FN_ENTER(0x41447b0ull);
L_41447b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41447c0ull; f_42cde6c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41447d4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41447d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41447f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41447f4(c));
}
void f_41447f4(Cpu *c) {
    FN_ENTER(0x41447f4ull);
L_41447f4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144804ull; f_42cd88c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4144818; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4144818:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4144838ull; f_42c0c6c(c);
    TAIL_CALL(f_4144838(c));
}
void f_4144838(Cpu *c) {
    FN_ENTER(0x4144838ull);
L_4144838:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4144848ull; f_42becbc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414485c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_414485c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414487cull; f_42c0c6c(c);
    TAIL_CALL(f_414487c(c));
}
void f_414487c(Cpu *c) {
    FN_ENTER(0x414487cull);
L_414487c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x414488cull; f_42c57bc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41448a0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41448a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41448c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41448c0(c));
}
void f_41448c0(Cpu *c) {
    FN_ENTER(0x41448c0ull);
L_41448c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41448e0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144908; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41448fcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144908:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414491c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414491cu);
L_414491c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144930(Cpu *c) {
    FN_ENTER(0x4144930ull);
L_4144930:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144950ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144978; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x281u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x414496cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144978:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414498c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414498cu);
L_414498c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41449a0(Cpu *c) {
    FN_ENTER(0x41449a0ull);
L_41449a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41449c4ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41449f0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41449e4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41449f0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144a04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144a04u);
L_4144a04:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4144a18(Cpu *c) {
    FN_ENTER(0x4144a18ull);
L_4144a18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144a3cull; f_42c28ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4144a68; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2a1u);
    g_ld64_u(c, 0x5508u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4144a5cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_4144a68:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144a7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144a7cu);
L_4144a7c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4144a90(Cpu *c) {
    FN_ENTER(0x4144a90ull);
L_4144a90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144ab4ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144ae0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4144ad4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144ae0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144af4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144af4u);
L_4144af4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4144b08(Cpu *c) {
    FN_ENTER(0x4144b08ull);
L_4144b08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144b2cull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144b58; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4144b4cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144b58:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144b6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144b6cu);
L_4144b6c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4144b80(Cpu *c) {
    FN_ENTER(0x4144b80ull);
L_4144b80:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144ba0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144bc8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4144bbcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144bc8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144bdc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144bdcu);
L_4144bdc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144bf0(Cpu *c) {
    FN_ENTER(0x4144bf0ull);
L_4144bf0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144c10ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144c38; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4144c2cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144c38:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144c4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144c4cu);
L_4144c4c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144c60(Cpu *c) {
    FN_ENTER(0x4144c60ull);
L_4144c60:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144c80ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144ca8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4144c9cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144ca8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144cbc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144cbcu);
L_4144cbc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144cd0(Cpu *c) {
    FN_ENTER(0x4144cd0ull);
L_4144cd0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144cf0ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144d18; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x4144d0cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144d18:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144d2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144d2cu);
L_4144d2c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144d40(Cpu *c) {
    FN_ENTER(0x4144d40ull);
L_4144d40:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144d60ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144d88; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xcd08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4144d7cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144d88:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144d9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144d9cu);
L_4144d9c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144db0(Cpu *c) {
    FN_ENTER(0x4144db0ull);
L_4144db0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144dd0ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144df8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x4144decu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144df8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144e0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144e0cu);
L_4144e0c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144e20(Cpu *c) {
    FN_ENTER(0x4144e20ull);
L_4144e20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144e40ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144e68; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4144e5cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144e68:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144e7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144e7cu);
L_4144e7c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144e90(Cpu *c) {
    FN_ENTER(0x4144e90ull);
L_4144e90:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144eb0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144ed8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xfd08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4144eccu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144ed8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144eec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144eecu);
L_4144eec:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144f00(Cpu *c) {
    FN_ENTER(0x4144f00ull);
L_4144f00:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144f20ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144f48; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4144f3cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144f48:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144f5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144f5cu);
L_4144f5c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144f70(Cpu *c) {
    FN_ENTER(0x4144f70ull);
L_4144f70:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4144f90ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4144fb8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4144facu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4144fb8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4144fcc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4144fccu);
L_4144fcc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4144fe0(Cpu *c) {
    FN_ENTER(0x4144fe0ull);
L_4144fe0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145000ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145028; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x16d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414501cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145028:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414503c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414503cu);
L_414503c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145050(Cpu *c) {
    FN_ENTER(0x4145050ull);
L_4145050:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145070ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145098; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x16908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414508cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145098:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41450ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41450acu);
L_41450ac:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41450c0(Cpu *c) {
    FN_ENTER(0x41450c0ull);
L_41450c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41450e0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145108; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41450fcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145108:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414511c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414511cu);
L_414511c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145130(Cpu *c) {
    FN_ENTER(0x4145130ull);
L_4145130:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145150ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145178; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414516cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145178:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414518c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414518cu);
L_414518c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41451a0(Cpu *c) {
    FN_ENTER(0x41451a0ull);
L_41451a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41451c0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41451e8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41451dcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41451e8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41451fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41451fcu);
L_41451fc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145210(Cpu *c) {
    FN_ENTER(0x4145210ull);
L_4145210:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145230ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145258; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414524cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145258:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414526c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414526cu);
L_414526c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145280(Cpu *c) {
    FN_ENTER(0x4145280ull);
L_4145280:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41452a0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41452c8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xed08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41452bcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41452c8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41452dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41452dcu);
L_41452dc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41452f0(Cpu *c) {
    FN_ENTER(0x41452f0ull);
L_41452f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145310ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145338; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x414532cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145338:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414534c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414534cu);
L_414534c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145360(Cpu *c) {
    FN_ENTER(0x4145360ull);
L_4145360:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145380ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41453a8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414539cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41453a8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41453bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41453bcu);
L_41453bc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41453d0(Cpu *c) {
    FN_ENTER(0x41453d0ull);
L_41453d0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41453f0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145418; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414540cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145418:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414542c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414542cu);
L_414542c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145440(Cpu *c) {
    FN_ENTER(0x4145440ull);
L_4145440:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145460ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145488; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414547cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145488:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414549c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414549cu);
L_414549c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41454b0(Cpu *c) {
    FN_ENTER(0x41454b0ull);
L_41454b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41454d0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41454f8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41454ecu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41454f8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414550c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414550cu);
L_414550c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145520(Cpu *c) {
    FN_ENTER(0x4145520ull);
L_4145520:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145540ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145568; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414555cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145568:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414557c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414557cu);
L_414557c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145590(Cpu *c) {
    FN_ENTER(0x4145590ull);
L_4145590:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41455b4ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4145634; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x41455c4ull; f_42c28ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4145608; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x17ffu);
    g_stp64_d(c, 0x17d15u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x41455f0u);
    if ((uint32_t)c->x[0] == 0) { goto L_41455fc; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4145608;
L_41455fc:;
    g_ld32_u(c, 0x17e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4145608:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_414561c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414561cu);
L_414561c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4145634:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414564cull; f_42c293c(c);
    TAIL_CALL(f_414564c(c));
}
void f_414564c(Cpu *c) {
    FN_ENTER(0x414564cull);
L_414564c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4145670ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41456a0; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x4145694u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41456a0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41456b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41456b4u);
L_41456b4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41456cc(Cpu *c) {
    FN_ENTER(0x41456ccull);
L_41456cc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41456ecull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145714; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145708u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145714:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145728; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145728u);
L_4145728:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_414573c(Cpu *c) {
    FN_ENTER(0x414573cull);
L_414573c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414575cull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145784; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x16108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4145778u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145784:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145798; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145798u);
L_4145798:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41457ac(Cpu *c) {
    FN_ENTER(0x41457acull);
L_41457ac:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41457ccull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41457f4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41457e8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41457f4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145808; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145808u);
L_4145808:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_414581c(Cpu *c) {
    FN_ENTER(0x414581cull);
L_414581c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414583cull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145864; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145858u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145864:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145878; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145878u);
L_4145878:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_414588c(Cpu *c) {
    FN_ENTER(0x414588cull);
L_414588c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41458acull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41458d4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld64_u(c, 0xc508u);
    rt_blr(c, 8, 0x41458c8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41458d4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41458e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41458e8u);
L_41458e8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41458fc(Cpu *c) {
    FN_ENTER(0x41458fcull);
L_41458fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414591cull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145944; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145938u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145944:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145958; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145958u);
L_4145958:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_414596c(Cpu *c) {
    FN_ENTER(0x414596cull);
L_414596c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414598cull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41459b4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41459a8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41459b4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41459c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41459c8u);
L_41459c8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41459dc(Cpu *c) {
    FN_ENTER(0x41459dcull);
L_41459dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41459fcull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145a24; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145a18u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145a24:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145a38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145a38u);
L_4145a38:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145a4c(Cpu *c) {
    FN_ENTER(0x4145a4cull);
L_4145a4c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145a6cull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145a94; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145a88u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145a94:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145aa8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145aa8u);
L_4145aa8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145abc(Cpu *c) {
    FN_ENTER(0x4145abcull);
L_4145abc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145adcull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145b04; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145af8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145b04:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145b18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145b18u);
L_4145b18:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145b2c(Cpu *c) {
    FN_ENTER(0x4145b2cull);
L_4145b2c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145b4cull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145b74; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4145b68u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145b74:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145b88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145b88u);
L_4145b88:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145b9c(Cpu *c) {
    FN_ENTER(0x4145b9cull);
L_4145b9c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4145bc8ull; f_42c28ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4145c04; }
    g_ld64_u(c, 0xfe0u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x5dbe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_stp64_d(c, 0x37d15u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4145bf8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_4145c04:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4145c18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145c18u);
L_4145c18:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4145c30(Cpu *c) {
    FN_ENTER(0x4145c30ull);
L_4145c30:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4145c54ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145c8c; }
    g_ld64_u(c, 0xfe0u);
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x5d7e8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x4145c80u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145c8c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4145ca0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145ca0u);
L_4145ca0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4145cb8(Cpu *c) {
    FN_ENTER(0x4145cb8ull);
L_4145cb8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4145cdcull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145d3c; }
    g_ld64_u(c, 0xfe0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4145d00u);
    if ((uint32_t)c->x[0] == 0) { goto L_4145d1c; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4145d3c; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4145d18ull; f_42cae8c(c);
    goto L_4145d3c;
L_4145d1c:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4145d30ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4145d3c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4145d50; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145d50u);
L_4145d50:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4145d68(Cpu *c) {
    FN_ENTER(0x4145d68ull);
L_4145d68:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145d88ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145db0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145da4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145db0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145dc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145dc4u);
L_4145dc4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145dd8(Cpu *c) {
    FN_ENTER(0x4145dd8ull);
L_4145dd8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145df8ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145e20; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145e14u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145e20:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145e34; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145e34u);
L_4145e34:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145e48(Cpu *c) {
    FN_ENTER(0x4145e48ull);
L_4145e48:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145e68ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145e90; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145e84u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145e90:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145ea4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145ea4u);
L_4145ea4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145eb8(Cpu *c) {
    FN_ENTER(0x4145eb8ull);
L_4145eb8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145ed8ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145f00; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145ef4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145f00:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145f14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145f14u);
L_4145f14:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145f28(Cpu *c) {
    FN_ENTER(0x4145f28ull);
L_4145f28:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145f48ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145f70; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4145f64u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145f70:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145f84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145f84u);
L_4145f84:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4145f98(Cpu *c) {
    FN_ENTER(0x4145f98ull);
L_4145f98:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4145fbcull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4145fe4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x4145fd8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4145fe4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4145ff8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4145ff8u);
L_4145ff8:;
    v_ld_u(c, 0x4fe8u);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ld64_u(c, 0xff3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146010(Cpu *c) {
    FN_ENTER(0x4146010ull);
L_4146010:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x414603cull; f_42c28ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4146070; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addi64(c, 0x83e2u);
    g_stp64_d(c, 0x37d15u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x18108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4146064u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_4146070:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4146084; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146084u);
L_4146084:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_414609c(Cpu *c) {
    FN_ENTER(0x414609cull);
L_414609c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41460c0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41460f0; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x18508u);
    rt_blr(c, 8, 0x41460e4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41460f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4146104; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146104u);
L_4146104:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414611c(Cpu *c) {
    FN_ENTER(0x414611cull);
L_414611c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0x40000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xda69u);
    if (c->x[20] == 0) { goto L_4146228; }
    c->x[23] = 0x46fc4c8ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[23]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41461f8; }
    c->x[0] = 0x469de18ull;
    c->x[30] = 0x4146164ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[23]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41461ec; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4146178ull; f_42ccbbc(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_41461b8; }
    c->x[1] = (uint64_t)(0x46fc000ull);
    g_ld64_u(c, 0xfe0u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x4d0021u);
    g_addi64(c, 0x4028u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x41461acu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f6u);
L_41461b8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41461cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41461ccu);
L_41461cc:;
    c->x[0] = (uint64_t)(0x469d000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xe18000u);
    stl8(c, c->x[23], c->x[8]);
    c->x[30] = 0x41461e0ull; f_42bd2ec(c);
    if ((uint32_t)c->x[22] == 0) { goto L_41461f8; }
    c->x[19] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4146228;
L_41461ec:;
    c->x[0] = 0x469de18ull;
    c->x[30] = 0x41461f8ull; f_42bd2ec(c);
L_41461f8:;
    g_addi64(c, 0x800273u);
    if (((c->x[21] >> 31) & 1) != 0) { goto L_4146228; }
    g_ld32_r(c, 8, 0x46fc4d0u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_LE(c)) { goto L_4146228; }
    c->x[8] = 0x46fc4d0ull;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[21] << 3));
    g_ldst_s(c, 0x41d08u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
L_4146228:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4146244(Cpu *c) {
    FN_ENTER(0x4146244ull);
L_4146244:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4146270ull; f_42ccbbc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41462ac; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xe7d08u);
    g_stp64_d(c, 0x37d15u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41462a0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_41462ac:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41462c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41462c0u);
L_41462c0:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41462d8(Cpu *c) {
    FN_ENTER(0x41462d8ull);
L_41462d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41462f8ull; f_42ccbbc(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146320; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146314u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146320:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146334; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146334u);
L_4146334:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146348(Cpu *c) {
    FN_ENTER(0x4146348ull);
L_4146348:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146368ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146390; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x281u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x4146384u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146390:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41463a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41463a4u);
L_41463a4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41463b8(Cpu *c) {
    FN_ENTER(0x41463b8ull);
L_41463b8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41463d8ull; f_42ccbbc(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146400; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41463f4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146400:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146414; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146414u);
L_4146414:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146428(Cpu *c) {
    FN_ENTER(0x4146428ull);
L_4146428:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146448ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146470; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146464u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146470:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146484; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146484u);
L_4146484:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146498(Cpu *c) {
    FN_ENTER(0x4146498ull);
L_4146498:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41464b8ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41464e0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41464d4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41464e0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41464f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41464f4u);
L_41464f4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146508(Cpu *c) {
    FN_ENTER(0x4146508ull);
L_4146508:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146528ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146550; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x16508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146544u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146550:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146564; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146564u);
L_4146564:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146578(Cpu *c) {
    FN_ENTER(0x4146578ull);
L_4146578:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146598ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41465c0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41465b4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41465c0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41465d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41465d4u);
L_41465d4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41465e8(Cpu *c) {
    FN_ENTER(0x41465e8ull);
L_41465e8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146608ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146630; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146624u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146630:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146644; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146644u);
L_4146644:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146658(Cpu *c) {
    FN_ENTER(0x4146658ull);
L_4146658:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146678ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41466a0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146694u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41466a0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41466b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41466b4u);
L_41466b4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41466c8(Cpu *c) {
    FN_ENTER(0x41466c8ull);
L_41466c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41466e8ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146710; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146704u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146710:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146724; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146724u);
L_4146724:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146738(Cpu *c) {
    FN_ENTER(0x4146738ull);
L_4146738:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x414675cull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41467dc; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x414676cull; f_42c28ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41467b0; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x17ffu);
    g_stp64_d(c, 0x17d15u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x4146798u);
    if ((uint32_t)c->x[0] == 0) { goto L_41467a4; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41467b0;
L_41467a4:;
    g_ld32_u(c, 0x17e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41467b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41467c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41467c4u);
L_41467c4:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_41467dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41467f4ull; f_42c293c(c);
    TAIL_CALL(f_41467f4(c));
}
void f_41467f4(Cpu *c) {
    FN_ENTER(0x41467f4ull);
L_41467f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4146818ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146848; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x414683cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146848:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_414685c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414685cu);
L_414685c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4146874(Cpu *c) {
    FN_ENTER(0x4146874ull);
L_4146874:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146894ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41468bc; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41468b0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41468bc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41468d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41468d0u);
L_41468d0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41468e4(Cpu *c) {
    FN_ENTER(0x41468e4ull);
L_41468e4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146904ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_414692c; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4146920u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_414692c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146940; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146940u);
L_4146940:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146954(Cpu *c) {
    FN_ENTER(0x4146954ull);
L_4146954:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146974ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_414699c; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146990u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_414699c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41469b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41469b0u);
L_41469b0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41469c4(Cpu *c) {
    FN_ENTER(0x41469c4ull);
L_41469c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41469e4ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146a0c; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4146a00u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146a0c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146a20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146a20u);
L_4146a20:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146a34(Cpu *c) {
    FN_ENTER(0x4146a34ull);
L_4146a34:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146a54ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146a7c; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146a70u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146a7c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146a90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146a90u);
L_4146a90:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146aa4(Cpu *c) {
    FN_ENTER(0x4146aa4ull);
L_4146aa4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146ac4ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146aec; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146ae0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146aec:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146b00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146b00u);
L_4146b00:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146b14(Cpu *c) {
    FN_ENTER(0x4146b14ull);
L_4146b14:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4146b40ull; f_42c28ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4146b84; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x17ffu);
    g_stp64_d(c, 0x17d15u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x4146b6cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4146b78; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4146b84;
L_4146b78:;
    g_ld32_u(c, 0x17e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4146b84:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4146b98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146b98u);
L_4146b98:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4146bb0(Cpu *c) {
    FN_ENTER(0x4146bb0ull);
L_4146bb0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4146bd4ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146c04; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    rt_blr(c, 8, 0x4146bf8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146c04:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4146c18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146c18u);
L_4146c18:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4146c30(Cpu *c) {
    FN_ENTER(0x4146c30ull);
L_4146c30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146c50ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146c78; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146c6cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146c78:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146c8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146c8cu);
L_4146c8c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146ca0(Cpu *c) {
    FN_ENTER(0x4146ca0ull);
L_4146ca0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146cc0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146ce8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4146cdcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146ce8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146cfc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146cfcu);
L_4146cfc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146d10(Cpu *c) {
    FN_ENTER(0x4146d10ull);
L_4146d10:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146d30ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146d58; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x19108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146d4cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146d58:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146d6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146d6cu);
L_4146d6c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146d80(Cpu *c) {
    FN_ENTER(0x4146d80ull);
L_4146d80:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146da0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146dc8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x19508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4146dbcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146dc8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146ddc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146ddcu);
L_4146ddc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146df0(Cpu *c) {
    FN_ENTER(0x4146df0ull);
L_4146df0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146e10ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146e38; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146e2cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146e38:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146e4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146e4cu);
L_4146e4c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146e60(Cpu *c) {
    FN_ENTER(0x4146e60ull);
L_4146e60:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146e80ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146ea8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146e9cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146ea8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146ebc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146ebcu);
L_4146ebc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146ed0(Cpu *c) {
    FN_ENTER(0x4146ed0ull);
L_4146ed0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146ef0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146f18; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146f0cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146f18:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146f2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146f2cu);
L_4146f2c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146f40(Cpu *c) {
    FN_ENTER(0x4146f40ull);
L_4146f40:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146f60ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146f88; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146f7cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146f88:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4146f9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4146f9cu);
L_4146f9c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4146fb0(Cpu *c) {
    FN_ENTER(0x4146fb0ull);
L_4146fb0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4146fd0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4146ff8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4146fecu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4146ff8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414700c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414700cu);
L_414700c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147020(Cpu *c) {
    FN_ENTER(0x4147020ull);
L_4147020:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147040ull; f_42ccbbc(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147068; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414705cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147068:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414707c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414707cu);
L_414707c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147090(Cpu *c) {
    FN_ENTER(0x4147090ull);
L_4147090:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41470b0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41470d8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41470ccu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41470d8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41470ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41470ecu);
L_41470ec:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147100(Cpu *c) {
    FN_ENTER(0x4147100ull);
L_4147100:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147120ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147148; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414713cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147148:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414715c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414715cu);
L_414715c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147170(Cpu *c) {
    FN_ENTER(0x4147170ull);
L_4147170:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147190ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41471b8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41471acu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41471b8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41471cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41471ccu);
L_41471cc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41471e0(Cpu *c) {
    FN_ENTER(0x41471e0ull);
L_41471e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x47u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41471f8ull; f_42c6c2c(c);
    g_st8_u(c, 0x11e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4147208(Cpu *c) {
    FN_ENTER(0x4147208ull);
L_4147208:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x47u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4147220ull; f_42c6c2c(c);
    g_st8_u(c, 0x11e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4147230(Cpu *c) {
    FN_ENTER(0x4147230ull);
L_4147230:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147250ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147278; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414726cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147278:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414728c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414728cu);
L_414728c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41472a0(Cpu *c) {
    FN_ENTER(0x41472a0ull);
L_41472a0:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x9269u);
    if (c->x[22] == 0) { goto L_414738c; }
    if (c->x[20] == 0) { goto L_4147364; }
    g_addi64(c, 0x287a0u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x41472e0ull; f_42c28ec(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_4147378; }
    c->x[21] = (uint32_t)(0x48u);
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    c->x[23] = (uint32_t)(0x47u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x4147310ull; f_42c6c2c(c);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st8_u(c, 0x27fffu);
    hle_memset(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x4147334ull; f_42c6c2c(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_st8_u(c, 0x15fffu);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x583e2u);
    g_addi64(c, 0x103e3u);
    rt_blr(c, 8, 0x4147358u);
    if ((uint32_t)c->x[0] == 0) { goto L_414736c; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4147378;
L_4147364:;
    g_addi64(c, 0x2002b5u);
    goto L_414738c;
L_414736c:;
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4147378:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_414738c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414738cu);
L_414738c:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_41473a8(Cpu *c) {
    FN_ENTER(0x41473a8ull);
L_41473a8:;
    g_addi64(c, 0x1007ffu);
    g_st64_u(c, 0x5bf9u);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x9269u);
    if (c->x[24] == 0) { goto L_41474b4; }
    if (c->x[23] == 0) { goto L_4147484; }
    if (c->x[21] == 0) { goto L_414748c; }
    g_addi64(c, 0x387a0u);
    g_ldst_s(c, 0x1c80fbfu);
    c->x[30] = 0x41473f8ull; f_42c28ec(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_41474a0; }
    c->x[22] = (uint32_t)(0x48u);
    g_addi64(c, 0x683e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    c->x[25] = (uint32_t)(0x47u);
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x4147428ull; f_42c6c2c(c);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_st8_u(c, 0x2bfffu);
    hle_memset(c);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x414744cull; f_42c6c2c(c);
    g_ldst_s(c, 0x1c81fa0u);
    g_st8_u(c, 0x19fffu);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57ff4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9508u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x683e3u);
    g_addi64(c, 0x203e4u);
    rt_blr(c, 8, 0x4147478u);
    if ((uint32_t)c->x[0] == 0) { goto L_4147494; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41474a0;
L_4147484:;
    g_addi64(c, 0x2002d6u);
    goto L_41474b4;
L_414748c:;
    g_addi64(c, 0x8002d6u);
    goto L_41474b4;
L_4147494:;
    g_ld64_u(c, 0xfe8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_41474a0:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_41474b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41474b4u);
L_41474b4:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ld64_u(c, 0x5bf9u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_addi64(c, 0x1003ffu);
    return;
}
void f_41474d4(Cpu *c) {
    FN_ENTER(0x41474d4ull);
L_41474d4:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x9269u);
    if (c->x[21] == 0) { goto L_414759c; }
    g_addi64(c, 0x287a0u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4147508ull; f_42cb5bc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4147588; }
    c->x[2] = (uint32_t)(0x48u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0x47u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4147530ull; f_42c6c2c(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_st8_u(c, 0x15fffu);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x4147558u);
    if ((uint32_t)c->x[0] == 0) { goto L_4147578; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147588; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147574u);
    goto L_4147588;
L_4147578:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_4147588:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_414759c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414759cu);
L_414759c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x33f5u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_41475b4(Cpu *c) {
    FN_ENTER(0x41475b4ull);
L_41475b4:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x9c69u);
    if (c->x[8] == 0) { goto L_41475e8; }
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_41475e8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41475e0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
L_41475e8:;
    return;
}
void f_41475ec(Cpu *c) {
    FN_ENTER(0x41475ecull);
L_41475ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x9c69u);
    if (c->x[0] == 0) { goto L_4147648; }
    g_ld64_u(c, 0x13u);
    if (c->x[19] == 0) { goto L_414761c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x414761cu);
L_414761c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x414762cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4147648u);
L_4147648:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4147658(Cpu *c) {
    FN_ENTER(0x4147658ull);
L_4147658:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_4147684; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4147684u);
L_4147684:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x414769cu);
    if ((uint32_t)c->x[0] == 0) { goto L_41476a8; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41476b4;
L_41476a8:;
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
L_41476b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41476c4u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41476d8(Cpu *c) {
    FN_ENTER(0x41476d8ull);
L_41476d8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x9869u);
    if (c->x[23] == 0) { goto L_4147768; }
    g_ld64_u(c, 0x73u);
    if (c->x[19] == 0) { goto L_4147720; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4147720u);
L_4147720:;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x17ed7u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4147740u);
    if ((uint32_t)c->x[0] == 0) { goto L_414774c; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4147758;
L_414774c:;
    g_ld64_u(c, 0xfe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
L_4147758:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4147768u);
L_4147768:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4147784(Cpu *c) {
    FN_ENTER(0x4147784ull);
L_4147784:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x9269u);
    if (c->x[23] == 0) { goto L_4147860; }
    if (c->x[21] == 0) { goto L_4147854; }
    if (c->x[20] == 0) { goto L_414785c; }
    g_addi64(c, 0x287a0u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x41477ccull; f_42cb5bc(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_414783c; }
    c->x[22] = (uint32_t)(0x48u);
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41477f4ull; f_42c4bdc(c);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4147810ull; f_42cb0cc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_stp64_d(c, 0x17e74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    rt_blr(c, 8, 0x4147830u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f6u);
L_414783c:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_4147860; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147850u);
    goto L_4147860;
L_4147854:;
    g_addi64(c, 0x2002d6u);
    goto L_4147860;
L_414785c:;
    g_addi64(c, 0x4002d6u);
L_4147860:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_414787c(Cpu *c) {
    FN_ENTER(0x414787cull);
L_414787c:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x4bf5u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x9269u);
    if (c->x[21] == 0) { goto L_4147938; }
    if (c->x[19] == 0) { goto L_4147934; }
    g_addi64(c, 0x187a0u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x41478b4ull; f_42cb5bc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_414791c; }
    c->x[20] = (uint32_t)(0x48u);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41478dcull; f_42c4bdc(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41478f8ull; f_42cb0cc(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x4147910u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_414791c:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_4147938; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147930u);
    goto L_4147938;
L_4147934:;
    g_addi64(c, 0x200294u);
L_4147938:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x4bf5u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_4147950(Cpu *c) {
    FN_ENTER(0x4147950ull);
L_4147950:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147970ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147998; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414798cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147998:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41479ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41479acu);
L_41479ac:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41479c0(Cpu *c) {
    FN_ENTER(0x41479c0ull);
L_41479c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41479e0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147a08; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41479fcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147a08:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147a1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147a1cu);
L_4147a1c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147a30(Cpu *c) {
    FN_ENTER(0x4147a30ull);
L_4147a30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147a50ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147a78; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147a6cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147a78:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147a8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147a8cu);
L_4147a8c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147aa0(Cpu *c) {
    FN_ENTER(0x4147aa0ull);
L_4147aa0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147ac0ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147ae8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147adcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147ae8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147afc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147afcu);
L_4147afc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147b10(Cpu *c) {
    FN_ENTER(0x4147b10ull);
L_4147b10:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147b30ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147b58; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147b4cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147b58:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147b6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147b6cu);
L_4147b6c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147b80(Cpu *c) {
    FN_ENTER(0x4147b80ull);
L_4147b80:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147ba0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147bc8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147bbcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147bc8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147bdc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147bdcu);
L_4147bdc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147bf0(Cpu *c) {
    FN_ENTER(0x4147bf0ull);
L_4147bf0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147c10ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147c38; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4147c2cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147c38:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147c4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147c4cu);
L_4147c4c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147c60(Cpu *c) {
    FN_ENTER(0x4147c60ull);
L_4147c60:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147c80ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147ca8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147c9cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147ca8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147cbc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147cbcu);
L_4147cbc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147cd0(Cpu *c) {
    FN_ENTER(0x4147cd0ull);
L_4147cd0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147cf0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147d18; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4147d0cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147d18:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147d2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147d2cu);
L_4147d2c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147d40(Cpu *c) {
    FN_ENTER(0x4147d40ull);
L_4147d40:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147d60ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147d88; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x18908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147d7cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147d88:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147d9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147d9cu);
L_4147d9c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147db0(Cpu *c) {
    FN_ENTER(0x4147db0ull);
L_4147db0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147dd0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147df8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x18d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4147decu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147df8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147e0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147e0cu);
L_4147e0c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147e20(Cpu *c) {
    FN_ENTER(0x4147e20ull);
L_4147e20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147e40ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147e68; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147e5cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147e68:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147e7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147e7cu);
L_4147e7c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147e90(Cpu *c) {
    FN_ENTER(0x4147e90ull);
L_4147e90:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147eb0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147ed8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147eccu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147ed8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147eec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147eecu);
L_4147eec:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147f00(Cpu *c) {
    FN_ENTER(0x4147f00ull);
L_4147f00:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147f20ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147f48; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147f3cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147f48:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147f5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147f5cu);
L_4147f5c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147f70(Cpu *c) {
    FN_ENTER(0x4147f70ull);
L_4147f70:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4147f90ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4147fb8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4147facu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4147fb8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4147fcc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4147fccu);
L_4147fcc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4147fe0(Cpu *c) {
    FN_ENTER(0x4147fe0ull);
L_4147fe0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148000ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148028; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x414801cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148028:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414803c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414803cu);
L_414803c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148050(Cpu *c) {
    FN_ENTER(0x4148050ull);
L_4148050:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148070ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148098; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x414808cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148098:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41480ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41480acu);
L_41480ac:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41480c0(Cpu *c) {
    FN_ENTER(0x41480c0ull);
L_41480c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41480e0ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148108; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41480fcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148108:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_414811c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414811cu);
L_414811c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148130(Cpu *c) {
    FN_ENTER(0x4148130ull);
L_4148130:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x414815cull; f_42c28ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_414818c; }
    g_ld64_u(c, 0xfe0u);
    g_stp64_d(c, 0x37eb6u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xdd08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4148180u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_414818c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41481a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41481a0u);
L_41481a0:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41481b8(Cpu *c) {
    FN_ENTER(0x41481b8ull);
L_41481b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x41481dcull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_414823c; }
    g_ld64_u(c, 0xfe0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4148200u);
    if ((uint32_t)c->x[0] == 0) { goto L_414821c; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_414823c; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4148218ull; f_42cae8c(c);
    goto L_414823c;
L_414821c:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4148230ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_414823c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4148250; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148250u);
L_4148250:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4148268(Cpu *c) {
    FN_ENTER(0x4148268ull);
L_4148268:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148288ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41482b0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41482a4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41482b0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41482c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41482c4u);
L_41482c4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41482d8(Cpu *c) {
    FN_ENTER(0x41482d8ull);
L_41482d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41482f8ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148320; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4148314u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148320:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4148334; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148334u);
L_4148334:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148348(Cpu *c) {
    FN_ENTER(0x4148348ull);
L_4148348:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148368ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148390; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4148384u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148390:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41483a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41483a4u);
L_41483a4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41483b8(Cpu *c) {
    FN_ENTER(0x41483b8ull);
L_41483b8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41483d8ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148400; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41483f4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148400:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4148414; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148414u);
L_4148414:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148428(Cpu *c) {
    FN_ENTER(0x4148428ull);
L_4148428:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148448ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148470; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4148464u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148470:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4148484; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148484u);
L_4148484:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148498(Cpu *c) {
    FN_ENTER(0x4148498ull);
L_4148498:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41484b8ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41484e0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41484d4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41484e0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41484f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41484f4u);
L_41484f4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148508(Cpu *c) {
    FN_ENTER(0x4148508ull);
L_4148508:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148528ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148550; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4148544u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148550:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4148564; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148564u);
L_4148564:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148578(Cpu *c) {
    FN_ENTER(0x4148578ull);
L_4148578:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148598ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41485c0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x41485b4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41485c0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41485d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41485d4u);
L_41485d4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41485e8(Cpu *c) {
    FN_ENTER(0x41485e8ull);
L_41485e8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148608ull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148630; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4148624u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148630:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4148644; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148644u);
L_4148644:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148658(Cpu *c) {
    FN_ENTER(0x4148658ull);
L_4148658:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4148678ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41486a0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4148694u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41486a0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41486b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41486b4u);
L_41486b4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41486c8(Cpu *c) {
    FN_ENTER(0x41486c8ull);
L_41486c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0x70000u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xe669u);
    if (c->x[20] == 0) { goto L_4148740; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41486f4ull; f_42c1d2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_414872c; }
    g_ld64_u(c, 0x7e0u);
    g_st32_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x43e1u);
    rt_blr(c, 8, 0x4148714u);
    if ((uint32_t)c->x[0] == 0) { goto L_4148720; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_414872c;
L_4148720:;
    g_ld32_u(c, 0x7e8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x288u);
L_414872c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4148740; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148740u);
L_4148740:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4148754(Cpu *c) {
    FN_ENTER(0x4148754ull);
L_4148754:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint32_t)(0x70000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xe669u);
    if (c->x[19] == 0) { goto L_41487e4; }
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x414878cull; f_42c1d2c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41487d0; }
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x17ffu);
    g_stp64_d(c, 0x17d15u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x41487b8u);
    if ((uint32_t)c->x[0] == 0) { goto L_41487c4; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41487d0;
L_41487c4:;
    g_ld32_u(c, 0x17e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41487d0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41487e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41487e4u);
L_41487e4:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41487fc(Cpu *c) {
    FN_ENTER(0x41487fcull);
L_41487fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414881cull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4148844; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4148838u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4148844:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4148858; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148858u);
L_4148858:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_414886c(Cpu *c) {
    FN_ENTER(0x414886cull);
L_414886c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x414888cull; f_42c28ec(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_41488b4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x41488a8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_41488b4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41488c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41488c8u);
L_41488c8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41488dc(Cpu *c) {
    FN_ENTER(0x41488dcull);
L_41488dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x3ecau);
    if (c->x[19] == 0) { goto L_41489a0; }
    c->x[0] = 0x469de38ull;
    c->x[30] = 0x4148900ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_ld8_u(c, 0x153108u);
    if ((uint32_t)c->x[8] != 0) { goto L_4148978; }
    c->x[8] = 0x46fc54cull;
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0x5u);
    g_stp32_d(c, 0xb21acu);
    c->x[13] = (uint32_t)(0u | 0x6u);
    c->x[14] = (uint32_t)(0u | 0x7u);
    g_stp32_d(c, 0xf21cdu);
    c->x[13] = (uint32_t)(0u | 0x8u);
    c->x[14] = (uint32_t)(0xau);
    g_stp32_d(c, 0x1321cdu);
    c->x[13] = (uint32_t)(0x9u);
    c->x[15] = (uint32_t)(0u | 0x40u);
    g_stp32_d(c, 0x1721edu);
    c->x[13] = (uint32_t)(0x41u);
    c->x[15] = (uint32_t)(0x42u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x3213fu);
    c->x[10] = (uint32_t)(0u | 0x3u);
    c->x[11] = (uint32_t)(0u | 0x2u);
    g_stp32_d(c, 0x1b21edu);
    c->x[13] = (uint32_t)(0x43u);
    g_stp32_d(c, 0x7216au);
    g_stp32_d(c, 0x1f214du);
    g_stp32_d(c, 0x232189u);
    g_stp32_d(c, 0x2721cbu);
    g_st8_u(c, 0x10cu);
L_4148978:;
    c->x[8] = 0x46fc54cull;
    g_addi64(c, 0x4101u);
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = 0x469de38ull;
    c->x[30] = 0x414899cull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41489a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41489ac(Cpu *c) {
    FN_ENTER(0x41489acull);
L_41489ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x469de38ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41489d0ull; f_42c54ec(c);
    c->x[21] = 0x46fc54cull;
    g_addi64(c, 0x42a0u);
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x2a8u);
    c->x[30] = 0x41489f8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4148a0c(Cpu *c) {
    FN_ENTER(0x4148a0cull);
L_4148a0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x469de38ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4148a28ull; f_42c54ec(c);
    c->x[8] = 0x46fc54cull;
    c->x[14] = (uint32_t)(0x5u);
    c->x[15] = (uint32_t)(0u | 0x6u);
    g_stp32_d(c, 0xd21eeu);
    g_ld32_u(c, 0x50du);
    c->x[14] = (uint32_t)(0u | 0x7u);
    c->x[15] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x1121eeu);
    c->x[14] = (uint32_t)(0xau);
    c->x[15] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x1521eeu);
    c->x[15] = (uint32_t)(0u | 0x40u);
    c->x[16] = (uint32_t)(0x41u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)(0u | 0x3u);
    c->x[11] = (uint32_t)(0u | 0x2u);
    g_stp32_d(c, 0x19220fu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[15] = (uint32_t)(0x42u);
    g_stp32_d(c, 0x52149u);
    c->x[16] = (uint32_t)(0x43u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x9218bu);
    g_stp32_d(c, 0x1d220fu);
    g_stp32_d(c, 0x21212au);
    g_stp32_d(c, 0x25216cu);
    g_st32_u(c, 0x510eu);
    g_st32_u(c, 0x50du);
    g_st8_u(c, 0x10cu);
    c->x[30] = 0x4148aa4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4148ab4(Cpu *c) {
    FN_ENTER(0x4148ab4ull);
L_4148ab4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x40cau);
    if (c->x[19] == 0) { goto L_4148b00; }
    c->x[20] = 0x469de38ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4148adcull; f_42c54ec(c);
    c->x[8] = 0x46fc54cull;
    g_addi64(c, 0x54101u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4148afcull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4148b00:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4148b0c(Cpu *c) {
    FN_ENTER(0x4148b0cull);
L_4148b0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x469de38ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4148b2cull; f_42c54ec(c);
    c->x[8] = 0x46fc54cull;
    g_addi64(c, 0x54100u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4148b4cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4148b5c(Cpu *c) {
    FN_ENTER(0x4148b5cull);
L_4148b5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x469de38ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4148b78ull; f_42c54ec(c);
    c->x[8] = 0x46fc54cull;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x840d1fu);
    g_ldst_s(c, 0x7c0d1fu);
    g_ldst_s(c, 0x740d1fu);
    g_ldst_s(c, 0x6c0d1fu);
    g_ldst_s(c, 0x640d1fu);
    g_ldst_s(c, 0x5c0d1fu);
    g_ldst_s(c, 0x540d1fu);
    c->x[30] = 0x4148ba4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4148bb4(Cpu *c) {
    FN_ENTER(0x4148bb4ull);
L_4148bb4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46fc5d8ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4148c30; }
    c->x[0] = 0x469de58ull;
    c->x[30] = 0x4148be8ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4148c24; }
    g_ld64_r(c, 20, 0x46befb0u);
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4148c08ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4148c1cull; f_42c212c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[21], c->x[8]);
L_4148c24:;
    c->x[0] = 0x469de58ull;
    c->x[30] = 0x4148c30ull; f_42bd2ec(c);
L_4148c30:;
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4148c38ull; f_42c0bcc(c);
    c->x[1] = 0x4597898ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4148c48ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4148c50ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_4148c5c; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4148cd8;
L_4148c5c:;
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld32_u(c, 0xbf6u);
    g_ld64_u(c, 0x7da94u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4148c74ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4148c80ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4148c8cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4148cbc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x269fu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_st32_u(c, 0xe96u);
    g_ld64_u(c, 0x17508u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xf8108u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4148cbc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_4148cd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4148cd4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4148cd8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4148cec(Cpu *c) {
    FN_ENTER(0x4148cecull);
L_4148cec:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4148cf4(Cpu *c) {
    FN_ENTER(0x4148cf4ull);
L_4148cf4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4148d14ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4148da0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4148da0; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4148d78; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4148d30ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4148d54ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4148d60ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4148d70ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4148d78ull; f_42caecc(c);
L_4148d78:;
    g_ld64_r(c, 21, 0x46befb0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4148d8cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4148d98ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4148da0ull; f_42bd2ec(c);
L_4148da0:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4148db4(Cpu *c) {
    FN_ENTER(0x4148db4ull);
L_4148db4:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4148dbc(Cpu *c) {
    FN_ENTER(0x4148dbcull);
L_4148dbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4148dd0ull; f_42bbf8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148ddc(Cpu *c) {
    FN_ENTER(0x4148ddcull);
L_4148ddc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4148df0ull; f_42c9b7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148dfc(Cpu *c) {
    FN_ENTER(0x4148dfcull);
L_4148dfc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4148e10ull; f_42bc31c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148e1c(Cpu *c) {
    FN_ENTER(0x4148e1cull);
L_4148e1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4148e30ull; f_42bc31c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148e3c(Cpu *c) {
    FN_ENTER(0x4148e3cull);
L_4148e3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4148e50ull; f_42bc31c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148e5c(Cpu *c) {
    FN_ENTER(0x4148e5cull);
L_4148e5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x4148e70ull; f_42bc31c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148e7c(Cpu *c) {
    FN_ENTER(0x4148e7cull);
L_4148e7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4148e90ull; f_42bbf8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148e9c(Cpu *c) {
    FN_ENTER(0x4148e9cull);
L_4148e9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x4148eb0ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148ebc(Cpu *c) {
    FN_ENTER(0x4148ebcull);
L_4148ebc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[3] = (uint64_t)(c->x[9] + (c->x[9] << 1));
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4148edcull; f_42c9c9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148ee8(Cpu *c) {
    FN_ENTER(0x4148ee8ull);
L_4148ee8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x4148efcull; f_42bf48c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148f08(Cpu *c) {
    FN_ENTER(0x4148f08ull);
L_4148f08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x4148f1cull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148f28(Cpu *c) {
    FN_ENTER(0x4148f28ull);
L_4148f28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x4148f3cull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148f48(Cpu *c) {
    FN_ENTER(0x4148f48ull);
L_4148f48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x4148f5cull; f_42bf48c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148f68(Cpu *c) {
    FN_ENTER(0x4148f68ull);
L_4148f68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x180u);
    c->x[3] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x4148f80ull; f_42bd57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148f8c(Cpu *c) {
    FN_ENTER(0x4148f8cull);
L_4148f8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x240u);
    c->x[3] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x4148fa4ull; f_42c526c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148fb0(Cpu *c) {
    FN_ENTER(0x4148fb0ull);
L_4148fb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x134u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4148fc8ull; f_42bc35c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148fd4(Cpu *c) {
    FN_ENTER(0x4148fd4ull);
L_4148fd4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x804u);
    c->x[3] = (uint32_t)(0x11u);
    c->x[30] = 0x4148fecull; f_42c3e7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4148ff8(Cpu *c) {
    FN_ENTER(0x4148ff8ull);
L_4148ff8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x134u);
    c->x[3] = (uint32_t)(0x12u);
    c->x[30] = 0x4149010ull; f_42bc35c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414901c(Cpu *c) {
    FN_ENTER(0x414901cull);
L_414901c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x13u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[30] = 0x4149034ull; f_42c624c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4149040(Cpu *c) {
    FN_ENTER(0x4149040ull);
L_4149040:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[30] = 0x4149054ull; f_42cb8cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4149060(Cpu *c) {
    FN_ENTER(0x4149060ull);
L_4149060:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x244u);
    c->x[3] = (uint32_t)(0x15u);
    c->x[30] = 0x4149078ull; f_42bda9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4149084(Cpu *c) {
    FN_ENTER(0x4149084ull);
L_4149084:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x16u);
    c->x[30] = 0x4149098ull; f_42caa5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41490a4(Cpu *c) {
    FN_ENTER(0x41490a4ull);
L_41490a4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41490b4(Cpu *c) {
    FN_ENTER(0x41490b4ull);
L_41490b4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41490bc(Cpu *c) {
    FN_ENTER(0x41490bcull);
L_41490bc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41490e0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149118ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149184; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149128ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414919c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414917c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4149184; }
    g_ld16_u(c, 0x2909u);
    g_st16_u(c, 0xa69u);
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4149184;
L_414917c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149184:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414919c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41491b4ull; f_42c293c(c);
    TAIL_CALL(f_41491b4(c));
}
void f_41491b4(Cpu *c) {
    FN_ENTER(0x41491b4ull);
L_41491b4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41491d8ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149210ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414928c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149220ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41492a4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149284; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414928c; }
    g_ldst_s(c, 0x261d09u);
    g_ldst_s(c, 0x160e69u);
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414928c;
L_4149284:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414928c:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_41492a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41492bcull; f_42c293c(c);
    TAIL_CALL(f_41492bc(c));
}
void f_41492bc(Cpu *c) {
    FN_ENTER(0x41492bcull);
L_41492bc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41492e0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149318ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149384; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149328ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414939c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414937c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4149384; }
    g_ld16_u(c, 0x2909u);
    g_st16_u(c, 0xa69u);
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4149384;
L_414937c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149384:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414939c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41493b4ull; f_42c293c(c);
    TAIL_CALL(f_41493b4(c));
}
void f_41493b4(Cpu *c) {
    FN_ENTER(0x41493b4ull);
L_41493b4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x12e8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4149424; }
    g_mov64(c, 0x2f8u);
    g_ldst_s(c, 0x4db01u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x4149400ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414955c; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414942c;
L_4149424:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f8u);
L_414942c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x318u);
    c->x[25] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414943cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0xc09u);
    g_addi64(c, 0xcb8108u);
    g_stp64_d(c, 0x37ee8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4149478; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4149478:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x387a3u);
    g_ldst_s(c, 0x1c80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xed76b6u);
    c->x[30] = 0x41494a0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414953c; }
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
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41494d8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414953c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41494e8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414957c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149534; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414953c; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_414953c;
L_4149534:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414953c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_414955c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414957cull; f_42c0c6c(c);
L_414957c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149594ull; f_42c293c(c);
    TAIL_CALL(f_4149594(c));
}
void f_4149594(Cpu *c) {
    FN_ENTER(0x4149594ull);
L_4149594:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41495b8ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41495f0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149664; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149600ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414967c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414965c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4149664; }
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_4149664;
L_414965c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149664:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414967c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149694ull; f_42c293c(c);
    TAIL_CALL(f_4149694(c));
}
void f_4149694(Cpu *c) {
    FN_ENTER(0x4149694ull);
L_4149694:;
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
    c->x[30] = 0x41496c0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xcf0108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4149700; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4149700:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4149728ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41497b8; }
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
    c->x[30] = 0x4149760ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41497b8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4149770ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41497d4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41497b0; }
    g_ld32_u(c, 0x900u);
    goto L_41497b8;
L_41497b0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41497b8:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_41497d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41497ecull; f_42c293c(c);
    TAIL_CALL(f_41497ec(c));
}
void f_41497ec(Cpu *c) {
    FN_ENTER(0x41497ecull);
L_41497ec:;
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
    c->x[30] = 0x4149818ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xd28108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4149858; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4149858:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4149880ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149910; }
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
    c->x[30] = 0x41498b8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149910; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41498c8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414992c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149908; }
    g_ld32_u(c, 0x900u);
    goto L_4149910;
L_4149908:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149910:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_414992c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149944ull; f_42c293c(c);
    TAIL_CALL(f_4149944(c));
}
void f_4149944(Cpu *c) {
    FN_ENTER(0x4149944ull);
L_4149944:;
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
    c->x[30] = 0x4149970ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xd60108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41499b0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41499b0:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x41499d8ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149a68; }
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
    c->x[30] = 0x4149a10ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149a68; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4149a20ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4149a84; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149a60; }
    g_ld32_u(c, 0x900u);
    goto L_4149a68;
L_4149a60:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149a68:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4149a84:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149a9cull; f_42c293c(c);
    TAIL_CALL(f_4149a9c(c));
}
void f_4149a9c(Cpu *c) {
    FN_ENTER(0x4149a9cull);
L_4149a9c:;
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
    c->x[30] = 0x4149ac8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xd98108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4149b08; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4149b08:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4149b30ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149bc0; }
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
    c->x[30] = 0x4149b68ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149bc0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4149b78ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4149bdc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149bb8; }
    g_ld32_u(c, 0x900u);
    goto L_4149bc0;
L_4149bb8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149bc0:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4149bdc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149bf4ull; f_42c293c(c);
    TAIL_CALL(f_4149bf4(c));
}
void f_4149bf4(Cpu *c) {
    FN_ENTER(0x4149bf4ull);
L_4149bf4:;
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
    c->x[30] = 0x4149c20ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xdd0108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4149c60; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4149c60:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4149c88ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149d18; }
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
    c->x[30] = 0x4149cc0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149d18; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4149cd0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4149d34; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149d10; }
    g_ld32_u(c, 0x900u);
    goto L_4149d18;
L_4149d10:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149d18:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4149d34:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149d4cull; f_42c293c(c);
    TAIL_CALL(f_4149d4c(c));
}
void f_4149d4c(Cpu *c) {
    FN_ENTER(0x4149d4cull);
L_4149d4c:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4149d70ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149da8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149e18; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149db8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4149e30; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149e10; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4149e18; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x54u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4149e18;
L_4149e10:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149e18:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_4149e30:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149e48ull; f_42c293c(c);
    TAIL_CALL(f_4149e48(c));
}
void f_4149e48(Cpu *c) {
    FN_ENTER(0x4149e48ull);
L_4149e48:;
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
    c->x[30] = 0x4149e74ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xe08108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4149eb4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4149eb4:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4149edcull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149f6c; }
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
    c->x[30] = 0x4149f14ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4149f6c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4149f24ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4149f88; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4149f64; }
    g_ld32_u(c, 0x900u);
    goto L_4149f6c;
L_4149f64:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4149f6c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4149f88:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4149fa0ull; f_42c293c(c);
    TAIL_CALL(f_4149fa0(c));
}
void f_4149fa0(Cpu *c) {
    FN_ENTER(0x4149fa0ull);
L_4149fa0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4149fc4ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4149ffcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414a06c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414a00cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414a084; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414a064; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414a06c; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x5au);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_414a06c;
L_414a064:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414a06c:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414a084:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414a09cull; f_42c293c(c);
    TAIL_CALL(f_414a09c(c));
}
void f_414a09c(Cpu *c) {
    FN_ENTER(0x414a09cull);
L_414a09c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x4700610ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414a118; }
    c->x[0] = 0x469e068ull;
    c->x[30] = 0x414a0d0ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414a10c; }
    g_ld64_r(c, 20, 0x46be820u);
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414a0f0ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414a104ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[21], c->x[8]);
L_414a10c:;
    c->x[0] = 0x469e068ull;
    c->x[30] = 0x414a118ull; f_42bd2ec(c);
L_414a118:;
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x414a120ull; f_42c0bcc(c);
    c->x[1] = 0x4597e40ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x414a130ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x414a138ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_414a144; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_414a1c0;
L_414a144:;
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld32_u(c, 0xbf6u);
    g_ld64_u(c, 0x41294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414a15cull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x414a168ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414a174ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_414a1a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x269fu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xe96u);
    g_ld64_u(c, 0x7bd08u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_414a1a4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_414a1c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414a1bcu);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_414a1c0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414a1d4(Cpu *c) {
    FN_ENTER(0x414a1d4ull);
L_414a1d4:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_414a1dc(Cpu *c) {
    FN_ENTER(0x414a1dcull);
L_414a1dc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x414a1fcull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_414a288; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414a288; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_414a260; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x414a218ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x414a23cull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x414a248ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x414a258ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414a260ull; f_42caecc(c);
L_414a260:;
    g_ld64_r(c, 21, 0x46be820u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414a274ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414a280ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414a288ull; f_42bd2ec(c);
L_414a288:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_414a29c(Cpu *c) {
    FN_ENTER(0x414a29cull);
L_414a29c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_414a2a4(Cpu *c) {
    FN_ENTER(0x414a2a4ull);
L_414a2a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10cc5u);
    g_mov64(c, 0x48u);
    c->x[2] = (uint32_t)(0x48u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x44u);
    c->x[30] = 0x414a2ccull; f_42ca92c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414a2d8(Cpu *c) {
    FN_ENTER(0x414a2d8ull);
L_414a2d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    c->x[2] = (uint32_t)(0x48u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x44u);
    c->x[30] = 0x414a2fcull; f_42c8e1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414a308(Cpu *c) {
    FN_ENTER(0x414a308ull);
L_414a308:;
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
    g_mov64(c, 0x53u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x414a340ull; f_42c20cc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_414a374; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x48u);
    g_addi64(c, 0x83e1u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x414a370ull; f_42bce3c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_414a374:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_414a388; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414a388u);
L_414a388:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_414a3a0(Cpu *c) {
    FN_ENTER(0x414a3a0ull);
L_414a3a0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_414a3b0(Cpu *c) {
    FN_ENTER(0x414a3b0ull);
L_414a3b0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_414a3b8(Cpu *c) {
    FN_ENTER(0x414a3b8ull);
L_414a3b8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x3au);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414a438; }
    g_mov64(c, 0x33bu);
    g_ldst_s(c, 0x4db61u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x414a414ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414a580; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414a440;
L_414a438:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433bu);
L_414a440:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x37bu);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414a450ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4598000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x2a0108u);
    g_stp64_d(c, 0xe97728u);
    c->x[8] = (uint32_t)(0x120000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414a490; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_414a490:;
    c->x[8] = (uint64_t)(0x1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x19ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e2u);
    g_st64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x703e3u);
    g_st32_u(c, 0x7be8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x37f1au);
    g_stp64_d(c, 0x77ed7u);
    g_stp64_d(c, 0xb7e95u);
    c->x[30] = 0x414a4ccull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414a55c; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414a504ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414a55c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x414a514ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414a5a0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414a554; }
    g_ld32_u(c, 0x900u);
    goto L_414a55c;
L_414a554:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414a55c:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_414a580:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414a5a0ull; f_42c0c6c(c);
L_414a5a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414a5b8ull; f_42c293c(c);
    TAIL_CALL(f_414a5b8(c));
}
void f_414a5b8(Cpu *c) {
    FN_ENTER(0x414a5b8ull);
L_414a5b8:;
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
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414a62c; }
    g_mov64(c, 0x319u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x414a608ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414a764; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414a634;
L_414a62c:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x4319u);
L_414a634:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[26] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414a644ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4598000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x2d8108u);
    g_stp64_d(c, 0xed7708u);
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414a684; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_414a684:;
    c->x[8] = (uint64_t)(0x1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x19ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x587a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x17ed7u);
    g_stp64_d(c, 0x57e95u);
    c->x[30] = 0x414a6b4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414a744; }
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
    c->x[30] = 0x414a6ecull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414a744; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x414a6fcull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414a784; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414a73c; }
    g_ld32_u(c, 0x900u);
    goto L_414a744;
L_414a73c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414a744:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_414a764:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414a784ull; f_42c0c6c(c);
L_414a784:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414a79cull; f_42c293c(c);
    TAIL_CALL(f_414a79c(c));
}
void f_414a79c(Cpu *c) {
    FN_ENTER(0x414a79cull);
L_414a79c:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x3au);
    g_mov64(c, 0x56u);
    g_addi64(c, 0x12e8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xb3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414a810; }
    g_mov64(c, 0x2f8u);
    g_ldst_s(c, 0x4db01u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x414a7ecull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_414a9d0; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_414a818;
L_414a810:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f8u);
L_414a818:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x318u);
    c->x[25] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x414a828ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4598000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x7e4108u);
    g_stp64_d(c, 0x17ee8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414a868; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_414a868:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xed76b6u);
    c->x[30] = 0x414a890ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414a96c; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414a8c8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414a96c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x414a8d8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414a9f0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414a964; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414a96c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x414a928u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x414a934u);
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1804be9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_414a98c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_414a9a8; }
    goto L_414a990;
L_414a964:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414a96c:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_414a98c:;
    g_st8_u(c, 0x1fu);
L_414a990:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_414a9a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414a9a8u);
L_414a9a8:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_414a96c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414a9c8u);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_414a96c;
L_414a9d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x414a9f0ull; f_42c0c6c(c);
L_414a9f0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414aa08ull; f_42c293c(c);
    TAIL_CALL(f_414aa08(c));
}
void f_414aa08(Cpu *c) {
    FN_ENTER(0x414aa08ull);
L_414aa08:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_414aab0; }
    g_ld64_r(c, 21, 0x46be820u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x414aa3cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x414aa48ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x414aa54ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_414aaac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1aa8u);
    g_st16_u(c, 0x12bfu);
    g_ld64_r(c, 8, 0x46be378u);
    g_st32_u(c, 0xebfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_414aab0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_414aaac:;
    g_st64_u(c, 0x69fu);
L_414aab0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_414aac0(Cpu *c) {
    FN_ENTER(0x414aac0ull);
L_414aac0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_414aac8(Cpu *c) {
    FN_ENTER(0x414aac8ull);
L_414aac8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x414aae8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_414ab74; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414ab74; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_414ab4c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x414ab04ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x414ab28ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x414ab34ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x414ab44ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414ab4cull; f_42caecc(c);
L_414ab4c:;
    g_ld64_r(c, 21, 0x46be820u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414ab60ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414ab6cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414ab74ull; f_42bd2ec(c);
L_414ab74:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_414ab88(Cpu *c) {
    FN_ENTER(0x414ab88ull);
L_414ab88:;
    g_addi64(c, 0x10000u);
    return;
}
void f_414ab90(Cpu *c) {
    FN_ENTER(0x414ab90ull);
L_414ab90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414aba4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414abb0(Cpu *c) {
    FN_ENTER(0x414abb0ull);
L_414abb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x414abc4ull; f_42c9f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414abd0(Cpu *c) {
    FN_ENTER(0x414abd0ull);
L_414abd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x414abecull; f_42cb17c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414abf8(Cpu *c) {
    FN_ENTER(0x414abf8ull);
L_414abf8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_414ac08(Cpu *c) {
    FN_ENTER(0x414ac08ull);
L_414ac08:;
    g_addi64(c, 0x8400u);
    return;
}
void f_414ac10(Cpu *c) {
    FN_ENTER(0x414ac10ull);
L_414ac10:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414ac34ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414ac6cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414acd0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414ac7cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414ace8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414acc8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414acd0; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414acd0;
L_414acc8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414acd0:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414ace8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414ad00ull; f_42c293c(c);
    TAIL_CALL(f_414ad00(c));
}
void f_414ad00(Cpu *c) {
    FN_ENTER(0x414ad00ull);
L_414ad00:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x415u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414ad30ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4598000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x7ac108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_414ad70; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_414ad70:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x414ad98ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414ae34; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x414add0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414ae34; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414ade0ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414ae50; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414ae2c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414ae34; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414ae34;
L_414ae2c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414ae34:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_414ae50:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414ae68ull; f_42c293c(c);
    TAIL_CALL(f_414ae68(c));
}
void f_414ae68(Cpu *c) {
    FN_ENTER(0x414ae68ull);
L_414ae68:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x4704650ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414aee4; }
    c->x[0] = 0x469e328ull;
    c->x[30] = 0x414ae9cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414aed8; }
    g_ld64_r(c, 20, 0x46bdd38u);
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414aebcull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414aed0ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[21], c->x[8]);
L_414aed8:;
    c->x[0] = 0x469e328ull;
    c->x[30] = 0x414aee4ull; f_42bd2ec(c);
L_414aee4:;
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x414aeecull; f_42c0bcc(c);
    c->x[1] = 0x459881cull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x414aefcull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x414af04ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_414af10; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_414af8c;
L_414af10:;
    c->x[20] = (uint64_t)(0x46bd000ull);
    g_ld32_u(c, 0xbf6u);
    g_ld64_u(c, 0x69e94u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414af28ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x414af34ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414af40ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_414af70; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x269fu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xe96u);
    g_ld64_u(c, 0x5c908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_414af70:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_414af8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414af88u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_414af8c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_414afa0(Cpu *c) {
    FN_ENTER(0x414afa0ull);
L_414afa0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_414afa8(Cpu *c) {
    FN_ENTER(0x414afa8ull);
L_414afa8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x414afc8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_414b054; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414b054; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_414b02c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x414afe4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x414b008ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x414b014ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x414b024ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414b02cull; f_42caecc(c);
L_414b02c:;
    g_ld64_r(c, 21, 0x46bdd38u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414b040ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414b04cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414b054ull; f_42bd2ec(c);
L_414b054:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_414b068(Cpu *c) {
    FN_ENTER(0x414b068ull);
L_414b068:;
    g_addi64(c, 0x10000u);
    return;
}
void f_414b070(Cpu *c) {
    FN_ENTER(0x414b070ull);
L_414b070:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414b084ull; f_42bf14c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b090(Cpu *c) {
    FN_ENTER(0x414b090ull);
L_414b090:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x414b0b0ull; f_42c9c9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b0bc(Cpu *c) {
    FN_ENTER(0x414b0bcull);
L_414b0bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x414b0d0ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b0dc(Cpu *c) {
    FN_ENTER(0x414b0dcull);
L_414b0dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x414b0f0ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b0fc(Cpu *c) {
    FN_ENTER(0x414b0fcull);
L_414b0fc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_414b10c(Cpu *c) {
    FN_ENTER(0x414b10cull);
L_414b10c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_414b114(Cpu *c) {
    FN_ENTER(0x414b114ull);
L_414b114:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x414b138ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414b170ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_414b1d4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414b180ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_414b1ec; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_414b1cc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_414b1d4; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_414b1d4;
L_414b1cc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_414b1d4:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_414b1ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414b204ull; f_42c293c(c);
    TAIL_CALL(f_414b204(c));
}
void f_414b204(Cpu *c) {
    FN_ENTER(0x414b204ull);
L_414b204:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x470c6d0ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414b260; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x414b234u); }
    if ((uint32_t)c->x[0] == 0) { goto L_414b260; }
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ebfu);
    g_ld64_u(c, 0x63800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x414b258ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414b260ull; f_42c01cc(c);
L_414b260:;
    c->x[21] = 0x4708690ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414b2c4; }
    c->x[0] = 0x469e4a8ull;
    c->x[30] = 0x414b27cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414b2b8; }
    g_ld64_r(c, 20, 0x46bf008u);
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414b29cull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414b2b0ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[21], c->x[8]);
L_414b2b8:;
    c->x[0] = 0x469e4a8ull;
    c->x[30] = 0x414b2c4ull; f_42bd2ec(c);
L_414b2c4:;
    c->x[22] = 0x4708694ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414b3b0; }
    c->x[0] = 0x469e4a8ull;
    c->x[30] = 0x414b2e0ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414b3a4; }
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x414b2f0ull; f_42c0bcc(c);
    c->x[1] = 0x4598c20ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x414b300ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x414b308ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_414b320; }
    c->x[0] = 0x469e4a8ull;
    c->x[30] = 0x414b318ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_414b3e8;
L_414b320:;
    c->x[20] = (uint64_t)(0x46bf000ull);
    g_ld32_u(c, 0xbf7u);
    g_ld64_u(c, 0x694u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414b338ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x414b344ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x414b350ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_414b380; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x269fu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xe97u);
    g_ld64_u(c, 0x61d08u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x358108u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_414b380:;
    c->x[8] = (uint64_t)(0x470c000ull);
    g_ld64_u(c, 0x36900u);
    g_st64_u(c, 0x36914u);
    if (c->x[0] == 0) { goto L_414b39c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414b39cu);
L_414b39c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[22], c->x[8]);
L_414b3a4:;
    c->x[0] = 0x469e4a8ull;
    c->x[30] = 0x414b3b0ull; f_42bd2ec(c);
L_414b3b0:;
    c->x[8] = (uint64_t)(0x470c000ull);
    g_ld64_u(c, 0x36914u);
    if (c->x[20] == 0) { goto L_414b3cc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x414b3ccu);
L_414b3cc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_414b3e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x414b3e4u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_414b3e8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_414b3fc(Cpu *c) {
    FN_ENTER(0x414b3fcull);
L_414b3fc:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_414b410; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_414b410:;
    return;
}
void f_414b414(Cpu *c) {
    FN_ENTER(0x414b414ull);
L_414b414:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_414b41c(Cpu *c) {
    FN_ENTER(0x414b41cull);
L_414b41c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x414b43cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_414b4c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_414b4c8; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_414b4a0; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x414b458ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x414b47cull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x414b488ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x414b498ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414b4a0ull; f_42caecc(c);
L_414b4a0:;
    g_ld64_r(c, 21, 0x46bf008u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414b4b4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x414b4c0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x414b4c8ull; f_42bd2ec(c);
L_414b4c8:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_414b4dc(Cpu *c) {
    FN_ENTER(0x414b4dcull);
L_414b4dc:;
    g_addi64(c, 0x10000u);
    return;
}
void f_414b4e4(Cpu *c) {
    FN_ENTER(0x414b4e4ull);
L_414b4e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x414b4f8ull; f_42c518c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b504(Cpu *c) {
    FN_ENTER(0x414b504ull);
L_414b504:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    c->x[10] = (uint32_t)(0x1b0u);
    c->x[2] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x414b528ull; f_42cdb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b534(Cpu *c) {
    FN_ENTER(0x414b534ull);
L_414b534:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0x1b0u);
    c->x[3] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x414b558ull; f_42cd8ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b564(Cpu *c) {
    FN_ENTER(0x414b564ull);
L_414b564:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x414b57cull; f_42bf7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b588(Cpu *c) {
    FN_ENTER(0x414b588ull);
L_414b588:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x414b59cull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b5a8(Cpu *c) {
    FN_ENTER(0x414b5a8ull);
L_414b5a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x414b5c0ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b5cc(Cpu *c) {
    FN_ENTER(0x414b5ccull);
L_414b5cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x414b5e0ull; f_42ca3fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b5ec(Cpu *c) {
    FN_ENTER(0x414b5ecull);
L_414b5ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x414b600ull; f_42c6c8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b60c(Cpu *c) {
    FN_ENTER(0x414b60cull);
L_414b60c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 55) & 0xfffffffffffffe00ull);
    c->x[3] = (uint32_t)(0xbu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x414b62cull; f_42cdb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b638(Cpu *c) {
    FN_ENTER(0x414b638ull);
L_414b638:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 55) & 0xfffffffffffffe00ull);
    c->x[4] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x414b658ull; f_42cd8ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b664(Cpu *c) {
    FN_ENTER(0x414b664ull);
L_414b664:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x414b678ull; f_42cb0fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b684(Cpu *c) {
    FN_ENTER(0x414b684ull);
L_414b684:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x414b698ull; f_42be84c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b6a4(Cpu *c) {
    FN_ENTER(0x414b6a4ull);
L_414b6a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x414b6b8ull; f_42c175c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b6c4(Cpu *c) {
    FN_ENTER(0x414b6c4ull);
L_414b6c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x414b6d8ull; f_42c801c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b6e4(Cpu *c) {
    FN_ENTER(0x414b6e4ull);
L_414b6e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x11u);
    c->x[30] = 0x414b6f8ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b704(Cpu *c) {
    FN_ENTER(0x414b704ull);
L_414b704:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x12u);
    c->x[30] = 0x414b71cull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b728(Cpu *c) {
    FN_ENTER(0x414b728ull);
L_414b728:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x13u);
    c->x[30] = 0x414b740ull; f_42c635c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b74c(Cpu *c) {
    FN_ENTER(0x414b74cull);
L_414b74c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x14u);
    c->x[30] = 0x414b764ull; f_42c8dfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b770(Cpu *c) {
    FN_ENTER(0x414b770ull);
L_414b770:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[3] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x15u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x414b794ull; f_42cd8ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b7a0(Cpu *c) {
    FN_ENTER(0x414b7a0ull);
L_414b7a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[2] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x16u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x414b7c4ull; f_42cdb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b7d0(Cpu *c) {
    FN_ENTER(0x414b7d0ull);
L_414b7d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x17u);
    c->x[30] = 0x414b7e4ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b7f0(Cpu *c) {
    FN_ENTER(0x414b7f0ull);
L_414b7f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x414b808ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b814(Cpu *c) {
    FN_ENTER(0x414b814ull);
L_414b814:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x19u);
    c->x[30] = 0x414b828ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b834(Cpu *c) {
    FN_ENTER(0x414b834ull);
L_414b834:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x1au);
    c->x[30] = 0x414b84cull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b858(Cpu *c) {
    FN_ENTER(0x414b858ull);
L_414b858:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x1bu);
    c->x[30] = 0x414b86cull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b878(Cpu *c) {
    FN_ENTER(0x414b878ull);
L_414b878:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x414b890ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b89c(Cpu *c) {
    FN_ENTER(0x414b89cull);
L_414b89c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x1du);
    c->x[30] = 0x414b8b0ull; f_42c84ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b8bc(Cpu *c) {
    FN_ENTER(0x414b8bcull);
L_414b8bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x414b8d0ull; f_42c857c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b8dc(Cpu *c) {
    FN_ENTER(0x414b8dcull);
L_414b8dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[3] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x414b900ull; f_42cd8ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b90c(Cpu *c) {
    FN_ENTER(0x414b90cull);
L_414b90c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x414b930ull; f_42cdb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b93c(Cpu *c) {
    FN_ENTER(0x414b93cull);
L_414b93c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x23u);
    c->x[30] = 0x414b950ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b95c(Cpu *c) {
    FN_ENTER(0x414b95cull);
L_414b95c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x24u);
    c->x[30] = 0x414b974ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b980(Cpu *c) {
    FN_ENTER(0x414b980ull);
L_414b980:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    c->x[3] = (uint32_t)(0x48u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x25u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x65u);
    c->x[30] = 0x414b9a4ull; f_42bdafc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414b9b0(Cpu *c) {
    FN_ENTER(0x414b9b0ull);
L_414b9b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x69u);
    g_ldp64_d(c, 0x1086au);
    g_mov64(c, 0x88u);
    c->x[5] = (uint32_t)(0x48u);
    g_addi64(c, 0x8000u);
    c->x[11] = (uint32_t)(0x26u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    g_mov64(c, 0xa7u);
    g_st32_u(c, 0x3ebu);
    g_mov64(c, 0x142u);
    c->x[30] = 0x414b9ecull; f_42c847c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_414b9fc(Cpu *c) {
    FN_ENTER(0x414b9fcull);
L_414b9fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x27u);
    c->x[30] = 0x414ba10ull; f_42c74bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414ba1c(Cpu *c) {
    FN_ENTER(0x414ba1cull);
L_414ba1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[30] = 0x414ba30ull; f_42c31ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414ba3c(Cpu *c) {
    FN_ENTER(0x414ba3cull);
L_414ba3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x29u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x414ba54ull; f_42bf7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414ba60(Cpu *c) {
    FN_ENTER(0x414ba60ull);
L_414ba60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x2au);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x414ba78ull; f_42c19cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414ba84(Cpu *c) {
    FN_ENTER(0x414ba84ull);
L_414ba84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x2bu);
    c->x[30] = 0x414ba9cull; f_42cd21c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414baa8(Cpu *c) {
    FN_ENTER(0x414baa8ull);
L_414baa8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x2cu);
    c->x[30] = 0x414bac4ull; f_42cbfec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bad0(Cpu *c) {
    FN_ENTER(0x414bad0ull);
L_414bad0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x2du);
    c->x[30] = 0x414bae4ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414baf0(Cpu *c) {
    FN_ENTER(0x414baf0ull);
L_414baf0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x2eu);
    c->x[30] = 0x414bb08ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bb14(Cpu *c) {
    FN_ENTER(0x414bb14ull);
L_414bb14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x2fu);
    c->x[30] = 0x414bb28ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bb34(Cpu *c) {
    FN_ENTER(0x414bb34ull);
L_414bb34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x414bb4cull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_414bb58(Cpu *c) {
    FN_ENTER(0x414bb58ull);
L_414bb58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x31u);
    c->x[30] = 0x414bb6cull; f_42bfa0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
