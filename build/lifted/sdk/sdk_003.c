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
void f_404f4f4(Cpu *c);
void f_404f638(Cpu *c);
void f_404f7fc(Cpu *c);
void f_404fe30(Cpu *c);
void f_404ffec(Cpu *c);
void f_40501c0(Cpu *c);
void f_4050398(Cpu *c);
void f_40505f4(Cpu *c);
void f_4050a20(Cpu *c);
void f_4050c00(Cpu *c);
void f_4050d34(Cpu *c);
void f_4050e70(Cpu *c);
void f_4050fb8(Cpu *c);
void f_4051348(Cpu *c);
void f_4051520(Cpu *c);
void f_4051700(Cpu *c);
void f_4051970(Cpu *c);
void f_4051b3c(Cpu *c);
void f_4051f3c(Cpu *c);
void f_405210c(Cpu *c);
void f_4052358(Cpu *c);
void f_40524f0(Cpu *c);
void f_4052668(Cpu *c);
void f_4052824(Cpu *c);
void f_4052974(Cpu *c);
void f_4052abc(Cpu *c);
void f_4052c94(Cpu *c);
void f_4052e8c(Cpu *c);
void f_4053058(Cpu *c);
void f_4053230(Cpu *c);
void f_4053594(Cpu *c);
void f_405379c(Cpu *c);
void f_405397c(Cpu *c);
void f_40541f0(Cpu *c);
void f_405432c(Cpu *c);
void f_4054484(Cpu *c);
void f_40545cc(Cpu *c);
void f_405471c(Cpu *c);
void f_4054880(Cpu *c);
void f_40549d8(Cpu *c);
void f_4054bb0(Cpu *c);
void f_4054da0(Cpu *c);
void f_4054f70(Cpu *c);
void f_40550ac(Cpu *c);
void f_4055278(Cpu *c);
void f_40553c8(Cpu *c);
void f_40556fc(Cpu *c);
void f_40557f4(Cpu *c);
void f_4055950(Cpu *c);
void f_4055b1c(Cpu *c);
void f_4055c88(Cpu *c);
void f_4055df0(Cpu *c);
void f_4055fd0(Cpu *c);
void f_4056118(Cpu *c);
void f_4056268(Cpu *c);
void f_4056434(Cpu *c);
void f_405657c(Cpu *c);
void f_405693c(Cpu *c);
void f_4056a94(Cpu *c);
void f_4056dc8(Cpu *c);
void f_405795c(Cpu *c);
void f_4057a60(Cpu *c);
void f_4057ba8(Cpu *c);
void f_4057cd4(Cpu *c);
void f_4057ee0(Cpu *c);
void f_4058114(Cpu *c);
void f_4058380(Cpu *c);
void f_40588a8(Cpu *c);
void f_40589cc(Cpu *c);
void f_4058b0c(Cpu *c);
void f_4058c58(Cpu *c);
void f_4058d88(Cpu *c);
void f_4058eb8(Cpu *c);
void f_4058fcc(Cpu *c);
void f_4059168(Cpu *c);
void f_4059374(Cpu *c);
void f_40595f4(Cpu *c);
void f_4059704(Cpu *c);
void f_40598a4(Cpu *c);
void f_4059e44(Cpu *c);
void f_4059f68(Cpu *c);
void f_405a0c4(Cpu *c);
void f_405a218(Cpu *c);
void f_405a39c(Cpu *c);
void f_405a4fc(Cpu *c);
void f_405a624(Cpu *c);
void f_405a6a0(Cpu *c);
void f_405a754(Cpu *c);
void f_405a820(Cpu *c);
void f_405a8fc(Cpu *c);
void f_405a9b8(Cpu *c);
void f_405aa64(Cpu *c);
void f_405abac(Cpu *c);
void f_405ae0c(Cpu *c);
void f_405af20(Cpu *c);
void f_405bcc8(Cpu *c);
void f_405bef4(Cpu *c);
void f_405bfc8(Cpu *c);
void f_405c084(Cpu *c);
void f_405c144(Cpu *c);
void f_405c1e0(Cpu *c);
void f_405c388(Cpu *c);
void f_405c4b0(Cpu *c);
void f_405c5b8(Cpu *c);
void f_405c6cc(Cpu *c);
void f_405c7e0(Cpu *c);
void f_405ca68(Cpu *c);
void f_405cb2c(Cpu *c);
void f_405cc68(Cpu *c);
void f_405cee0(Cpu *c);
void f_405cf74(Cpu *c);
void f_405d190(Cpu *c);
void f_405d2d0(Cpu *c);
void f_405d790(Cpu *c);
void f_405d894(Cpu *c);
void f_405daa8(Cpu *c);
void f_405dbe0(Cpu *c);
void f_405df20(Cpu *c);
void f_405e024(Cpu *c);
void f_405e2e8(Cpu *c);
void f_405e43c(Cpu *c);
void f_405e590(Cpu *c);
void f_405e714(Cpu *c);
void f_405e7c0(Cpu *c);
void f_405e86c(Cpu *c);
void f_405e914(Cpu *c);
void f_405e9c8(Cpu *c);
void f_405eaec(Cpu *c);
void f_405f4c4(Cpu *c);
void f_405f560(Cpu *c);
void f_405f5fc(Cpu *c);
void f_405f698(Cpu *c);
void f_405f788(Cpu *c);
void f_405fac8(Cpu *c);
void f_405fc30(Cpu *c);
void f_405fd7c(Cpu *c);
void f_405fea4(Cpu *c);
void f_406036c(Cpu *c);
void f_406051c(Cpu *c);
void f_406081c(Cpu *c);
void f_4060bc0(Cpu *c);
void f_4060d24(Cpu *c);
void f_4060d34(Cpu *c);
void f_4061340(Cpu *c);
void f_4061440(Cpu *c);
void f_4061548(Cpu *c);
void f_406166c(Cpu *c);
void f_42bc38c(Cpu *c);
void f_42bc43c(Cpu *c);
void f_42bc48c(Cpu *c);
void f_42bc7cc(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcdfc(Cpu *c);
void f_42bce4c(Cpu *c);
void f_42bcfec(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd43c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd51c(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd60c(Cpu *c);
void f_42bd63c(Cpu *c);
void f_42bd6ec(Cpu *c);
void f_42bd81c(Cpu *c);
void f_42bdf3c(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be07c(Cpu *c);
void f_42be6bc(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42bea2c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bed2c(Cpu *c);
void f_42beffc(Cpu *c);
void f_42bf1bc(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf72c(Cpu *c);
void f_42bf75c(Cpu *c);
void f_42bf84c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfaec(Cpu *c);
void f_42bfd3c(Cpu *c);
void f_42bfd9c(Cpu *c);
void f_42bff6c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c022c(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c091c(Cpu *c);
void f_42c094c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0efc(Cpu *c);
void f_42c0f1c(Cpu *c);
void f_42c127c(Cpu *c);
void f_42c14fc(Cpu *c);
void f_42c153c(Cpu *c);
void f_42c176c(Cpu *c);
void f_42c177c(Cpu *c);
void f_42c178c(Cpu *c);
void f_42c1a6c(Cpu *c);
void f_42c1c5c(Cpu *c);
void f_42c1cfc(Cpu *c);
void f_42c1ebc(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22dc(Cpu *c);
void f_42c259c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c27cc(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c298c(Cpu *c);
void f_42c2b6c(Cpu *c);
void f_42c2cfc(Cpu *c);
void f_42c300c(Cpu *c);
void f_42c314c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c32cc(Cpu *c);
void f_42c33cc(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c3a5c(Cpu *c);
void f_42c3acc(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3c5c(Cpu *c);
void f_42c3f6c(Cpu *c);
void f_42c3f9c(Cpu *c);
void f_42c3fdc(Cpu *c);
void f_42c3fec(Cpu *c);
void f_42c41ac(Cpu *c);
void f_42c438c(Cpu *c);
void f_42c458c(Cpu *c);
void f_42c488c(Cpu *c);
void f_42c4a3c(Cpu *c);
void f_42c4a6c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4d3c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c550c(Cpu *c);
void f_42c567c(Cpu *c);
void f_42c579c(Cpu *c);
void f_42c5a4c(Cpu *c);
void f_42c5a6c(Cpu *c);
void f_42c5b2c(Cpu *c);
void f_42c5d8c(Cpu *c);
void f_42c63ac(Cpu *c);
void f_42c641c(Cpu *c);
void f_42c651c(Cpu *c);
void f_42c6b7c(Cpu *c);
void f_42c6b8c(Cpu *c);
void f_42c6bfc(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c6ddc(Cpu *c);
void f_42c6eec(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c746c(Cpu *c);
void f_42c754c(Cpu *c);
void f_42c787c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7acc(Cpu *c);
void f_42c7b0c(Cpu *c);
void f_42c828c(Cpu *c);
void f_42c839c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c850c(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c85dc(Cpu *c);
void f_42c86ec(Cpu *c);
void f_42c888c(Cpu *c);
void f_42c88ec(Cpu *c);
void f_42c894c(Cpu *c);
void f_42c8a4c(Cpu *c);
void f_42c8aac(Cpu *c);
void f_42c8d2c(Cpu *c);
void f_42c8e3c(Cpu *c);
void f_42c908c(Cpu *c);
void f_42c965c(Cpu *c);
void f_42c974c(Cpu *c);
void f_42c9acc(Cpu *c);
void f_42c9d3c(Cpu *c);
void f_42c9e8c(Cpu *c);
void f_42c9f3c(Cpu *c);
void f_42ca11c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca7ec(Cpu *c);
void f_42ca98c(Cpu *c);
void f_42cac7c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42caf2c(Cpu *c);
void f_42cb43c(Cpu *c);
void f_42cb6cc(Cpu *c);
void f_42cb89c(Cpu *c);
void f_42cbb6c(Cpu *c);
void f_42cbdec(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc22c(Cpu *c);
void f_42cc23c(Cpu *c);
void f_42cc66c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccb2c(Cpu *c);
void f_42ccbfc(Cpu *c);
void f_42ccdbc(Cpu *c);
void f_42ccefc(Cpu *c);
void f_42cd72c(Cpu *c);
void f_42cd7ac(Cpu *c);
void f_42cd9ac(Cpu *c);
void f_42cd9fc(Cpu *c);
void f_42cda9c(Cpu *c);
void f_42cdd6c(Cpu *c);
void f_42cde1c(Cpu *c);
void f_42cdfcc(Cpu *c);
void f_42ce2cc(Cpu *c);
void f_404f270(Cpu *c) {
    FN_ENTER(0x404f270ull);
L_404f270:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x26cu);
    c->x[30] = 0x404f284ull; f_42c259c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f290(Cpu *c) {
    FN_ENTER(0x404f290ull);
L_404f290:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x320u);
    c->x[30] = 0x404f2a4ull; f_42bf75c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f2b0(Cpu *c) {
    FN_ENTER(0x404f2b0ull);
L_404f2b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0x301u);
    c->x[4] = (uint32_t)(0x3e8u);
    c->x[30] = 0x404f2ccull; f_42c641c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f2d8(Cpu *c) {
    FN_ENTER(0x404f2d8ull);
L_404f2d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x3e9u);
    c->x[30] = 0x404f2ecull; f_42bce4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f2f8(Cpu *c) {
    FN_ENTER(0x404f2f8ull);
L_404f2f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x301u);
    c->x[3] = (uint32_t)(0x3eau);
    c->x[30] = 0x404f310ull; f_42c550c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f31c(Cpu *c) {
    FN_ENTER(0x404f31cull);
L_404f31c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3ebu);
    c->x[30] = 0x404f330ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f33c(Cpu *c) {
    FN_ENTER(0x404f33cull);
L_404f33c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x3ecu);
    c->x[30] = 0x404f354ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f360(Cpu *c) {
    FN_ENTER(0x404f360ull);
L_404f360:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3edu);
    c->x[30] = 0x404f374ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f380(Cpu *c) {
    FN_ENTER(0x404f380ull);
L_404f380:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x3eeu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x404f39cull; f_42bc43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f3a8(Cpu *c) {
    FN_ENTER(0x404f3a8ull);
L_404f3a8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_404f3b8(Cpu *c) {
    FN_ENTER(0x404f3b8ull);
L_404f3b8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_404f3c0(Cpu *c) {
    FN_ENTER(0x404f3c0ull);
L_404f3c0:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x5bf5u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_404f4a4; }
    g_ldst_s(c, 0x1ee03bfu);
    g_ldst_s(c, 0x1ec07bfu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x404f3fcu);
    c->x[21] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x3f5u);
    g_st32_u(c, 0x7e0u);
    g_st64_u(c, 0x57f3u);
    g_ld16_u(c, 0x1268u);
    g_st16_u(c, 0x7e8u);
    c->x[30] = 0x404f418ull; f_42bf2bc(c);
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x37d00u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x10115u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x43ffu);
    g_st8_u(c, 0x109u);
    g_ldst_s(c, 0x1ee13a9u);
    g_st8_u(c, 0xd09u);
    g_ldst_s(c, 0x1ec17a9u);
    g_ldst_s(c, 0x10509u);
    g_st32_u(c, 0x514u);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x7f3u);
    g_ld32_u(c, 0x7e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404f46cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_404f4b8; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x404f480ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x202d1fu);
    if (COND_CS(c)) { goto L_404f4dc; }
    g_ld64_u(c, 0x57e0u);
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x7e1u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404f4a4u);
L_404f4a4:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x5bf5u);
    g_ldp64_d(c, 0x317e74u);
    g_addi64(c, 0xe03ffu);
    return;
L_404f4b8:;
    g_ldst_s(c, 0x1e80ba0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x404f4dcull; f_42c0c6c(c);
L_404f4dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404f4f4ull; f_42c293c(c);
    TAIL_CALL(f_404f4f4(c));
}
void f_404f4f4(Cpu *c) {
    FN_ENTER(0x404f4f4ull);
L_404f4f4:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x404f52cu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x404f534ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0x80000000u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_addi64(c, 0x332aau);
    g_stp32_d(c, 0x15528u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xaa8u);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f00148u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_st64_u(c, 0x956u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20548u);
    g_stp64_d(c, 0x1292bu);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x404f598ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_404f5f0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x404f5acull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_404f620; }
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
L_404f5f0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x404f604u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_404f620:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404f638ull; f_42c293c(c);
    TAIL_CALL(f_404f638(c));
}
void f_404f638(Cpu *c) {
    FN_ENTER(0x404f638ull);
L_404f638:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x38u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x73u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x404f678u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x404f680ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272eau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x404f6d8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_404f73c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x404f6ecull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_404f7e4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_404f734; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_404f73c; }
    g_ld32_u(c, 0x1117u);
    goto L_404f73c;
L_404f734:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_404f73c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x404f750u);
    if ((uint32_t)c->x[22] != 0) { goto L_404f7c4; }
    if ((uint32_t)c->x[23] == 0) { goto L_404f788; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x404f768u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x404f774u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_404f7a0;
L_404f788:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_404f7a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404f7a0u);
L_404f7a0:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x308u);
    if (c->x[0] == 0) { goto L_404f7c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404f7c0u);
L_404f7c0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_404f7c4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_404f7e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404f7fcull; f_42c293c(c);
    TAIL_CALL(f_404f7fc(c));
}
void f_404f7fc(Cpu *c) {
    FN_ENTER(0x404f7fcull);
L_404f7fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_404f8bc; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404f82c; }
    c->x[0] = 0x46c0480ull;
    goto L_404f868;
L_404f82c:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404f844; }
    c->x[0] = 0x46c0510ull;
    goto L_404f868;
L_404f844:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_404f85c; }
    c->x[0] = 0x46c05a0ull;
    goto L_404f868;
L_404f85c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x404f864ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_404f8b8; }
L_404f868:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    c->x[8] = 0x468c288ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xb0108u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    if (c->x[0] == 0) { goto L_404f8b8; }
    g_ld64_u(c, 0x669u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x120u);
    if (c->x[8] == 0) { goto L_404f8bc; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_404f8b8:;
    g_st64_u(c, 0x67fu);
L_404f8bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_404f8c8(Cpu *c) {
    FN_ENTER(0x404f8c8ull);
L_404f8c8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_404f8d0(Cpu *c) {
    FN_ENTER(0x404f8d0ull);
L_404f8d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x404f8e8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_404f940; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_404f940; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x404f8fcull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_404f940; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_404f940; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_404f940; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_404f940:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_404f94c(Cpu *c) {
    FN_ENTER(0x404f94cull);
L_404f94c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_404f954(Cpu *c) {
    FN_ENTER(0x404f954ull);
L_404f954:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[2] = (uint32_t)(0x301u);
    g_mov64(c, 0x103u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404f978ull; f_42c3fdc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f984(Cpu *c) {
    FN_ENTER(0x404f984ull);
L_404f984:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x301u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404f99cull; f_42c550c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f9a8(Cpu *c) {
    FN_ENTER(0x404f9a8ull);
L_404f9a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x301u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x404f9c0ull; f_42c550c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f9cc(Cpu *c) {
    FN_ENTER(0x404f9ccull);
L_404f9cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x301u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x404f9e4ull; f_42c550c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404f9f0(Cpu *c) {
    FN_ENTER(0x404f9f0ull);
L_404f9f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x301u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x404fa08ull; f_42c550c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404fa14(Cpu *c) {
    FN_ENTER(0x404fa14ull);
L_404fa14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    c->x[2] = (uint32_t)(0x301u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x5u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x44u);
    c->x[30] = 0x404fa38ull; f_42c579c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404fa44(Cpu *c) {
    FN_ENTER(0x404fa44ull);
L_404fa44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    c->x[2] = (uint32_t)(0x301u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x44u);
    c->x[30] = 0x404fa68ull; f_42c579c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404fa74(Cpu *c) {
    FN_ENTER(0x404fa74ull);
L_404fa74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x301u);
    c->x[4] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x404fa8cull; f_42cdfcc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404fa98(Cpu *c) {
    FN_ENTER(0x404fa98ull);
L_404fa98:;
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
    c->x[30] = 0x404fad0ull; f_40505f4(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404fb08; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0x301u);
    g_addi64(c, 0x3e1u);
    c->x[5] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404fb04ull; f_42cbdec(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404fb08:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404fb1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404fb1cu);
L_404fb1c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404fb38(Cpu *c) {
    FN_ENTER(0x404fb38ull);
L_404fb38:;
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
    c->x[30] = 0x404fb70ull; f_4050fb8(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_404fba8; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0x301u);
    c->x[5] = (uint32_t)(0x9u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x404fba4ull; f_42cbdec(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_404fba8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_404fbbc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x404fbbcu);
L_404fbbc:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_404fbd8(Cpu *c) {
    FN_ENTER(0x404fbd8ull);
L_404fbd8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x404fbecull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404fbf8(Cpu *c) {
    FN_ENTER(0x404fbf8ull);
L_404fbf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x301u);
    c->x[4] = (uint32_t)(0xbu);
    c->x[30] = 0x404fc10ull; f_42c965c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404fc1c(Cpu *c) {
    FN_ENTER(0x404fc1cull);
L_404fc1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x301u);
    c->x[4] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x404fc34ull; f_42c965c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_404fc40(Cpu *c) {
    FN_ENTER(0x404fc40ull);
L_404fc40:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_404fc50(Cpu *c) {
    FN_ENTER(0x404fc50ull);
L_404fc50:;
    g_addi64(c, 0x18400u);
    return;
}
void f_404fc58(Cpu *c) {
    FN_ENTER(0x404fc58ull);
L_404fc58:;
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
    g_mov64(c, 0x76u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x404fca4u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x404fcb0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x455f000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xecc108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_404fcf0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_404fcf0:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404fd1cull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_404fd2c; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_404fde0;
L_404fd2c:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x523ffu);
    g_st32_u(c, 0x1115u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xd16u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x404fd88ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_404fde0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404fd9cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_404fe18; }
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
L_404fde0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x404fdf4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_404fe18:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404fe30ull; f_42c293c(c);
    TAIL_CALL(f_404fe30(c));
}
void f_404fe30(Cpu *c) {
    FN_ENTER(0x404fe30ull);
L_404fe30:;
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
    rt_blr(c, 8, 0x404fe70u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x404fe7cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x455f000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xf04108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_404febc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_404febc:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e4u);
    g_stp64_d(c, 0xed7719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x404fee8ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_404fef8; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_404ffa0;
L_404fef8:;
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
    c->x[30] = 0x404ff48ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_404ffa0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x404ff5cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_404ffd4; }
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
L_404ffa0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x404ffb4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_404ffd4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x404ffecull; f_42c293c(c);
    TAIL_CALL(f_404ffec(c));
}
void f_404ffec(Cpu *c) {
    FN_ENTER(0x404ffecull);
L_404ffec:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x4050038u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4050044ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x455f000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xf3c108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4050084; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4050084:;
    c->x[8] = (uint64_t)(0x1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x19ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x37e8u);
    g_addi64(c, 0x683e3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0x17f5bu);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x40500b4ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40500c4; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4050170;
L_40500c4:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4050118ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4050170; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x405012cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40501a8; }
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
L_4050170:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4050184u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40501a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40501c0ull; f_42c293c(c);
    TAIL_CALL(f_40501c0(c));
}
void f_40501c0(Cpu *c) {
    FN_ENTER(0x40501c0ull);
L_40501c0:;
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
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4050208u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4050214ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x455f000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xf74108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4050254; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4050254:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4050280ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4050290; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4050348;
L_4050290:;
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
    c->x[30] = 0x40502e0ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4050348; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40502f4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4050380; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4050340; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4050348; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_4050348;
L_4050340:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4050348:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x405035cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4050380:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4050398ull; f_42c293c(c);
    TAIL_CALL(f_4050398(c));
}
void f_4050398(Cpu *c) {
    FN_ENTER(0x4050398ull);
L_4050398:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xd3u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    rt_blr(c, 8, 0x40503ecu);
    g_ld16_u(c, 0x129bu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40503f8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4560000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x518108u);
    g_stp64_d(c, 0x57ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4050438; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4050438:;
    c->x[8] = (uint32_t)(0x19u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9773au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4050464ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4050474; }
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
L_4050470:;
    goto L_4050520;
L_4050474:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1116u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x40504c8ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4050520; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40504dcull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40505dc; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40505d0; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4050520; }
    g_ld32_u(c, 0x1115u);
L_4050520:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4050534u);
    if ((uint32_t)c->x[25] != 0) { goto L_40505ac; }
    if ((uint32_t)c->x[21] == 0) { goto L_405056c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x405054cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4050558u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1015u);
    goto L_4050584;
L_405056c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4050584; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4050584u);
L_4050584:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_40505a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40505a8u);
L_40505a8:;
    c->x[25] = (uint32_t)(0u | 0u);
L_40505ac:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40505d0:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
    __asm__ volatile("" ::: "memory"); goto L_4050470;
L_40505dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40505f4ull; f_42c293c(c);
    TAIL_CALL(f_40505f4(c));
}
void f_40505f4(Cpu *c) {
    FN_ENTER(0x40505f4ull);
L_40505f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40506b4; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4050624; }
    c->x[0] = 0x46c0480ull;
    goto L_4050660;
L_4050624:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_405063c; }
    c->x[0] = 0x46c0510ull;
    goto L_4050660;
L_405063c:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4050654; }
    c->x[0] = 0x46c05a0ull;
    goto L_4050660;
L_4050654:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x405065cull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_40506b0; }
L_4050660:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    c->x[8] = 0x468c428ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    if (c->x[0] == 0) { goto L_40506b0; }
    g_ld64_u(c, 0x669u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x120u);
    if (c->x[8] == 0) { goto L_40506b4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_40506b0:;
    g_st64_u(c, 0x67fu);
L_40506b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40506c0(Cpu *c) {
    FN_ENTER(0x40506c0ull);
L_40506c0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40506c8(Cpu *c) {
    FN_ENTER(0x40506c8ull);
L_40506c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40506e0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4050738; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4050738; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40506f4ull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4050738; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4050738; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4050738; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_4050738:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4050744(Cpu *c) {
    FN_ENTER(0x4050744ull);
L_4050744:;
    g_addi64(c, 0x20000u);
    return;
}
void f_405074c(Cpu *c) {
    FN_ENTER(0x405074cull);
L_405074c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x88u);
    g_ldp64_d(c, 0x10c89u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint64_t)(c->x[5] & 0xffffffffull);
    g_mov64(c, 0x105u);
    g_mov64(c, 0x123u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4050774ull; f_42c974c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4050780(Cpu *c) {
    FN_ENTER(0x4050780ull);
L_4050780:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint64_t)(c->x[4] & 0xffffffffull);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x40507a8ull; f_42c888c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40507b4(Cpu *c) {
    FN_ENTER(0x40507b4ull);
L_40507b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40507c8ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40507d4(Cpu *c) {
    FN_ENTER(0x40507d4ull);
L_40507d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40507e8ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40507f4(Cpu *c) {
    FN_ENTER(0x40507f4ull);
L_40507f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4050808ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4050814(Cpu *c) {
    FN_ENTER(0x4050814ull);
L_4050814:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4050824(Cpu *c) {
    FN_ENTER(0x4050824ull);
L_4050824:;
    g_addi64(c, 0x18400u);
    return;
}
void f_405082c(Cpu *c) {
    FN_ENTER(0x405082cull);
L_405082c:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17cc1u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x9bu);
    g_mov64(c, 0x7cu);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x405087cu);
    g_ld16_u(c, 0x1274u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4050888ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4560000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0x12u);
    g_addi64(c, 0x4a8108u);
    g_stp64_d(c, 0x57ee8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40508c8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_40508c8:;
    c->x[8] = (uint32_t)(0x46u);
    c->x[5] = (uint32_t)(0x48u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x284u);
    g_stp64_d(c, 0xe9777cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40508f4ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_4050904; }
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_40509d0;
L_4050904:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_stp64_d(c, 0x523ffu);
    c->x[9] = (uint32_t)(0x28u);
    g_stp64_d(c, 0x722d8u);
    g_ld64_u(c, 0x7eau);
    g_ldst_s(c, 0x1f40915u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_st32_u(c, 0x110au);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4050964ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_40509d0; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4050978ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4050a08; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40509c8; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_40509d0; }
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x128u);
    goto L_40509d0;
L_40509c8:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_40509d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40509e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4050a08:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4050a20ull; f_42c293c(c);
    TAIL_CALL(f_4050a20(c));
}
void f_4050a20(Cpu *c) {
    FN_ENTER(0x4050a20ull);
L_4050a20:;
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
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5cu);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x4050a70u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4050a7cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4560000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0x12u);
    g_addi64(c, 0x4e0108u);
    g_stp64_d(c, 0x57ea8u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4050abc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4050abc:;
    c->x[8] = (uint32_t)(0x45u);
    c->x[5] = (uint32_t)(0x48u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9775cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4050ae8ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_4050af8; }
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_4050bb0;
L_4050af8:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_stp64_d(c, 0x523ffu);
    c->x[9] = (uint32_t)(0x28u);
    g_stp64_d(c, 0x722d7u);
    g_ld64_u(c, 0x7eau);
    g_ldst_s(c, 0x1f40914u);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_st32_u(c, 0x110au);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4050b58ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4050bb0; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4050b6cull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4050be8; }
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
    g_csel(c, 0x251au);
L_4050bb0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4050bc4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4050be8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4050c00ull; f_42c293c(c);
    TAIL_CALL(f_4050c00(c));
}
void f_4050c00(Cpu *c) {
    FN_ENTER(0x4050c00ull);
L_4050c00:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1017u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x4050c34u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4050c3cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272aau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40957u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4050c94ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4050cec; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4050ca8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4050d1c; }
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
L_4050cec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4050d00u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4050d1c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4050d34ull; f_42c293c(c);
    TAIL_CALL(f_4050d34(c));
}
void f_4050d34(Cpu *c) {
    FN_ENTER(0x4050d34ull);
L_4050d34:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x4050d6cu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4050d74ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x936u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40938u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4050dd0ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4050e28; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4050de4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4050e58; }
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
L_4050e28:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4050e3cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4050e58:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4050e70ull; f_42c293c(c);
    TAIL_CALL(f_4050e70(c));
}
void f_4050e70(Cpu *c) {
    FN_ENTER(0x4050e70ull);
L_4050e70:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4050ea8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4050eb0ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4050f08ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4050f70; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4050f1cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4050fa0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4050f68; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4050f70; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4050f70;
L_4050f68:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4050f70:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4050f84u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4050fa0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4050fb8ull; f_42c293c(c);
    TAIL_CALL(f_4050fb8(c));
}
void f_4050fb8(Cpu *c) {
    FN_ENTER(0x4050fb8ull);
L_4050fb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4051078; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4050fe8; }
    c->x[0] = 0x46c0480ull;
    goto L_4051024;
L_4050fe8:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4051000; }
    c->x[0] = 0x46c0510ull;
    goto L_4051024;
L_4051000:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4051018; }
    c->x[0] = 0x46c05a0ull;
    goto L_4051024;
L_4051018:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4051020ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4051074; }
L_4051024:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    c->x[8] = 0x468c588ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    if (c->x[0] == 0) { goto L_4051074; }
    g_ld64_u(c, 0x669u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x120u);
    if (c->x[8] == 0) { goto L_4051078; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_4051074:;
    g_st64_u(c, 0x67fu);
L_4051078:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4051084(Cpu *c) {
    FN_ENTER(0x4051084ull);
L_4051084:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_405108c(Cpu *c) {
    FN_ENTER(0x405108cull);
L_405108c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40510a4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40510fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40510fc; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40510b8ull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_40510fc; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_40510fc; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_40510fc; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_40510fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4051108(Cpu *c) {
    FN_ENTER(0x4051108ull);
L_4051108:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4051110(Cpu *c) {
    FN_ENTER(0x4051110ull);
L_4051110:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x405112cull; f_42c5a4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4051138(Cpu *c) {
    FN_ENTER(0x4051138ull);
L_4051138:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405114cull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4051158(Cpu *c) {
    FN_ENTER(0x4051158ull);
L_4051158:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4051168(Cpu *c) {
    FN_ENTER(0x4051168ull);
L_4051168:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4051170(Cpu *c) {
    FN_ENTER(0x4051170ull);
L_4051170:;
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
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x40511b8u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40511c4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4560000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xa5c108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4051204; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4051204:;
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
    c->x[30] = 0x4051230ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4051240; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40512f8;
L_4051240:;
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
    c->x[30] = 0x4051290ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40512f8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40512a4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4051330; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40512f0; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40512f8; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40512f8;
L_40512f0:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40512f8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x405130cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4051330:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4051348ull; f_42c293c(c);
    TAIL_CALL(f_4051348(c));
}
void f_4051348(Cpu *c) {
    FN_ENTER(0x4051348ull);
L_4051348:;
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
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4051390u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x405139cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4560000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xa94108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40513dc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40513dc:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4051408ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4051418; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40514d0;
L_4051418:;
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
    c->x[30] = 0x4051468ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40514d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x405147cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4051508; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40514c8; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40514d0; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40514d0;
L_40514c8:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40514d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40514e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4051508:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4051520ull; f_42c293c(c);
    TAIL_CALL(f_4051520(c));
}
void f_4051520(Cpu *c) {
    FN_ENTER(0x4051520ull);
L_4051520:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3au);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x405156cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4051574ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f1013fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x527ffu);
    g_st64_u(c, 0xd38u);
    g_st32_u(c, 0x1136u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093bu);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40515d8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_405163c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40515ecull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40516e8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4051634; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_405163c; }
    g_ld32_u(c, 0x1117u);
    goto L_405163c;
L_4051634:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_405163c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4051650u);
    if ((uint32_t)c->x[22] != 0) { goto L_40516c4; }
    if ((uint32_t)c->x[23] == 0) { goto L_4051688; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4051668u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4051674u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_40516a0;
L_4051688:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40516a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40516a0u);
L_40516a0:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_40516c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40516c0u);
L_40516c0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_40516c4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40516e8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4051700ull; f_42c293c(c);
    TAIL_CALL(f_4051700(c));
}
void f_4051700(Cpu *c) {
    FN_ENTER(0x4051700ull);
L_4051700:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e7u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1013u);
    g_mov64(c, 0x280u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5cu);
    rt_blr(c, 8, 0x4051758u);
    g_ld16_u(c, 0x129bu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4051764ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4560000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xacc108u);
    g_stp64_d(c, 0x57ee8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40517a4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_40517a4:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9775cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40517d0ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_40517e0; }
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
L_40517dc:;
    goto L_4051894;
L_40517e0:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp64_d(c, 0x523ffu);
    g_st32_u(c, 0x1115u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0xd16u);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f40913u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x405183cull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4051894; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4051850ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4051958; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_405194c; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_4051894; }
    g_ld32_u(c, 0x1113u);
L_4051894:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40518a8u);
    if ((uint32_t)c->x[26] != 0) { goto L_4051928; }
    if ((uint32_t)c->x[19] == 0) { goto L_40518e4; }
    g_ld64_u(c, 0x7f5u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40518c4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40518d0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1013u);
    goto L_4051900;
L_40518e4:;
    g_ld64_u(c, 0x7f5u);
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_4051900; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4051900u);
L_4051900:;
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_4051924; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4051924u);
L_4051924:;
    c->x[26] = (uint32_t)(0u | 0u);
L_4051928:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_405194c:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
    __asm__ volatile("" ::: "memory"); goto L_40517dc;
L_4051958:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4051970ull; f_42c293c(c);
    TAIL_CALL(f_4051970(c));
}
void f_4051970(Cpu *c) {
    FN_ENTER(0x4051970ull);
L_4051970:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x39u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x93u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x40519b4u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40519bcull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1136u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4051a18ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4051a7c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4051a2cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4051b24; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4051a74; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_4051a7c; }
    g_ld32_u(c, 0x1117u);
    goto L_4051a7c;
L_4051a74:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_4051a7c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4051a90u);
    if ((uint32_t)c->x[22] != 0) { goto L_4051b04; }
    if ((uint32_t)c->x[23] == 0) { goto L_4051ac8; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4051aa8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4051ab4u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_4051ae0;
L_4051ac8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4051ae0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4051ae0u);
L_4051ae0:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x328u);
    if (c->x[0] == 0) { goto L_4051b00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4051b00u);
L_4051b00:;
    c->x[22] = (uint32_t)(0u | 0u);
L_4051b04:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4051b24:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4051b3cull; f_42c293c(c);
    TAIL_CALL(f_4051b3c(c));
}
void f_4051b3c(Cpu *c) {
    FN_ENTER(0x4051b3cull);
L_4051b3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4051bfc; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4051b6c; }
    c->x[0] = 0x46c0480ull;
    goto L_4051ba8;
L_4051b6c:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4051b84; }
    c->x[0] = 0x46c0510ull;
    goto L_4051ba8;
L_4051b84:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4051b9c; }
    c->x[0] = 0x46c05a0ull;
    goto L_4051ba8;
L_4051b9c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4051ba4ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4051bf8; }
L_4051ba8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    c->x[8] = 0x468c6d8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    if (c->x[0] == 0) { goto L_4051bf8; }
    g_ld64_u(c, 0x669u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x120u);
    if (c->x[8] == 0) { goto L_4051bfc; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_4051bf8:;
    g_st64_u(c, 0x67fu);
L_4051bfc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4051c08(Cpu *c) {
    FN_ENTER(0x4051c08ull);
L_4051c08:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4051c10(Cpu *c) {
    FN_ENTER(0x4051c10ull);
L_4051c10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4051c28ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4051c80; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4051c80; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4051c3cull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4051c80; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4051c80; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4051c80; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_4051c80:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4051c8c(Cpu *c) {
    FN_ENTER(0x4051c8cull);
L_4051c8c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4051c94(Cpu *c) {
    FN_ENTER(0x4051c94ull);
L_4051c94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x122u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4051cb8ull; f_42c3acc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4051cc4(Cpu *c) {
    FN_ENTER(0x4051cc4ull);
L_4051cc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4051ce8ull; f_42c828c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4051cf4(Cpu *c) {
    FN_ENTER(0x4051cf4ull);
L_4051cf4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4051d08ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4051d14(Cpu *c) {
    FN_ENTER(0x4051d14ull);
L_4051d14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4051d28ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4051d34(Cpu *c) {
    FN_ENTER(0x4051d34ull);
L_4051d34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4051d48ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4051d54(Cpu *c) {
    FN_ENTER(0x4051d54ull);
L_4051d54:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4051d64(Cpu *c) {
    FN_ENTER(0x4051d64ull);
L_4051d64:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4051d6c(Cpu *c) {
    FN_ENTER(0x4051d6cull);
L_4051d6c:;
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
    rt_blr(c, 8, 0x4051db8u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4051dc4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x18108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4051e04; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4051e04:;
    c->x[8] = (uint32_t)(0x46u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4051e30ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4051e40; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4051eec;
L_4051e40:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x522b6u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4051e94ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4051eec; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4051ea8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4051f24; }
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
L_4051eec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4051f00u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4051f24:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4051f3cull; f_42c293c(c);
    TAIL_CALL(f_4051f3c(c));
}
void f_4051f3c(Cpu *c) {
    FN_ENTER(0x4051f3cull);
L_4051f3c:;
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
    rt_blr(c, 8, 0x4051f88u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4051f94ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x50108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4051fd4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4051fd4:;
    c->x[8] = (uint32_t)(0x45u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4052000ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4052010; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_40520bc;
L_4052010:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x522b6u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4052064ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_40520bc; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4052078ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40520f4; }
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
L_40520bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40520d0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40520f4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405210cull; f_42c293c(c);
    TAIL_CALL(f_405210c(c));
}
void f_405210c(Cpu *c) {
    FN_ENTER(0x405210cull);
L_405210c:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3bu);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x5au);
    rt_blr(c, 8, 0x4052158u);
    g_ld16_u(c, 0x1299u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4052164ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x88108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40521a4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40521a4:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9771au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40521d0ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40521e0; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
L_40521dc:;
    goto L_4052288;
L_40521e0:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4052230ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4052288; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4052244ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4052340; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4052334; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4052288; }
    g_ld32_u(c, 0x1116u);
L_4052288:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x405229cu);
    if ((uint32_t)c->x[24] != 0) { goto L_4052310; }
    if ((uint32_t)c->x[22] == 0) { goto L_40522d4; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40522b4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40522c0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1016u);
    goto L_40522ec;
L_40522d4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40522ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40522ecu);
L_40522ec:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x360u);
    g_st64_u(c, 0x368u);
    if (c->x[0] == 0) { goto L_405230c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405230cu);
L_405230c:;
    c->x[24] = (uint32_t)(0u | 0u);
L_4052310:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4052334:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
    __asm__ volatile("" ::: "memory"); goto L_40521dc;
L_4052340:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4052358ull; f_42c293c(c);
    TAIL_CALL(f_4052358(c));
}
void f_4052358(Cpu *c) {
    FN_ENTER(0x4052358ull);
L_4052358:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    rt_blr(c, 8, 0x40523a0u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40523a8ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x27288u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x5039au);
    g_stp64_d(c, 0x1714bu);
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10395u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x4f88u);
    g_ld64_u(c, 0x2c9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00388u);
    c->x[8] = (uint32_t)(0xa0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f1039fu);
    g_ldst_s(c, 0x1f80f9fu);
    g_ldst_s(c, 0x1f20788u);
    g_st64_u(c, 0x4b89u);
    g_ldst_s(c, 0x1f40b9bu);
    c->x[30] = 0x4052448ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40524a0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x405245cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40524d8; }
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
L_40524a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40524b4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_40524d8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40524f0ull; f_42c293c(c);
    TAIL_CALL(f_40524f0(c));
}
void f_40524f0(Cpu *c) {
    FN_ENTER(0x40524f0ull);
L_40524f0:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x4052530u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4052538ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x2cu);
    g_stp32_d(c, 0x15128u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2728au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[25] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x16509u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_ldst_s(c, 0x50cf3fu);
    g_addi64(c, 0x40720u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0x73fu);
    g_stp64_d(c, 0xd67ffu);
    g_stp64_d(c, 0x967ffu);
    g_stp64_d(c, 0x567ffu);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x90u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1a1033fu);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1a00328u);
    g_ldst_s(c, 0x1a20729u);
    g_ldst_s(c, 0x1a40b3au);
    g_ldst_s(c, 0x1a80f3fu);
    c->x[30] = 0x40525c4ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_405261c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40525d8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4052650; }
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
L_405261c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4052630u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4052650:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4052668ull; f_42c293c(c);
    TAIL_CALL(f_4052668(c));
}
void f_4052668(Cpu *c) {
    FN_ENTER(0x4052668ull);
L_4052668:;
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
    rt_blr(c, 8, 0x40526a8u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40526b4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xc0108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40526f4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40526f4:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e4u);
    g_stp64_d(c, 0xed7719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4052720ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_4052730; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40527d8;
L_4052730:;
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
    c->x[30] = 0x4052780ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40527d8; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4052794ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405280c; }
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
L_40527d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40527ecu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_405280c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4052824ull; f_42c293c(c);
    TAIL_CALL(f_4052824(c));
}
void f_4052824(Cpu *c) {
    FN_ENTER(0x4052824ull);
L_4052824:;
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
    rt_blr(c, 8, 0x4052864u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x405286cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f1013fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x527ffu);
    g_st8_u(c, 0x4137u);
    g_st64_u(c, 0xd36u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40528d0ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4052928; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40528e4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405295c; }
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
L_4052928:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x405293cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_405295c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4052974ull; f_42c293c(c);
    TAIL_CALL(f_4052974(c));
}
void f_4052974(Cpu *c) {
    FN_ENTER(0x4052974ull);
L_4052974:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x40529acu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40529b4ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4052a0cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4052a74; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4052a20ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4052aa4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4052a6c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4052a74; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_4052a74;
L_4052a6c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4052a74:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4052a88u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4052aa4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4052abcull; f_42c293c(c);
    TAIL_CALL(f_4052abc(c));
}
void f_4052abc(Cpu *c) {
    FN_ENTER(0x4052abcull);
L_4052abc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3au);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x4052b08u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4052b10ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272eau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_stp32_d(c, 0x92ad8u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095bu);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4052b6cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4052bd0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4052b80ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4052c7c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4052bc8; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_4052bd0; }
    g_ld32_u(c, 0x1117u);
    goto L_4052bd0;
L_4052bc8:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_4052bd0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4052be4u);
    if ((uint32_t)c->x[22] != 0) { goto L_4052c58; }
    if ((uint32_t)c->x[23] == 0) { goto L_4052c1c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4052bfcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4052c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_4052c34;
L_4052c1c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4052c34; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4052c34u);
L_4052c34:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_4052c54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4052c54u);
L_4052c54:;
    c->x[22] = (uint32_t)(0u | 0u);
L_4052c58:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4052c7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4052c94ull; f_42c293c(c);
    TAIL_CALL(f_4052c94(c));
}
void f_4052c94(Cpu *c) {
    FN_ENTER(0x4052c94ull);
L_4052c94:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3au);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x4052ce0u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4052ce8ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10380u);
    g_stp64_d(c, 0x17109u);
    c->x[2] = (uint32_t)(0x48u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x18380u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2e1u);
    g_st8_u(c, 0x4398u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x58u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1039fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f00388u);
    g_ldst_s(c, 0x1f20789u);
    g_ldst_s(c, 0x1f40b9bu);
    g_ldst_s(c, 0x1f80f9fu);
    c->x[30] = 0x4052d64ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4052dc8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4052d78ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4052e74; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4052dc0; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4052dc8; }
    g_ld32_u(c, 0x1116u);
    goto L_4052dc8;
L_4052dc0:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4052dc8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4052ddcu);
    if ((uint32_t)c->x[23] != 0) { goto L_4052e50; }
    if ((uint32_t)c->x[22] == 0) { goto L_4052e14; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4052df4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4052e00u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1016u);
    goto L_4052e2c;
L_4052e14:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4052e2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4052e2cu);
L_4052e2c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_4052e4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4052e4cu);
L_4052e4c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_4052e50:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_4052e74:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4052e8cull; f_42c293c(c);
    TAIL_CALL(f_4052e8c(c));
}
void f_4052e8c(Cpu *c) {
    FN_ENTER(0x4052e8cull);
L_4052e8c:;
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
    rt_blr(c, 8, 0x4052ed4u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4052ee0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0xf8108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4052f20; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4052f20:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4052f4cull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4052f5c; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4053008;
L_4052f5c:;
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
    c->x[30] = 0x4052fb0ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4053008; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4052fc4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4053040; }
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
L_4053008:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x405301cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4053040:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4053058ull; f_42c293c(c);
    TAIL_CALL(f_4053058(c));
}
void f_4053058(Cpu *c) {
    FN_ENTER(0x4053058ull);
L_4053058:;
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
    rt_blr(c, 8, 0x40530a4u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40530b0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x130108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40530f0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40530f0:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405311cull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_405312c; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_40531e0;
L_405312c:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x523ffu);
    g_st8_u(c, 0x4115u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xd16u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4053188ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_40531e0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x405319cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4053218; }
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
L_40531e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40531f4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4053218:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4053230ull; f_42c293c(c);
    TAIL_CALL(f_4053230(c));
}
void f_4053230(Cpu *c) {
    FN_ENTER(0x4053230ull);
L_4053230:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40532f0; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4053260; }
    c->x[0] = 0x46c0480ull;
    goto L_405329c;
L_4053260:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4053278; }
    c->x[0] = 0x46c0510ull;
    goto L_405329c;
L_4053278:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4053290; }
    c->x[0] = 0x46c05a0ull;
    goto L_405329c;
L_4053290:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4053298ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_40532ec; }
L_405329c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    c->x[8] = 0x468c838ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    if (c->x[0] == 0) { goto L_40532ec; }
    g_ld64_u(c, 0x669u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x120u);
    if (c->x[8] == 0) { goto L_40532f0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_40532ec:;
    g_st64_u(c, 0x67fu);
L_40532f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40532fc(Cpu *c) {
    FN_ENTER(0x40532fcull);
L_40532fc:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4053304(Cpu *c) {
    FN_ENTER(0x4053304ull);
L_4053304:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x405331cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4053374; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4053374; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4053330ull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4053374; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4053374; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4053374; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_4053374:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4053380(Cpu *c) {
    FN_ENTER(0x4053380ull);
L_4053380:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4053388(Cpu *c) {
    FN_ENTER(0x4053388ull);
L_4053388:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40533a4ull; f_42c5a4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40533b0(Cpu *c) {
    FN_ENTER(0x40533b0ull);
L_40533b0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40533c0(Cpu *c) {
    FN_ENTER(0x40533c0ull);
L_40533c0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40533c8(Cpu *c) {
    FN_ENTER(0x40533c8ull);
L_40533c8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x39u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x93u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x405340cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4053414ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st8_u(c, 0x4136u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4053470ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40534d4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4053484ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405357c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40534cc; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_40534d4; }
    g_ld32_u(c, 0x1117u);
    goto L_40534d4;
L_40534cc:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_40534d4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40534e8u);
    if ((uint32_t)c->x[22] != 0) { goto L_405355c; }
    if ((uint32_t)c->x[23] == 0) { goto L_4053520; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4053500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x405350cu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_4053538;
L_4053520:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4053538; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4053538u);
L_4053538:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x328u);
    if (c->x[0] == 0) { goto L_4053558; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4053558u);
L_4053558:;
    c->x[22] = (uint32_t)(0u | 0u);
L_405355c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_405357c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4053594ull; f_42c293c(c);
    TAIL_CALL(f_4053594(c));
}
void f_4053594(Cpu *c) {
    FN_ENTER(0x4053594ull);
L_4053594:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xd3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x59u);
    rt_blr(c, 8, 0x40535e8u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x40535f0ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10360u);
    g_stp64_d(c, 0x16d09u);
    c->x[2] = (uint32_t)(0x48u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x18360u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x301u);
    g_st8_u(c, 0x4379u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[26] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f00368u);
    c->x[8] = (uint32_t)(0x58u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x1777u);
    g_ldst_s(c, 0x1f1037fu);
    g_ldst_s(c, 0x1f20768u);
    g_ldst_s(c, 0x1f40b7cu);
    g_ldst_s(c, 0x1f80f7fu);
    c->x[30] = 0x4053670ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40536d4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4053684ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4053784; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40536cc; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40536d4; }
    g_ld32_u(c, 0x1116u);
    goto L_40536d4;
L_40536cc:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40536d4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40536e8u);
    if ((uint32_t)c->x[23] != 0) { goto L_4053760; }
    if ((uint32_t)c->x[22] == 0) { goto L_4053720; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4053700u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x405370cu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1016u);
    goto L_4053738;
L_4053720:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4053738; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4053738u);
L_4053738:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_405375c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405375cu);
L_405375c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_4053760:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_4053784:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405379cull; f_42c293c(c);
    TAIL_CALL(f_405379c(c));
}
void f_405379c(Cpu *c) {
    FN_ENTER(0x405379cull);
L_405379c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3au);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x40537e8u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40537f0ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f1013fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x527ffu);
    g_st64_u(c, 0xd38u);
    g_st8_u(c, 0x4136u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093bu);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4053854ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40538b8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4053868ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4053964; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40538b0; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_40538b8; }
    g_ld32_u(c, 0x1117u);
    goto L_40538b8;
L_40538b0:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_40538b8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40538ccu);
    if ((uint32_t)c->x[22] != 0) { goto L_4053940; }
    if ((uint32_t)c->x[23] == 0) { goto L_4053904; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40538e4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40538f0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_405391c;
L_4053904:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_405391c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405391cu);
L_405391c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_405393c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405393cu);
L_405393c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_4053940:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4053964:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405397cull; f_42c293c(c);
    TAIL_CALL(f_405397c(c));
}
void f_405397c(Cpu *c) {
    FN_ENTER(0x405397cull);
L_405397c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4053a3c; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_40539ac; }
    c->x[0] = 0x46c0480ull;
    goto L_40539e8;
L_40539ac:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_40539c4; }
    c->x[0] = 0x46c0510ull;
    goto L_40539e8;
L_40539c4:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_40539dc; }
    c->x[0] = 0x46c05a0ull;
    goto L_40539e8;
L_40539dc:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40539e4ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4053a38; }
L_40539e8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    c->x[8] = 0x468c978ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x148108u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    if (c->x[0] == 0) { goto L_4053a38; }
    g_ld64_u(c, 0x669u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x120u);
    if (c->x[8] == 0) { goto L_4053a3c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_4053a38:;
    g_st64_u(c, 0x67fu);
L_4053a3c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4053a48(Cpu *c) {
    FN_ENTER(0x4053a48ull);
L_4053a48:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4053a50(Cpu *c) {
    FN_ENTER(0x4053a50ull);
L_4053a50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4053a68ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4053ac0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4053ac0; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4053a7cull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4053ac0; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4053ac0; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4053ac0; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_4053ac0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4053acc(Cpu *c) {
    FN_ENTER(0x4053accull);
L_4053acc:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4053ad4(Cpu *c) {
    FN_ENTER(0x4053ad4ull);
L_4053ad4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4053ae8ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053af4(Cpu *c) {
    FN_ENTER(0x4053af4ull);
L_4053af4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4053b08ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053b14(Cpu *c) {
    FN_ENTER(0x4053b14ull);
L_4053b14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053b38ull; f_42c9e8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053b44(Cpu *c) {
    FN_ENTER(0x4053b44ull);
L_4053b44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4053b58ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053b64(Cpu *c) {
    FN_ENTER(0x4053b64ull);
L_4053b64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4053b78ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053b84(Cpu *c) {
    FN_ENTER(0x4053b84ull);
L_4053b84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x88u);
    g_ldp64_d(c, 0x10c89u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x5u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x4053ba8ull; f_42c127c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053bb4(Cpu *c) {
    FN_ENTER(0x4053bb4ull);
L_4053bb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x64u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053bd8ull; f_42c9e8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053be4(Cpu *c) {
    FN_ENTER(0x4053be4ull);
L_4053be4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x65u);
    c->x[30] = 0x4053bf8ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053c04(Cpu *c) {
    FN_ENTER(0x4053c04ull);
L_4053c04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x6eu);
    c->x[30] = 0x4053c1cull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053c28(Cpu *c) {
    FN_ENTER(0x4053c28ull);
L_4053c28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x6fu);
    c->x[30] = 0x4053c40ull; f_42c32cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053c4c(Cpu *c) {
    FN_ENTER(0x4053c4cull);
L_4053c4c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x4053c60ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053c6c(Cpu *c) {
    FN_ENTER(0x4053c6cull);
L_4053c6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x88u);
    g_ldp64_d(c, 0x10c89u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x71u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x4053c90ull; f_42c127c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053c9c(Cpu *c) {
    FN_ENTER(0x4053c9cull);
L_4053c9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x72u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053cc0ull; f_42c9e8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053ccc(Cpu *c) {
    FN_ENTER(0x4053cccull);
L_4053ccc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xc8u);
    c->x[30] = 0x4053ce0ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053cec(Cpu *c) {
    FN_ENTER(0x4053cecull);
L_4053cec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0xc9u);
    c->x[30] = 0x4053d04ull; f_42bea2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053d10(Cpu *c) {
    FN_ENTER(0x4053d10ull);
L_4053d10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xcau);
    c->x[30] = 0x4053d24ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053d30(Cpu *c) {
    FN_ENTER(0x4053d30ull);
L_4053d30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0xcbu);
    c->x[30] = 0x4053d48ull; f_42c839c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053d54(Cpu *c) {
    FN_ENTER(0x4053d54ull);
L_4053d54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xccu);
    c->x[30] = 0x4053d68ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053d74(Cpu *c) {
    FN_ENTER(0x4053d74ull);
L_4053d74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0xcdu);
    c->x[30] = 0x4053d8cull; f_42cb6cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053d98(Cpu *c) {
    FN_ENTER(0x4053d98ull);
L_4053d98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0xceu);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053dc0ull; f_42c6b7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053dcc(Cpu *c) {
    FN_ENTER(0x4053dccull);
L_4053dcc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x49u);
    g_ldp64_d(c, 0x1044au);
    g_mov64(c, 0x88u);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0xcfu);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x106u);
    g_mov64(c, 0x141u);
    c->x[30] = 0x4053dfcull; f_42c33cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053e08(Cpu *c) {
    FN_ENTER(0x4053e08ull);
L_4053e08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xd0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053e2cull; f_42c9e8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053e38(Cpu *c) {
    FN_ENTER(0x4053e38ull);
L_4053e38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0xd1u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4053e5cull; f_42cb89c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053e68(Cpu *c) {
    FN_ENTER(0x4053e68ull);
L_4053e68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0xd2u);
    c->x[30] = 0x4053e80ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053e8c(Cpu *c) {
    FN_ENTER(0x4053e8cull);
L_4053e8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0xd3u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053eb4ull; f_42c6b7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053ec0(Cpu *c) {
    FN_ENTER(0x4053ec0ull);
L_4053ec0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x49u);
    g_ldp64_d(c, 0x1044au);
    g_mov64(c, 0x88u);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0xd4u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x106u);
    g_mov64(c, 0x141u);
    c->x[30] = 0x4053ef0ull; f_42c33cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053efc(Cpu *c) {
    FN_ENTER(0x4053efcull);
L_4053efc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xd5u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053f20ull; f_42bcfec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053f2c(Cpu *c) {
    FN_ENTER(0x4053f2cull);
L_4053f2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xd6u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4053f50ull; f_42c9e8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053f5c(Cpu *c) {
    FN_ENTER(0x4053f5cull);
L_4053f5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xd7u);
    c->x[30] = 0x4053f70ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053f7c(Cpu *c) {
    FN_ENTER(0x4053f7cull);
L_4053f7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xd8u);
    c->x[30] = 0x4053f90ull; f_42c8d2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053f9c(Cpu *c) {
    FN_ENTER(0x4053f9cull);
L_4053f9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x12cu);
    c->x[30] = 0x4053fb4ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053fc0(Cpu *c) {
    FN_ENTER(0x4053fc0ull);
L_4053fc0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x12du);
    c->x[30] = 0x4053fd4ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4053fe0(Cpu *c) {
    FN_ENTER(0x4053fe0ull);
L_4053fe0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4053ff0(Cpu *c) {
    FN_ENTER(0x4053ff0ull);
L_4053ff0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4053ff8(Cpu *c) {
    FN_ENTER(0x4053ff8ull);
L_4053ff8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x7cu);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4054048u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4054054ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0xc00108u);
    g_stp64_d(c, 0x57ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4054094; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4054094:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9775cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40540c0ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_40540d0; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_40541a0;
L_40540d0:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x917u);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4054124ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_40541a0; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4054138ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40541d8; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4054198; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_40541a0; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x6a9u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x128u);
    goto L_40541a0;
L_4054198:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_40541a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x40541b4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40541d8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40541f0ull; f_42c293c(c);
    TAIL_CALL(f_40541f0(c));
}
void f_40541f0(Cpu *c) {
    FN_ENTER(0x40541f0ull);
L_40541f0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x4054228u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4054230ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1136u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40938u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x405428cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40542e4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40542a0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4054314; }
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
L_40542e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40542f8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4054314:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405432cull; f_42c293c(c);
    TAIL_CALL(f_405432c(c));
}
void f_405432c(Cpu *c) {
    FN_ENTER(0x405432cull);
L_405432c:;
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
    rt_blr(c, 8, 0x405436cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4054374ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1137u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40543d0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4054438; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40543e4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405446c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4054430; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4054438; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4054438;
L_4054430:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4054438:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x405444cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_405446c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4054484ull; f_42c293c(c);
    TAIL_CALL(f_4054484(c));
}
void f_4054484(Cpu *c) {
    FN_ENTER(0x4054484ull);
L_4054484:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x40544bcu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40544c4ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x405451cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4054584; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4054530ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40545b4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_405457c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4054584; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_4054584;
L_405457c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4054584:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4054598u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40545b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40545ccull; f_42c293c(c);
    TAIL_CALL(f_40545cc(c));
}
void f_40545cc(Cpu *c) {
    FN_ENTER(0x40545ccull);
L_40545cc:;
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
    rt_blr(c, 8, 0x405460cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4054614ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f1013fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x527ffu);
    g_st32_u(c, 0x1137u);
    g_st64_u(c, 0xd36u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4054678ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40546d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x405468cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4054704; }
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
L_40546d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40546e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4054704:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405471cull; f_42c293c(c);
    TAIL_CALL(f_405471c(c));
}
void f_405471c(Cpu *c) {
    FN_ENTER(0x405471cull);
L_405471c:;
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
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4054760u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4054768ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1138u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40547c4ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4054834; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40547d8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4054868; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_405482c; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4054834; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x288u);
    goto L_4054834;
L_405482c:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4054834:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4054848u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4054868:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4054880ull; f_42c293c(c);
    TAIL_CALL(f_4054880(c));
}
void f_4054880(Cpu *c) {
    FN_ENTER(0x4054880ull);
L_4054880:;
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
    rt_blr(c, 8, 0x40548c0u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40548c8ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1137u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4054924ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_405498c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4054938ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40549c0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4054984; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_405498c; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_405498c;
L_4054984:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_405498c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40549a0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40549c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40549d8ull; f_42c293c(c);
    TAIL_CALL(f_40549d8(c));
}
void f_40549d8(Cpu *c) {
    FN_ENTER(0x40549d8ull);
L_40549d8:;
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
    g_mov64(c, 0x76u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x4054a24u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4054a30ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xc38108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4054a70; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4054a70:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4054a9cull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4054aac; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4054b60;
L_4054aac:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x523ffu);
    g_st32_u(c, 0x1115u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xd16u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4054b08ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4054b60; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4054b1cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4054b98; }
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
L_4054b60:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4054b74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4054b98:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4054bb0ull; f_42c293c(c);
    TAIL_CALL(f_4054bb0(c));
}
void f_4054bb0(Cpu *c) {
    FN_ENTER(0x4054bb0ull);
L_4054bb0:;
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
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xb9u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x5cu);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4054c08u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4054c14ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xc70108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4054c54; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4054c54:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x500000000ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x57f95u);
    g_stp64_d(c, 0x97f3au);
    c->x[30] = 0x4054c84ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4054c94; }
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_4054d50;
L_4054c94:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x916u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0xd09u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ld32_u(c, 0x7e9u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f40909u);
    c->x[30] = 0x4054cf8ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4054d50; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4054d0cull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4054d88; }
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
L_4054d50:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4054d64u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4054d88:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4054da0ull; f_42c293c(c);
    TAIL_CALL(f_4054da0(c));
}
void f_4054da0(Cpu *c) {
    FN_ENTER(0x4054da0ull);
L_4054da0:;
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
    rt_blr(c, 8, 0x4054decu);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4054df8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xca8108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4054e38; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4054e38:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4054e64ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4054e74; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4054f20;
L_4054e74:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x522b6u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4054ec8ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4054f20; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4054edcull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4054f58; }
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
L_4054f20:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4054f34u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4054f58:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4054f70ull; f_42c293c(c);
    TAIL_CALL(f_4054f70(c));
}
void f_4054f70(Cpu *c) {
    FN_ENTER(0x4054f70ull);
L_4054f70:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x4054fa8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4054fb0ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st8_u(c, 0x4136u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40938u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x405500cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4055064; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4055020ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4055094; }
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
L_4055064:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4055078u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4055094:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40550acull; f_42c293c(c);
    TAIL_CALL(f_40550ac(c));
}
void f_40550ac(Cpu *c) {
    FN_ENTER(0x40550acull);
L_40550ac:;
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
    rt_blr(c, 8, 0x40550f4u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4055100ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4561000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0xce0108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4055140; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4055140:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405516cull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_405517c; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4055228;
L_405517c:;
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
    c->x[30] = 0x40551d0ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4055228; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40551e4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4055260; }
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
L_4055228:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x405523cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4055260:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4055278ull; f_42c293c(c);
    TAIL_CALL(f_4055278(c));
}
void f_4055278(Cpu *c) {
    FN_ENTER(0x4055278ull);
L_4055278:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x40552b0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40552b8ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x4055310ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4055380; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4055324ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40553b0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4055378; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4055380; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4055380;
L_4055378:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4055380:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4055394u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40553b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40553c8ull; f_42c293c(c);
    TAIL_CALL(f_40553c8(c));
}
void f_40553c8(Cpu *c) {
    FN_ENTER(0x40553c8ull);
L_40553c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4055488; }
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x11c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_40553f8; }
    c->x[0] = 0x46c0480ull;
    goto L_4055434;
L_40553f8:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x140108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4055410; }
    c->x[0] = 0x46c0510ull;
    goto L_4055434;
L_4055410:;
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld8_u(c, 0x164108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4055428; }
    c->x[0] = 0x46c05a0ull;
    goto L_4055434;
L_4055428:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4055430ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4055484; }
L_4055434:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    c->x[8] = 0x468cbb8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    if (c->x[0] == 0) { goto L_4055484; }
    g_ld64_u(c, 0x669u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x120u);
    if (c->x[8] == 0) { goto L_4055488; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_4055484:;
    g_st64_u(c, 0x67fu);
L_4055488:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4055494(Cpu *c) {
    FN_ENTER(0x4055494ull);
L_4055494:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_405549c(Cpu *c) {
    FN_ENTER(0x405549cull);
L_405549c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40554b4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_405550c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_405550c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40554c8ull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_405550c; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_405550c; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_405550c; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_405550c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4055518(Cpu *c) {
    FN_ENTER(0x4055518ull);
L_4055518:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4055520(Cpu *c) {
    FN_ENTER(0x4055520ull);
L_4055520:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4055534ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4055540(Cpu *c) {
    FN_ENTER(0x4055540ull);
L_4055540:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4055550(Cpu *c) {
    FN_ENTER(0x4055550ull);
L_4055550:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4055558(Cpu *c) {
    FN_ENTER(0x4055558ull);
L_4055558:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x4055590u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4055598ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40555f0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40556b4; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4055604ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40556e4; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40556ac; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40556b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    g_st32_u(c, 0x13ffu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x405566cull; f_42c851c(c);
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x2a0u);
    g_st32_u(c, 0x2a8u);
    g_ld8_u(c, 0x12a8u);
    g_st8_u(c, 0x12a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4055694; }
    c->x[30] = 0x4055694ull; f_42cae8c(c);
L_4055694:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40556a4; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x40556a4ull; f_42cae8c(c);
L_40556a4:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_40556b4;
L_40556ac:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40556b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40556c8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40556e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40556fcull; f_42c293c(c);
    TAIL_CALL(f_40556fc(c));
}
void f_40556fc(Cpu *c) {
    FN_ENTER(0x40556fcull);
L_40556fc:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x93u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_40557c0; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_addi64(c, 0x407au);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_4055744:;
    g_ldst_x(c, 0x5b5a68u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4055784; }
    if (((c->x[8] >> 1) & 1) == 0) { goto L_40557dc; }
    g_ld32_u(c, 0x4aa9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x732128u);
    g_ldst_s(c, 0x1fc1b40u);
    g_ldst_s(c, 0x1fc0b48u);
    g_ld8_u(c, 0x348u);
    g_st8_u(c, 0x35bu);
    if ((uint32_t)c->x[8] == 0) { goto L_405577c; }
    c->x[30] = 0x405577cull; f_42cae8c(c);
L_405577c:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_40557b0;
L_4055784:;
    g_ld32_u(c, 0x46a8u);
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_ldst_x(c, 0x732128u);
    g_ldst_s(c, 0x1fc1b40u);
    g_ldst_s(c, 0x1fc0b48u);
    g_ld8_u(c, 0x348u);
    g_st8_u(c, 0x35bu);
    if ((uint32_t)c->x[8] == 0) { goto L_40557ac; }
    c->x[30] = 0x40557acull; f_42cae8c(c);
L_40557ac:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_40557b0:;
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x835au);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4055744; }
L_40557c0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_40557dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40557f4ull; f_42c293c(c);
    TAIL_CALL(f_40557f4(c));
}
void f_40557f4(Cpu *c) {
    FN_ENTER(0x40557f4ull);
L_40557f4:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4055838u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4055840ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x52af8u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095au);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x405589cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4055904; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40558b0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4055938; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40558fc; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4055904; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4055904;
L_40558fc:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4055904:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4055918u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4055938:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4055950ull; f_42c293c(c);
    TAIL_CALL(f_4055950(c));
}
void f_4055950(Cpu *c) {
    FN_ENTER(0x4055950ull);
L_4055950:;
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
    rt_blr(c, 8, 0x4055998u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40559a4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4562000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x260108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40559e4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40559e4:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4055a10ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4055a20; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4055acc;
L_4055a20:;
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
    c->x[30] = 0x4055a74ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4055acc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4055a88ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4055b04; }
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
L_4055acc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4055ae0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4055b04:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4055b1cull; f_42c293c(c);
    TAIL_CALL(f_4055b1c(c));
}
void f_4055b1c(Cpu *c) {
    FN_ENTER(0x4055b1cull);
L_4055b1c:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4055b60u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4055b68ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f1013fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x527ffu);
    g_st64_u(c, 0xd38u);
    g_st8_u(c, 0x4137u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x4055bccull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4055c3c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4055be0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4055c70; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4055c34; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4055c3c; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4055c3c;
L_4055c34:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4055c3c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4055c50u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4055c70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4055c88ull; f_42c293c(c);
    TAIL_CALL(f_4055c88(c));
}
void f_4055c88(Cpu *c) {
    FN_ENTER(0x4055c88ull);
L_4055c88:;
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
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x4055cc8u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4055cd0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x14u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x27288u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_stp64_d(c, 0x923ffu);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x2c9u);
    c->x[12] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x1109u);
    g_ldst_s(c, 0x1f40919u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4055d4cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4055da4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4055d60ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4055dd8; }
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
L_4055da4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4055db8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4055dd8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4055df0ull; f_42c293c(c);
    TAIL_CALL(f_4055df0(c));
}
void f_4055df0(Cpu *c) {
    FN_ENTER(0x4055df0ull);
L_4055df0:;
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
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4055e38u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4055e44ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4562000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x298108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4055e84; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4055e84:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4055eb0ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4055ec0; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_4055f80;
L_4055ec0:;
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
    c->x[30] = 0x4055f10ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_4055f80; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4055f24ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4055fb8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4055f78; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_4055f80; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4055f80;
L_4055f78:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_4055f80:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4055f94u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4055fb8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4055fd0ull; f_42c293c(c);
    TAIL_CALL(f_4055fd0(c));
}
void f_4055fd0(Cpu *c) {
    FN_ENTER(0x4055fd0ull);
L_4055fd0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x4056008u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4056010ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a8u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2c9u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1f40918u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4056078ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40560d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x405608cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4056100; }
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
L_40560d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40560e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4056100:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4056118ull; f_42c293c(c);
    TAIL_CALL(f_4056118(c));
}
void f_4056118(Cpu *c) {
    FN_ENTER(0x4056118ull);
L_4056118:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4056150u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4056158ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15928u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272cau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40561b0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4056220; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40561c4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4056250; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4056218; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4056220; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_4056220;
L_4056218:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4056220:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4056234u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4056250:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4056268ull; f_42c293c(c);
    TAIL_CALL(f_4056268(c));
}
void f_4056268(Cpu *c) {
    FN_ENTER(0x4056268ull);
L_4056268:;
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
    g_mov64(c, 0x78u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x40562b0u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40562bcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4562000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x2d0108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40562fc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40562fc:;
    c->x[8] = (uint32_t)(0x19u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9771au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4056328ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_4056338; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40563e4;
L_4056338:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1115u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x405638cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40563e4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40563a0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405641c; }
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
L_40563e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40563f8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_405641c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4056434ull; f_42c293c(c);
    TAIL_CALL(f_4056434(c));
}
void f_4056434(Cpu *c) {
    FN_ENTER(0x4056434ull);
L_4056434:;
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
    rt_blr(c, 8, 0x4056474u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x405647cull; f_42bf2bc(c);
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
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x52ad7u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40564d8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4056530; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40564ecull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4056564; }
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
L_4056530:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4056544u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4056564:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405657cull; f_42c293c(c);
    TAIL_CALL(f_405657c(c));
}
void f_405657c(Cpu *c) {
    FN_ENTER(0x405657cull);
L_405657c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4056584(Cpu *c) {
    FN_ENTER(0x4056584ull);
L_4056584:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x405659cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40565f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40565f4; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40565b0ull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_40565f4; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_40565f4; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_40565f4; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_40565f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4056600(Cpu *c) {
    FN_ENTER(0x4056600ull);
L_4056600:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4056608(Cpu *c) {
    FN_ENTER(0x4056608ull);
L_4056608:;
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
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x4056640ull; f_404f7fc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4056678; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[3] = (uint32_t)(0x301u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x264u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4056674ull; f_42ccb2c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4056678:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405668c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405668cu);
L_405668c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40566a8(Cpu *c) {
    FN_ENTER(0x40566a8ull);
L_40566a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40566bcull; f_42c14fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40566c8(Cpu *c) {
    FN_ENTER(0x40566c8ull);
L_40566c8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40566d8(Cpu *c) {
    FN_ENTER(0x40566d8ull);
L_40566d8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40566e0(Cpu *c) {
    FN_ENTER(0x40566e0ull);
L_40566e0:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xd3u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5bu);
    rt_blr(c, 8, 0x4056734u);
    g_ld16_u(c, 0x129au);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4056740ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4562000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x86c108u);
    g_stp64_d(c, 0x57ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4056780; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_4056780:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40567acull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_40567bc; }
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
L_40567b8:;
    goto L_4056868;
L_40567bc:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x12149u);
    g_st64_u(c, 0x916u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x4056810ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4056868; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4056824ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4056924; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4056918; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4056868; }
    g_ld32_u(c, 0x1115u);
L_4056868:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x405687cu);
    if ((uint32_t)c->x[25] != 0) { goto L_40568f4; }
    if ((uint32_t)c->x[21] == 0) { goto L_40568b4; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4056894u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40568a0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1015u);
    goto L_40568cc;
L_40568b4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40568cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40568ccu);
L_40568cc:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_40568f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40568f0u);
L_40568f0:;
    c->x[25] = (uint32_t)(0u | 0u);
L_40568f4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_4056918:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
    __asm__ volatile("" ::: "memory"); goto L_40567b8;
L_4056924:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405693cull; f_42c293c(c);
    TAIL_CALL(f_405693c(c));
}
void f_405693c(Cpu *c) {
    FN_ENTER(0x405693cull);
L_405693c:;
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
    rt_blr(c, 8, 0x405697cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4056984ull; f_42bf2bc(c);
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
    c->x[30] = 0x40569e0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4056a48; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40569f4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4056a7c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4056a40; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4056a48; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_4056a48;
L_4056a40:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4056a48:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4056a5cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4056a7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4056a94ull; f_42c293c(c);
    TAIL_CALL(f_4056a94(c));
}
void f_4056a94(Cpu *c) {
    FN_ENTER(0x4056a94ull);
L_4056a94:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4056a9c(Cpu *c) {
    FN_ENTER(0x4056a9cull);
L_4056a9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4056ab4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4056b0c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4056b0c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4056ac8ull; f_42becfc(c);
    c->x[8] = 0x46c05a0ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4056b0c; }
    c->x[8] = 0x46c0480ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4056b0c; }
    c->x[8] = 0x46c0510ull;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_4056b0c; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
L_4056b0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4056b18(Cpu *c) {
    FN_ENTER(0x4056b18ull);
L_4056b18:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4056b20(Cpu *c) {
    FN_ENTER(0x4056b20ull);
L_4056b20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_ldp64_d(c, 0x1196au);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    g_mov64(c, 0x106u);
    g_mov64(c, 0x124u);
    g_st32_u(c, 0x1bffu);
    g_stp64_d(c, 0x37cebu);
    g_st64_u(c, 0x3eau);
    c->x[30] = 0x4056b58ull; f_42c63ac(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4056b68(Cpu *c) {
    FN_ENTER(0x4056b68ull);
L_4056b68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4056b7cull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4056b88(Cpu *c) {
    FN_ENTER(0x4056b88ull);
L_4056b88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4056ba0ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4056bac(Cpu *c) {
    FN_ENTER(0x4056bacull);
L_4056bac:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4056bbc(Cpu *c) {
    FN_ENTER(0x4056bbcull);
L_4056bbc:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4056bc4(Cpu *c) {
    FN_ENTER(0x4056bc4ull);
L_4056bc4:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_stp64_d(c, 0x57cc3u);
    g_mov64(c, 0xbau);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x413u);
    g_ld32_u(c, 0x1014u);
    g_ldp64_d(c, 0x576f5u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x9bu);
    g_mov64(c, 0x38u);
    rt_blr(c, 8, 0x4056c14u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x4056c20ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4562000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x16u);
    g_addi64(c, 0xdf4108u);
    g_stp64_d(c, 0xe976c8u);
    c->x[8] = (uint32_t)(0x200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4056c60; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4056c60:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    c->x[5] = (uint32_t)(0x58u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x97f5bu);
    g_stp64_d(c, 0xd7ef5u);
    c->x[30] = 0x4056c90ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_4056ca0; }
    c->x[20] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_4056d78;
L_4056ca0:;
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x2baau);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld64_u(c, 0x13a9u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x923ffu);
    c->x[11] = (uint32_t)(0u | 0x38u);
    g_stp64_d(c, 0x523ffu);
    g_st64_u(c, 0xd18u);
    g_ld64_u(c, 0x7ecu);
    g_st64_u(c, 0x110cu);
    g_ld64_u(c, 0xbecu);
    g_st8_u(c, 0x410cu);
    g_ld64_u(c, 0xfecu);
    g_ldst_s(c, 0x1f40914u);
    c->x[20] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xb212cu);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050bu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x4056d20ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_4056d78; }
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4056d34ull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4056db0; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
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
    g_csel(c, 0x251au);
L_4056d78:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4056d8cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_4056db0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4056dc8ull; f_42c293c(c);
    TAIL_CALL(f_4056dc8(c));
}
void f_4056dc8(Cpu *c) {
    FN_ENTER(0x4056dc8ull);
L_4056dc8:;
    c->x[1] = 0x46c0620ull;
    g_st32_u(c, 0x3fu);
    g_ldst_s(c, 0x8cc3fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x65c00u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_4056dec(Cpu *c) {
    FN_ENTER(0x4056decull);
L_4056dec:;
    g_ld64_r(c, 9, 0x46bf200u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x20u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_4056e18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_4056e18:;
    return;
}
void f_4056e1c(Cpu *c) {
    FN_ENTER(0x4056e1cull);
L_4056e1c:;
    g_ld64_r(c, 8, 0x46bf200u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_4056e40; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4056e40:;
    return;
}
void f_4056e44(Cpu *c) {
    FN_ENTER(0x4056e44ull);
L_4056e44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x10108u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4056e78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4056e78u);
L_4056e78:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4056e8c(Cpu *c) {
    FN_ENTER(0x4056e8cull);
L_4056e8c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld32_u(c, 0xa5u);
    g_ldst_s(c, 0x1f80fbfu);
    g_ld64_u(c, 0x400u);
    g_stp64_d(c, 0x17c83u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x87a1u);
    g_addi64(c, 0x3e3u);
    rt_blr(c, 8, 0x4056ec4u);
    if ((uint32_t)c->x[0] == 0) { goto L_4056ed0; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4056edc;
L_4056ed0:;
    g_ldst_s(c, 0x1f81fa8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4056edc:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4056eec(Cpu *c) {
    FN_ENTER(0x4056eecull);
L_4056eec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x400u);
    g_ld32_u(c, 0x84u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x4056f14u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4056f24(Cpu *c) {
    FN_ENTER(0x4056f24ull);
L_4056f24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x4056f3cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4056f48(Cpu *c) {
    FN_ENTER(0x4056f48ull);
L_4056f48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x4056f60u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4056f6c(Cpu *c) {
    FN_ENTER(0x4056f6cull);
L_4056f6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x4056f84u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4056f90(Cpu *c) {
    FN_ENTER(0x4056f90ull);
L_4056f90:;
    g_ld64_r(c, 9, 0x46be940u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x20u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_4056fbc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_4056fbc:;
    return;
}
void f_4056fc0(Cpu *c) {
    FN_ENTER(0x4056fc0ull);
L_4056fc0:;
    g_ld64_r(c, 8, 0x46be940u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_4056fe4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4056fe4:;
    return;
}
void f_4056fe8(Cpu *c) {
    FN_ENTER(0x4056fe8ull);
L_4056fe8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4a108u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_405701c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405701cu);
L_405701c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4057030(Cpu *c) {
    FN_ENTER(0x4057030ull);
L_4057030:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0x310u);
    c->x[8] = (uint64_t)(0ull + c->x[3] * c->x[8]);
    g_ld64_u(c, 0x400u);
    g_stp64_d(c, 0x17d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x405705cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_405706c(Cpu *c) {
    FN_ENTER(0x405706cull);
L_405706c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x4057084u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4057090(Cpu *c) {
    FN_ENTER(0x4057090ull);
L_4057090:;
    g_ld64_r(c, 9, 0x46bf2c0u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x20u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_40570bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_40570bc:;
    return;
}
void f_40570c0(Cpu *c) {
    FN_ENTER(0x40570c0ull);
L_40570c0:;
    g_ld64_r(c, 8, 0x46bf2c0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_40570e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_40570e4:;
    return;
}
void f_40570e8(Cpu *c) {
    FN_ENTER(0x40570e8ull);
L_40570e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x16108u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_405711c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405711cu);
L_405711c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4057130(Cpu *c) {
    FN_ENTER(0x4057130ull);
L_4057130:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x415u);
    g_mov64(c, 0x54u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x405715cull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x405717cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_4057194(Cpu *c) {
    FN_ENTER(0x4057194ull);
L_4057194:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x413u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x40571b4ull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40571ccu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_40571e0(Cpu *c) {
    FN_ENTER(0x40571e0ull);
L_40571e0:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x413u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x4057200ull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4057218u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_405722c(Cpu *c) {
    FN_ENTER(0x405722cull);
L_405722c:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x413u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x405724cull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4057264u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_4057278(Cpu *c) {
    FN_ENTER(0x4057278ull);
L_4057278:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x413u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x4057298ull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40572b0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_40572c4(Cpu *c) {
    FN_ENTER(0x40572c4ull);
L_40572c4:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x6107ffu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x3083e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x40572ecull; f_42c6c2c(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x261u);
    g_st8_u(c, 0x1823ffu);
    c->x[30] = 0x4057300ull; f_42c6c2c(c);
    g_st8_u(c, 0xc03ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3083e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x405731cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x6103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_4057334(Cpu *c) {
    FN_ENTER(0x4057334ull);
L_4057334:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x6107ffu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x3083e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    c->x[30] = 0x405735cull; f_42c6c2c(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x261u);
    g_st8_u(c, 0x1823ffu);
    c->x[30] = 0x4057370ull; f_42c6c2c(c);
    g_st8_u(c, 0xc03ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x3083e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x405738cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x6103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_40573a4(Cpu *c) {
    FN_ENTER(0x40573a4ull);
L_40573a4:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40573d4ull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40573f0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_4057408(Cpu *c) {
    FN_ENTER(0x4057408ull);
L_4057408:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4057438ull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4057454u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_405746c(Cpu *c) {
    FN_ENTER(0x405746cull);
L_405746c:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x405749cull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40574b8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_40574d0(Cpu *c) {
    FN_ENTER(0x40574d0ull);
L_40574d0:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3207ffu);
    g_ldst_s(c, 0x1d00fbfu);
    g_ld64_u(c, 0x415u);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x101u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x4057508ull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x307a9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x4057530u);
    if ((uint32_t)c->x[0] == 0) { goto L_405753c; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40575a0;
L_405753c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4057544ull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4057574; }
    g_ld64_r(c, 8, 0x46bf200u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x1d01fa0u);
    g_st64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_4057574; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4057574u);
L_4057574:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_4057590; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405758cu);
    g_ld64_u(c, 0x274u);
L_4057590:;
    c->x[8] = (uint32_t)(0x1a0000u);
    g_addsub_is(c, 0xe9fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb802u);
    g_csel(c, 0x87d13u);
L_40575a0:;
    g_ldst_s(c, 0x1d01fa0u);
    if (c->x[0] == 0) { goto L_40575b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40575b4u);
L_40575b4:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_40575cc(Cpu *c) {
    FN_ENTER(0x40575ccull);
L_40575cc:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3207ffu);
    g_ldst_s(c, 0x1d00fbfu);
    g_ld64_u(c, 0x415u);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x101u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x4057604ull; f_42c6c2c(c);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x307a9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x405762cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4057638; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405769c;
L_4057638:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4057640ull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4057670; }
    g_ld64_r(c, 8, 0x46be940u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x1d01fa0u);
    g_st64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_4057670; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4057670u);
L_4057670:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_405768c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057688u);
    g_ld64_u(c, 0x274u);
L_405768c:;
    c->x[8] = (uint32_t)(0x1a0000u);
    g_addsub_is(c, 0xe9fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb802u);
    g_csel(c, 0x87d13u);
L_405769c:;
    g_ldst_s(c, 0x1d01fa0u);
    if (c->x[0] == 0) { goto L_40576b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40576b0u);
L_40576b0:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_40576c8(Cpu *c) {
    FN_ENTER(0x40576c8ull);
L_40576c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x40576e0u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40576ec(Cpu *c) {
    FN_ENTER(0x40576ecull);
L_40576ec:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405770cull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x405772cu);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405773cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057768; }
    c->x[1] = 0x4562ec0ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4057750ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405776c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_40577b8;
L_4057768:;
    if ((uint32_t)c->x[20] != 0) { goto L_40577dc; }
L_405776c:;
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0x187a1u);
    rt_blr(c, 8, 0x4057780u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057790ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40577cc; }
    c->x[1] = 0x4562ec0ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40577a4ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_40577d0; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_40577b8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40577ccull; f_42c0c6c(c);
L_40577cc:;
    if ((uint32_t)c->x[21] != 0) { goto L_40577dc; }
L_40577d0:;
    g_ldst_s(c, 0x1e81ba8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_40577dc:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_40577f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40577f0u);
L_40577f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4057804; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057804u);
L_4057804:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_405781c(Cpu *c) {
    FN_ENTER(0x405781cull);
L_405781c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405783cull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9908u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405785cu);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405786cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405788c; }
    c->x[1] = 0x4562ed2ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057880ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4057890; }
    goto L_405793c;
L_405788c:;
    if ((uint32_t)c->x[21] != 0) { goto L_40578e8; }
L_4057890:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4057898ull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_40578ac; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40578acull; f_42c3f9c(c);
L_40578ac:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_40578c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40578c4u);
    g_ld64_u(c, 0x274u);
L_40578c8:;
    if (c->x[20] == 0) { goto L_40578d4; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_40578e8;
L_40578d4:;
    c->x[20] = (uint32_t)(0x190000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x3202u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40578e4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4057928; }
L_40578e8:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40578fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40578fcu);
L_40578fc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4057910; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057910u);
L_4057910:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4057928:;
    c->x[1] = 0x4562ed2ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057938ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
L_405793c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405795cull; f_42c0c6c(c);
    TAIL_CALL(f_405795c(c));
}
void f_405795c(Cpu *c) {
    FN_ENTER(0x405795cull);
L_405795c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x4057974ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_st8_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4057998u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40579a8ull; f_42c3fec(c);
    c->x[1] = 0x4562ef5ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40579b8ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4057a40; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x43e1u);
    rt_blr(c, 8, 0x40579d4u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40579e4ull; f_42c3fec(c);
    c->x[1] = 0x4562ef5ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40579f4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4057a40; }
    g_ld8_u(c, 0x13f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4057a14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057a14u);
L_4057a14:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4057a28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057a28u);
L_4057a28:;
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x403ffu);
    return;
L_4057a40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4057a60ull; f_42c0c6c(c);
    TAIL_CALL(f_4057a60(c));
}
void f_4057a60(Cpu *c) {
    FN_ENTER(0x4057a60ull);
L_4057a60:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4057a88ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4057ab0u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057ac0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057ae0; }
    c->x[1] = 0x4562f08ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057ad4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4057ae4; }
    goto L_4057b88;
L_4057ae0:;
    if ((uint32_t)c->x[21] != 0) { goto L_4057b34; }
L_4057ae4:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4057aecull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4057b20; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057b00ull; f_42cc22c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_4057b18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057b18u);
L_4057b18:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4057b34;
L_4057b20:;
    c->x[20] = (uint32_t)(0x190000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x3402u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057b30ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4057b74; }
L_4057b34:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_4057b48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057b48u);
L_4057b48:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4057b5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057b5cu);
L_4057b5c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4057b74:;
    c->x[1] = 0x4562f08ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057b84ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
L_4057b88:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4057ba8ull; f_42c0c6c(c);
    TAIL_CALL(f_4057ba8(c));
}
void f_4057ba8(Cpu *c) {
    FN_ENTER(0x4057ba8ull);
L_4057ba8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x33u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4057bccull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4057becu);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4057bfcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057c1c; }
    c->x[1] = 0x4563061ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4057c10ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_4057c20; }
    goto L_4057cb4;
L_4057c1c:;
    if ((uint32_t)c->x[20] != 0) { goto L_4057c74; }
L_4057c20:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4057c38u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057c48ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057c6c; }
    c->x[1] = 0x4563061ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057c5cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4057cb4; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4057c74;
L_4057c6c:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f4u);
L_4057c74:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4057c88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057c88u);
L_4057c88:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4057c9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057c9cu);
L_4057c9c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4057cb4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4057cd4ull; f_42c0c6c(c);
    TAIL_CALL(f_4057cd4(c));
}
void f_4057cd4(Cpu *c) {
    FN_ENTER(0x4057cd4ull);
L_4057cd4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x183e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4057d00ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x283e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x4057d28u);
    g_mov64(c, 0x13u);
    c->x[23] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4057d38ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057d58; }
    c->x[1] = 0x4562f1eull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4057d4cull; f_42bff6c(c);
    g_st32_u(c, 0x2bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_4057d5c; }
    goto L_4057ec0;
L_4057d58:;
    if ((uint32_t)c->x[19] != 0) { goto L_4057e64; }
L_4057d5c:;
    c->x[19] = (uint32_t)(0x190000u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x3602u);
    c->x[30] = 0x4057d6cull; f_42bd60c(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_4057e1c; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4057d80ull; f_42ccefc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4057d88ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4057e40; }
    c->x[8] = 0x468d158ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_stp32_d(c, 0x502b6u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x17f7u);
    c->x[30] = 0x4057db8ull; f_42cac7c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_4057dd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4057dd4u);
L_4057dd4:;
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x17ffu);
    if (c->x[0] == 0) { goto L_4057dec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057decu);
L_4057dec:;
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057df8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057e64; }
    c->x[1] = 0x4562f1eull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057e0cull; f_42bff6c(c);
    g_st32_u(c, 0x2bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4057ec0; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4057e64;
L_4057e1c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4057e24ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057e64; }
    c->x[1] = 0x4562f1eull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4057e38ull; f_42bff6c(c);
    g_st32_u(c, 0x2bf3u);
    goto L_4057ec0;
L_4057e40:;
    g_addi64(c, 0x200274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057e4cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4057ea8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x4057e60u);
    g_mov64(c, 0x293u);
L_4057e64:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4057e78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057e78u);
L_4057e78:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4057e8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057e8cu);
L_4057e8c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4057ea8:;
    c->x[1] = 0x4562f1eull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057eb8ull; f_42bff6c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x200u);
    g_st32_u(c, 0x2be8u);
L_4057ec0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4057ee0ull; f_42c0c6c(c);
    TAIL_CALL(f_4057ee0(c));
}
void f_4057ee0(Cpu *c) {
    FN_ENTER(0x4057ee0ull);
L_4057ee0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x103e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4057f04ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4057f24u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4057f34ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057f60; }
    c->x[1] = 0x4562f35ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4057f48ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_4057f64; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    goto L_4057fb8;
L_4057f60:;
    if ((uint32_t)c->x[20] != 0) { goto L_4057fe4; }
L_4057f64:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_addi64(c, 0x43e1u);
    g_addi64(c, 0x183e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x4057f80u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057f90ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4057fcc; }
    c->x[1] = 0x4562f35ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4057fa4ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4057fd0; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_4057fb8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4057fccull; f_42c0c6c(c);
L_4057fcc:;
    if ((uint32_t)c->x[21] != 0) { goto L_4057fe4; }
L_4057fd0:;
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xfe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x668u);
L_4057fe4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4057ff8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4057ff8u);
L_4057ff8:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405800c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405800cu);
L_405800c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4058024(Cpu *c) {
    FN_ENTER(0x4058024ull);
L_4058024:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x405803cull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405805cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405806cull; f_42c3fec(c);
    c->x[1] = 0x4562f54ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405807cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40580f4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x4058094u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40580a4ull; f_42c3fec(c);
    c->x[1] = 0x4562f54ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40580b4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40580f4; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40580d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40580d0u);
L_40580d0:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_40580e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40580e4u);
L_40580e4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40580f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058114ull; f_42c0c6c(c);
    TAIL_CALL(f_4058114(c));
}
void f_4058114(Cpu *c) {
    FN_ENTER(0x4058114ull);
L_4058114:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x103e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4058138ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4058158u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4058168ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058188; }
    c->x[1] = 0x4562f6bull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405817cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405818c; }
    goto L_40581d0;
L_4058188:;
    if ((uint32_t)c->x[20] != 0) { goto L_4058200; }
L_405818c:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x40581a4u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40581b4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40581f0; }
    c->x[1] = 0x4562f6bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40581c8ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_40581f4; }
L_40581d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40581f0ull; f_42c0c6c(c);
L_40581f0:;
    if ((uint32_t)c->x[21] != 0) { goto L_4058200; }
L_40581f4:;
    g_ld8_u(c, 0x13e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x268u);
L_4058200:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4058214; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058214u);
L_4058214:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4058228; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058228u);
L_4058228:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4058240(Cpu *c) {
    FN_ENTER(0x4058240ull);
L_4058240:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x283e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x405826cull; f_42c4a3c(c);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x405828cu);
    g_mov64(c, 0x15u);
    c->x[23] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405829cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40582bc; }
    c->x[1] = 0x4562f80ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40582b0ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_40582c0; }
    goto L_4058360;
L_40582bc:;
    if ((uint32_t)c->x[21] != 0) { goto L_405831c; }
L_40582c0:;
    g_ld64_u(c, 0xfe0u);
    g_stp64_d(c, 0x37e96u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40582e0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40582f0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058314; }
    c->x[1] = 0x4562f80ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058304ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4058360; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_405831c;
L_4058314:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_405831c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4058330; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058330u);
L_4058330:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4058344; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058344u);
L_4058344:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4058360:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058380ull; f_42c0c6c(c);
    TAIL_CALL(f_4058380(c));
}
void f_4058380(Cpu *c) {
    FN_ENTER(0x4058380ull);
L_4058380:;
    g_stp64_d(c, 0xf1fefcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x2307ffu);
    g_addi64(c, 0x387a8u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40583acull; f_42c4a3c(c);
    g_ldst_s(c, 0x1c81fa0u);
    g_ldst_s(c, 0x1c00fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x407a9u);
    g_addi64(c, 0x203e1u);
    g_st64_u(c, 0x13e9u);
    rt_blr(c, 8, 0x40583ccu);
    g_mov64(c, 0x14u);
    c->x[23] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40583dcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058408; }
    c->x[1] = 0x4562f9dull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40583f0ull; f_42bff6c(c);
    g_st32_u(c, 0x23f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405840c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x203e4u);
    goto L_4058478;
L_4058408:;
    if ((uint32_t)c->x[20] != 0) { goto L_40584a4; }
L_405840c:;
    g_ldst_s(c, 0x1c01fa0u);
    g_addi64(c, 0x203e8u);
    g_st64_u(c, 0x3f6u);
    g_stp64_d(c, 0x37d15u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a4u);
    rt_blr(c, 8, 0x4058440u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058450ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405848c; }
    c->x[1] = 0x4562f9dull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058464ull; f_42bff6c(c);
    g_st32_u(c, 0x13f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4058490; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
L_4058478:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405848cull; f_42c0c6c(c);
L_405848c:;
    if ((uint32_t)c->x[21] != 0) { goto L_40584a4; }
L_4058490:;
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40584a4:;
    g_ldst_s(c, 0x1c01fa0u);
    if (c->x[0] == 0) { goto L_40584b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40584b8u);
L_40584b8:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_40584cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40584ccu);
L_40584cc:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0x2303ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fefcu);
    return;
}
void f_40584e8(Cpu *c) {
    FN_ENTER(0x40584e8ull);
L_40584e8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x187a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4058508ull; f_42c4a3c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x4058528u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4058538ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058558; }
    c->x[1] = 0x4562fb1ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405854cull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405855c; }
    goto L_40585b0;
L_4058558:;
    if ((uint32_t)c->x[20] != 0) { goto L_40585e8; }
L_405855c:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x1c3e8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    rt_blr(c, 8, 0x4058584u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058594ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40585d0; }
    c->x[1] = 0x4562fb1ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40585a8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_40585d4; }
L_40585b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40585d0ull; f_42c0c6c(c);
L_40585d0:;
    if ((uint32_t)c->x[21] != 0) { goto L_40585e8; }
L_40585d4:;
    g_ld32_u(c, 0x27e8u);
    g_st32_u(c, 0xa68u);
    g_ldst_s(c, 0x1c1fe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40585e8:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_40585fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40585fcu);
L_40585fc:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_4058610; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058610u);
L_4058610:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4058628(Cpu *c) {
    FN_ENTER(0x4058628ull);
L_4058628:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x187a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4058648ull; f_42c4a3c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x4058668u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4058678ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058698; }
    c->x[1] = 0x4562fc2ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405868cull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405869c; }
    goto L_40586f0;
L_4058698:;
    if ((uint32_t)c->x[20] != 0) { goto L_4058728; }
L_405869c:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x1c3e8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    rt_blr(c, 8, 0x40586c4u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40586d4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058710; }
    c->x[1] = 0x4562fc2ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40586e8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4058714; }
L_40586f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058710ull; f_42c0c6c(c);
L_4058710:;
    if ((uint32_t)c->x[21] != 0) { goto L_4058728; }
L_4058714:;
    g_ld32_u(c, 0x27e8u);
    g_st32_u(c, 0xa68u);
    g_ldst_s(c, 0x1c1fe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4058728:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_405873c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405873cu);
L_405873c:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_4058750; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058750u);
L_4058750:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4058768(Cpu *c) {
    FN_ENTER(0x4058768ull);
L_4058768:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4058794ull; f_42c4a3c(c);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40587b4u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40587c4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40587e4; }
    c->x[1] = 0x4562fd1ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40587d8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_40587e8; }
    goto L_4058888;
L_40587e4:;
    if ((uint32_t)c->x[21] != 0) { goto L_4058844; }
L_40587e8:;
    g_ld64_u(c, 0xfe0u);
    g_stp64_d(c, 0x37e76u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x4058808u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058818ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405883c; }
    c->x[1] = 0x4562fd1ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405882cull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4058888; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_4058844;
L_405883c:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_4058844:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4058858; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058858u);
L_4058858:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_405886c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405886cu);
L_405886c:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4058888:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40588a8ull; f_42c0c6c(c);
    TAIL_CALL(f_40588a8(c));
}
void f_40588a8(Cpu *c) {
    FN_ENTER(0x40588a8ull);
L_40588a8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40588c8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40588e8u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40588f8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058918; }
    c->x[1] = 0x4562fe1ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405890cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405891c; }
    goto L_40589ac;
L_4058918:;
    if ((uint32_t)c->x[19] != 0) { goto L_405896c; }
L_405891c:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4058930u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058940ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058964; }
    c->x[1] = 0x4562fe1ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058954ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40589ac; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405896c;
L_4058964:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405896c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_4058980; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058980u);
L_4058980:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4058994; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058994u);
L_4058994:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_40589ac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40589ccull; f_42c0c6c(c);
    TAIL_CALL(f_40589cc(c));
}
void f_40589cc(Cpu *c) {
    FN_ENTER(0x40589ccull);
L_40589cc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x283e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40589f8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x4058a18u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4058a28ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058a48; }
    c->x[1] = 0x4562ffbull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4058a3cull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4058a4c; }
    goto L_4058aec;
L_4058a48:;
    if ((uint32_t)c->x[21] != 0) { goto L_4058aa8; }
L_4058a4c:;
    g_ld64_u(c, 0xfe0u);
    g_stp64_d(c, 0x37e96u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4058a6cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058a7cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058aa0; }
    c->x[1] = 0x4562ffbull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058a90ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4058aec; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_4058aa8;
L_4058aa0:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_4058aa8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4058abc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058abcu);
L_4058abc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4058ad0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058ad0u);
L_4058ad0:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4058aec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058b0cull; f_42c0c6c(c);
    TAIL_CALL(f_4058b0c(c));
}
void f_4058b0c(Cpu *c) {
    FN_ENTER(0x4058b0cull);
L_4058b0c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4058b3cull; f_42c4a3c(c);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x203e9u);
    g_addi64(c, 0x103e1u);
    g_st64_u(c, 0xbe9u);
    rt_blr(c, 8, 0x4058b5cu);
    g_mov64(c, 0x15u);
    c->x[24] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4058b6cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058b8c; }
    c->x[1] = 0x4563010ull;
    g_mov64(c, 0x300u);
    c->x[30] = 0x4058b80ull; f_42bff6c(c);
    g_st32_u(c, 0x13f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4058b90; }
    goto L_4058c38;
L_4058b8c:;
    if ((uint32_t)c->x[21] != 0) { goto L_4058bf4; }
L_4058b90:;
    g_ld64_u(c, 0x13e0u);
    g_stp64_d(c, 0x57e97u);
    g_stp64_d(c, 0x17e76u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x4058bb8u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058bc8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058bec; }
    c->x[1] = 0x4563010ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058bdcull; f_42bff6c(c);
    g_st32_u(c, 0x13f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4058c38; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_4058bf4;
L_4058bec:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_4058bf4:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_4058c08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058c08u);
L_4058c08:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4058c1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058c1cu);
L_4058c1c:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_4058c38:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058c58ull; f_42c0c6c(c);
    TAIL_CALL(f_4058c58(c));
}
void f_4058c58(Cpu *c) {
    FN_ENTER(0x4058c58ull);
L_4058c58:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4058c7cull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x4058c9cu);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4058cacull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058ccc; }
    c->x[1] = 0x456302full;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4058cc0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_4058cd0; }
    goto L_4058d68;
L_4058ccc:;
    if ((uint32_t)c->x[20] != 0) { goto L_4058d28; }
L_4058cd0:;
    g_ld64_u(c, 0xbe0u);
    g_stp64_d(c, 0x17e75u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4058cecu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058cfcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058d20; }
    c->x[1] = 0x456302full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058d10ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4058d68; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4058d28;
L_4058d20:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f4u);
L_4058d28:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4058d3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058d3cu);
L_4058d3c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4058d50; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058d50u);
L_4058d50:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4058d68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058d88ull; f_42c0c6c(c);
    TAIL_CALL(f_4058d88(c));
}
void f_4058d88(Cpu *c) {
    FN_ENTER(0x4058d88ull);
L_4058d88:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4058dacull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x4058dccu);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4058ddcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058dfc; }
    c->x[1] = 0x456304aull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4058df0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_4058e00; }
    goto L_4058e98;
L_4058dfc:;
    if ((uint32_t)c->x[20] != 0) { goto L_4058e58; }
L_4058e00:;
    g_ld64_u(c, 0xbe0u);
    g_stp64_d(c, 0x17e75u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4058e1cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058e2cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058e50; }
    c->x[1] = 0x456304aull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058e40ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4058e98; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_4058e58;
L_4058e50:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f4u);
L_4058e58:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4058e6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058e6cu);
L_4058e6c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4058e80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058e80u);
L_4058e80:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4058e98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058eb8ull; f_42c0c6c(c);
    TAIL_CALL(f_4058eb8(c));
}
void f_4058eb8(Cpu *c) {
    FN_ENTER(0x4058eb8ull);
L_4058eb8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x4058ed0ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4058ef0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058f00ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058f20; }
    c->x[1] = 0x456305cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058f14ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_4058f24; }
    goto L_4058fac;
L_4058f20:;
    if ((uint32_t)c->x[19] != 0) { goto L_4058f70; }
L_4058f24:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x4058f34u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058f44ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4058f68; }
    c->x[1] = 0x456305cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4058f58ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4058fac; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4058f70;
L_4058f68:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_4058f70:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4058f84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058f84u);
L_4058f84:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4058f98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4058f98u);
L_4058f98:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4058fac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4058fccull; f_42c0c6c(c);
    TAIL_CALL(f_4058fcc(c));
}
void f_4058fcc(Cpu *c) {
    FN_ENTER(0x4058fccull);
L_4058fcc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x187a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4058fecull; f_42c4a3c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x103e1u);
    g_st64_u(c, 0xbe9u);
    rt_blr(c, 8, 0x405900cu);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405901cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059048; }
    c->x[1] = 0x456306full;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4059030ull; f_42bff6c(c);
    g_st32_u(c, 0x13f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405904c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    goto L_4059098;
L_4059048:;
    if ((uint32_t)c->x[20] != 0) { goto L_40590c4; }
L_405904c:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x4059060u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059070ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40590ac; }
    c->x[1] = 0x456306full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059084ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_40590b0; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_4059098:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40590acull; f_42c0c6c(c);
L_40590ac:;
    if ((uint32_t)c->x[21] != 0) { goto L_40590c4; }
L_40590b0:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40590c4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40590d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40590d8u);
L_40590d8:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40590ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40590ecu);
L_40590ec:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4059104(Cpu *c) {
    FN_ENTER(0x4059104ull);
L_4059104:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_lds_u(c, 0x1800c08u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_4059154; }
    c->x[9] = 0x468d1c0ull;
    g_ld32_u(c, 0x805u);
    g_ldst_x(c, 0x5ba124u);
    c->x[8] = 0x4563084ull;
    c->x[3] = 0x456308eull;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4059148ull; f_42c298c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4059154:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4059168ull; f_42bd54c(c);
    TAIL_CALL(f_4059168(c));
}
void f_4059168(Cpu *c) {
    FN_ENTER(0x4059168ull);
L_4059168:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4059170(Cpu *c) {
    FN_ENTER(0x4059170ull);
L_4059170:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x405919cull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40591e8; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x40591b4ull; f_42c746c(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x4563000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xd9063u);
    g_addi64(c, 0xcc80a5u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x40591e4ull; f_42c0f1c(c);
    goto L_40591f8;
L_40591e8:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x40591f4ull; f_42c746c(c);
    g_mov64(c, 0x14u);
L_40591f8:;
    if ((uint32_t)c->x[20] != 0) { goto L_405930c; }
    c->x[0] = (uint32_t)(0x310u);
    c->x[30] = 0x4059204ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x16u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x3c02u);
    if (c->x[22] == 0) { goto L_40592cc; }
    c->x[8] = 0x468d1d8ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2d7u);
    c->x[2] = (uint64_t)(0x45c2000ull);
    c->x[24] = (uint32_t)(0x301u);
    g_ldst_s(c, 0x84ee8u);
    g_addi64(c, 0x791042u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x4059244ull; f_42c298c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4059250ull; f_42c9f3c(c);
    if (c->x[0] == 0) { goto L_405926c; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[0]);
    g_ldst_s(c, 0x7d109u);
    g_addsub_is(c, 0x5e93fu);
    if (COND_NE(c)) { goto L_4059270; }
    g_st8_u(c, 0x11fu);
    goto L_4059270;
L_405926c:;
    if (c->x[22] == 0) { goto L_40592cc; }
L_4059270:;
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3f6u);
    c->x[30] = 0x4059284ull; f_42cac7c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_40592a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40592a0u);
L_40592a0:;
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40592acull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40592f0; }
    c->x[1] = 0x45630d9ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40592c0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_40592f4; }
    goto L_4059354;
L_40592cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40592d4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4059340; }
    if (c->x[22] == 0) { goto L_405930c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40592ecu);
    goto L_405930c;
L_40592f0:;
    if ((uint32_t)c->x[20] != 0) { goto L_405930c; }
L_40592f4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40592fcull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059308; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059308ull; f_42bd6ec(c);
L_4059308:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405930c:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_4059324; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059324u);
L_4059324:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_4059340:;
    c->x[1] = 0x45630d9ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059350ull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
L_4059354:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4059374ull; f_42c0c6c(c);
    TAIL_CALL(f_4059374(c));
}
void f_4059374(Cpu *c) {
    FN_ENTER(0x4059374ull);
L_4059374:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1e80fbfu);
    g_st8_u(c, 0x23ffu);
    c->x[30] = 0x4059398ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40593e8; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x14u);
    g_addi64(c, 0x187a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x40593b0ull; f_40595f4(c);
    g_mov64(c, 0x13u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x4563000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    c->x[6] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xe3063u);
    g_addi64(c, 0xcc80a5u);
    g_addi64(c, 0xcc20c6u);
    g_mov64(c, 0x281u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40593e4ull; f_42c0f1c(c);
    goto L_40593f8;
L_40593e8:;
    g_addi64(c, 0x187a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x40593f4ull; f_40595f4(c);
    g_mov64(c, 0x13u);
L_40593f8:;
    if ((uint32_t)c->x[19] != 0) { goto L_40594e0; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4059404ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_4059478; }
    c->x[8] = 0x468d238ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x3e0u);
    c->x[0] = 0x455ecc2ull;
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x3e2u);
    c->x[30] = 0x4059430ull; f_42cac7c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_405944c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x405944cu);
L_405944c:;
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059458ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40594c0; }
    c->x[1] = 0x45630e3ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405946cull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] == 0) { goto L_40594c4; }
    goto L_40594a0;
L_4059478:;
    c->x[19] = (uint32_t)(0x190000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x3e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059488ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40594e0; }
    c->x[1] = 0x45630e3ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405949cull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
L_40594a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40594c0ull; f_42c0c6c(c);
L_40594c0:;
    if ((uint32_t)c->x[19] != 0) { goto L_40594e0; }
L_40594c4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40594ccull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40594dc; }
    c->x[0] = 0x455ecc2ull;
    c->x[30] = 0x40594dcull; f_42bd6ec(c);
L_40594dc:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40594e0:;
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[0] == 0) { goto L_40594f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40594f8u);
L_40594f8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_4059510(Cpu *c) {
    FN_ENTER(0x4059510ull);
L_4059510:;
    c->x[0] = 0x455ecc2ull;
    TAIL_CALL(f_42c4a6c(c));
}
void f_405951c(Cpu *c) {
    FN_ENTER(0x405951cull);
L_405951c:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x301u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059544ull; f_42c9f3c(c);
    c->x[4] = 0x45afd9bull;
    if (c->x[0] == 0) { goto L_4059568; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_ldst_s(c, 0x1ff1108u);
    c->x[9] = 0x45af474ull;
    g_addsub_is(c, 0x5e91fu);
    g_csel(c, 0x82484u);
L_4059568:;
    c->x[2] = 0x45630f1ull;
    c->x[1] = (uint32_t)(0x301u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4059580ull; f_42c298c(c);
    g_addi64(c, 0x187a0u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x4059590ull; f_40595f4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40595b4; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[0] == 0) { goto L_40595dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40595b0u);
    goto L_40595dc;
L_40595b4:;
    g_ldst_s(c, 0x1e81fa8u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40595d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40595d4u);
L_40595d4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1e80fbfu);
L_40595dc:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_40595f4(Cpu *c) {
    FN_ENTER(0x40595f4ull);
L_40595f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4059614ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4059638u);
    if ((uint32_t)c->x[0] == 0) { goto L_4059644; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4059694;
L_4059644:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x405964cull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4059680; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059660ull; f_42ccefc(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_4059678; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059678u);
L_4059678:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4059694;
L_4059680:;
    c->x[19] = (uint32_t)(0x190000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x3a02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059690ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_40596d0; }
L_4059694:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40596a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40596a8u);
L_40596a8:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_40596bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40596bcu);
L_40596bc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40596d0:;
    c->x[1] = 0x4563109ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40596e0ull; f_42bff6c(c);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0x1bf3u);
    c->x[30] = 0x4059704ull; f_42c0c6c(c);
    TAIL_CALL(f_4059704(c));
}
void f_4059704(Cpu *c) {
    FN_ENTER(0x4059704ull);
L_4059704:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8014u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    hle_strlen(c);
    g_addi64(c, 0x8008u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe602u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_HI(c)) { goto L_4059758; }
    c->x[2] = 0x45630f7ull;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4059754ull; f_42c298c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4059758:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4059768(Cpu *c) {
    FN_ENTER(0x4059768ull);
L_4059768:;
    c->x[1] = (uint32_t)(0x310u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_4059770(Cpu *c) {
    FN_ENTER(0x4059770ull);
L_4059770:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4563101ull;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4059790ull; f_42c298c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405979c(Cpu *c) {
    FN_ENTER(0x405979cull);
L_405979c:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_40597a4(Cpu *c) {
    FN_ENTER(0x40597a4ull);
L_40597a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x46c0ae0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40597e0; }
    c->x[0] = 0x46c0ae0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40597c8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40597e0; }
    c->x[30] = 0x40597d0ull; f_42c091c(c);
    c->x[0] = 0x46c0ae0ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42c01cc(c));
L_40597e0:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40597e8(Cpu *c) {
    FN_ENTER(0x40597e8ull);
L_40597e8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4059808ull; f_42bc48c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4059820u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059830ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059854; }
    c->x[1] = 0x4563199ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059844ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4059884; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405985c;
L_4059854:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405985c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4059870; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059870u);
L_4059870:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4059884:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40598a4ull; f_42c0c6c(c);
    TAIL_CALL(f_40598a4(c));
}
void f_40598a4(Cpu *c) {
    FN_ENTER(0x40598a4ull);
L_40598a4:;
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
    c->x[30] = 0x40598dcull; f_42c298c(c);
    g_addsub_is(c, 0x60281fu);
    if (COND_CS(c)) { goto L_4059948; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x40598ecull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x203e2u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x263u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x4059918u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059928ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059980; }
    c->x[1] = 0x45631abull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405993cull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4059984; }
    goto L_4059970;
L_4059948:;
    c->x[19] = (uint32_t)(0x2e0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xe602u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059958ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059a98; }
    c->x[1] = 0x45631abull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405996cull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb3u);
L_4059970:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x287a4u);
    goto L_4059a3c;
L_4059980:;
    if ((uint32_t)c->x[21] != 0) { goto L_4059a70; }
L_4059984:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4059990ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x4202u);
    if (c->x[21] == 0) { goto L_4059a0c; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40599acull; f_42ccefc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fb5u);
    if (c->x[0] == 0) { goto L_40599c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40599c4u);
    g_ldst_s(c, 0x1d81fb5u);
L_40599c8:;
    if (c->x[21] == 0) { goto L_4059a10; }
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40599d8ull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40599e8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059a50; }
    c->x[1] = 0x45631abull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40599fcull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4059a30; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4059a58;
L_4059a0c:;
    g_ldst_s(c, 0x1d80fbfu);
L_4059a10:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059a18ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059a58; }
    c->x[1] = 0x45631abull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059a2cull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_4059a30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4059a3c:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4059a50ull; f_42c0c6c(c);
L_4059a50:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_4059a58:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_4059a70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059a70u);
L_4059a70:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4059a84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059a84u);
L_4059a84:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4059a98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059a98u);
L_4059a98:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3303ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_4059ab0(Cpu *c) {
    FN_ENTER(0x4059ab0ull);
L_4059ab0:;
    c->x[8] = 0x468d2a0ull;
    g_stp64_d(c, 0x12020u);
    return;
}
void f_4059ac0(Cpu *c) {
    FN_ENTER(0x4059ac0ull);
L_4059ac0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x468d2a0ull;
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059ae8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4059af4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059b00ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4059b14(Cpu *c) {
    FN_ENTER(0x4059b14ull);
L_4059b14:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4059b68; }
    c->x[22] = 0x468d2a0ull;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4059b44ull; f_42c54ec(c);
    g_ld64_u(c, 0x6c8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4059b54u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
L_4059b68:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4059b78(Cpu *c) {
    FN_ENTER(0x4059b78ull);
L_4059b78:;
    TAIL_CALL(f_42c052c(c));
}
void f_4059b7c(Cpu *c) {
    FN_ENTER(0x4059b7cull);
L_4059b7c:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_4059b80(Cpu *c) {
    FN_ENTER(0x4059b80ull);
L_4059b80:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4059bf4; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x4059ba4ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x4059bc4u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4059bd4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059c2c; }
    c->x[1] = 0x45631b5ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4059be8ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb3u);
    if ((uint32_t)c->x[19] == 0) { goto L_4059c30; }
    goto L_4059c1c;
L_4059bf4:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059c04ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059ccc; }
    c->x[1] = 0x45631b5ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059c18ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb3u);
L_4059c1c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_4059c80;
L_4059c2c:;
    if ((uint32_t)c->x[19] != 0) { goto L_4059ca4; }
L_4059c30:;
    g_ld64_u(c, 0xbe0u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x187a1u);
    rt_blr(c, 8, 0x4059c48u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059c58ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059c94; }
    c->x[1] = 0x45631b5ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059c6cull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4059c98; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4059c80:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4059c94ull; f_42c0c6c(c);
L_4059c94:;
    if ((uint32_t)c->x[21] != 0) { goto L_4059ca4; }
L_4059c98:;
    g_ldst_s(c, 0x1e81fa8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x288u);
L_4059ca4:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4059cb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059cb8u);
L_4059cb8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4059ccc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059cccu);
L_4059ccc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4059ce4(Cpu *c) {
    FN_ENTER(0x4059ce4ull);
L_4059ce4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4059d5c; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x4059d0cull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x4059d2cu);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4059d3cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059d88; }
    c->x[1] = 0x45631c5ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4059d50ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] == 0) { goto L_4059d8c; }
    goto L_4059e24;
L_4059d5c:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059d6cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059e0c; }
    c->x[1] = 0x45631c5ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059d80ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    goto L_4059e24;
L_4059d88:;
    if ((uint32_t)c->x[19] != 0) { goto L_4059de4; }
L_4059d8c:;
    g_ld64_u(c, 0xbe0u);
    g_stp64_d(c, 0x17e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x4059da8u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059db8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059ddc; }
    c->x[1] = 0x45631c5ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059dccull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4059e24; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4059de4;
L_4059ddc:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_4059de4:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4059df8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059df8u);
L_4059df8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4059e0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059e0cu);
L_4059e0c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4059e24:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4059e44ull; f_42c0c6c(c);
    TAIL_CALL(f_4059e44(c));
}
void f_4059e44(Cpu *c) {
    FN_ENTER(0x4059e44ull);
L_4059e44:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4059e64ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4059e84u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4059e94ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059eb4; }
    c->x[1] = 0x45631cfull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4059ea8ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_4059eb8; }
    goto L_4059f48;
L_4059eb4:;
    if ((uint32_t)c->x[19] != 0) { goto L_4059f08; }
L_4059eb8:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4059eccu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059edcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4059f00; }
    c->x[1] = 0x45631cfull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4059ef0ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_4059f48; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4059f08;
L_4059f00:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_4059f08:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_4059f1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059f1cu);
L_4059f1c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4059f30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4059f30u);
L_4059f30:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4059f48:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4059f68ull; f_42c0c6c(c);
    TAIL_CALL(f_4059f68(c));
}
void f_4059f68(Cpu *c) {
    FN_ENTER(0x4059f68ull);
L_4059f68:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4059fe0; }
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x4059f90ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4059fb0u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4059fc0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a00c; }
    c->x[1] = 0x45631d8ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4059fd4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405a010; }
    goto L_405a0a4;
L_4059fe0:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4059ff0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a08c; }
    c->x[1] = 0x45631d8ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a004ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    goto L_405a0a4;
L_405a00c:;
    if ((uint32_t)c->x[19] != 0) { goto L_405a064; }
L_405a010:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x405a028u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a038ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a05c; }
    c->x[1] = 0x45631d8ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a04cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405a0a4; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405a064;
L_405a05c:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405a064:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405a078; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a078u);
L_405a078:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405a08c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a08cu);
L_405a08c:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_405a0a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a0c4ull; f_42c0c6c(c);
    TAIL_CALL(f_405a0c4(c));
}
void f_405a0c4(Cpu *c) {
    FN_ENTER(0x405a0c4ull);
L_405a0c4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_405a138; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405a0e8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405a108u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405a118ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a164; }
    c->x[1] = 0x45631ecull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405a12cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405a168; }
    goto L_405a1f8;
L_405a138:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a148ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a1e0; }
    c->x[1] = 0x45631ecull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a15cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    goto L_405a1f8;
L_405a164:;
    if ((uint32_t)c->x[19] != 0) { goto L_405a1b8; }
L_405a168:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x405a17cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a18cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a1b0; }
    c->x[1] = 0x45631ecull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a1a0ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405a1f8; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405a1b8;
L_405a1b0:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405a1b8:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405a1cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a1ccu);
L_405a1cc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405a1e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a1e0u);
L_405a1e0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405a1f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a218ull; f_42c0c6c(c);
    TAIL_CALL(f_405a218(c));
}
void f_405a218(Cpu *c) {
    FN_ENTER(0x405a218ull);
L_405a218:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0x2f0000u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    if (c->x[22] == 0) { goto L_405a2ac; }
    if (c->x[20] == 0) { goto L_405a2ac; }
    if (c->x[23] == 0) { goto L_405a2ac; }
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x405a25cull; f_42c4a3c(c);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x203e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x405a27cu);
    g_mov64(c, 0x13u);
    c->x[24] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x405a28cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a2d4; }
    c->x[1] = 0x45631feull;
    g_mov64(c, 0x300u);
    c->x[30] = 0x405a2a0ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405a2d8; }
    goto L_405a37c;
L_405a2ac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a2b4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_405a368; }
L_405a2b8:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_405a2d4:;
    if ((uint32_t)c->x[19] != 0) { goto L_405a33c; }
L_405a2d8:;
    g_ld64_u(c, 0x13e0u);
    g_stp64_d(c, 0x37eb7u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a4u);
    rt_blr(c, 8, 0x405a2fcu);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a30cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a32c; }
    c->x[1] = 0x45631feull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a320ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405a330; }
    goto L_405a37c;
L_405a32c:;
    if ((uint32_t)c->x[21] != 0) { goto L_405a33c; }
L_405a330:;
    g_ld64_u(c, 0xfe8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
L_405a33c:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_405a350; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a350u);
L_405a350:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_405a2b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a364u);
    __asm__ volatile("" ::: "memory"); goto L_405a2b8;
L_405a368:;
    c->x[1] = 0x45631feull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a378ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_405a37c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a39cull; f_42c0c6c(c);
    TAIL_CALL(f_405a39c(c));
}
void f_405a39c(Cpu *c) {
    FN_ENTER(0x405a39cull);
L_405a39c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_405a414; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x405a3c4ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x405a3e4u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405a3f4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a440; }
    c->x[1] = 0x4563216ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405a408ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405a444; }
    goto L_405a4dc;
L_405a414:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a424ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a4c4; }
    c->x[1] = 0x4563216ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405a438ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    goto L_405a4dc;
L_405a440:;
    if ((uint32_t)c->x[19] != 0) { goto L_405a49c; }
L_405a444:;
    g_ld64_u(c, 0xbe0u);
    g_stp64_d(c, 0x17e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x405a460u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a470ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a494; }
    c->x[1] = 0x4563216ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a484ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405a4dc; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405a49c;
L_405a494:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405a49c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405a4b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a4b0u);
L_405a4b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405a4c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a4c4u);
L_405a4c4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_405a4dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a4fcull; f_42c0c6c(c);
    TAIL_CALL(f_405a4fc(c));
}
void f_405a4fc(Cpu *c) {
    FN_ENTER(0x405a4fcull);
L_405a4fc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x405a53cull; f_42c1cfc(c);
    g_ld64_u(c, 0x17e0u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x17e74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x103e4u);
    g_addi64(c, 0x3e6u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a5u);
    g_mov64(c, 0x267u);
    rt_blr(c, 8, 0x405a570u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_405a588; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a588u);
L_405a588:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_405a5a8(Cpu *c) {
    FN_ENTER(0x405a5a8ull);
L_405a5a8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405a5c4ull; f_42c1cfc(c);
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x405a5d8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_405a604; }
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_405a5f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a5f4u);
L_405a5f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_405a604:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a624ull; f_42c0c6c(c);
    TAIL_CALL(f_405a624(c));
}
void f_405a624(Cpu *c) {
    FN_ENTER(0x405a624ull);
L_405a624:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x405a640ull; f_42c1cfc(c);
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x405a654u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_405a680; }
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_405a670; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a670u);
L_405a670:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_405a680:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a6a0ull; f_42c0c6c(c);
    TAIL_CALL(f_405a6a0(c));
}
void f_405a6a0(Cpu *c) {
    FN_ENTER(0x405a6a0ull);
L_405a6a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405a6bcull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x405a6d0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a6e0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a704; }
    c->x[1] = 0x4563228ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a6f4ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405a734; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405a70c;
L_405a704:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405a70c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405a720; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a720u);
L_405a720:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405a734:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a754ull; f_42c0c6c(c);
    TAIL_CALL(f_405a754(c));
}
void f_405a754(Cpu *c) {
    FN_ENTER(0x405a754ull);
L_405a754:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x183e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x405a77cull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x405a798u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a7a8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a7cc; }
    c->x[1] = 0x456323cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a7bcull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405a800; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405a7d4;
L_405a7cc:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405a7d4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405a7e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a7e8u);
L_405a7e8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405a800:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a820ull; f_42c0c6c(c);
    TAIL_CALL(f_405a820(c));
}
void f_405a820(Cpu *c) {
    FN_ENTER(0x405a820ull);
L_405a820:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_mov64(c, 0x28u);
    c->x[2] = (uint64_t)(0x45c2000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x791042u);
    c->x[1] = (uint32_t)(0x301u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x405a854ull; f_42c298c(c);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x405a85cull; f_42c4a3c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x405a874u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a884ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a8a8; }
    c->x[1] = 0x456323cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a898ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405a8dc; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405a8b0;
L_405a8a8:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405a8b0:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_405a8c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a8c4u);
L_405a8c4:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
L_405a8dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a8fcull; f_42c0c6c(c);
    TAIL_CALL(f_405a8fc(c));
}
void f_405a8fc(Cpu *c) {
    FN_ENTER(0x405a8fcull);
L_405a8fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405a91cull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb908u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x405a934u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a944ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405a968; }
    c->x[1] = 0x4563248ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a958ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405a998; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405a970;
L_405a968:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405a970:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405a984; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405a984u);
L_405a984:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405a998:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405a9b8ull; f_42c0c6c(c);
    TAIL_CALL(f_405a9b8(c));
}
void f_405a9b8(Cpu *c) {
    FN_ENTER(0x405a9b8ull);
L_405a9b8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405a9d0ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x405a9e0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405a9f0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405aa14; }
    c->x[1] = 0x456325cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405aa04ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405aa44; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405aa1c;
L_405aa14:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405aa1c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405aa30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405aa30u);
L_405aa30:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405aa44:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405aa64ull; f_42c0c6c(c);
    TAIL_CALL(f_405aa64(c));
}
void f_405aa64(Cpu *c) {
    FN_ENTER(0x405aa64ull);
L_405aa64:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x405aa84ull; f_405abac(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_405aaf8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_405aac4; }
    c->x[9] = (uint32_t)(0x70000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3ffe00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_405aabc; }
    c->x[9] = (uint32_t)(0x70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd200u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_405aac4; }
L_405aabc:;
    g_st64_u(c, 0x27fu);
    goto L_405ab68;
L_405aac4:;
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405aad0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ab7c; }
    c->x[1] = 0x4563275ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405aae4ull; f_42bff6c(c);
    c->x[0] = (uint64_t)(0x45af000ull);
    g_st32_u(c, 0xbf5u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0xd9b000u);
    goto L_405ab40;
L_405aaf8:;
    g_ld64_u(c, 0xfe1u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x405ab08ull; f_42c894c(c);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ab18ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ab54; }
    c->x[1] = 0x4563275ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ab2cull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405ab58; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_405ab40:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405ab54ull; f_42c0c6c(c);
L_405ab54:;
    if ((uint32_t)c->x[21] != 0) { goto L_405ab7c; }
L_405ab58:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_addsub_is(c, 0x3ed1fu);
    if (COND_HI(c)) { goto L_405ab78; }
L_405ab68:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x268u);
    goto L_405ab7c;
L_405ab78:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405ab7c:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_405ab94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ab94u);
L_405ab94:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_405abac(Cpu *c) {
    FN_ENTER(0x405abacull);
L_405abac:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405abccull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405abecu);
    if ((uint32_t)c->x[0] == 0) { goto L_405abf8; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405ac38;
L_405abf8:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x405ac00ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x4402u);
    if (c->x[21] == 0) { goto L_405ac38; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ac1cull; f_42cc22c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x275u);
    if (c->x[0] == 0) { goto L_405ac34; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ac34u);
L_405ac34:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405ac38:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405ac4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ac4cu);
L_405ac4c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405ac60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ac60u);
L_405ac60:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_405ac78(Cpu *c) {
    FN_ENTER(0x405ac78ull);
L_405ac78:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x405aca0ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405acf0; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x405acbcull; f_405af20(c);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x4563000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0x28c063u);
    g_addi64(c, 0xcc80a5u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x405acecull; f_42c0f1c(c);
    goto L_405ad04;
L_405acf0:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x405ad00ull; f_405af20(c);
    g_mov64(c, 0x14u);
L_405ad04:;
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ad10ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ad4c; }
    c->x[1] = 0x456328cull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ad24ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405ad50; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405ad4cull; f_42c0c6c(c);
L_405ad4c:;
    if ((uint32_t)c->x[20] != 0) { goto L_405ad68; }
L_405ad50:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405ad58ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ad64; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405ad64ull; f_42bd6ec(c);
L_405ad64:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_405ad68:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_405ad80(Cpu *c) {
    FN_ENTER(0x405ad80ull);
L_405ad80:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x405ad9cull; f_405abac(c);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x70000u);
    c->x[8] = (uint64_t)(c->x[19] & 0x3fffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd402u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_405addc; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x405adc0ull; f_405ae0c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_405addc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405addcu);
L_405addc:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ldst_s(c, 0x1f80fbfu);
    if (c->x[0] == 0) { goto L_405adf4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405adf4u);
L_405adf4:;
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_405ae0c(Cpu *c) {
    FN_ENTER(0x405ae0cull);
L_405ae0c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405ae2cull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405ae4cu);
    if ((uint32_t)c->x[0] == 0) { goto L_405ae94; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_405ae54:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405ae68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ae68u);
L_405ae68:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405ae7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ae7cu);
L_405ae7c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405ae94:;
    c->x[19] = (uint32_t)(0x1a0000u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x7602u);
    c->x[30] = 0x405aea4ull; f_42bd60c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_405aef8; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405aeb8ull; f_42ccefc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x405aec0ull; f_42bd60c(c);
    if (c->x[0] == 0) { goto L_405af00; }
    g_ld64_r(c, 8, 0x46be038u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x102a8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x280u);
    if (c->x[8] == 0) { goto L_405af18; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x405aef0u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_405ae54;
L_405aef8:;
    g_addi64(c, 0x13e73u);
    __asm__ volatile("" ::: "memory"); goto L_405ae54;
L_405af00:;
    if (c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_405ae54; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x405af14u);
    __asm__ volatile("" ::: "memory"); goto L_405ae54;
L_405af18:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_405ae54;
}
void f_405af20(Cpu *c) {
    FN_ENTER(0x405af20ull);
L_405af20:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x405af4cull; f_405abac(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_405af88; }
    c->x[9] = (uint32_t)(0x70000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd402u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_405b00c; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x405af74ull; f_405ae0c(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_405afdc; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_405aff0;
L_405af88:;
    c->x[0] = (uint32_t)(0x150u);
    c->x[30] = 0x405af90ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x4e02u);
    if (c->x[21] == 0) { goto L_405b010; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405afa8ull; f_42c1ebc(c);
    g_addi64(c, 0x183e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x405afc0ull; f_42caf2c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_405b044; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x405afd8u);
    goto L_405b010;
L_405afdc:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405afe8ull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0u);
L_405aff0:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_405b008; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b008u);
L_405b008:;
    if ((uint32_t)c->x[20] == 0) { goto L_405b010; }
L_405b00c:;
    g_mov64(c, 0x2b3u);
L_405b010:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_405b028; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b028u);
L_405b028:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_405b044:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f5u);
    c->x[30] = 0x405b054ull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_405b010; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b070u);
    __asm__ volatile("" ::: "memory"); goto L_405b010;
}
void f_405b074(Cpu *c) {
    FN_ENTER(0x405b074ull);
L_405b074:;
    c->x[9] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1d29u);
    g_ld64_u(c, 0x500u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    if (c->x[0] == 0) { goto L_405b09c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_405b09c:;
    return;
}
void f_405b0a0(Cpu *c) {
    FN_ENTER(0x405b0a0ull);
L_405b0a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    if (c->x[0] == 0) { goto L_405b0d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b0d4u);
L_405b0d4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_405b0e8(Cpu *c) {
    FN_ENTER(0x405b0e8ull);
L_405b0e8:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b0f4(Cpu *c) {
    FN_ENTER(0x405b0f4ull);
L_405b0f4:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b100(Cpu *c) {
    FN_ENTER(0x405b100ull);
L_405b100:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b10c(Cpu *c) {
    FN_ENTER(0x405b10cull);
L_405b10c:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b118(Cpu *c) {
    FN_ENTER(0x405b118ull);
L_405b118:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b124(Cpu *c) {
    FN_ENTER(0x405b124ull);
L_405b124:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b130(Cpu *c) {
    FN_ENTER(0x405b130ull);
L_405b130:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b13c(Cpu *c) {
    FN_ENTER(0x405b13cull);
L_405b13c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe402u);
    if (c->x[2] == 0) { goto L_405b178; }
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_405b178; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x405b170u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_405b178:;
    return;
}
void f_405b17c(Cpu *c) {
    FN_ENTER(0x405b17cull);
L_405b17c:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b188(Cpu *c) {
    FN_ENTER(0x405b188ull);
L_405b188:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b194(Cpu *c) {
    FN_ENTER(0x405b194ull);
L_405b194:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0x2e0000u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x7u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xe202u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_405b268; }
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_405b248; }
    g_addsub_is(c, 0xe87fu);
    if (COND_HI(c)) { goto L_405b24c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_405b24c; }
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x405b1e8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_405b24c; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x405b1f8ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x1a0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x7402u);
    if (c->x[0] == 0) { goto L_405b250; }
    c->x[8] = 0x468d398ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x288u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x280u);
    if (c->x[8] == 0) { goto L_405b250; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x405b240u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405b250;
L_405b248:;
    g_addi64(c, 0x200273u);
L_405b24c:;
    c->x[19] = (uint64_t)(c->x[19] & 0xffffffffull);
L_405b250:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_405b268; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b268u);
L_405b268:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_405b27c(Cpu *c) {
    FN_ENTER(0x405b27cull);
L_405b27c:;
    c->x[9] = (uint32_t)(0x2e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xe202u);
    if (c->x[2] == 0) { goto L_405b2d0; }
    c->x[8] = (uint32_t)(0x2f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_405b2c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_405b2dc; }
    g_mov64(c, 0x128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0x7ffffffcu);
    if ((uint32_t)c->x[10] != 0) { goto L_405b2c8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x405b2c0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_405b2c8:;
    g_mov64(c, 0x100u);
    return;
L_405b2d0:;
    g_addi64(c, 0x200128u);
    g_mov64(c, 0x100u);
    return;
L_405b2dc:;
    g_mov64(c, 0x128u);
    g_mov64(c, 0x100u);
    return;
}
void f_405b2e8(Cpu *c) {
    FN_ENTER(0x405b2e8ull);
L_405b2e8:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b2f4(Cpu *c) {
    FN_ENTER(0x405b2f4ull);
L_405b2f4:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x500u);
    c->x[9] = 0x468d398ull;
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    if (c->x[0] == 0) { goto L_405b31c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_405b31c:;
    return;
}
void f_405b320(Cpu *c) {
    FN_ENTER(0x405b320ull);
L_405b320:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    c->x[8] = 0x468d398ull;
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    if (c->x[0] == 0) { goto L_405b354; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b354u);
L_405b354:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_405b368(Cpu *c) {
    FN_ENTER(0x405b368ull);
L_405b368:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_405b3c0; }
    if (c->x[4] == 0) { goto L_405b3c4; }
    if (c->x[3] == 0) { goto L_405b3c0; }
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[0] = (uint32_t)(0x170000u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[2]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7a02u);
    g_addsub_rs(c, 0x1913fu);
    if (COND_LT(c)) { goto L_405b3c0; }
    c->x[9] = (uint64_t)(c->x[4] | c->x[2]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_405b3c0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x405b3b8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_405b3c0:;
    return;
L_405b3c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3fu);
    return;
}
void f_405b3d0(Cpu *c) {
    FN_ENTER(0x405b3d0ull);
L_405b3d0:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b3dc(Cpu *c) {
    FN_ENTER(0x405b3dcull);
L_405b3dc:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b3e8(Cpu *c) {
    FN_ENTER(0x405b3e8ull);
L_405b3e8:;
    c->x[0] = (uint32_t)(0x310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3802u);
    return;
}
void f_405b3f4(Cpu *c) {
    FN_ENTER(0x405b3f4ull);
L_405b3f4:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x2f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5e02u);
    if (c->x[1] == 0) { goto L_405b424; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x405b41cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_405b424:;
    return;
}
void f_405b428(Cpu *c) {
    FN_ENTER(0x405b428ull);
L_405b428:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x405b44cull; f_42bd60c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_405b4a8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x405b460ull; f_42bdf3c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x405b46cull; f_42c894c(c);
    g_mov64(c, 0x16u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405b47cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b4f0; }
    c->x[1] = 0x4563335ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405b490ull; f_42bff6c(c);
    g_st32_u(c, 0x3f6u);
    if ((uint32_t)c->x[22] == 0) { goto L_405b4f4; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    goto L_405b4dc;
L_405b4a8:;
    c->x[21] = (uint32_t)(0x1a0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x6c02u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405b4b8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b524; }
    c->x[1] = 0x4563335ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405b4ccull; f_42bff6c(c);
    c->x[0] = (uint64_t)(0x45af000ull);
    g_st32_u(c, 0xbf5u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0xd9b000u);
L_405b4dc:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405b4f0ull; f_42c0c6c(c);
L_405b4f0:;
    if ((uint32_t)c->x[22] != 0) { goto L_405b514; }
L_405b4f4:;
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x3ed1fu);
    if (COND_HI(c)) { goto L_405b510; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x288u);
    goto L_405b514;
L_405b510:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_405b514:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x405b524u);
L_405b524:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_405b53c(Cpu *c) {
    FN_ENTER(0x405b53cull);
L_405b53c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x1a0000u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x6802u);
    c->x[30] = 0x405b574ull; f_42bd60c(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_405b5d4; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x405b588ull; f_42bdf3c(c);
    c->x[0] = (uint32_t)(0x150u);
    g_st64_u(c, 0x7f8u);
    c->x[30] = 0x405b594ull; f_42bd60c(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_405b5dc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405b5a4ull; f_42c1ebc(c);
    g_addi64(c, 0x83e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x405b5bcull; f_42caf2c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_405b5e4; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    goto L_405b60c;
L_405b5d4:;
    g_st64_u(c, 0x7ffu);
    goto L_405b628;
L_405b5dc:;
    g_addi64(c, 0x200294u);
    goto L_405b610;
L_405b5e4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3f7u);
    c->x[30] = 0x405b5f4ull; f_42c2b6c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_405b610; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
L_405b60c:;
    rt_blr(c, 8, 0x405b610u);
L_405b610:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_405b628; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b628u);
L_405b628:;
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405b634ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b670; }
    c->x[1] = 0x4563352ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405b648ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405b674; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405b670ull; f_42c0c6c(c);
L_405b670:;
    if ((uint32_t)c->x[20] != 0) { goto L_405b68c; }
L_405b674:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405b67cull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b688; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405b688ull; f_42bd6ec(c);
L_405b688:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_405b68c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_405b6a8(Cpu *c) {
    FN_ENTER(0x405b6a8ull);
L_405b6a8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_addi64(c, 0x583e8u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405b6d4ull; f_42c4a3c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x137fffu);
    g_stp64_d(c, 0xf7fffu);
    c->x[9] = (uint64_t)(c->x[21] | c->x[22]);
    g_st8_u(c, 0xe3e8u);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xb7ff6u);
    if (c->x[9] != 0) { goto L_405b74c; }
    g_ld64_u(c, 0x2fe0u);
    c->x[9] = (uint32_t)(0u | 0x2000000u);
    g_st32_u(c, 0x93ffu);
    g_stp64_d(c, 0x1d7d29u);
    c->x[9] = (uint32_t)(0u | 0x4000u);
    g_stp64_d(c, 0x217fe9u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x703e2u);
    g_addi64(c, 0x603e3u);
    g_st16_u(c, 0x12be8u);
    g_st8_u(c, 0x193ffu);
    g_st32_u(c, 0x63ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x405b734u);
    if ((uint32_t)c->x[0] == 0) { goto L_405b74c; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x804d1fu);
    if (COND_EQ(c)) { goto L_405b74c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405b778;
L_405b74c:;
    g_ld64_u(c, 0x2fe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x703e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3be9u);
    rt_blr(c, 8, 0x405b770u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x803f4u);
L_405b778:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405b780ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b7c8; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x18u);
    c->x[0] = rt_ticks();
    c->x[23] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[3] = (uint64_t)(0x4563000ull);
    c->x[5] = (uint64_t)(0x4563000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x361063u);
    g_st64_u(c, 0x3f6u);
    g_addi64(c, 0x3980a5u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    g_mov64(c, 0x2a7u);
    c->x[30] = 0x405b7c4ull; f_42c0f1c(c);
    goto L_405b7cc;
L_405b7c8:;
    c->x[23] = (uint64_t)(c->x[20] & 0xffffffffull);
L_405b7cc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405b7d4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b800; }
    c->x[1] = 0x4563361ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405b7e8ull; f_42bff6c(c);
    g_st32_u(c, 0x73f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405b804; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x703e4u);
    goto L_405b8b8;
L_405b800:;
    if ((uint32_t)c->x[20] != 0) { goto L_405b900; }
L_405b804:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x3bffu);
    c->x[30] = 0x405b810ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5002u);
    if (c->x[21] == 0) { goto L_405b888; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405b82cull; f_42ccefc(c);
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x3bf5u);
    if (c->x[0] == 0) { goto L_405b848; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b844u);
    g_ld64_u(c, 0x3bf5u);
L_405b848:;
    if (c->x[21] == 0) { goto L_405b88c; }
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405b858ull; f_42c2b6c(c);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405b868ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b8cc; }
    c->x[1] = 0x4563361ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405b87cull; f_42bff6c(c);
    g_st32_u(c, 0x63f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405b8d0; }
    goto L_405b8ac;
L_405b888:;
    g_st64_u(c, 0x3bffu);
L_405b88c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405b894ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b8e8; }
    c->x[1] = 0x4563361ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405b8a8ull; f_42bff6c(c);
    g_st32_u(c, 0x63f4u);
L_405b8ac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x603e4u);
L_405b8b8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405b8ccull; f_42c0c6c(c);
L_405b8cc:;
    if ((uint32_t)c->x[21] != 0) { goto L_405b8e8; }
L_405b8d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405b8d8ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b8e4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405b8e4ull; f_42bd6ec(c);
L_405b8e4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405b8e8:;
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x3bffu);
    if (c->x[0] == 0) { goto L_405b900; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b900u);
L_405b900:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405b914; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b914u);
L_405b914:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_405b928; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405b928u);
L_405b928:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_405b944(Cpu *c) {
    FN_ENTER(0x405b944ull);
L_405b944:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x405b974ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405b9d4; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x18u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405b998ull; f_405bcc8(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x4563000ull);
    c->x[5] = (uint64_t)(0x4563000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0x361063u);
    g_addi64(c, 0x3bf0a5u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x17ed7u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    g_mov64(c, 0x287u);
    c->x[30] = 0x405b9d0ull; f_42c0f1c(c);
    goto L_405b9f0;
L_405b9d4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405b9ecull; f_405bcc8(c);
    g_mov64(c, 0x15u);
L_405b9f0:;
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405b9fcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ba38; }
    c->x[1] = 0x4563361ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ba10ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405ba3c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405ba38ull; f_42c0c6c(c);
L_405ba38:;
    if ((uint32_t)c->x[21] != 0) { goto L_405ba54; }
L_405ba3c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405ba44ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ba50; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405ba50ull; f_42bd6ec(c);
L_405ba50:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405ba54:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_405ba70(Cpu *c) {
    FN_ENTER(0x405ba70ull);
L_405ba70:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x405baa0ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405bb00; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x18u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x405bac4ull; f_405bcc8(c);
    g_mov64(c, 0x15u);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x4563000ull);
    c->x[5] = (uint64_t)(0x4563000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0x36f063u);
    g_addi64(c, 0x3bf0a5u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x17ed7u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    g_mov64(c, 0x287u);
    c->x[30] = 0x405bafcull; f_42c0f1c(c);
    goto L_405bb1c;
L_405bb00:;
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x405bb18ull; f_405bcc8(c);
    g_mov64(c, 0x15u);
L_405bb1c:;
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405bb28ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405bb64; }
    c->x[1] = 0x456336full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405bb3cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405bb68; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405bb64ull; f_42c0c6c(c);
L_405bb64:;
    if ((uint32_t)c->x[21] != 0) { goto L_405bb80; }
L_405bb68:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405bb70ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405bb7c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405bb7cull; f_42bd6ec(c);
L_405bb7c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405bb80:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_405bb9c(Cpu *c) {
    FN_ENTER(0x405bb9cull);
L_405bb9c:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bc7cc(c));
}
void f_405bbac(Cpu *c) {
    FN_ENTER(0x405bbacull);
L_405bbac:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_addi64(c, 0x207a8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405bbccull; f_42c4a3c(c);
    g_ldp64_d(c, 0x14d28u);
    g_ldst_s(c, 0x1e01fa0u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x117fffu);
    g_stp64_d(c, 0xd7fffu);
    g_addi64(c, 0x187a1u);
    g_stp64_d(c, 0x57d14u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_st8_u(c, 0xc3f3u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x97fe9u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x83e9u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x405bc10u);
    if ((uint32_t)c->x[0] == 0) { goto L_405bc48; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_405bc84; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_NE(c)) { goto L_405bc34; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_405bc48;
L_405bc34:;
    c->x[9] = (uint32_t)(0x70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_405bc84; }
    c->x[19] = (uint32_t)(0u | 0u);
L_405bc48:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405bc5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405bc5cu);
L_405bc5c:;
    g_ldst_s(c, 0x1e01fa0u);
    if (c->x[0] == 0) { goto L_405bc70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405bc70u);
L_405bc70:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
L_405bc84:;
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405bc94ull; f_42c3fec(c);
    c->x[1] = 0x4563385ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405bca4ull; f_42bff6c(c);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_ldst_s(c, 0x1e80bb4u);
    c->x[30] = 0x405bcc8ull; f_42c0c6c(c);
    TAIL_CALL(f_405bcc8(c));
}
void f_405bcc8(Cpu *c) {
    FN_ENTER(0x405bcc8ull);
L_405bcc8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_addi64(c, 0x387a8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405bcfcull; f_42c4a3c(c);
    g_ldst_s(c, 0x1c81fa0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0xf7fffu);
    g_stp64_d(c, 0xb7fffu);
    g_st8_u(c, 0xa3e8u);
    g_stp64_d(c, 0x37ed7u);
    g_stp64_d(c, 0x77ff5u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_405bd4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x287a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e3u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x405bd40u);
    if ((uint32_t)c->x[0] == 0) { goto L_405bd74; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405bdf8;
L_405bd4c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x287a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e3u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x405bd6cu);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_405bdf8; }
L_405bd74:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x405bd80ull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_405bde8; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405bd94ull; f_42ccefc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fb4u);
    if (c->x[0] == 0) { goto L_405bdb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405bdacu);
    g_ldst_s(c, 0x1d81fb4u);
L_405bdb0:;
    if (c->x[20] == 0) { goto L_405bdec; }
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405bdc0ull; f_42c2b6c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ldst_s(c, 0x1d81fa0u);
    g_csel(c, 0x823f4u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_405bdf8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405bde4u);
    goto L_405bdf8;
L_405bde8:;
    g_ldst_s(c, 0x1d80fbfu);
L_405bdec:;
    c->x[20] = (uint32_t)(0x190000u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5202u);
L_405bdf8:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405be0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405be0cu);
L_405be0c:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_405be20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405be20u);
L_405be20:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_405be3c(Cpu *c) {
    FN_ENTER(0x405be3cull);
L_405be3c:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3107ffu);
    g_addi64(c, 0x187a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405be5cull; f_42c4a3c(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x300u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x405be6cull; f_42c6c2c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_st8_u(c, 0xc23ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x405be84u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405be94ull; f_42c3fec(c);
    c->x[1] = 0x45633fdull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405bea4ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405bed4; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_405bec0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405bec0u);
L_405bec0:;
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
L_405bed4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405bef4ull; f_42c0c6c(c);
    TAIL_CALL(f_405bef4(c));
}
void f_405bef4(Cpu *c) {
    FN_ENTER(0x405bef4ull);
L_405bef4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x405bf08ull; f_42c5a6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405bf14(Cpu *c) {
    FN_ENTER(0x405bf14ull);
L_405bf14:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405bf30ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x405bf44u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405bf54ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405bf78; }
    c->x[1] = 0x4563411ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405bf68ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405bfa8; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405bf80;
L_405bf78:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405bf80:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405bf94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405bf94u);
L_405bf94:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405bfa8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405bfc8ull; f_42c0c6c(c);
    TAIL_CALL(f_405bfc8(c));
}
void f_405bfc8(Cpu *c) {
    FN_ENTER(0x405bfc8ull);
L_405bfc8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x405bfe8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x405c000u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c010ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c034; }
    c->x[1] = 0x4563411ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c024ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405c064; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405c03c;
L_405c034:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405c03c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405c050; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c050u);
L_405c050:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405c064:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c084ull; f_42c0c6c(c);
    TAIL_CALL(f_405c084(c));
}
void f_405c084(Cpu *c) {
    FN_ENTER(0x405c084ull);
L_405c084:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x183e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405c0a4ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x37d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x405c0c0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c0d0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c0f4; }
    c->x[1] = 0x4563420ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c0e4ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405c124; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405c0fc;
L_405c0f4:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405c0fc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405c110; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c110u);
L_405c110:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_405c124:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c144ull; f_42c0c6c(c);
    TAIL_CALL(f_405c144(c));
}
void f_405c144(Cpu *c) {
    FN_ENTER(0x405c144ull);
L_405c144:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0u | 0x60u);
    c->x[8] = (uint64_t)(0ull + c->x[3] * c->x[8]);
    g_ld64_u(c, 0x0u);
    g_stp64_d(c, 0x17d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x405c174u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c184ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c1a8; }
    c->x[1] = 0x456343full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c198ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405c1c0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_405c1b0;
L_405c1a8:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
L_405c1b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405c1c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c1e0ull; f_42c0c6c(c);
    TAIL_CALL(f_405c1e0(c));
}
void f_405c1e0(Cpu *c) {
    FN_ENTER(0x405c1e0ull);
L_405c1e0:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x20u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_405c1fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_405c1fc:;
    return;
}
void f_405c200(Cpu *c) {
    FN_ENTER(0x405c200ull);
L_405c200:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405c224ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405c248u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405c258ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c278; }
    c->x[1] = 0x4563450ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405c26cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405c27c; }
    goto L_405c368;
L_405c278:;
    if ((uint32_t)c->x[21] != 0) { goto L_405c314; }
L_405c27c:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x405c284ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5402u);
    if (c->x[21] == 0) { goto L_405c2e4; }
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_405c2ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x405c2acu);
L_405c2ac:;
    if (c->x[21] == 0) { goto L_405c2e4; }
    g_ld64_u(c, 0x293u);
    g_st64_u(c, 0x295u);
    if (c->x[19] == 0) { goto L_405c314; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_405c2d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c2d0u);
L_405c2d0:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405c2dcull; f_42c3c5c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405c314;
L_405c2e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405c2ecull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_405c354; }
    if (c->x[21] == 0) { goto L_405c314; }
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_405c308; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c308u);
L_405c308:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405c314ull; f_42c3c5c(c);
L_405c314:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405c328; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c328u);
L_405c328:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405c33c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c33cu);
L_405c33c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405c354:;
    c->x[1] = 0x4563450ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405c364ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
L_405c368:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c388ull; f_42c0c6c(c);
    TAIL_CALL(f_405c388(c));
}
void f_405c388(Cpu *c) {
    FN_ENTER(0x405c388ull);
L_405c388:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x53f9u);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_addi64(c, 0x387a8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x405c3c8ull; f_42c4a3c(c);
    c->x[9] = (uint32_t)(0u | 0x4000u);
    g_ldst_s(c, 0x1c81fa0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd7ec9u);
    c->x[9] = (uint32_t)(0x40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x60u);
    g_stp64_d(c, 0x257fffu);
    g_stp64_d(c, 0x217fffu);
    g_addi64(c, 0x603e1u);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x103e3u);
    g_st8_u(c, 0x203e8u);
    g_st32_u(c, 0x43f3u);
    g_st16_u(c, 0x8be8u);
    g_st8_u(c, 0x53e8u);
    g_st32_u(c, 0x13e9u);
    g_stp64_d(c, 0x197f19u);
    g_stp64_d(c, 0x1d7ff7u);
    g_stp64_d(c, 0x97e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x405c420u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c430ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c454; }
    c->x[1] = 0x4563465ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c444ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405c490; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405c45c;
L_405c454:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405c45c:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_405c470; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c470u);
L_405c470:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ld64_u(c, 0x53f9u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_addi64(c, 0xf03ffu);
    return;
L_405c490:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c4b0ull; f_42c0c6c(c);
    TAIL_CALL(f_405c4b0(c));
}
void f_405c4b0(Cpu *c) {
    FN_ENTER(0x405c4b0ull);
L_405c4b0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_addi64(c, 0x187a8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405c4d0ull; f_42c4a3c(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x1f7fffu);
    g_st8_u(c, 0x1e3e8u);
    c->x[8] = (uint32_t)(0u | 0x200000u);
    g_ldst_s(c, 0x1e81fa0u);
    g_stp64_d(c, 0x77d13u);
    c->x[8] = (uint32_t)(0u | 0x4000u);
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    g_st64_u(c, 0x17e8u);
    c->x[8] = (uint64_t)(0x100000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xcull);
    g_st64_u(c, 0x1be8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3bffu);
    g_st16_u(c, 0x7be8u);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    g_stp64_d(c, 0x237fffu);
    g_stp64_d(c, 0x177ff4u);
    g_stp64_d(c, 0x1b7fffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x405c534u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c544ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c568; }
    c->x[1] = 0x4563474ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c558ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405c598; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405c570;
L_405c568:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405c570:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_405c584; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c584u);
L_405c584:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_addi64(c, 0xc03ffu);
    return;
L_405c598:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c5b8ull; f_42c0c6c(c);
    TAIL_CALL(f_405c5b8(c));
}
void f_405c5b8(Cpu *c) {
    FN_ENTER(0x405c5b8ull);
L_405c5b8:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_addi64(c, 0x287a8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x405c5ecull; f_42c4a3c(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_ldst_s(c, 0x1d81fa0u);
    g_st32_u(c, 0x43f3u);
    g_stp64_d(c, 0x217fffu);
    g_addi64(c, 0x603e1u);
    g_st8_u(c, 0x203e8u);
    c->x[8] = (uint32_t)(0u | 0x4000u);
    g_addi64(c, 0x203e2u);
    g_stp64_d(c, 0xd7ec8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_st16_u(c, 0x8be8u);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0x13ffu);
    g_stp64_d(c, 0x257fffu);
    g_stp64_d(c, 0x197ff7u);
    g_stp64_d(c, 0x1d7fffu);
    g_stp64_d(c, 0x97e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x405c640u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c650ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c674; }
    c->x[1] = 0x4563487ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c664ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405c6ac; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405c67c;
L_405c674:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405c67c:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_405c690; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c690u);
L_405c690:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
L_405c6ac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c6ccull; f_42c0c6c(c);
    TAIL_CALL(f_405c6cc(c));
}
void f_405c6cc(Cpu *c) {
    FN_ENTER(0x405c6ccull);
L_405c6cc:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_addi64(c, 0x487a8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x405c710ull; f_42c4a3c(c);
    g_ldst_s(c, 0x1b81fa0u);
    c->x[8] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x2bf3u);
    g_stp64_d(c, 0x137f1fu);
    g_addi64(c, 0x483e1u);
    g_stp64_d(c, 0x1f7fffu);
    g_addi64(c, 0x83e2u);
    g_st8_u(c, 0xb3fau);
    g_st8_u(c, 0xb7ffu);
    g_stp64_d(c, 0x1b7fffu);
    g_stp64_d(c, 0x177f37u);
    g_stp64_d(c, 0x37e95u);
    g_stp64_d(c, 0x77ec8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x405c750u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c760ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c784; }
    c->x[1] = 0x456349cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c774ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405c7c0; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405c78c;
L_405c784:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405c78c:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_405c7a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405c7a0u);
L_405c7a0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_405c7c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c7e0ull; f_42c0c6c(c);
    TAIL_CALL(f_405c7e0(c));
}
void f_405c7e0(Cpu *c) {
    FN_ENTER(0x405c7e0ull);
L_405c7e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xa9u);
    g_mov64(c, 0x8au);
    g_mov64(c, 0x6bu);
    g_mov64(c, 0x4cu);
    g_mov64(c, 0x2du);
    g_mov64(c, 0xeu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x1c1u);
    g_mov64(c, 0x1a2u);
    g_mov64(c, 0x183u);
    g_mov64(c, 0x164u);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x126u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x405c828ull; f_42c176c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405c834(Cpu *c) {
    FN_ENTER(0x405c834ull);
L_405c834:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x89u);
    g_mov64(c, 0x6au);
    g_mov64(c, 0x4bu);
    g_mov64(c, 0x2cu);
    g_mov64(c, 0xdu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x1a1u);
    g_mov64(c, 0x182u);
    g_mov64(c, 0x163u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x126u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x405c878ull; f_42c176c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405c884(Cpu *c) {
    FN_ENTER(0x405c884ull);
L_405c884:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x69u);
    g_mov64(c, 0x4au);
    g_mov64(c, 0x2bu);
    g_mov64(c, 0xcu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x181u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x164u);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x126u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x405c8c4ull; f_42c176c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405c8d0(Cpu *c) {
    FN_ENTER(0x405c8d0ull);
L_405c8d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    g_mov64(c, 0xbu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x161u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x126u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x405c90cull; f_42c176c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405c918(Cpu *c) {
    FN_ENTER(0x405c918ull);
L_405c918:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x89u);
    g_mov64(c, 0x6au);
    g_mov64(c, 0x4bu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x164u);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x126u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x405c94cull; f_42c176c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405c958(Cpu *c) {
    FN_ENTER(0x405c958ull);
L_405c958:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405c980ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x405c99cu);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c9acull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405c9e8; }
    c->x[1] = 0x45634b1ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405c9c0ull; f_42bff6c(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405c9ec; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405c9e8ull; f_42c0c6c(c);
L_405c9e8:;
    if ((uint32_t)c->x[21] != 0) { goto L_405c9f8; }
L_405c9ec:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_405c9f8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405ca0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ca0cu);
L_405ca0c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_405ca24(Cpu *c) {
    FN_ENTER(0x405ca24ull);
L_405ca24:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2007ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x405ca40ull; f_405ca68(c);
    if ((uint32_t)c->x[0] == 0) { goto L_405ca4c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405ca58;
L_405ca4c:;
    g_ld64_u(c, 0x23e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_405ca58:;
    g_addi64(c, 0x2003ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_405ca68(Cpu *c) {
    FN_ENTER(0x405ca68ull);
L_405ca68:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405ca88ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x37d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x405caa8u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405cab8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405cadc; }
    c->x[1] = 0x456350bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405caccull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405cb0c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405cae4;
L_405cadc:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405cae4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405caf8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405caf8u);
L_405caf8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_405cb0c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405cb2cull; f_42c0c6c(c);
    TAIL_CALL(f_405cb2c(c));
}
void f_405cb2c(Cpu *c) {
    FN_ENTER(0x405cb2cull);
L_405cb2c:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2007ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x405cb48ull; f_405ca68(c);
    if ((uint32_t)c->x[0] == 0) { goto L_405cb54; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405cb60;
L_405cb54:;
    g_ld32_u(c, 0x53e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_405cb60:;
    g_addi64(c, 0x2003ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_405cb70(Cpu *c) {
    FN_ENTER(0x405cb70ull);
L_405cb70:;
    g_stp64_d(c, 0xf1fefcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x2207ffu);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x405cba4ull; f_405ca68(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_405cc2c; }
    g_addi64(c, 0x387a8u);
    g_st32_u(c, 0x5bf6u);
    c->x[30] = 0x405cbb8ull; f_42c4a3c(c);
    g_ldst_s(c, 0x1c81fa0u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_addi64(c, 0x487a3u);
    g_stp64_d(c, 0xef7517u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x405cbdcu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405cbecull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405cc10; }
    c->x[1] = 0x456352bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405cc00ull; f_42bff6c(c);
    g_ldst_s(c, 0x1b80bb3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405cc48; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_405cc18;
L_405cc10:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f5u);
L_405cc18:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_405cc2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405cc2cu);
L_405cc2c:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0x2203ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fefcu);
    return;
L_405cc48:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x487a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405cc68ull; f_42c0c6c(c);
    TAIL_CALL(f_405cc68(c));
}
void f_405cc68(Cpu *c) {
    FN_ENTER(0x405cc68ull);
L_405cc68:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2007ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x405cc84ull; f_405ca68(c);
    if ((uint32_t)c->x[0] == 0) { goto L_405cc90; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405cc9c;
L_405cc90:;
    g_ld64_u(c, 0x27e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_405cc9c:;
    g_addi64(c, 0x2003ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_405ccac(Cpu *c) {
    FN_ENTER(0x405ccacull);
L_405ccac:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2007ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x405ccc8ull; f_405ca68(c);
    if ((uint32_t)c->x[0] == 0) { goto L_405ccd4; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405cce0;
L_405ccd4:;
    g_ld64_u(c, 0x2fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_405cce0:;
    g_addi64(c, 0x2003ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_405ccf0(Cpu *c) {
    FN_ENTER(0x405ccf0ull);
L_405ccf0:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2007ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x405cd0cull; f_405ca68(c);
    if ((uint32_t)c->x[0] == 0) { goto L_405cd18; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_405cd24;
L_405cd18:;
    g_ld64_u(c, 0x33e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_405cd24:;
    g_addi64(c, 0x2003ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_405cd34(Cpu *c) {
    FN_ENTER(0x405cd34ull);
L_405cd34:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405cd60ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_stp64_d(c, 0x37e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x405cd7cu);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_405cda8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xfa0u);
    g_addsub_is(c, 0x7ce91fu);
    if (COND_HI(c)) { goto L_405cda8; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x27fu);
    goto L_405ce00;
L_405cda8:;
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405cdb4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405cdf0; }
    c->x[1] = 0x45634c8ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405cdc8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405cdf4; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405cdf0ull; f_42c0c6c(c);
L_405cdf0:;
    if ((uint32_t)c->x[21] != 0) { goto L_405ce00; }
L_405cdf4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
L_405ce00:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405ce14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ce14u);
L_405ce14:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_405ce2c(Cpu *c) {
    FN_ENTER(0x405ce2cull);
L_405ce2c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405ce48ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x405ce5cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ce6cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ce90; }
    c->x[1] = 0x45634d7ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ce80ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405cec0; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405ce98;
L_405ce90:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405ce98:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405ceac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ceacu);
L_405ceac:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405cec0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405cee0ull; f_42c0c6c(c);
    TAIL_CALL(f_405cee0(c));
}
void f_405cee0(Cpu *c) {
    FN_ENTER(0x405cee0ull);
L_405cee0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405cef8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd908u);
    rt_blr(c, 8, 0x405cf08u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405cf18ull; f_42c3fec(c);
    c->x[1] = 0x45634efull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405cf28ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405cf54; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405cf44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405cf44u);
L_405cf44:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405cf54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405cf74ull; f_42c0c6c(c);
    TAIL_CALL(f_405cf74(c));
}
void f_405cf74(Cpu *c) {
    FN_ENTER(0x405cf74ull);
L_405cf74:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[20] | c->x[22]);
    g_stp64_d(c, 0xeb7441u);
    if (c->x[9] == 0) { goto L_405d000; }
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x587a2u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x33ffu);
    c->x[30] = 0x405cfc4ull; f_405d190(c);
    g_mov64(c, 0x18u);
    c->x[19] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405cfd4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d008; }
    c->x[1] = 0x456354cull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405cfe8ull; f_42bff6c(c);
    g_st32_u(c, 0x3f8u);
    if ((uint32_t)c->x[24] == 0) { goto L_405d014; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    goto L_405d07c;
L_405d000:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_405d170;
L_405d008:;
    if ((uint32_t)c->x[24] == 0) { goto L_405d014; }
    g_ld64_u(c, 0x33f3u);
    goto L_405d158;
L_405d014:;
    g_ld64_u(c, 0x33f3u);
    g_ldst_s(c, 0x1c80fbfu);
    g_ldst_s(c, 0x1b80bbfu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x387a1u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0x487a5u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x405d044u);
    g_mov64(c, 0x18u);
    c->x[25] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x405d054ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d090; }
    c->x[1] = 0x4563601ull;
    g_mov64(c, 0x320u);
    c->x[30] = 0x405d068ull; f_42bff6c(c);
    g_ldst_s(c, 0x1b80bb8u);
    if ((uint32_t)c->x[24] == 0) { goto L_405d09c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x487a4u);
L_405d07c:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405d090ull; f_42c0c6c(c);
L_405d090:;
    if ((uint32_t)c->x[24] == 0) { goto L_405d09c; }
    c->x[24] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_405d158;
L_405d09c:;
    g_ld16_u(c, 0x3e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_405d0f8; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x20102u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x405d0c4ull; f_405d2d0(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_405d110; }
    c->x[9] = (uint32_t)(0x220000u);
    c->x[8] = (uint64_t)(c->x[23] & 0x3fffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_405d0f0; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
L_405d0f0:;
    c->x[24] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_405d158;
L_405d0f8:;
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    hle_memset(c);
    goto L_405d114;
L_405d110:;
    g_ld8_u(c, 0x7f8u);
L_405d114:;
    if ((uint32_t)c->x[24] == 0) { goto L_405d144; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x40102u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x405d134ull; f_405d2d0(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f8u);
    goto L_405d158;
L_405d144:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_405d158:;
    g_st64_u(c, 0x33ffu);
    if (c->x[19] == 0) { goto L_405d170; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x405d170u);
L_405d170:;
    c->x[0] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_405d190(Cpu *c) {
    FN_ENTER(0x405d190ull);
L_405d190:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x2bf5u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405d1b8ull; f_42c4a3c(c);
    g_ldp64_d(c, 0x15128u);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xf7fffu);
    g_stp64_d(c, 0xb7fffu);
    g_addi64(c, 0x187a1u);
    g_stp64_d(c, 0x37d15u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa3eau);
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x77fe9u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_addi64(c, 0x3e9u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x405d200u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405d210ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d24c; }
    c->x[1] = 0x45635e7ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405d224ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405d250; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405d24cull; f_42c0c6c(c);
L_405d24c:;
    if ((uint32_t)c->x[21] != 0) { goto L_405d290; }
L_405d250:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x405d258ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5602u);
    if (c->x[21] == 0) { goto L_405d290; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405d274ull; f_42ca11c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x275u);
    if (c->x[0] == 0) { goto L_405d28c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405d28cu);
L_405d28c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405d290:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405d2a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405d2a4u);
L_405d2a4:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_405d2b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405d2b8u);
L_405d2b8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_405d2d0(Cpu *c) {
    FN_ENTER(0x405d2d0ull);
L_405d2d0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_405d3e4; }
    c->x[22] = (uint32_t)(0x2f0000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x5e02u);
    g_st64_u(c, 0x17ffu);
    g_st32_u(c, 0xbffu);
    if (c->x[20] == 0) { goto L_405d358; }
    c->x[9] = (uint64_t)(0x7fffffffffffffffull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xff9full);
    c->x[22] = (uint32_t)(0x170000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x7a02u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[3]);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_LT(c)) { goto L_405d358; }
    g_addi64(c, 0x60062u);
    c->x[9] = (uint64_t)(c->x[2] | c->x[19]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_405d358; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x929u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x83e5u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    rt_blr(c, 9, 0x405d354u);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_405d358:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405d360ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d39c; }
    c->x[1] = 0x456360aull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405d374ull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] == 0) { goto L_405d3a0; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405d39cull; f_42c0c6c(c);
L_405d39c:;
    if ((uint32_t)c->x[22] != 0) { goto L_405d3e8; }
L_405d3a0:;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x405d3b4ull; f_42bf84c(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2a1u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_405d3e4; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    hle_memset(c);
    c->x[22] = (uint32_t)(0x220000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x2u);
    goto L_405d3e8;
L_405d3e4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_405d3e8:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_405d400(Cpu *c) {
    FN_ENTER(0x405d400ull);
L_405d400:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0xef7441u);
    if (c->x[19] == 0) { goto L_405d47c; }
    g_addi64(c, 0x507a0u);
    g_addi64(c, 0x487a2u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1b00fbfu);
    c->x[30] = 0x405d440ull; f_405d190(c);
    g_mov64(c, 0x16u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405d450ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d484; }
    c->x[1] = 0x4563566ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405d464ull; f_42bff6c(c);
    g_st32_u(c, 0x3f6u);
    if ((uint32_t)c->x[22] == 0) { goto L_405d490; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    goto L_405d4f8;
L_405d47c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_405d570;
L_405d484:;
    if ((uint32_t)c->x[22] == 0) { goto L_405d490; }
    g_ldst_s(c, 0x1b01fb5u);
    goto L_405d558;
L_405d490:;
    g_ldst_s(c, 0x1b01fb5u);
    g_ldst_s(c, 0x1d80fbfu);
    g_ldst_s(c, 0x1c80bbfu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0x387a5u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x405d4c0u);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d4d0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d50c; }
    c->x[1] = 0x4563601ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d4e4ull; f_42bff6c(c);
    g_ldst_s(c, 0x1c80bb6u);
    if ((uint32_t)c->x[22] == 0) { goto L_405d518; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x387a4u);
L_405d4f8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405d50cull; f_42c0c6c(c);
L_405d50c:;
    if ((uint32_t)c->x[22] == 0) { goto L_405d518; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_405d558;
L_405d518:;
    g_ld8_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_405d544; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x20102u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x264u);
    c->x[30] = 0x405d53cull; f_405d2d0(c);
    g_mov64(c, 0x16u);
    goto L_405d558;
L_405d544:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    hle_memset(c);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_405d558:;
    g_ldst_s(c, 0x1b00fbfu);
    if (c->x[21] == 0) { goto L_405d570; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x405d570u);
L_405d570:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_405d58c(Cpu *c) {
    FN_ENTER(0x405d58cull);
L_405d58c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[20] | c->x[21]);
    g_stp64_d(c, 0xf17441u);
    if (c->x[9] == 0) { goto L_405d614; }
    g_addi64(c, 0x487a0u);
    g_addi64(c, 0x407a2u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[30] = 0x405d5d8ull; f_405d190(c);
    g_mov64(c, 0x17u);
    c->x[19] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405d5e8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d61c; }
    c->x[1] = 0x4563586ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405d5fcull; f_42bff6c(c);
    g_st32_u(c, 0xbf7u);
    if ((uint32_t)c->x[23] == 0) { goto L_405d628; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_405d77c;
L_405d614:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_405d754;
L_405d61c:;
    if ((uint32_t)c->x[23] == 0) { goto L_405d628; }
    g_ldst_s(c, 0x1b81fb3u);
    goto L_405d73c;
L_405d628:;
    g_ldst_s(c, 0x1b81fb3u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x20100u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x405d648ull; f_405d790(c);
    g_mov64(c, 0x18u);
    c->x[23] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d658ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d678; }
    c->x[1] = 0x4563586ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d66cull; f_42bff6c(c);
    g_st32_u(c, 0x3f8u);
    if ((uint32_t)c->x[24] == 0) { goto L_405d67c; }
    goto L_405d770;
L_405d678:;
    if ((uint32_t)c->x[24] != 0) { goto L_405d73c; }
L_405d67c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x40100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x405d6a0ull; f_405d790(c);
    g_mov64(c, 0x14u);
    c->x[23] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d6b0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d6d0; }
    c->x[1] = 0x4563586ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d6c4ull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405d6d4; }
    goto L_405d770;
L_405d6d0:;
    if ((uint32_t)c->x[20] != 0) { goto L_405d73c; }
L_405d6d4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x27e8u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x405d700u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405d710ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d734; }
    c->x[1] = 0x4563586ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405d724ull; f_42bff6c(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] != 0) { goto L_405d770; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_405d73c;
L_405d734:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x857f7u);
L_405d73c:;
    g_ldst_s(c, 0x1b80fbfu);
    if (c->x[19] == 0) { goto L_405d754; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x405d754u);
L_405d754:;
    c->x[0] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_405d770:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_405d77c:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405d790ull; f_42c0c6c(c);
    TAIL_CALL(f_405d790(c));
}
void f_405d790(Cpu *c) {
    FN_ENTER(0x405d790ull);
L_405d790:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[19] == 0) { goto L_405d848; }
    c->x[8] = (uint32_t)(0x2f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5e02u);
    if (c->x[20] == 0) { goto L_405d858; }
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x405d7d8ull; f_42bf84c(c);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xff9full);
    c->x[22] = (uint32_t)(0x170000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x7a02u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[23]);
    g_st32_u(c, 0x1bffu);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_LT(c)) { goto L_405d824; }
    g_addi64(c, 0x602e1u);
    c->x[8] = (uint64_t)(c->x[1] | c->x[19]);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_405d824; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x405d820u);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_405d824:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405d82cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d850; }
    c->x[1] = 0x456361bull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405d840ull; f_42bff6c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] != 0) { goto L_405d874; }
L_405d848:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_405d858;
L_405d850:;
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x85be8u);
L_405d858:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_405d874:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405d894ull; f_42c0c6c(c);
    TAIL_CALL(f_405d894(c));
}
void f_405d894(Cpu *c) {
    FN_ENTER(0x405d894ull);
L_405d894:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0xef7441u);
    if (c->x[20] == 0) { goto L_405d910; }
    g_addi64(c, 0x507a0u);
    g_addi64(c, 0x487a2u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1b00fbfu);
    c->x[30] = 0x405d8d4ull; f_405d190(c);
    g_mov64(c, 0x16u);
    c->x[19] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405d8e4ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d918; }
    c->x[1] = 0x45635a1ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405d8f8ull; f_42bff6c(c);
    g_st32_u(c, 0x3f6u);
    if ((uint32_t)c->x[22] == 0) { goto L_405d924; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    goto L_405da94;
L_405d910:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_405da6c;
L_405d918:;
    if ((uint32_t)c->x[22] == 0) { goto L_405d924; }
    g_ldst_s(c, 0x1b01fb3u);
    goto L_405da54;
L_405d924:;
    g_ldst_s(c, 0x1b01fb3u);
    g_ldst_s(c, 0x1d80fbfu);
    g_ldst_s(c, 0x1c80bbfu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0x387a5u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x405d954u);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d964ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d990; }
    c->x[1] = 0x4563601ull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x405d978ull; f_42bff6c(c);
    g_ldst_s(c, 0x1c80bb6u);
    if ((uint32_t)c->x[22] == 0) { goto L_405d99c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x387a4u);
    goto L_405da94;
L_405d990:;
    if ((uint32_t)c->x[22] == 0) { goto L_405d99c; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_405da54;
L_405d99c:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x20100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x284u);
    c->x[30] = 0x405d9b8ull; f_405d790(c);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405d9c8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405d9e8; }
    c->x[1] = 0x45635a1ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405d9dcull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405d9ec; }
    goto L_405da88;
L_405d9e8:;
    if ((uint32_t)c->x[20] != 0) { goto L_405da54; }
L_405d9ec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e8u);
    g_ldst_s(c, 0x1d80ba8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0x287a4u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x405da18u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405da28ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405da4c; }
    c->x[1] = 0x45635a1ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405da3cull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb4u);
    if ((uint32_t)c->x[20] != 0) { goto L_405da88; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_405da54;
L_405da4c:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x857f6u);
L_405da54:;
    g_ldst_s(c, 0x1b00fbfu);
    if (c->x[19] == 0) { goto L_405da6c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x405da6cu);
L_405da6c:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_405da88:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x287a4u);
L_405da94:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405daa8ull; f_42c0c6c(c);
    TAIL_CALL(f_405daa8(c));
}
void f_405daa8(Cpu *c) {
    FN_ENTER(0x405daa8ull);
L_405daa8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xf7ea2u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1be1u);
    g_addi64(c, 0x187a0u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x405dad8ull; f_405d190(c);
    g_mov64(c, 0x14u);
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405dae8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405db14; }
    c->x[1] = 0x45635c2ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405dafcull; f_42bff6c(c);
    g_st32_u(c, 0x13f4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405db20; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    goto L_405dbcc;
L_405db14:;
    if ((uint32_t)c->x[20] == 0) { goto L_405db20; }
    g_ldst_s(c, 0x1e81fb3u);
    goto L_405db90;
L_405db20:;
    g_ldst_s(c, 0x1e81fb3u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_stp64_d(c, 0x97fffu);
    g_st32_u(c, 0xbe8u);
    g_stp64_d(c, 0x57fe8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x405db54u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405db64ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405db88; }
    c->x[1] = 0x45635c2ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405db78ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_405dbc0; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_405db90;
L_405db88:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x857f4u);
L_405db90:;
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[19] == 0) { goto L_405dba8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x405dba8u);
L_405dba8:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
L_405dbc0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_405dbcc:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405dbe0ull; f_42c0c6c(c);
    TAIL_CALL(f_405dbe0(c));
}
void f_405dbe0(Cpu *c) {
    FN_ENTER(0x405dbe0ull);
L_405dbe0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405dc00ull; f_42c4a3c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x405dc0cull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405dc68; }
    c->x[0] = rt_ticks();
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x405dc34u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = rt_ticks();
    c->x[3] = (uint64_t)(0x4563000ull);
    c->x[5] = (uint64_t)(0x455e000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x62c063u);
    g_addi64(c, 0xcc80a5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x266u);
    c->x[30] = 0x405dc64ull; f_42c0f1c(c);
    goto L_405dc88;
L_405dc68:;
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x405dc84u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_405dc88:;
    if (c->x[20] != 0) { goto L_405dd88; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x405dc98ull; f_42bd60c(c);
    c->x[20] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5802u);
    if (c->x[21] == 0) { goto L_405dd10; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405dcb4ull; f_42ccefc(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fb5u);
    if (c->x[0] == 0) { goto L_405dcd0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405dcccu);
    g_ldst_s(c, 0x1e81fb5u);
L_405dcd0:;
    if (c->x[21] == 0) { goto L_405dd14; }
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405dce0ull; f_42c2b6c(c);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405dcf0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405dd54; }
    c->x[1] = 0x456362cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405dd04ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405dd58; }
    goto L_405dd34;
L_405dd10:;
    g_ldst_s(c, 0x1e80fbfu);
L_405dd14:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405dd1cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405dd70; }
    c->x[1] = 0x456362cull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405dd30ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
L_405dd34:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405dd54ull; f_42c0c6c(c);
L_405dd54:;
    if ((uint32_t)c->x[21] != 0) { goto L_405dd70; }
L_405dd58:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405dd60ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405dd6c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405dd6cull; f_42bd6ec(c);
L_405dd6c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_405dd70:;
    g_ldst_s(c, 0x1e81fa0u);
    g_ldst_s(c, 0x1e80fbfu);
    if (c->x[0] == 0) { goto L_405dd88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405dd88u);
L_405dd88:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405dd9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405dd9cu);
L_405dd9c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405ddb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ddb0u);
L_405ddb0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_405ddc8(Cpu *c) {
    FN_ENTER(0x405ddc8ull);
L_405ddc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x405ddd4ull; f_42c5d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405dde0(Cpu *c) {
    FN_ENTER(0x405dde0ull);
L_405dde0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405de00ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405de20u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405de30ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405de50; }
    c->x[1] = 0x4563638ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405de44ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405de54; }
    goto L_405df00;
L_405de50:;
    if ((uint32_t)c->x[21] != 0) { goto L_405deac; }
L_405de54:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x405de5cull; f_42bd60c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_405de70; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405de70ull; f_42c3f9c(c);
L_405de70:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_405de8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405de88u);
    g_ld64_u(c, 0x274u);
L_405de8c:;
    if (c->x[20] == 0) { goto L_405de98; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_405deac;
L_405de98:;
    c->x[20] = (uint32_t)(0x190000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5a02u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405dea8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_405deec; }
L_405deac:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405dec0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405dec0u);
L_405dec0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405ded4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ded4u);
L_405ded4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405deec:;
    c->x[1] = 0x4563638ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405defcull; f_42bff6c(c);
    g_st32_u(c, 0x1bf4u);
L_405df00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405df20ull; f_42c0c6c(c);
    TAIL_CALL(f_405df20(c));
}
void f_405df20(Cpu *c) {
    FN_ENTER(0x405df20ull);
L_405df20:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x405df38ull; f_42c4a3c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_st8_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405df5cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405df6cull; f_42c3fec(c);
    c->x[1] = 0x4563659ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405df7cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e004; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x43e1u);
    rt_blr(c, 8, 0x405df98u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405dfa8ull; f_42c3fec(c);
    c->x[1] = 0x4563659ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405dfb8ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e004; }
    g_ld8_u(c, 0x13f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405dfd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405dfd8u);
L_405dfd8:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405dfec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405dfecu);
L_405dfec:;
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x403ffu);
    return;
L_405e004:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e024ull; f_42c0c6c(c);
    TAIL_CALL(f_405e024(c));
}
void f_405e024(Cpu *c) {
    FN_ENTER(0x405e024ull);
L_405e024:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_405e098; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x405e048ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x405e068u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405e078ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e0d0; }
    c->x[1] = 0x456366aull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405e08cull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405e0d4; }
    goto L_405e0c0;
L_405e098:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e0a8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e170; }
    c->x[1] = 0x456366aull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e0bcull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb3u);
L_405e0c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_405e124;
L_405e0d0:;
    if ((uint32_t)c->x[19] != 0) { goto L_405e148; }
L_405e0d4:;
    g_ld64_u(c, 0xbe0u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x187a1u);
    rt_blr(c, 8, 0x405e0ecu);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e0fcull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e138; }
    c->x[1] = 0x456366aull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e110ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405e13c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_405e124:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e138ull; f_42c0c6c(c);
L_405e138:;
    if ((uint32_t)c->x[21] != 0) { goto L_405e148; }
L_405e13c:;
    g_ldst_s(c, 0x1e81fa8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x288u);
L_405e148:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405e15c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e15cu);
L_405e15c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405e170; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e170u);
L_405e170:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_405e188(Cpu *c) {
    FN_ENTER(0x405e188ull);
L_405e188:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_405e200; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x405e1b0ull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x405e1d0u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405e1e0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e22c; }
    c->x[1] = 0x456367dull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x405e1f4ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405e230; }
    goto L_405e2c8;
L_405e200:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e210ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e2b0; }
    c->x[1] = 0x456367dull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e224ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    goto L_405e2c8;
L_405e22c:;
    if ((uint32_t)c->x[19] != 0) { goto L_405e288; }
L_405e230:;
    g_ld64_u(c, 0xbe0u);
    g_stp64_d(c, 0x17e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x405e24cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e25cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e280; }
    c->x[1] = 0x456367dull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e270ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e2c8; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405e288;
L_405e280:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405e288:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405e29c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e29cu);
L_405e29c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405e2b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e2b0u);
L_405e2b0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_405e2c8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e2e8ull; f_42c0c6c(c);
    TAIL_CALL(f_405e2e8(c));
}
void f_405e2e8(Cpu *c) {
    FN_ENTER(0x405e2e8ull);
L_405e2e8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_405e35c; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405e30cull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405e32cu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405e33cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e388; }
    c->x[1] = 0x456368aull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405e350ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405e38c; }
    goto L_405e41c;
L_405e35c:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e36cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e404; }
    c->x[1] = 0x456368aull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e380ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    goto L_405e41c;
L_405e388:;
    if ((uint32_t)c->x[19] != 0) { goto L_405e3dc; }
L_405e38c:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x405e3a0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e3b0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e3d4; }
    c->x[1] = 0x456368aull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e3c4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e41c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405e3dc;
L_405e3d4:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405e3dc:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405e3f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e3f0u);
L_405e3f0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405e404; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e404u);
L_405e404:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405e41c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e43cull; f_42c0c6c(c);
    TAIL_CALL(f_405e43c(c));
}
void f_405e43c(Cpu *c) {
    FN_ENTER(0x405e43cull);
L_405e43c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_405e4b0; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405e460ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405e480u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405e490ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e4dc; }
    c->x[1] = 0x45636a0ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405e4a4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405e4e0; }
    goto L_405e570;
L_405e4b0:;
    c->x[19] = (uint32_t)(0x2f0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e4c0ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e558; }
    c->x[1] = 0x45636a0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e4d4ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    goto L_405e570;
L_405e4dc:;
    if ((uint32_t)c->x[19] != 0) { goto L_405e530; }
L_405e4e0:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x405e4f4u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e504ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e528; }
    c->x[1] = 0x45636a0ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e518ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e570; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405e530;
L_405e528:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405e530:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405e544; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e544u);
L_405e544:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405e558; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e558u);
L_405e558:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405e570:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e590ull; f_42c0c6c(c);
    TAIL_CALL(f_405e590(c));
}
void f_405e590(Cpu *c) {
    FN_ENTER(0x405e590ull);
L_405e590:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0x2f0000u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5e02u);
    if (c->x[22] == 0) { goto L_405e624; }
    if (c->x[20] == 0) { goto L_405e624; }
    if (c->x[23] == 0) { goto L_405e624; }
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x405e5d4ull; f_42c4a3c(c);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x203e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x405e5f4u);
    g_mov64(c, 0x13u);
    c->x[24] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x405e604ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e64c; }
    c->x[1] = 0x45636bbull;
    g_mov64(c, 0x300u);
    c->x[30] = 0x405e618ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405e650; }
    goto L_405e6f4;
L_405e624:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e62cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_405e6e0; }
L_405e630:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_405e64c:;
    if ((uint32_t)c->x[19] != 0) { goto L_405e6b4; }
L_405e650:;
    g_ld64_u(c, 0x13e0u);
    g_stp64_d(c, 0x37eb7u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a4u);
    rt_blr(c, 8, 0x405e674u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e684ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e6a4; }
    c->x[1] = 0x45636bbull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e698ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405e6a8; }
    goto L_405e6f4;
L_405e6a4:;
    if ((uint32_t)c->x[21] != 0) { goto L_405e6b4; }
L_405e6a8:;
    g_ld64_u(c, 0xfe8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
L_405e6b4:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_405e6c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e6c8u);
L_405e6c8:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_405e630; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e6dcu);
    __asm__ volatile("" ::: "memory"); goto L_405e630;
L_405e6e0:;
    c->x[1] = 0x45636bbull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405e6f0ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_405e6f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e714ull; f_42c0c6c(c);
    TAIL_CALL(f_405e714(c));
}
void f_405e714(Cpu *c) {
    FN_ENTER(0x405e714ull);
L_405e714:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405e72cull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x405e73cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e74cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e770; }
    c->x[1] = 0x45636d6ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e760ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e7a0; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405e778;
L_405e770:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405e778:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405e78c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e78cu);
L_405e78c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405e7a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e7c0ull; f_42c0c6c(c);
    TAIL_CALL(f_405e7c0(c));
}
void f_405e7c0(Cpu *c) {
    FN_ENTER(0x405e7c0ull);
L_405e7c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405e7d8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x405e7e8u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e7f8ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e81c; }
    c->x[1] = 0x45636e3ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e80cull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e84c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405e824;
L_405e81c:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405e824:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405e838; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e838u);
L_405e838:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405e84c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e86cull; f_42c0c6c(c);
    TAIL_CALL(f_405e86c(c));
}
void f_405e86c(Cpu *c) {
    FN_ENTER(0x405e86cull);
L_405e86c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405e884ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st8_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_addi64(c, 0x43e1u);
    rt_blr(c, 8, 0x405e89cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e8acull; f_42c3fec(c);
    c->x[1] = 0x45636f6ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e8bcull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e8f4; }
    g_ld8_u(c, 0x13f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405e8dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e8dcu);
L_405e8dc:;
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x303ffu);
    return;
L_405e8f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e914ull; f_42c0c6c(c);
    TAIL_CALL(f_405e914(c));
}
void f_405e914(Cpu *c) {
    FN_ENTER(0x405e914ull);
L_405e914:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405e930ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x405e944u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e954ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405e978; }
    c->x[1] = 0x4563707ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405e968ull; f_42bff6c(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405e9a8; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405e980;
L_405e978:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405e980:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405e994; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405e994u);
L_405e994:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_405e9a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405e9c8ull; f_42c0c6c(c);
    TAIL_CALL(f_405e9c8(c));
}
void f_405e9c8(Cpu *c) {
    FN_ENTER(0x405e9c8ull);
L_405e9c8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x405e9e8ull; f_42c4a3c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x405ea08u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ea18ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ea38; }
    c->x[1] = 0x456371full;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ea2cull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405ea3c; }
    goto L_405eacc;
L_405ea38:;
    if ((uint32_t)c->x[19] != 0) { goto L_405ea8c; }
L_405ea3c:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x405ea50u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ea60ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ea84; }
    c->x[1] = 0x456371full;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ea74ull; f_42bff6c(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405eacc; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405ea8c;
L_405ea84:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405ea8c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_405eaa0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405eaa0u);
L_405eaa0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405eab4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405eab4u);
L_405eab4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_405eacc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405eaecull; f_42c0c6c(c);
    TAIL_CALL(f_405eaec(c));
}
void f_405eaec(Cpu *c) {
    FN_ENTER(0x405eaecull);
L_405eaec:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405eb0cull; f_42c4a3c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x405eb2cu);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405eb3cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405eb68; }
    c->x[1] = 0x4563735ull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405eb50ull; f_42bff6c(c);
    g_ldst_s(c, 0x1e80bb4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405eb6c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    goto L_405ebbc;
L_405eb68:;
    if ((uint32_t)c->x[20] != 0) { goto L_405ebe0; }
L_405eb6c:;
    g_ld64_u(c, 0xbe0u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    g_addi64(c, 0x187a1u);
    rt_blr(c, 8, 0x405eb84u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405eb94ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ebd0; }
    c->x[1] = 0x4563735ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405eba8ull; f_42bff6c(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_405ebd4; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_405ebbc:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405ebd0ull; f_42c0c6c(c);
L_405ebd0:;
    if ((uint32_t)c->x[21] != 0) { goto L_405ebe0; }
L_405ebd4:;
    g_ldst_s(c, 0x1e81ba8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_405ebe0:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405ebf4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ebf4u);
L_405ebf4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_405ec08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ec08u);
L_405ec08:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_405ec20(Cpu *c) {
    FN_ENTER(0x405ec20ull);
L_405ec20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x405ec30ull; f_42c300c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405ec3c(Cpu *c) {
    FN_ENTER(0x405ec3cull);
L_405ec3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405ec58ull; f_42cd9ac(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ec68ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405eca4; }
    c->x[1] = 0x456374bull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ec7cull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405eca8; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405eca4ull; f_42c0c6c(c);
L_405eca4:;
    if ((uint32_t)c->x[20] != 0) { goto L_405ecc0; }
L_405eca8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405ecb0ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ecbc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405ecbcull; f_42bd6ec(c);
L_405ecbc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_405ecc0:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_405ecd4(Cpu *c) {
    FN_ENTER(0x405ecd4ull);
L_405ecd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x405ed00ull; f_42cb43c(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ed10ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ed4c; }
    c->x[1] = 0x456374bull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ed24ull; f_42bff6c(c);
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_405ed50; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405ed4cull; f_42c0c6c(c);
L_405ed4c:;
    if ((uint32_t)c->x[20] != 0) { goto L_405ed68; }
L_405ed50:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x405ed58ull; f_42bed2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ed64; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x405ed64ull; f_42bd6ec(c);
L_405ed64:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_405ed68:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_405ed7c(Cpu *c) {
    FN_ENTER(0x405ed7cull);
L_405ed7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x102u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x405ed9cull; f_42cda9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405eda8(Cpu *c) {
    FN_ENTER(0x405eda8ull);
L_405eda8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x405edd0ull; f_42cda9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405eddc(Cpu *c) {
    FN_ENTER(0x405eddcull);
L_405eddc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x405edf0ull; f_42cda9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405edfc(Cpu *c) {
    FN_ENTER(0x405edfcull);
L_405edfc:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_addi64(c, 0x387a8u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405ee30ull; f_42c4a3c(c);
    g_ldst_s(c, 0x1c81fa0u);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0x137fffu);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0xf7fffu);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0xb7ed3u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x405ee68u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ee78ull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405eea4; }
    c->x[1] = 0x456375bull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405ee8cull; f_42bff6c(c);
    g_ldst_s(c, 0x1d80bb3u);
    if ((uint32_t)c->x[19] == 0) { goto L_405eea8; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x287a4u);
    goto L_405ef60;
L_405eea4:;
    if ((uint32_t)c->x[19] != 0) { goto L_405ef94; }
L_405eea8:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x405eeb4ull; f_42bd60c(c);
    c->x[19] = (uint32_t)(0x190000u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x5c02u);
    if (c->x[21] == 0) { goto L_405ef30; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405eed0ull; f_42ccefc(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fb5u);
    if (c->x[0] == 0) { goto L_405eeec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405eee8u);
    g_ldst_s(c, 0x1d81fb5u);
L_405eeec:;
    if (c->x[21] == 0) { goto L_405ef34; }
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405eefcull; f_42c2b6c(c);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ef0cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ef74; }
    c->x[1] = 0x456375bull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x405ef20ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_405ef54; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_405ef7c;
L_405ef30:;
    g_ldst_s(c, 0x1d80fbfu);
L_405ef34:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405ef3cull; f_42c3fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_405ef7c; }
    c->x[1] = 0x456375bull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x405ef50ull; f_42bff6c(c);
    g_st32_u(c, 0xbf3u);
L_405ef54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_405ef60:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405ef74ull; f_42c0c6c(c);
L_405ef74:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f3u);
L_405ef7c:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_405ef94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405ef94u);
L_405ef94:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_405efa8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405efa8u);
L_405efa8:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_405efbc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405efbcu);
L_405efbc:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_405efd8(Cpu *c) {
    FN_ENTER(0x405efd8ull);
L_405efd8:;
    g_ld64_r(c, 9, 0x46bf208u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x20u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_405f004; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_405f004:;
    return;
}
void f_405f008(Cpu *c) {
    FN_ENTER(0x405f008ull);
L_405f008:;
    g_ld64_r(c, 8, 0x46bf208u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_405f02c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_405f02c:;
    return;
}
void f_405f030(Cpu *c) {
    FN_ENTER(0x405f030ull);
L_405f030:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x10508u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_405f064; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405f064u);
L_405f064:;
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c3c5c(c));
}
void f_405f078(Cpu *c) {
    FN_ENTER(0x405f078ull);
L_405f078:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x400u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x405f09cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_405f0ac(Cpu *c) {
    FN_ENTER(0x405f0acull);
L_405f0ac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x400u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x405f0d0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_405f0e0(Cpu *c) {
    FN_ENTER(0x405f0e0ull);
L_405f0e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x405f0f8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f104(Cpu *c) {
    FN_ENTER(0x405f104ull);
L_405f104:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x405f11cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f128(Cpu *c) {
    FN_ENTER(0x405f128ull);
L_405f128:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x405f140u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f14c(Cpu *c) {
    FN_ENTER(0x405f14cull);
L_405f14c:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_405f160; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_405f160:;
    return;
}
void f_405f164(Cpu *c) {
    FN_ENTER(0x405f164ull);
L_405f164:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f17cull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld32_u(c, 0xae909u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0xae90au);
    g_addsub_is(c, 0x93fu);
    if (COND_GT(c)) { goto L_405f1d8; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x405f19cull; f_42cbb6c(c);
    c->x[9] = 0x46c0ae8ull;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x528u);
    if (c->x[0] == 0) { goto L_405f1d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405f1c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_405f1d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405f1d8u);
L_405f1d8:;
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f1e4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_405f1f0(Cpu *c) {
    FN_ENTER(0x405f1f0ull);
L_405f1f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f204ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46c0000ull);
    g_ld32_u(c, 0xae909u);
    g_addsub_is(c, 0x2929u);
    g_st32_u(c, 0xae909u);
    if (COND_GT(c)) { goto L_405f238; }
    c->x[8] = 0x46c0ae8ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x51fu);
    if (c->x[0] == 0) { goto L_405f238; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405f238u);
L_405f238:;
    c->x[0] = 0x468d4a8ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bd2ec(c));
}
void f_405f248(Cpu *c) {
    FN_ENTER(0x405f248ull);
L_405f248:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x468d4a8ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x405f26cull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    c->x[8] = 0x46c0ae8ull;
    g_addi64(c, 0x1009u);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x37d33u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x405f29cu);
    if ((uint32_t)c->x[0] == 0) { goto L_405f2e4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x2491fu);
    if (COND_EQ(c)) { goto L_405f2f4; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_405f304; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[19] = (uint32_t)(0x412u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_EQ(c)) { goto L_405f30c; }
    c->x[19] = (uint32_t)(0x612u);
    g_addsub_is(c, 0x391fu);
    if (COND_EQ(c)) { goto L_405f30c; }
    c->x[19] = (uint32_t)(0x212u);
    c->x[9] = (uint32_t)(0x1400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_405f304; }
    goto L_405f30c;
L_405f2e4:;
    g_ldst_s(c, 0x1ec2ba8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
    goto L_405f30c;
L_405f2f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[19] = (uint32_t)(0x212u);
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_405f30c; }
L_405f304:;
    c->x[19] = (uint32_t)(0x70000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xfe12u);
L_405f30c:;
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f318ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_405f32c(Cpu *c) {
    FN_ENTER(0x405f32cull);
L_405f32c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x468d4a8ull;
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x405f35cull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    c->x[9] = 0x46c0ae8ull;
    g_addi64(c, 0x1008u);
    g_stp64_d(c, 0x77eb6u);
    g_ld64_u(c, 0x520u);
    g_stp64_d(c, 0x37d13u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x247a1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    rt_blr(c, 8, 0x405f394u);
    if ((uint32_t)c->x[0] == 0) { goto L_405f3dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x2491fu);
    if (COND_EQ(c)) { goto L_405f3ec; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_405f3fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[19] = (uint32_t)(0x412u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_EQ(c)) { goto L_405f404; }
    c->x[19] = (uint32_t)(0x612u);
    g_addsub_is(c, 0x391fu);
    if (COND_EQ(c)) { goto L_405f404; }
    c->x[19] = (uint32_t)(0x212u);
    c->x[9] = (uint32_t)(0x1400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_405f3fc; }
    goto L_405f404;
L_405f3dc:;
    g_ldst_s(c, 0x1dc2ba8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
    goto L_405f404;
L_405f3ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[19] = (uint32_t)(0x212u);
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_405f404; }
L_405f3fc:;
    c->x[19] = (uint32_t)(0x70000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xfe12u);
L_405f404:;
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f410ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_405f428(Cpu *c) {
    FN_ENTER(0x405f428ull);
L_405f428:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f448ull; f_42c54ec(c);
    c->x[8] = 0x46c0ae8ull;
    g_ld64_u(c, 0x500u);
    g_ldst_s(c, 0x1f80bbfu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x405f46cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_405f4a4; }
    g_ldst_s(c, 0x1f81ba1u);
    g_ldst_s(c, 0x1fc13a2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405f488ull; f_42c323c(c);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f494ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_405f4a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405f4c4ull; f_42c0c6c(c);
    TAIL_CALL(f_405f4c4(c));
}
void f_405f4c4(Cpu *c) {
    FN_ENTER(0x405f4c4ull);
L_405f4c4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f4e4ull; f_42c54ec(c);
    c->x[8] = 0x46c0ae8ull;
    g_ld64_u(c, 0x500u);
    g_ldst_s(c, 0x1f80bbfu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x405f508u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_405f540; }
    g_ldst_s(c, 0x1f81ba1u);
    g_ldst_s(c, 0x1fc13a2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405f524ull; f_42c323c(c);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f530ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_405f540:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405f560ull; f_42c0c6c(c);
    TAIL_CALL(f_405f560(c));
}
void f_405f560(Cpu *c) {
    FN_ENTER(0x405f560ull);
L_405f560:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f580ull; f_42c54ec(c);
    c->x[8] = 0x46c0ae8ull;
    g_ld64_u(c, 0x500u);
    g_ldst_s(c, 0x1f80bbfu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x405f5a4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_405f5dc; }
    g_ldst_s(c, 0x1f81ba1u);
    g_ldst_s(c, 0x1fc13a2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405f5c0ull; f_42c323c(c);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f5ccull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_405f5dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405f5fcull; f_42c0c6c(c);
    TAIL_CALL(f_405f5fc(c));
}
void f_405f5fc(Cpu *c) {
    FN_ENTER(0x405f5fcull);
L_405f5fc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f61cull; f_42c54ec(c);
    c->x[8] = 0x46c0ae8ull;
    g_ld64_u(c, 0x500u);
    g_ldst_s(c, 0x1f80bbfu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x405f640u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_405f678; }
    g_ldst_s(c, 0x1f81ba1u);
    g_ldst_s(c, 0x1fc13a2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405f65cull; f_42c323c(c);
    c->x[0] = 0x468d4a8ull;
    c->x[30] = 0x405f668ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_405f678:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x405f698ull; f_42c0c6c(c);
    TAIL_CALL(f_405f698(c));
}
void f_405f698(Cpu *c) {
    FN_ENTER(0x405f698ull);
L_405f698:;
    c->x[1] = 0x46c0ae8ull;
    c->x[0] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x8cc3fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x4800u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_405f6b8(Cpu *c) {
    FN_ENTER(0x405f6b8ull);
L_405f6b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x405f6dcull; f_42c0bcc(c);
    c->x[1] = 0x456379dull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x405f6ecull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x405f6f4ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_405f770; }
    c->x[20] = (uint64_t)(0x46c0000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0xb00294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405f710ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x405f71cull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x405f728ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_405f758; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x468d4c8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_405f758:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_405f770:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405f788ull; f_42c293c(c);
    TAIL_CALL(f_405f788(c));
}
void f_405f788(Cpu *c) {
    FN_ENTER(0x405f788ull);
L_405f788:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_405f790(Cpu *c) {
    FN_ENTER(0x405f790ull);
L_405f790:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x405f7b0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_405f83c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_405f83c; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_405f814; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x405f7ccull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x405f7f0ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x405f7fcull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x405f80cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405f814ull; f_42caecc(c);
L_405f814:;
    c->x[21] = 0x46c0b00ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405f828ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x405f834ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x405f83cull; f_42bd2ec(c);
L_405f83c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_405f850(Cpu *c) {
    FN_ENTER(0x405f850ull);
L_405f850:;
    g_addi64(c, 0x10000u);
    return;
}
void f_405f858(Cpu *c) {
    FN_ENTER(0x405f858ull);
L_405f858:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x10ca4u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405f87cull; f_42cc23c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f888(Cpu *c) {
    FN_ENTER(0x405f888ull);
L_405f888:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x405f8a4ull; f_42be6bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f8b0(Cpu *c) {
    FN_ENTER(0x405f8b0ull);
L_405f8b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x405f8c4ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f8d0(Cpu *c) {
    FN_ENTER(0x405f8d0ull);
L_405f8d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x405f8e4ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f8f0(Cpu *c) {
    FN_ENTER(0x405f8f0ull);
L_405f8f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x405f904ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f910(Cpu *c) {
    FN_ENTER(0x405f910ull);
L_405f910:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x405f924ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_405f930(Cpu *c) {
    FN_ENTER(0x405f930ull);
L_405f930:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_405f940(Cpu *c) {
    FN_ENTER(0x405f940ull);
L_405f940:;
    g_addi64(c, 0x8400u);
    return;
}
void f_405f948(Cpu *c) {
    FN_ENTER(0x405f948ull);
L_405f948:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x415u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x405f984ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4563000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xc38108u);
    g_stp64_d(c, 0xed7688u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_405f9c4; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_405f9c4:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x500000000ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x587a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17f3au);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x405f9f4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_405fa90; }
    g_ldp64_d(c, 0xed7509u);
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
    c->x[30] = 0x405fa2cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_405fa90; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x405fa3cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405fab0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_405fa88; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_405fa90; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_405fa90;
L_405fa88:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_405fa90:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_405fab0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405fac8ull; f_42c293c(c);
    TAIL_CALL(f_405fac8(c));
}
void f_405fac8(Cpu *c) {
    FN_ENTER(0x405fac8ull);
L_405fac8:;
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
    c->x[30] = 0x405faf8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4563000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xc70108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_405fb38; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_405fb38:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x405fb60ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_405fbfc; }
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
    c->x[30] = 0x405fb98ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_405fbfc; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x405fba8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405fc18; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_405fbf4; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_405fbfc; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_405fbfc;
L_405fbf4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_405fbfc:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_405fc18:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405fc30ull; f_42c293c(c);
    TAIL_CALL(f_405fc30(c));
}
void f_405fc30(Cpu *c) {
    FN_ENTER(0x405fc30ull);
L_405fc30:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x405fc54ull; f_42bf2bc(c);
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
    c->x[30] = 0x405fc8cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_405fd4c; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x405fc9cull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_405fd64; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_405fd44; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_405fd4c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    g_st32_u(c, 0x13ffu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x405fd04ull; f_42c851c(c);
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_405fd2c; }
    c->x[30] = 0x405fd2cull; f_42cae8c(c);
L_405fd2c:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_405fd3c; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x405fd3cull; f_42cae8c(c);
L_405fd3c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_405fd4c;
L_405fd44:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_405fd4c:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_405fd64:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x405fd7cull; f_42c293c(c);
    TAIL_CALL(f_405fd7c(c));
}
void f_405fd7c(Cpu *c) {
    FN_ENTER(0x405fd7cull);
L_405fd7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46c0b00ull;
    c->x[8] = (uint64_t)(0x46c0000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xaf91fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x405fda8ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_405fdc4(Cpu *c) {
    FN_ENTER(0x405fdc4ull);
L_405fdc4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x207a0u);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x405fde8ull; f_405fea4(c);
    g_ldst_s(c, 0x1e01fa0u);
    g_addi64(c, 0x3e9u);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    goto L_405fe08;
L_405fdf8:;
    g_addi64(c, 0x2294u);
    g_st8_u(c, 0x52au);
    g_addi64(c, 0x2129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
L_405fe08:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_405fe2c; }
    g_mov64(c, 0x12bu);
    g_addsub_is(c, 0x291fu);
    g_ldst_s(c, 0x1416au);
    g_ld8_u(c, 0x68au);
    if (COND_EQ(c)) { goto L_405fe38; }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_405fdf8; }
    goto L_405fe30;
L_405fe2c:;
    g_mov64(c, 0x12bu);
L_405fe30:;
    g_st8_u(c, 0x17fu);
    goto L_405fe50;
L_405fe38:;
    g_st8_u(c, 0x17fu);
    if ((uint32_t)c->x[10] == 0) { goto L_405fe50; }
    c->x[8] = (uint32_t)(0u | 0x2u);
L_405fe44:;
    g_ldst_x(c, 0x1a2289u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_405fe44; }
L_405fe50:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x405fe64u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e01fa0u);
    if (c->x[0] == 0) { goto L_405fe7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x405fe7cu);
L_405fe7c:;
    if ((uint32_t)c->x[20] == 0) { goto L_405fe88; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_405fe94;
L_405fe88:;
    g_ldst_s(c, 0x1e81fa8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_405fe94:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_405fea4(Cpu *c) {
    FN_ENTER(0x405fea4ull);
L_405fea4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = 0x46c5b70ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40602d8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x405fed8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40602d8; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x104d1fu);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_406002c; }
    g_addi64(c, 0x10280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x405fef4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_406002c; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x18cea8u);
    g_addi64(c, 0x782a8u);
    g_addi64(c, 0x182a0u);
    g_st64_u(c, 0xaa8u);
    c->x[30] = 0x405ff24ull; f_42c212c(c);
    g_addi64(c, 0x382a0u);
    c->x[30] = 0x405ff2cull; f_42cc91c(c);
    g_ld64_u(c, 0xaa8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x582a0u);
    g_stp64_d(c, 0x11551fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xaa8u);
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
    g_st64_u(c, 0x2aa8u);
    c->x[30] = 0x405ffccull; f_42c212c(c);
    g_st32_u(c, 0x7abfu);
    g_st32_u(c, 0x8abfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x9abfu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0xaabfu);
    g_st32_u(c, 0xbabfu);
    g_st32_u(c, 0xcabfu);
    g_st32_u(c, 0xdabfu);
    g_st32_u(c, 0xeabfu);
    g_st32_u(c, 0xfabfu);
    g_st32_u(c, 0x10abfu);
    g_st32_u(c, 0x11abfu);
    g_st32_u(c, 0x12abfu);
    g_st32_u(c, 0x13abfu);
    g_st32_u(c, 0x14abfu);
    g_st32_u(c, 0x15abfu);
    g_st32_u(c, 0x16abfu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x4060024ull; f_400019c(c);
    g_addi64(c, 0x86a0u);
    c->x[30] = 0x406002cull; f_42c01cc(c);
L_406002c:;
    c->x[30] = 0x4060030ull; f_42c0bcc(c);
    c->x[1] = 0x4563ca8ull;
    g_addi64(c, 0x103e0u);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x4060044ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4060050; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4060138;
L_4060050:;
    g_ld32_u(c, 0x13f5u);
    g_addi64(c, 0x18280u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4060064ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4060070; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4060138;
L_4060070:;
    c->x[22] = (uint64_t)(0x46c4000ull);
    g_ld32_u(c, 0x1bf8u);
    g_addi64(c, 0xb402d6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4060088ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4060094ull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40600a0ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_40600d4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_addi64(c, 0x18288u);
    g_st64_u(c, 0xac8u);
    c->x[8] = 0x468d638ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0x1ad8u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_40600d4:;
    c->x[8] = (uint64_t)(0x46c5000ull);
    g_ld64_u(c, 0x5b900u);
    g_st64_u(c, 0x5b916u);
    if (c->x[0] == 0) { goto L_40600f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40600f0u);
L_40600f0:;
    g_addi64(c, 0x30296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40600fcull; f_42c54ec(c);
    g_ldp64_d(c, 0x175128u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x328au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2e89u);
    g_st32_u(c, 0x135u);
    if (c->x[8] != 0) { goto L_4060120; }
    g_addi64(c, 0x50280u);
    c->x[30] = 0x4060120ull; f_42be6dc(c);
L_4060120:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4060128ull; f_42bd2ec(c);
    g_ld32_u(c, 0x6e88u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6e88u);
L_4060138:;
    c->x[30] = 0x406013cull; f_42c79fc(c);
    g_st32_u(c, 0x1bf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4060334; }
    g_addi64(c, 0x10280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_406028c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4060154u); }
    if ((uint32_t)c->x[0] == 0) { goto L_406028c; }
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x18cea8u);
    g_addi64(c, 0x782a8u);
    g_addi64(c, 0x182a0u);
    g_st64_u(c, 0xaa8u);
    c->x[30] = 0x4060184ull; f_42c212c(c);
    g_addi64(c, 0x382a0u);
    c->x[30] = 0x406018cull; f_42cc91c(c);
    g_ld64_u(c, 0xaa8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x582a0u);
    g_stp64_d(c, 0x11551fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xaa8u);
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
    g_st64_u(c, 0x2aa8u);
    c->x[30] = 0x406022cull; f_42c212c(c);
    g_st32_u(c, 0x7abfu);
    g_st32_u(c, 0x8abfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x9abfu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0xaabfu);
    g_st32_u(c, 0xbabfu);
    g_st32_u(c, 0xcabfu);
    g_st32_u(c, 0xdabfu);
    g_st32_u(c, 0xeabfu);
    g_st32_u(c, 0xfabfu);
    g_st32_u(c, 0x10abfu);
    g_st32_u(c, 0x11abfu);
    g_st32_u(c, 0x12abfu);
    g_st32_u(c, 0x13abfu);
    g_st32_u(c, 0x14abfu);
    g_st32_u(c, 0x15abfu);
    g_st32_u(c, 0x16abfu);
    g_ld64_u(c, 0x44c00u);
    g_ld64_u(c, 0x44042u);
    c->x[30] = 0x4060284ull; f_400019c(c);
    g_addi64(c, 0x86a0u);
    c->x[30] = 0x406028cull; f_42c01cc(c);
L_406028c:;
    g_addi64(c, 0x70295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4060298ull; f_42c54ec(c);
    g_ld32_u(c, 0x6a88u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_4060354; }
    g_addi64(c, 0x18280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40602b0ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40602b8ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x18000u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40602d0ull; f_400019c(c);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40602d8ull; f_42c01cc(c);
L_40602d8:;
    c->x[8] = (uint64_t)(0x46c5000ull);
    g_ld64_u(c, 0x5b900u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4060300u);
    if ((uint32_t)c->x[0] != 0) { goto L_4060324; }
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_4060324:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x268u);
    c->x[30] = 0x4060334ull; f_42c3f6c(c);
L_4060334:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4060354ull; f_42c0c6c(c);
L_4060354:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x406036cull; f_42c293c(c);
    TAIL_CALL(f_406036c(c));
}
void f_406036c(Cpu *c) {
    FN_ENTER(0x406036cull);
L_406036c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x307a0u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x406039cull; f_405fea4(c);
    g_ldst_s(c, 0x1d01fa0u);
    g_addi64(c, 0x3e9u);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_stp64_d(c, 0x117eb6u);
    goto L_40603c0;
L_40603b0:;
    g_addi64(c, 0x2294u);
    g_st8_u(c, 0x52au);
    g_addi64(c, 0x2129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
L_40603c0:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_40603e4; }
    g_mov64(c, 0x12bu);
    g_addsub_is(c, 0x291fu);
    g_ldst_s(c, 0x1416au);
    g_ld8_u(c, 0x68au);
    if (COND_EQ(c)) { goto L_40603f0; }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_40603b0; }
    goto L_40603e8;
L_40603e4:;
    g_mov64(c, 0x12bu);
L_40603e8:;
    g_st8_u(c, 0x17fu);
    goto L_4060408;
L_40603f0:;
    g_st8_u(c, 0x17fu);
    if ((uint32_t)c->x[10] == 0) { goto L_4060408; }
    c->x[8] = (uint32_t)(0u | 0x2u);
L_40603fc:;
    g_ldst_x(c, 0x1a2289u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40603fc; }
L_4060408:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x403e2u);
    g_addi64(c, 0x3e3u);
    rt_blr(c, 8, 0x4060420u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1d01fa0u);
    if (c->x[0] == 0) { goto L_4060438; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4060438u);
L_4060438:;
    if ((uint32_t)c->x[20] == 0) { goto L_4060444; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4060450;
L_4060444:;
    g_ldst_s(c, 0x1d81fa8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4060450:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4060464(Cpu *c) {
    FN_ENTER(0x4060464ull);
L_4060464:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x406047cull; f_405fea4(c);
    c->x[10] = (uint32_t)(0xd7b60000u);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[19], 32) & 0xffffffffull));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x34dbu);
    c->x[11] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] >> 32));
    c->x[11] = (uint32_t)(0x431b0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xde82u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[10] >> 32));
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[1] = (uint64_t)(c->x[8] + (c->x[19] >> 63));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x40604ccu);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40604e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40604e4u);
L_40604e4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40604f4(Cpu *c) {
    FN_ENTER(0x40604f4ull);
L_40604f4:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4060508; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4060508:;
    return;
}
void f_406050c(Cpu *c) {
    FN_ENTER(0x406050cull);
L_406050c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x406051cull; f_42c6b8c(c);
    TAIL_CALL(f_406051c(c));
}
void f_406051c(Cpu *c) {
    FN_ENTER(0x406051cull);
L_406051c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4060524(Cpu *c) {
    FN_ENTER(0x4060524ull);
L_4060524:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4060540ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4060588; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4060588; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4060554ull; f_42becfc(c);
    c->x[21] = 0x46c4b40ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4060568ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4060574ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4060588:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4060598(Cpu *c) {
    FN_ENTER(0x4060598ull);
L_4060598:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40605a0(Cpu *c) {
    FN_ENTER(0x40605a0ull);
L_40605a0:;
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
    c->x[30] = 0x40605d4ull; f_406081c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4060604; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4060600ull; f_42c9d3c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4060604:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4060618; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4060618u);
L_4060618:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4060630(Cpu *c) {
    FN_ENTER(0x4060630ull);
L_4060630:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4060640(Cpu *c) {
    FN_ENTER(0x4060640ull);
L_4060640:;
    g_addi64(c, 0x18400u);
    return;
}
void f_4060648(Cpu *c) {
    FN_ENTER(0x4060648ull);
L_4060648:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x39u);
    g_ld32_u(c, 0x101au);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x93u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x406068cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4060694ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0x80000000u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_addi64(c, 0x332eau);
    g_stp32_d(c, 0x15d28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xae8u);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f00148u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_st64_u(c, 0x956u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f20548u);
    g_stp64_d(c, 0x1292bu);
    g_ldst_s(c, 0x1f4095au);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40606f8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_406075c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x406070cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4060804; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4060754; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_406075c; }
    g_ld32_u(c, 0x1117u);
    goto L_406075c;
L_4060754:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_406075c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4060770u);
    if ((uint32_t)c->x[22] != 0) { goto L_40607e4; }
    if ((uint32_t)c->x[23] == 0) { goto L_40607a8; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4060788u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4060794u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_40607c0;
L_40607a8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40607c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40607c0u);
L_40607c0:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x328u);
    if (c->x[0] == 0) { goto L_40607e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40607e0u);
L_40607e0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_40607e4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4060804:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x406081cull; f_42c293c(c);
    TAIL_CALL(f_406081c(c));
}
void f_406081c(Cpu *c) {
    FN_ENTER(0x406081cull);
L_406081c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_40608b8; }
    c->x[20] = 0x46c4b40ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x406084cull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4060858ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4060864ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_40608b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[8] = 0x468d778ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st8_u(c, 0x229fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_40608b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40608b4:;
    g_st64_u(c, 0x67fu);
L_40608b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40608c8(Cpu *c) {
    FN_ENTER(0x40608c8ull);
L_40608c8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40608d0(Cpu *c) {
    FN_ENTER(0x40608d0ull);
L_40608d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40608ecull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4060934; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4060934; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4060900ull; f_42becfc(c);
    c->x[21] = 0x46c4b40ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4060914ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4060920ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_4060934:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4060944(Cpu *c) {
    FN_ENTER(0x4060944ull);
L_4060944:;
    g_addi64(c, 0x20000u);
    return;
}
void f_406094c(Cpu *c) {
    FN_ENTER(0x406094cull);
L_406094c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x122u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4060970ull; f_42c41ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_406097c(Cpu *c) {
    FN_ENTER(0x406097cull);
L_406097c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4060990ull; f_42c85dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_406099c(Cpu *c) {
    FN_ENTER(0x406099cull);
L_406099c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40609b0ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40609bc(Cpu *c) {
    FN_ENTER(0x40609bcull);
L_40609bc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40609cc(Cpu *c) {
    FN_ENTER(0x40609ccull);
L_40609cc:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40609d4(Cpu *c) {
    FN_ENTER(0x40609d4ull);
L_40609d4:;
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
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4060a20u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4060a2cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4564000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_addi64(c, 0x788108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4060a6c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4060a6c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4060a98ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_4060aa8; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_4060b70;
L_4060aa8:;
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addi64(c, 0x10320u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x16509u);
    hle_memcpy(c);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[8] = (uint32_t)(0x50u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f0033au);
    g_ldst_s(c, 0x1f1033fu);
    g_ldst_s(c, 0x1f20728u);
    g_ldst_s(c, 0x1f40b3cu);
    g_ldst_s(c, 0x1f80f3fu);
    c->x[30] = 0x4060b08ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4060b70; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4060b1cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4060ba8; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4060b68; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4060b70; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4060b70;
L_4060b68:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_4060b70:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x4060b84u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4060ba8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4060bc0ull; f_42c293c(c);
    TAIL_CALL(f_4060bc0(c));
}
void f_4060bc0(Cpu *c) {
    FN_ENTER(0x4060bc0ull);
L_4060bc0:;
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
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x4060c00u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4060c08ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10340u);
    g_stp64_d(c, 0x16909u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x50u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1035fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f00348u);
    g_ldst_s(c, 0x1f20749u);
    g_ldst_s(c, 0x1f40b59u);
    g_ldst_s(c, 0x1f80f5fu);
    c->x[30] = 0x4060c70ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4060cd8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4060c84ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4060d0c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4060cd0; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_4060cd8; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_4060cd8;
L_4060cd0:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_4060cd8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4060cecu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4060d0c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4060d24ull; f_42c293c(c);
    TAIL_CALL(f_4060d24(c));
}
void f_4060d24(Cpu *c) {
    FN_ENTER(0x4060d24ull);
L_4060d24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4060d34ull; f_42cd7ac(c);
    TAIL_CALL(f_4060d34(c));
}
void f_4060d34(Cpu *c) {
    FN_ENTER(0x4060d34ull);
L_4060d34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46c4b40ull;
    c->x[8] = (uint64_t)(0x46c4000ull);
    c->x[1] = (uint32_t)(0u | 0x1000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xb311fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4060d60ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_4060d7c(Cpu *c) {
    FN_ENTER(0x4060d7cull);
L_4060d7c:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4060d90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4060d90:;
    return;
}
void f_4060d94(Cpu *c) {
    FN_ENTER(0x4060d94ull);
L_4060d94:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46c5d00ull;
    g_addi64(c, 0x302a0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4060dc0ull; f_42c701c(c);
    g_mov64(c, 0x2a8u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84d00u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4060dd8ull; f_42c212c(c);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4060de0ull; f_42c0bcc(c);
    c->x[1] = 0x45647c0ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4060df0ull; f_42ca45c(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4060df8ull; f_42c79fc(c);
    if ((uint32_t)c->x[19] != 0) { goto L_4060ef4; }
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4060e0cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4060e18ull; f_42bfa1c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4060e24ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_4060e54; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a68u);
    g_st8_u(c, 0x2268u);
    c->x[8] = 0x468d8c8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st8_u(c, 0x267fu);
    g_st32_u(c, 0xe76u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0xa68u);
L_4060e54:;
    c->x[20] = 0x46c6130ull;
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x693u);
    if (c->x[0] == 0) { goto L_4060e74; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4060e74u);
L_4060e74:;
    g_ld64_u(c, 0x693u);
    c->x[30] = 0x4060e7cull; f_42cd72c(c);
    g_st32_u(c, 0x3e0u);
    g_st8_u(c, 0x13ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4060e9cu);
    g_ld8_u(c, 0x13e8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_4060eb0; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x4060eb0ull; f_42cae8c(c);
L_4060eb0:;
    if ((uint32_t)c->x[19] == 0) { goto L_4060ee8; }
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x69fu);
    if (c->x[0] == 0) { goto L_4060ef0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4060eccu);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x69fu);
    if (c->x[0] == 0) { goto L_4060ef4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4060ee4u);
    goto L_4060ef4;
L_4060ee8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4060ef4;
L_4060ef0:;
    g_st64_u(c, 0x69fu);
L_4060ef4:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4060f0c(Cpu *c) {
    FN_ENTER(0x4060f0cull);
L_4060f0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46c6130ull;
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x67fu);
    if (c->x[0] == 0) { goto L_4060f54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4060f38u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x67fu);
    if (c->x[0] == 0) { goto L_4060f58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4060f50u);
    goto L_4060f58;
L_4060f54:;
    g_st64_u(c, 0x67fu);
L_4060f58:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4060f68(Cpu *c) {
    FN_ENTER(0x4060f68ull);
L_4060f68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = 0x46c6130ull;
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0x540u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x194au);
    g_mov64(c, 0x28u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    rt_blr(c, 10, 0x4060f9cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4060fa8(Cpu *c) {
    FN_ENTER(0x4060fa8ull);
L_4060fa8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46c6130ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d29u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x102u);
    rt_blr(c, 9, 0x4060fd4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4060fe0(Cpu *c) {
    FN_ENTER(0x4060fe0ull);
L_4060fe0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[12] = 0x46c6130ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x580u);
    g_ld64_u(c, 0xcu);
    g_ld64_u(c, 0x118cu);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    g_mov64(c, 0x4au);
    g_mov64(c, 0x2bu);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x163u);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x125u);
    g_mov64(c, 0x106u);
    rt_blr(c, 12, 0x4061030u);
    if ((uint32_t)c->x[0] != 0) { goto L_406103c; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
L_406103c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_406104c(Cpu *c) {
    FN_ENTER(0x406104cull);
L_406104c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46c6130ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x102u);
    rt_blr(c, 9, 0x4061078u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4061084(Cpu *c) {
    FN_ENTER(0x4061084ull);
L_4061084:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_406108c(Cpu *c) {
    FN_ENTER(0x406108cull);
L_406108c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x40610acull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4061138; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4061138; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4061110; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x40610c8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x40610ecull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40610f8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4061108ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4061110ull; f_42caecc(c);
L_4061110:;
    c->x[21] = 0x46c5d00ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4061124ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4061130ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4061138ull; f_42bd2ec(c);
L_4061138:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_406114c(Cpu *c) {
    FN_ENTER(0x406114cull);
L_406114c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4061154(Cpu *c) {
    FN_ENTER(0x4061154ull);
L_4061154:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4061168ull; f_42bfaec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4061174(Cpu *c) {
    FN_ENTER(0x4061174ull);
L_4061174:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4061188ull; f_42bd43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4061194(Cpu *c) {
    FN_ENTER(0x4061194ull);
L_4061194:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40611a8ull; f_42c3a5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40611b4(Cpu *c) {
    FN_ENTER(0x40611b4ull);
L_40611b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40611c8ull; f_42bd43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40611d4(Cpu *c) {
    FN_ENTER(0x40611d4ull);
L_40611d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40611e8ull; f_42ccdbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40611f4(Cpu *c) {
    FN_ENTER(0x40611f4ull);
L_40611f4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4061204(Cpu *c) {
    FN_ENTER(0x4061204ull);
L_4061204:;
    g_addi64(c, 0x8400u);
    return;
}
void f_406120c(Cpu *c) {
    FN_ENTER(0x406120cull);
L_406120c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x41bu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd6u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4061250ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x12u);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    c->x[8] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2328au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x1956u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x12928u);
    g_stp64_d(c, 0x52b3au);
    g_stp64_d(c, 0x92af8u);
    c->x[30] = 0x40612a0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4061304; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40612b0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4061328; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40612fc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4061304; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_4061304;
L_40612fc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4061304:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4061328:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4061340ull; f_42c293c(c);
    TAIL_CALL(f_4061340(c));
}
void f_4061340(Cpu *c) {
    FN_ENTER(0x4061340ull);
L_4061340:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x406136cull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_stp32_d(c, 0x14d28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
    c->x[8] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2326au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x12928u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x52ab6u);
    c->x[30] = 0x40613b4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_406140c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40613c4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4061428; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4061404; }
    g_ld32_u(c, 0x900u);
    goto L_406140c;
L_4061404:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_406140c:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4061428:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4061440ull; f_42c293c(c);
    TAIL_CALL(f_4061440(c));
}
void f_4061440(Cpu *c) {
    FN_ENTER(0x4061440ull);
L_4061440:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x4061470ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_stp32_d(c, 0x14d28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
    g_addi64(c, 0x23268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x1115u);
    g_stp64_d(c, 0x522d7u);
    c->x[30] = 0x40614bcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4061514; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40614ccull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4061530; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_406150c; }
    g_ld32_u(c, 0x900u);
    goto L_4061514;
L_406150c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4061514:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4061530:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4061548ull; f_42c293c(c);
    TAIL_CALL(f_4061548(c));
}
void f_4061548(Cpu *c) {
    FN_ENTER(0x4061548ull);
L_4061548:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4061574ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xa00000000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2728au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xa88u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld32_u(c, 0x2b3u);
    g_ld8_u(c, 0x12b8u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x2bfu);
    g_st8_u(c, 0x12bfu);
    g_st32_u(c, 0x1693u);
    g_st64_u(c, 0x956u);
    g_stp64_d(c, 0x12909u);
    c->x[30] = 0x40615d0ull; f_42bf59c(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_406162c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40615e4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4061654; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4061624; }
    g_ld32_u(c, 0x915u);
    goto L_406162c;
L_4061624:;
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xa80au);
L_406162c:;
    if ((uint32_t)c->x[24] == 0) { goto L_4061638; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4061638ull; f_42cae8c(c);
L_4061638:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4061654:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x406166cull; f_42c293c(c);
    TAIL_CALL(f_406166c(c));
}
void f_406166c(Cpu *c) {
    FN_ENTER(0x406166cull);
L_406166c:;
    c->x[1] = 0x46c6130ull;
    g_st32_u(c, 0x3fu);
    g_ldst_s(c, 0x8cc3fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x31000u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_4061690(Cpu *c) {
    FN_ENTER(0x4061690ull);
L_4061690:;
    TAIL_CALL(f_42c8e3c(c));
}
void f_4061694(Cpu *c) {
    FN_ENTER(0x4061694ull);
L_4061694:;
    TAIL_CALL(f_42c567c(c));
}
void f_4061698(Cpu *c) {
    FN_ENTER(0x4061698ull);
L_4061698:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40616b8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40616b8ull; f_42c54ec(c);
L_40616b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40616c0ull; f_42c787c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40616d4; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40616d4ull; f_42bd2ec(c);
L_40616d4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40616e4(Cpu *c) {
    FN_ENTER(0x40616e4ull);
L_40616e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061708; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061704ull; f_42c54ec(c);
    g_ld8_u(c, 0x18268u);
L_4061708:;
    g_ld64_u(c, 0x1a74u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061718; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061718ull; f_42bd2ec(c);
L_4061718:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061728(Cpu *c) {
    FN_ENTER(0x4061728ull);
L_4061728:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_406174c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x406174cull; f_42c54ec(c);
L_406174c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4061758ull; f_42c1a6c(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_406176c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x406176cull; f_42bd2ec(c);
L_406176c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_406177c(Cpu *c) {
    FN_ENTER(0x406177cull);
L_406177c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x4061790ull; f_42c651c(c);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 2) & 1) == 0) { goto L_40617a8; }
    g_addi64(c, 0x40260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40617a8ull; f_42c212c(c);
L_40617a8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40617b8(Cpu *c) {
    FN_ENTER(0x40617b8ull);
L_40617b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40617d8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40617d8ull; f_42c4cbc(c);
L_40617d8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c153c(c));
}
void f_40617e8(Cpu *c) {
    FN_ENTER(0x40617e8ull);
L_40617e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_406180c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x406180cull; f_42c54ec(c);
L_406180c:;
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x406181cull; f_42c7b0c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061830; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061830ull; f_42bd2ec(c);
L_4061830:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061840(Cpu *c) {
    FN_ENTER(0x4061840ull);
L_4061840:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_406186c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x406186cull; f_42c54ec(c);
L_406186c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x406187cull; f_42c7b0c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061890; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061890ull; f_42bd2ec(c);
L_4061890:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40618a4(Cpu *c) {
    FN_ENTER(0x40618a4ull);
L_40618a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40618c8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40618c8ull; f_42c54ec(c);
L_40618c8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40618d4ull; f_42c22dc(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_40618e8; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_40618e8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40618f8(Cpu *c) {
    FN_ENTER(0x40618f8ull);
L_40618f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061924; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061924ull; f_42c54ec(c);
L_4061924:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4061934ull; f_42c754c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061948; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061948ull; f_42bd2ec(c);
L_4061948:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_406195c(Cpu *c) {
    FN_ENTER(0x406195cull);
L_406195c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061980; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061980ull; f_42c54ec(c);
L_4061980:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4061988ull; f_42bfd3c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40619a0; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40619a0ull; f_42bd2ec(c);
L_40619a0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40619b8(Cpu *c) {
    FN_ENTER(0x40619b8ull);
L_40619b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40619d8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40619d8ull; f_42c54ec(c);
L_40619d8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40619e0ull; f_42bcdfc(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40619f4; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40619f4ull; f_42bd2ec(c);
L_40619f4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061a04(Cpu *c) {
    FN_ENTER(0x4061a04ull);
L_4061a04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061a28; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061a28ull; f_42c54ec(c);
L_4061a28:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061a34ull; f_42c177c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061a48; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061a48ull; f_42bd2ec(c);
L_4061a48:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061a58(Cpu *c) {
    FN_ENTER(0x4061a58ull);
L_4061a58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061a7c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061a7cull; f_42c54ec(c);
L_4061a7c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061a88ull; f_42c8aac(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4061a9c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4061a9c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4061aac(Cpu *c) {
    FN_ENTER(0x4061aacull);
L_4061aac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061acc; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061accull; f_42c54ec(c);
L_4061acc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4061ad4ull; f_42ca98c(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061ae8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061ae8ull; f_42bd2ec(c);
L_4061ae8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061af8(Cpu *c) {
    FN_ENTER(0x4061af8ull);
L_4061af8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061b1c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061b1cull; f_42c54ec(c);
L_4061b1c:;
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4061b28ull; f_42c094c(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4061b3c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4061b3c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4061b4c(Cpu *c) {
    FN_ENTER(0x4061b4cull);
L_4061b4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061b6c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061b6cull; f_42c54ec(c);
L_4061b6c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4061b74ull; f_42bf72c(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061b88; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061b88ull; f_42bd2ec(c);
L_4061b88:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061b98(Cpu *c) {
    FN_ENTER(0x4061b98ull);
L_4061b98:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061bbc; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061bbcull; f_42c54ec(c);
L_4061bbc:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061bc8ull; f_42ca7ec(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4061bdc; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4061bdc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4061bec(Cpu *c) {
    FN_ENTER(0x4061becull);
L_4061bec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061c0c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061c0cull; f_42c54ec(c);
L_4061c0c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4061c14ull; f_42c850c(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061c28; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061c28ull; f_42bd2ec(c);
L_4061c28:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061c38(Cpu *c) {
    FN_ENTER(0x4061c38ull);
L_4061c38:;
    TAIL_CALL(f_42bc38c(c));
}
void f_4061c3c(Cpu *c) {
    FN_ENTER(0x4061c3cull);
L_4061c3c:;
    TAIL_CALL(f_42c908c(c));
}
void f_4061c40(Cpu *c) {
    FN_ENTER(0x4061c40ull);
L_4061c40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4061c4cull; f_42c86ec(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4061c58(Cpu *c) {
    FN_ENTER(0x4061c58ull);
L_4061c58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061c7c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061c7cull; f_42c54ec(c);
L_4061c7c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061c88ull; f_42bd81c(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061c9c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061c9cull; f_42bd2ec(c);
L_4061c9c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061cac(Cpu *c) {
    FN_ENTER(0x4061cacull);
L_4061cac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061cd8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061cd8ull; f_42c54ec(c);
L_4061cd8:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061ce8ull; f_42bd63c(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061cfc; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061cfcull; f_42bd2ec(c);
L_4061cfc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4061d10(Cpu *c) {
    FN_ENTER(0x4061d10ull);
L_4061d10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061d3c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061d3cull; f_42c54ec(c);
L_4061d3c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4061d4cull; f_42cc66c(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4061d64; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4061d64:;
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4061d78(Cpu *c) {
    FN_ENTER(0x4061d78ull);
L_4061d78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061d98; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061d98ull; f_42c54ec(c);
L_4061d98:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4061da0ull; f_42c6bfc(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4061db4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4061db4:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4061dc4(Cpu *c) {
    FN_ENTER(0x4061dc4ull);
L_4061dc4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x4061dd8ull; f_42beffc(c);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 2) & 1) == 0) { goto L_4061df0; }
    g_addi64(c, 0x40260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4061df0ull; f_42c212c(c);
L_4061df0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061e00(Cpu *c) {
    FN_ENTER(0x4061e00ull);
L_4061e00:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x4061e14ull; f_42c6ddc(c);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 2) & 1) == 0) { goto L_4061e2c; }
    g_addi64(c, 0x40260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4061e2cull; f_42c212c(c);
L_4061e2c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061e3c(Cpu *c) {
    FN_ENTER(0x4061e3cull);
L_4061e3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061e5c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061e5cull; f_42c4cbc(c);
L_4061e5c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42cde1c(c));
}
void f_4061e6c(Cpu *c) {
    FN_ENTER(0x4061e6cull);
L_4061e6c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061e94; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061e94ull; f_42c54ec(c);
L_4061e94:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061ea0ull; f_42cd9fc(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061eb8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061eb8ull; f_42bd2ec(c);
L_4061eb8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4061ed0(Cpu *c) {
    FN_ENTER(0x4061ed0ull);
L_4061ed0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061ef4; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061ef4ull; f_42c54ec(c);
L_4061ef4:;
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4061f04ull; f_42c314c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061f18; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061f18ull; f_42bd2ec(c);
L_4061f18:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4061f28(Cpu *c) {
    FN_ENTER(0x4061f28ull);
L_4061f28:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061f54; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061f54ull; f_42c54ec(c);
L_4061f54:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061f64ull; f_42c314c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061f78; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061f78ull; f_42bd2ec(c);
L_4061f78:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4061f8c(Cpu *c) {
    FN_ENTER(0x4061f8cull);
L_4061f8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4061fb0; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4061fb0ull; f_42c54ec(c);
L_4061fb0:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4061fbcull; f_42c88ec(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4061fd0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4061fd0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4061fe0(Cpu *c) {
    FN_ENTER(0x4061fe0ull);
L_4061fe0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_406200c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x406200cull; f_42c54ec(c);
L_406200c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x406201cull; f_42bfd9c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062030; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062030ull; f_42bd2ec(c);
L_4062030:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4062044(Cpu *c) {
    FN_ENTER(0x4062044ull);
L_4062044:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062068; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062068ull; f_42c54ec(c);
L_4062068:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4062074ull; f_42c5b2c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062088; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062088ull; f_42bd2ec(c);
L_4062088:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4062098(Cpu *c) {
    FN_ENTER(0x4062098ull);
L_4062098:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40620bc; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40620bcull; f_42c54ec(c);
L_40620bc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40620c4ull; f_42c27cc(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40620dc; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40620dcull; f_42bd2ec(c);
L_40620dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40620f4(Cpu *c) {
    FN_ENTER(0x40620f4ull);
L_40620f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062118; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062118ull; f_42c54ec(c);
L_4062118:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4062124ull; f_42ccbfc(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4062138; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4062138:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4062148(Cpu *c) {
    FN_ENTER(0x4062148ull);
L_4062148:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062168; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062168ull; f_42c54ec(c);
L_4062168:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4062170ull; f_42bd51c(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4062184; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4062184:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4062194(Cpu *c) {
    FN_ENTER(0x4062194ull);
L_4062194:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40621b8ull; f_42c7acc(c);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 2) & 1) == 0) { goto L_40621d0; }
    g_addi64(c, 0x40260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40621d0ull; f_42c212c(c);
L_40621d0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40621e0(Cpu *c) {
    FN_ENTER(0x40621e0ull);
L_40621e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4062200ull; f_42c7acc(c);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 2) & 1) == 0) { goto L_4062218; }
    g_addi64(c, 0x40260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4062218ull; f_42c212c(c);
L_4062218:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4062228(Cpu *c) {
    FN_ENTER(0x4062228ull);
L_4062228:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0xa8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x4062250ull; f_42c7acc(c);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 2) & 1) == 0) { goto L_4062268; }
    g_addi64(c, 0x40260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4062268ull; f_42c212c(c);
L_4062268:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4062278(Cpu *c) {
    FN_ENTER(0x4062278ull);
L_4062278:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062298; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062298ull; f_42c4cbc(c);
L_4062298:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bf1bc(c));
}
void f_40622a8(Cpu *c) {
    FN_ENTER(0x40622a8ull);
L_40622a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40622c8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40622c8ull; f_42c54ec(c);
L_40622c8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40622d0ull; f_42c9acc(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_40622e4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_40622e4:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40622f4(Cpu *c) {
    FN_ENTER(0x40622f4ull);
L_40622f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062314; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062314ull; f_42c54ec(c);
L_4062314:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x406231cull; f_42c458c(c);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062330; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062330ull; f_42bd2ec(c);
L_4062330:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4062340(Cpu *c) {
    FN_ENTER(0x4062340ull);
L_4062340:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062364; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062364ull; f_42c54ec(c);
L_4062364:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4062370ull; f_42c1c5c(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4062384; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4062384:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4062394(Cpu *c) {
    FN_ENTER(0x4062394ull);
L_4062394:;
    TAIL_CALL(f_42c178c(c));
}
void f_4062398(Cpu *c) {
    FN_ENTER(0x4062398ull);
L_4062398:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40623b8; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40623b8ull; f_42c54ec(c);
L_40623b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40623c0ull; f_42ce2cc(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_40623d4; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x40623d4ull; f_42bd2ec(c);
L_40623d4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40623e4(Cpu *c) {
    FN_ENTER(0x40623e4ull);
L_40623e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062404; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062404ull; f_42c54ec(c);
L_4062404:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x406240cull; f_42c8a4c(c);
    g_ld8_u(c, 0x18268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4062420; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x4062420ull; f_42bd2ec(c);
L_4062420:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4062430(Cpu *c) {
    FN_ENTER(0x4062430ull);
L_4062430:;
    TAIL_CALL(f_42c022c(c));
}
void f_4062434(Cpu *c) {
    FN_ENTER(0x4062434ull);
L_4062434:;
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    TAIL_CALL(f_42cdd6c(c));
}
void f_406243c(Cpu *c) {
    FN_ENTER(0x406243cull);
L_406243c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_406245c; }
    g_addi64(c, 0x40260u);
    c->x[30] = 0x406245cull; f_42c54ec(c);
L_406245c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4062464ull; f_42c4d3c(c);
    g_ld8_u(c, 0x18268u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_4062478; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4062478:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
