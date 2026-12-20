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
void f_412e324(Cpu *c);
void f_412e47c(Cpu *c);
void f_412e5c8(Cpu *c);
void f_412e728(Cpu *c);
void f_412e924(Cpu *c);
void f_412eafc(Cpu *c);
void f_412ecb4(Cpu *c);
void f_412ee90(Cpu *c);
void f_412f070(Cpu *c);
void f_412f244(Cpu *c);
void f_412f424(Cpu *c);
void f_412f5dc(Cpu *c);
void f_412f840(Cpu *c);
void f_412fb40(Cpu *c);
void f_412fcac(Cpu *c);
void f_412fdfc(Cpu *c);
void f_412ffd4(Cpu *c);
void f_4130190(Cpu *c);
void f_4130348(Cpu *c);
void f_4130504(Cpu *c);
void f_41306c0(Cpu *c);
void f_4130864(Cpu *c);
void f_4130998(Cpu *c);
void f_41309ec(Cpu *c);
void f_4131298(Cpu *c);
void f_4131334(Cpu *c);
void f_41314bc(Cpu *c);
void f_4131f14(Cpu *c);
void f_4131fcc(Cpu *c);
void f_4132054(Cpu *c);
void f_413375c(Cpu *c);
void f_413379c(Cpu *c);
void f_413382c(Cpu *c);
void f_41338bc(Cpu *c);
void f_413399c(Cpu *c);
void f_4133a04(Cpu *c);
void f_4133a74(Cpu *c);
void f_4133c80(Cpu *c);
void f_4133d4c(Cpu *c);
void f_4133e18(Cpu *c);
void f_4133ee4(Cpu *c);
void f_4133fe8(Cpu *c);
void f_41340c4(Cpu *c);
void f_41341b8(Cpu *c);
void f_4134294(Cpu *c);
void f_4134388(Cpu *c);
void f_4134454(Cpu *c);
void f_4134538(Cpu *c);
void f_4134604(Cpu *c);
void f_41346e8(Cpu *c);
void f_41347b4(Cpu *c);
void f_4134880(Cpu *c);
void f_413494c(Cpu *c);
void f_4134a10(Cpu *c);
void f_4135050(Cpu *c);
void f_41351a8(Cpu *c);
void f_41352a0(Cpu *c);
void f_4135418(Cpu *c);
void f_4135588(Cpu *c);
void f_4135708(Cpu *c);
void f_4135878(Cpu *c);
void f_41359f8(Cpu *c);
void f_4135b60(Cpu *c);
void f_4135cb8(Cpu *c);
void f_4135e10(Cpu *c);
void f_4135f28(Cpu *c);
void f_4135f7c(Cpu *c);
void f_4135fcc(Cpu *c);
void f_4136020(Cpu *c);
void f_4136070(Cpu *c);
void f_41360c4(Cpu *c);
void f_4136118(Cpu *c);
void f_41361ec(Cpu *c);
void f_4136244(Cpu *c);
void f_41362a4(Cpu *c);
void f_41362f4(Cpu *c);
void f_413637c(Cpu *c);
void f_4136404(Cpu *c);
void f_41365fc(Cpu *c);
void f_4136704(Cpu *c);
void f_413681c(Cpu *c);
void f_4136978(Cpu *c);
void f_4136ab8(Cpu *c);
void f_4136b0c(Cpu *c);
void f_4136b1c(Cpu *c);
void f_4136b84(Cpu *c);
void f_4136c14(Cpu *c);
void f_4136c48(Cpu *c);
void f_4136cd4(Cpu *c);
void f_4136d4c(Cpu *c);
void f_4136d5c(Cpu *c);
void f_4136e30(Cpu *c);
void f_4136e88(Cpu *c);
void f_4136ee0(Cpu *c);
void f_4136f48(Cpu *c);
void f_4136fb0(Cpu *c);
void f_4137008(Cpu *c);
void f_4137060(Cpu *c);
void f_41370b8(Cpu *c);
void f_4137110(Cpu *c);
void f_4137194(Cpu *c);
void f_4137214(Cpu *c);
void f_4137224(Cpu *c);
void f_4137234(Cpu *c);
void f_41372e4(Cpu *c);
void f_413733c(Cpu *c);
void f_4137394(Cpu *c);
void f_4137500(Cpu *c);
void f_413755c(Cpu *c);
void f_41375ac(Cpu *c);
void f_4137604(Cpu *c);
void f_4137690(Cpu *c);
void f_41377ec(Cpu *c);
void f_4137884(Cpu *c);
void f_41378e0(Cpu *c);
void f_413795c(Cpu *c);
void f_41379b4(Cpu *c);
void f_4137b58(Cpu *c);
void f_4137ba8(Cpu *c);
void f_4137bf8(Cpu *c);
void f_4137c48(Cpu *c);
void f_4137ca4(Cpu *c);
void f_4137cf4(Cpu *c);
void f_4137d50(Cpu *c);
void f_4137dac(Cpu *c);
void f_4137e08(Cpu *c);
void f_4137e60(Cpu *c);
void f_4137ec8(Cpu *c);
void f_4137f20(Cpu *c);
void f_4137f80(Cpu *c);
void f_4137fdc(Cpu *c);
void f_4138034(Cpu *c);
void f_4138084(Cpu *c);
void f_41380d4(Cpu *c);
void f_4138130(Cpu *c);
void f_41381a8(Cpu *c);
void f_4138204(Cpu *c);
void f_4138268(Cpu *c);
void f_41382c0(Cpu *c);
void f_4138310(Cpu *c);
void f_4138368(Cpu *c);
void f_41383e0(Cpu *c);
void f_4138624(Cpu *c);
void f_4138818(Cpu *c);
void f_4138924(Cpu *c);
void f_4138974(Cpu *c);
void f_41389c4(Cpu *c);
void f_4138a14(Cpu *c);
void f_4138a6c(Cpu *c);
void f_4138ac4(Cpu *c);
void f_4138b1c(Cpu *c);
void f_4138b74(Cpu *c);
void f_4138c88(Cpu *c);
void f_4138ce0(Cpu *c);
void f_4138d30(Cpu *c);
void f_4138df4(Cpu *c);
void f_4138e94(Cpu *c);
void f_4139184(Cpu *c);
void f_4139a30(Cpu *c);
void f_4139d34(Cpu *c);
void f_4139e20(Cpu *c);
void f_4139e30(Cpu *c);
void f_413b060(Cpu *c);
void f_413b1c0(Cpu *c);
void f_413b304(Cpu *c);
void f_413b4e4(Cpu *c);
void f_413b6e0(Cpu *c);
void f_413b8c8(Cpu *c);
void f_413ba18(Cpu *c);
void f_413bb68(Cpu *c);
void f_413bda8(Cpu *c);
void f_413bf08(Cpu *c);
void f_413c0d4(Cpu *c);
void f_413c28c(Cpu *c);
void f_413c44c(Cpu *c);
void f_413c5a0(Cpu *c);
void f_413c804(Cpu *c);
void f_413c9e4(Cpu *c);
void f_413cc44(Cpu *c);
void f_413ce20(Cpu *c);
void f_413cf78(Cpu *c);
void f_413d028(Cpu *c);
void f_42bc13c(Cpu *c);
void f_42bc15c(Cpu *c);
void f_42bc20c(Cpu *c);
void f_42bc43c(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc58c(Cpu *c);
void f_42bc59c(Cpu *c);
void f_42bc64c(Cpu *c);
void f_42bcb6c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcbdc(Cpu *c);
void f_42bcc0c(Cpu *c);
void f_42bcc3c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bccec(Cpu *c);
void f_42bcd2c(Cpu *c);
void f_42bce8c(Cpu *c);
void f_42bd0dc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd3ec(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd6ac(Cpu *c);
void f_42bd82c(Cpu *c);
void f_42bdcec(Cpu *c);
void f_42bdf9c(Cpu *c);
void f_42bdfac(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be09c(Cpu *c);
void f_42be2ac(Cpu *c);
void f_42be6cc(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be86c(Cpu *c);
void f_42be98c(Cpu *c);
void f_42be9dc(Cpu *c);
void f_42bebfc(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf58c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf6fc(Cpu *c);
void f_42bf80c(Cpu *c);
void f_42bf83c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfa7c(Cpu *c);
void f_42bfb8c(Cpu *c);
void f_42bfedc(Cpu *c);
void f_42bff8c(Cpu *c);
void f_42bff9c(Cpu *c);
void f_42c00ec(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c020c(Cpu *c);
void f_42c04ac(Cpu *c);
void f_42c075c(Cpu *c);
void f_42c07ac(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0c7c(Cpu *c);
void f_42c0cfc(Cpu *c);
void f_42c0efc(Cpu *c);
void f_42c10ac(Cpu *c);
void f_42c113c(Cpu *c);
void f_42c13bc(Cpu *c);
void f_42c141c(Cpu *c);
void f_42c146c(Cpu *c);
void f_42c155c(Cpu *c);
void f_42c157c(Cpu *c);
void f_42c165c(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c189c(Cpu *c);
void f_42c18bc(Cpu *c);
void f_42c18cc(Cpu *c);
void f_42c1a5c(Cpu *c);
void f_42c1c7c(Cpu *c);
void f_42c1e2c(Cpu *c);
void f_42c210c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22bc(Cpu *c);
void f_42c270c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c280c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c2a6c(Cpu *c);
void f_42c2cfc(Cpu *c);
void f_42c2ebc(Cpu *c);
void f_42c310c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c34fc(Cpu *c);
void f_42c361c(Cpu *c);
void f_42c367c(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3c7c(Cpu *c);
void f_42c3d6c(Cpu *c);
void f_42c41dc(Cpu *c);
void f_42c420c(Cpu *c);
void f_42c428c(Cpu *c);
void f_42c43ac(Cpu *c);
void f_42c484c(Cpu *c);
void f_42c488c(Cpu *c);
void f_42c4a0c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4cfc(Cpu *c);
void f_42c4d9c(Cpu *c);
void f_42c4e9c(Cpu *c);
void f_42c4ecc(Cpu *c);
void f_42c4f2c(Cpu *c);
void f_42c505c(Cpu *c);
void f_42c53cc(Cpu *c);
void f_42c548c(Cpu *c);
void f_42c54bc(Cpu *c);
void f_42c54dc(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c569c(Cpu *c);
void f_42c576c(Cpu *c);
void f_42c57dc(Cpu *c);
void f_42c58ac(Cpu *c);
void f_42c58bc(Cpu *c);
void f_42c590c(Cpu *c);
void f_42c591c(Cpu *c);
void f_42c5fac(Cpu *c);
void f_42c61ec(Cpu *c);
void f_42c665c(Cpu *c);
void f_42c668c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c6a1c(Cpu *c);
void f_42c6a5c(Cpu *c);
void f_42c6afc(Cpu *c);
void f_42c6c5c(Cpu *c);
void f_42c6eec(Cpu *c);
void f_42c6f9c(Cpu *c);
void f_42c6fcc(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c71bc(Cpu *c);
void f_42c722c(Cpu *c);
void f_42c72cc(Cpu *c);
void f_42c72fc(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c762c(Cpu *c);
void f_42c773c(Cpu *c);
void f_42c77ac(Cpu *c);
void f_42c786c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7c6c(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7ccc(Cpu *c);
void f_42c7f6c(Cpu *c);
void f_42c814c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c85ac(Cpu *c);
void f_42c863c(Cpu *c);
void f_42c87dc(Cpu *c);
void f_42c87ec(Cpu *c);
void f_42c891c(Cpu *c);
void f_42c895c(Cpu *c);
void f_42c896c(Cpu *c);
void f_42c89cc(Cpu *c);
void f_42c8a8c(Cpu *c);
void f_42c8ebc(Cpu *c);
void f_42c911c(Cpu *c);
void f_42c91fc(Cpu *c);
void f_42c92cc(Cpu *c);
void f_42c92fc(Cpu *c);
void f_42c931c(Cpu *c);
void f_42c939c(Cpu *c);
void f_42c95ec(Cpu *c);
void f_42c96bc(Cpu *c);
void f_42c970c(Cpu *c);
void f_42c97ac(Cpu *c);
void f_42c9c2c(Cpu *c);
void f_42c9d3c(Cpu *c);
void f_42c9e0c(Cpu *c);
void f_42c9ecc(Cpu *c);
void f_42ca01c(Cpu *c);
void f_42ca05c(Cpu *c);
void f_42ca1ec(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca74c(Cpu *c);
void f_42ca94c(Cpu *c);
void f_42ca9bc(Cpu *c);
void f_42caa7c(Cpu *c);
void f_42cab7c(Cpu *c);
void f_42cacac(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42caf5c(Cpu *c);
void f_42cafec(Cpu *c);
void f_42cb0fc(Cpu *c);
void f_42cb16c(Cpu *c);
void f_42cb21c(Cpu *c);
void f_42cb3ac(Cpu *c);
void f_42cb3dc(Cpu *c);
void f_42cb41c(Cpu *c);
void f_42cb64c(Cpu *c);
void f_42cb87c(Cpu *c);
void f_42cb91c(Cpu *c);
void f_42cba4c(Cpu *c);
void f_42cbb7c(Cpu *c);
void f_42cbb9c(Cpu *c);
void f_42cbe8c(Cpu *c);
void f_42cbf4c(Cpu *c);
void f_42cbf8c(Cpu *c);
void f_42cbfcc(Cpu *c);
void f_42cc08c(Cpu *c);
void f_42cc0ac(Cpu *c);
void f_42cc0ec(Cpu *c);
void f_42cc19c(Cpu *c);
void f_42cc30c(Cpu *c);
void f_42cc84c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42cca0c(Cpu *c);
void f_42cce3c(Cpu *c);
void f_42cce6c(Cpu *c);
void f_42cceec(Cpu *c);
void f_42ccf2c(Cpu *c);
void f_42ccf6c(Cpu *c);
void f_42ccfac(Cpu *c);
void f_42cd00c(Cpu *c);
void f_42cd2dc(Cpu *c);
void f_42cd4ac(Cpu *c);
void f_42cd50c(Cpu *c);
void f_42cd57c(Cpu *c);
void f_42cd7ac(Cpu *c);
void f_42cdc3c(Cpu *c);
void f_42cdd9c(Cpu *c);
void f_42cdedc(Cpu *c);
void f_42ce2bc(Cpu *c);
void f_42ce5cc(Cpu *c);
void f_412e0c0(Cpu *c) {
    FN_ENTER(0x412e0c0ull);
L_412e0c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x11128u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[7] = (uint32_t)(0x15u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    c->x[30] = 0x412e0e4ull; f_42bcc3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412e0f0(Cpu *c) {
    FN_ENTER(0x412e0f0ull);
L_412e0f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x410u);
    c->x[4] = (uint32_t)(0x16u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x412e110ull; f_42c41dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412e11c(Cpu *c) {
    FN_ENTER(0x412e11cull);
L_412e11c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_412e12c(Cpu *c) {
    FN_ENTER(0x412e12cull);
L_412e12c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_412e134(Cpu *c) {
    FN_ENTER(0x412e134ull);
L_412e134:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x412e174u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x412e17cull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272eau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x412e1d4ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412e2d8; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x412e1e8ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412e30c; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412e2d0; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_412e2d8; }
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e3u);
    g_addi64(c, 0x387a4u);
    g_st32_u(c, 0xbffu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ldst_s(c, 0x1c80fa8u);
    c->x[30] = 0x412e258ull; f_42c851c(c);
    g_ld32_u(c, 0xbe8u);
    g_ld8_u(c, 0x33e9u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld32_u(c, 0x2c0u);
    g_st32_u(c, 0x2c8u);
    g_ld8_u(c, 0x12c8u);
    g_st8_u(c, 0x12c9u);
    if ((uint32_t)c->x[8] == 0) { goto L_412e280; }
    c->x[30] = 0x412e280ull; f_42cae8c(c);
L_412e280:;
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x2a0u);
    g_st32_u(c, 0x2a8u);
    g_ld8_u(c, 0x12a8u);
    g_st8_u(c, 0x12a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_412e2a8; }
    c->x[30] = 0x412e2a8ull; f_42cae8c(c);
L_412e2a8:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_412e2b8; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x412e2b8ull; f_42cae8c(c);
L_412e2b8:;
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_412e2c8; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x412e2c8ull; f_42cae8c(c);
L_412e2c8:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_412e2d8;
L_412e2d0:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_412e2d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x412e2ecu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_412e30c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412e324ull; f_42c293c(c);
    TAIL_CALL(f_412e324(c));
}
void f_412e324(Cpu *c) {
    FN_ENTER(0x412e324ull);
L_412e324:;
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
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x412e35cu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x412e364ull; f_42bf2bc(c);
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
    g_ld64_u(c, 0xec9u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xac9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2c9u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[12] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1f40918u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x412e3dcull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_412e434; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412e3f0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412e464; }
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
L_412e434:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412e448u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_412e464:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412e47cull; f_42c293c(c);
    TAIL_CALL(f_412e47c(c));
}
void f_412e47c(Cpu *c) {
    FN_ENTER(0x412e47cull);
L_412e47c:;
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
    rt_blr(c, 8, 0x412e4bcu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x412e4c4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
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
    c->x[8] = (uint32_t)(0x12u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x4157u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x4556u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x412e524ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_412e57c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412e538ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412e5b0; }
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
L_412e57c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x412e590u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_412e5b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412e5c8ull; f_42c293c(c);
    TAIL_CALL(f_412e5c8(c));
}
void f_412e5c8(Cpu *c) {
    FN_ENTER(0x412e5c8ull);
L_412e5c8:;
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
    rt_blr(c, 8, 0x412e600u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x412e608ull; f_42bf2bc(c);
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
    c->x[30] = 0x412e660ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_412e6e0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x412e674ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412e710; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412e6d8; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_412e6e0; }
    g_ld64_u(c, 0x1509u);
    g_st64_u(c, 0xe89u);
    g_ld64_u(c, 0x1109u);
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_412e6e0;
L_412e6d8:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_412e6e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412e6f4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_412e710:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412e728ull; f_42c293c(c);
    TAIL_CALL(f_412e728(c));
}
void f_412e728(Cpu *c) {
    FN_ENTER(0x412e728ull);
L_412e728:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd8u);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x9cu);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x412e778u);
    g_ld16_u(c, 0x1274u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x412e784ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x36c108u);
    g_stp64_d(c, 0x57ee8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412e7c4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_412e7c4:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x284u);
    g_stp64_d(c, 0xe9777cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412e7f0ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_412e800; }
    c->x[24] = (uint64_t)(c->x[26] & 0xffffffffull);
    goto L_412e8d4;
L_412e800:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1118u);
    c->x[24] = (uint64_t)(c->x[26] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x412e854ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_412e8d4; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x412e868ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412e90c; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412e8cc; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_412e8d4; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2c9u);
    g_ld32_u(c, 0x1509u);
    g_ld64_u(c, 0x3eau);
    g_st32_u(c, 0x149u);
    g_ld32_u(c, 0x1908u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_412e8d4;
L_412e8cc:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_412e8d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x412e8e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_412e90c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412e924ull; f_42c293c(c);
    TAIL_CALL(f_412e924(c));
}
void f_412e924(Cpu *c) {
    FN_ENTER(0x412e924ull);
L_412e924:;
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
    rt_blr(c, 8, 0x412e96cu);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x412e978ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x3a4108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412e9b8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_412e9b8:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412e9e4ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_412e9f4; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_412eaac;
L_412e9f4:;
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
    c->x[30] = 0x412ea44ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412eaac; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412ea58ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412eae4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412eaa4; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_412eaac; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_412eaac;
L_412eaa4:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_412eaac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x412eac0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_412eae4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412eafcull; f_42c293c(c);
    TAIL_CALL(f_412eafc(c));
}
void f_412eafc(Cpu *c) {
    FN_ENTER(0x412eafcull);
L_412eafc:;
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
    rt_blr(c, 8, 0x412eb3cu);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x412eb48ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0x3dc108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412eb84; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_412eb84:;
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
    c->x[30] = 0x412ebb0ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_412ebc0; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_412ec68;
L_412ebc0:;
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
    c->x[30] = 0x412ec10ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_412ec68; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412ec24ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412ec9c; }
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
L_412ec68:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412ec7cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_412ec9c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412ecb4ull; f_42c293c(c);
    TAIL_CALL(f_412ecb4(c));
}
void f_412ecb4(Cpu *c) {
    FN_ENTER(0x412ecb4ull);
L_412ecb4:;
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
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x412ed00u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x412ed0cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc0eu);
    g_addi64(c, 0x414108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412ed48; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_412ed48:;
    c->x[8] = (uint32_t)(0xau);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412ed74ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_412ed84; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_412ee40;
L_412ed84:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1116u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x412edd8ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_412ee40; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412edecull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412ee78; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412ee38; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_412ee40; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_412ee40;
L_412ee38:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_412ee40:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x412ee54u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_412ee78:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412ee90ull; f_42c293c(c);
    TAIL_CALL(f_412ee90(c));
}
void f_412ee90(Cpu *c) {
    FN_ENTER(0x412ee90ull);
L_412ee90:;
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
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3bu);
    rt_blr(c, 8, 0x412eedcu);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x412eee8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x44c108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412ef28; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_412ef28:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0x32u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412ef54ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_412ef64; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_412f020;
L_412ef64:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st8_u(c, 0x4116u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x412efb8ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_412f020; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412efccull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412f058; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412f018; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_412f020; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_412f020;
L_412f018:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_412f020:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x412f034u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_412f058:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412f070ull; f_42c293c(c);
    TAIL_CALL(f_412f070(c));
}
void f_412f070(Cpu *c) {
    FN_ENTER(0x412f070ull);
L_412f070:;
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
    rt_blr(c, 8, 0x412f0b8u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x412f0c4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc10u);
    g_addi64(c, 0x484108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412f100; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_412f100:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412f12cull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_412f13c; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_412f1f4;
L_412f13c:;
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2a9u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_ldst_s(c, 0x1f00119u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_ldst_s(c, 0x1f4091bu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x412f19cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412f1f4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412f1b0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412f22c; }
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
L_412f1f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412f208u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_412f22c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412f244ull; f_42c293c(c);
    TAIL_CALL(f_412f244(c));
}
void f_412f244(Cpu *c) {
    FN_ENTER(0x412f244ull);
L_412f244:;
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
    rt_blr(c, 8, 0x412f28cu);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x412f298ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x4bc108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412f2d8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_412f2d8:;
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
    c->x[30] = 0x412f304ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_412f314; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_412f3d4;
L_412f314:;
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
    c->x[30] = 0x412f364ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412f3d4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412f378ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412f40c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412f3cc; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_412f3d4; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_412f3d4;
L_412f3cc:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_412f3d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x412f3e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_412f40c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412f424ull; f_42c293c(c);
    TAIL_CALL(f_412f424(c));
}
void f_412f424(Cpu *c) {
    FN_ENTER(0x412f424ull);
L_412f424:;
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
    rt_blr(c, 8, 0x412f464u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x412f470ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0x4f4108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412f4ac; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_412f4ac:;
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
    c->x[30] = 0x412f4d8ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_412f4e8; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_412f590;
L_412f4e8:;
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
    c->x[30] = 0x412f538ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_412f590; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x412f54cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412f5c4; }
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
L_412f590:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412f5a4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_412f5c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412f5dcull; f_42c293c(c);
    TAIL_CALL(f_412f5dc(c));
}
void f_412f5dc(Cpu *c) {
    FN_ENTER(0x412f5dcull);
L_412f5dc:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3cu);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xd3u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    rt_blr(c, 8, 0x412f62cu);
    g_ld16_u(c, 0x129au);
    g_mov64(c, 0x18u);
    c->x[30] = 0x412f638ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xb34108u);
    g_stp64_d(c, 0x57ee8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412f678; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_412f678:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412f6a4ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_412f6b4; }
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
L_412f6b0:;
    goto L_412f770;
L_412f6b4:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x412f704ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_412f770; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x412f718ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412f828; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412f81c; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_412f770; }
    g_ld64_u(c, 0xd09u);
    g_ld64_u(c, 0x7eau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x149u);
    g_ld32_u(c, 0x2115u);
L_412f770:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x412f784u);
    if ((uint32_t)c->x[25] != 0) { goto L_412f7f8; }
    if ((uint32_t)c->x[21] == 0) { goto L_412f7bc; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x412f79cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x412f7a8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1015u);
    goto L_412f7d4;
L_412f7bc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_412f7d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412f7d4u);
L_412f7d4:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x380u);
    g_st64_u(c, 0x388u);
    if (c->x[0] == 0) { goto L_412f7f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x412f7f4u);
L_412f7f4:;
    c->x[25] = (uint32_t)(0u | 0u);
L_412f7f8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_412f81c:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
    __asm__ volatile("" ::: "memory"); goto L_412f6b0;
L_412f828:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412f840ull; f_42c293c(c);
    TAIL_CALL(f_412f840(c));
}
void f_412f840(Cpu *c) {
    FN_ENTER(0x412f840ull);
L_412f840:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_412f8e4; }
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412f874ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x412f880ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x412f88cull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_412f8e0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bec80u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_412f8e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_412f8e0:;
    g_st64_u(c, 0x69fu);
L_412f8e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_412f8f4(Cpu *c) {
    FN_ENTER(0x412f8f4ull);
L_412f8f4:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_412f8fc(Cpu *c) {
    FN_ENTER(0x412f8fcull);
L_412f8fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x412f918ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_412f960; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_412f960; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x412f92cull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46be3d0u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x412f940ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x412f94cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_412f960:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_412f970(Cpu *c) {
    FN_ENTER(0x412f970ull);
L_412f970:;
    g_addi64(c, 0x20000u);
    return;
}
void f_412f978(Cpu *c) {
    FN_ENTER(0x412f978ull);
L_412f978:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x17cu);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412f990ull; f_42c4e9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412f99c(Cpu *c) {
    FN_ENTER(0x412f99cull);
L_412f99c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x412f9b0ull; f_42cce6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_412f9bc(Cpu *c) {
    FN_ENTER(0x412f9bcull);
L_412f9bc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_412f9cc(Cpu *c) {
    FN_ENTER(0x412f9ccull);
L_412f9cc:;
    g_addi64(c, 0x18400u);
    return;
}
void f_412f9d4(Cpu *c) {
    FN_ENTER(0x412f9d4ull);
L_412f9d4:;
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
    rt_blr(c, 8, 0x412fa14u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x412fa1cull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2e9u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1f40919u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x412fa84ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_412faf4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x412fa98ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412fb28; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412faec; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_412faf4; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_412faf4;
L_412faec:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_412faf4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412fb08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_412fb28:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412fb40ull; f_42c293c(c);
    TAIL_CALL(f_412fb40(c));
}
void f_412fb40(Cpu *c) {
    FN_ENTER(0x412fb40ull);
L_412fb40:;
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
    rt_blr(c, 8, 0x412fb80u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x412fb88ull; f_42bf2bc(c);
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
    c->x[30] = 0x412fbe0ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412fc60; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x412fbf4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412fc94; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412fc58; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_412fc60; }
    g_ldst_s(c, 0x151d09u);
    g_ldst_s(c, 0x50ea9u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x2a9u);
    g_ld8_u(c, 0x9509u);
    g_st8_u(c, 0x2289u);
    g_ldst_s(c, 0x1d1d08u);
    g_st64_u(c, 0x288u);
    goto L_412fc60;
L_412fc58:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_412fc60:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x412fc74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_412fc94:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412fcacull; f_42c293c(c);
    TAIL_CALL(f_412fcac(c));
}
void f_412fcac(Cpu *c) {
    FN_ENTER(0x412fcacull);
L_412fcac:;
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
    rt_blr(c, 8, 0x412fce4u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x412fcecull; f_42bf2bc(c);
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
    c->x[30] = 0x412fd44ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_412fdb4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x412fd58ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412fde4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412fdac; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_412fdb4; }
    g_ld8_u(c, 0x4909u);
    g_st8_u(c, 0xa89u);
    g_ld16_u(c, 0x2108u);
    g_st16_u(c, 0x288u);
    goto L_412fdb4;
L_412fdac:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_412fdb4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x412fdc8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_412fde4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412fdfcull; f_42c293c(c);
    TAIL_CALL(f_412fdfc(c));
}
void f_412fdfc(Cpu *c) {
    FN_ENTER(0x412fdfcull);
L_412fdfc:;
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
    rt_blr(c, 8, 0x412fe44u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x412fe50ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xb6c108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_412fe90; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_412fe90:;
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
    c->x[30] = 0x412febcull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_412fecc; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_412ff84;
L_412fecc:;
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
    c->x[30] = 0x412ff1cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_412ff84; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x412ff30ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_412ffbc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_412ff7c; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_412ff84; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_412ff84;
L_412ff7c:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_412ff84:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x412ff98u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_412ffbc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x412ffd4ull; f_42c293c(c);
    TAIL_CALL(f_412ffd4(c));
}
void f_412ffd4(Cpu *c) {
    FN_ENTER(0x412ffd4ull);
L_412ffd4:;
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
    rt_blr(c, 8, 0x4130014u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4130020ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xba4108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4130060; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4130060:;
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
    c->x[30] = 0x413008cull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_413009c; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_4130144;
L_413009c:;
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
    c->x[30] = 0x41300ecull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4130144; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4130100ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4130178; }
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
L_4130144:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4130158u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4130178:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4130190ull; f_42c293c(c);
    TAIL_CALL(f_4130190(c));
}
void f_4130190(Cpu *c) {
    FN_ENTER(0x4130190ull);
L_4130190:;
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
    rt_blr(c, 8, 0x41301d0u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41301dcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0xbdc108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4130218; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4130218:;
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
    c->x[30] = 0x4130244ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_4130254; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_41302fc;
L_4130254:;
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
    c->x[30] = 0x41302a4ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_41302fc; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41302b8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4130330; }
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
L_41302fc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4130310u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4130330:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4130348ull; f_42c293c(c);
    TAIL_CALL(f_4130348(c));
}
void f_4130348(Cpu *c) {
    FN_ENTER(0x4130348ull);
L_4130348:;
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
    rt_blr(c, 8, 0x4130388u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4130394ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xc14108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41303d4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41303d4:;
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
    c->x[30] = 0x4130400ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_4130410; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_41304b8;
L_4130410:;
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
    c->x[30] = 0x4130460ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_41304b8; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4130474ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41304ec; }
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
L_41304b8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41304ccu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41304ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4130504ull; f_42c293c(c);
    TAIL_CALL(f_4130504(c));
}
void f_4130504(Cpu *c) {
    FN_ENTER(0x4130504ull);
L_4130504:;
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
    rt_blr(c, 8, 0x4130544u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4130550ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4595000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xc4c108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4130590; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4130590:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e4u);
    g_stp64_d(c, 0xed7719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41305bcull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_41305cc; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_4130674;
L_41305cc:;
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
    c->x[30] = 0x413061cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4130674; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4130630ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41306a8; }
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
L_4130674:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x4130688u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41306a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41306c0ull; f_42c293c(c);
    TAIL_CALL(f_41306c0(c));
}
void f_41306c0(Cpu *c) {
    FN_ENTER(0x41306c0ull);
L_41306c0:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41306d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41306d4:;
    return;
}
void f_41306d8(Cpu *c) {
    FN_ENTER(0x41306d8ull);
L_41306d8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46f81a0ull;
    g_addi64(c, 0x302b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4130700ull; f_42c54ec(c);
    g_ld8_u(c, 0x2b6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413070cull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0xca6eu);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_413074c; }
    g_ld64_u(c, 0xab4u);
    if (c->x[20] == 0) { goto L_4130730; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4130730u);
L_4130730:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_413074c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130748u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_413074c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_413075c(Cpu *c) {
    FN_ENTER(0x413075cull);
L_413075c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46f81a0ull;
    g_addi64(c, 0x302b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4130784ull; f_42c54ec(c);
    g_ld8_u(c, 0x2b6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4130790ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0xca6eu);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_41307c0; }
    g_ld64_u(c, 0xeb4u);
    if (c->x[20] != 0) { goto L_41307b8; }
    c->x[20] = 0x46f7ec0ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41307b4ull; f_42c53cc(c);
    g_st64_u(c, 0xeb4u);
L_41307b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x274u);
L_41307c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41307d0(Cpu *c) {
    FN_ENTER(0x41307d0ull);
L_41307d0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46f81a0ull;
    g_addi64(c, 0x302b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41307f8ull; f_42c54ec(c);
    g_ld8_u(c, 0x2b6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4130804ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0xca6eu);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_4130838; }
    g_ld64_u(c, 0x12b4u);
    if (c->x[20] != 0) { goto L_4130830; }
    c->x[20] = 0x46f7fe0ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413082cull; f_42c13bc(c);
    g_st64_u(c, 0x12b4u);
L_4130830:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x274u);
L_4130838:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4130848(Cpu *c) {
    FN_ENTER(0x4130848ull);
L_4130848:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4130858ull; f_4130864(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4130864(Cpu *c) {
    FN_ENTER(0x4130864ull);
L_4130864:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46f81a0ull;
    g_addi64(c, 0x302b4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413088cull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4130894ull; f_42c54ec(c);
    g_ld8_u(c, 0x2b6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41308a0ull; f_42bd2ec(c);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_41308bc; }
    g_ld32_u(c, 0xaa8u);
    g_addsub_rs(c, 0x14d1fu);
    c->x[8] = (uint32_t)(0xcc6eu);
    g_csel(c, 0xdfd14u);
    goto L_4130964;
L_41308bc:;
    g_ld64_u(c, 0x16b4u);
    if (c->x[20] != 0) { goto L_41308d8; }
    c->x[20] = 0x46f8018ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41308d4ull; f_42c9e0c(c);
    g_st64_u(c, 0x16b4u);
L_41308d8:;
    g_ld64_u(c, 0xaa8u);
    g_ld64_r(c, 9, 0x46beeb0u);
    g_addsub_is(c, 0xd1fu);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x8fd28u);
    if (c->x[8] != 0) { goto L_4130958; }
    if ((uint32_t)c->x[22] == 0) { goto L_4130958; }
    g_addsub_is(c, 0x6a7fu);
    if (COND_EQ(c)) { goto L_4130928; }
    g_addsub_is(c, 0x4a7fu);
    if (COND_EQ(c)) { goto L_4130940; }
    g_addsub_is(c, 0x2a7fu);
    if (COND_NE(c)) { goto L_4130980; }
    g_addi64(c, 0x102a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413091cull; f_42c72cc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4130958; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4130964;
L_4130928:;
    g_addi64(c, 0x102a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4130934ull; f_42c1c7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4130958; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4130964;
L_4130940:;
    g_addi64(c, 0x102a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413094cull; f_42c96bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4130958; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4130964;
L_4130958:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0xab3u);
    g_st8_u(c, 0x2b6u);
L_4130964:;
    g_addi64(c, 0x302a0u);
    c->x[30] = 0x413096cull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4130980:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4130998ull; f_42c293c(c);
    TAIL_CALL(f_4130998(c));
}
void f_4130998(Cpu *c) {
    FN_ENTER(0x4130998ull);
L_4130998:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41309a8ull; f_4130864(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41309b4(Cpu *c) {
    FN_ENTER(0x41309b4ull);
L_41309b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41309c4ull; f_4130864(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41309d0(Cpu *c) {
    FN_ENTER(0x41309d0ull);
L_41309d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41309e0ull; f_41309ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41309ec(Cpu *c) {
    FN_ENTER(0x41309ecull);
L_41309ec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46f81a0ull;
    g_addi64(c, 0x302b3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4130a14ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4130a1cull; f_42c54ec(c);
    g_ld8_u(c, 0x2b6u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4130a28ull; f_42bd2ec(c);
    g_ld32_u(c, 0xaa8u);
    g_addsub_is(c, 0x2adfu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[20]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_4130a80; }
    g_ld64_u(c, 0xea0u);
    if (c->x[0] == 0) { goto L_4130a48; }
    c->x[30] = 0x4130a44ull; f_42bcb6c(c);
    g_st64_u(c, 0xebfu);
L_4130a48:;
    g_ld64_u(c, 0x12a0u);
    if (c->x[0] == 0) { goto L_4130a58; }
    c->x[30] = 0x4130a54ull; f_42c280c(c);
    g_st64_u(c, 0x12bfu);
L_4130a58:;
    g_ld64_u(c, 0xaa0u);
    g_st32_u(c, 0xabfu);
    g_st64_u(c, 0xabfu);
    if (c->x[0] == 0) { goto L_4130a74; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130a74u);
L_4130a74:;
    g_ld64_u(c, 0x16a0u);
    c->x[30] = 0x4130a7cull; f_42cd57c(c);
    g_st8_u(c, 0x2bfu);
L_4130a80:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4130a88ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4130a9c(Cpu *c) {
    FN_ENTER(0x4130a9cull);
L_4130a9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4130aacull; f_41309ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4130ab8(Cpu *c) {
    FN_ENTER(0x4130ab8ull);
L_4130ab8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4130ac8ull; f_41309ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4130ad4(Cpu *c) {
    FN_ENTER(0x4130ad4ull);
L_4130ad4:;
    return;
}
void f_4130ad8(Cpu *c) {
    FN_ENTER(0x4130ad8ull);
L_4130ad8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46f81a0ull;
    g_addi64(c, 0x30274u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x67fu);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4130b08ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x442b5u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4130b24ull; f_400019c(c);
    g_ldst_s(c, 0x10ce7fu);
    g_ld64_r(c, 0, 0x46be2f0u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_400019c(c));
}
void f_4130b48(Cpu *c) {
    FN_ENTER(0x4130b48ull);
L_4130b48:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x4130b64ull; f_42cb3ac(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[0] != 0) { goto L_4130b8c; }
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4130b80u);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x8a3f3u);
L_4130b8c:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_4130ba0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130ba0u);
L_4130ba0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4130bb4(Cpu *c) {
    FN_ENTER(0x4130bb4ull);
L_4130bb4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x4130bd4ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4130be0; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_4130c10;
L_4130be0:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x4130bf8u);
    g_ld8_u(c, 0x33e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_4130c10:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_4130c24; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130c24u);
L_4130c24:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4130c38(Cpu *c) {
    FN_ENTER(0x4130c38ull);
L_4130c38:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x4130c54ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4130c60; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_4130c8c;
L_4130c60:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x4130c74u);
    g_ld8_u(c, 0x33e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_4130c8c:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_4130ca0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130ca0u);
L_4130ca0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4130cb4(Cpu *c) {
    FN_ENTER(0x4130cb4ull);
L_4130cb4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4130cd4ull; f_42cb3ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4130cf4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4130cf0u);
    g_mov64(c, 0x13u);
L_4130cf4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4130d08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130d08u);
L_4130d08:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4130d1c(Cpu *c) {
    FN_ENTER(0x4130d1cull);
L_4130d1c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4130d3cull; f_42cb3ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4130d5c; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x4130d58u);
    g_mov64(c, 0x13u);
L_4130d5c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4130d70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130d70u);
L_4130d70:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4130d84(Cpu *c) {
    FN_ENTER(0x4130d84ull);
L_4130d84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4130da0ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4130db8; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x4130db8u);
L_4130db8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4130dcc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130dccu);
L_4130dcc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4130dd8(Cpu *c) {
    FN_ENTER(0x4130dd8ull);
L_4130dd8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x4130df4ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4130e00; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_4130e24;
L_4130e00:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x4130e14u);
    g_ld8_u(c, 0x33e9u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_4130e24:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_4130e38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130e38u);
L_4130e38:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4130e4c(Cpu *c) {
    FN_ENTER(0x4130e4cull);
L_4130e4c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4130e58ull; f_42cbfcc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4130e64(Cpu *c) {
    FN_ENTER(0x4130e64ull);
L_4130e64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4130e7cull; f_42cb3ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4130ea0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x4130e94u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4130ea0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4130eb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130eb4u);
L_4130eb4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4130ec4(Cpu *c) {
    FN_ENTER(0x4130ec4ull);
L_4130ec4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4130edcull; f_42cb3ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4130f00; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    rt_blr(c, 8, 0x4130ef4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4130f00:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4130f14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130f14u);
L_4130f14:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4130f24(Cpu *c) {
    FN_ENTER(0x4130f24ull);
L_4130f24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4130f44ull; f_42cb3ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4130f6c; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    c->x[1] = (uint64_t)(c->x[20] & 0xffffffffull);
    rt_blr(c, 8, 0x4130f60u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4130f6c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4130f80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130f80u);
L_4130f80:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4130f94(Cpu *c) {
    FN_ENTER(0x4130f94ull);
L_4130f94:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4130fb4ull; f_42cb3ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4130fdc; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4130fd0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_4130fdc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4130ff0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4130ff0u);
L_4130ff0:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4131004(Cpu *c) {
    FN_ENTER(0x4131004ull);
L_4131004:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4131024ull; f_42cb3ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_413104c; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4131040u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f3u);
L_413104c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4131060; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131060u);
L_4131060:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4131074(Cpu *c) {
    FN_ENTER(0x4131074ull);
L_4131074:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x413108cull; f_42c668c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4131098ull; f_42cab7c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41310a8(Cpu *c) {
    FN_ENTER(0x41310a8ull);
L_41310a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x10000u);
    g_ld64_u(c, 0x268u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x6a6eu);
    if (c->x[8] == 0) { goto L_41310ec; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x41310d0ull; f_42c1e2c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_41310e8; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x41310e0ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_41310ec;
L_41310e8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41310ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41310f8(Cpu *c) {
    FN_ENTER(0x41310f8ull);
L_41310f8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x686eu);
    if (c->x[0] == 0) { goto L_4131144; }
    c->x[30] = 0x4131120ull; f_42bc58c(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x4131128ull; f_42cb21c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4131154; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_413114c; }
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_4131184; }
    g_addi64(c, 0x800294u);
    goto L_4131188;
L_4131144:;
    g_addi64(c, 0x200294u);
    goto L_4131190;
L_413114c:;
    g_addi64(c, 0x600294u);
    goto L_4131188;
L_4131154:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x413115cull; f_42c6f9c(c);
    g_ld64_u(c, 0x261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131168ull; f_42c3d6c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4131178; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131174ull; f_42c04ac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4131178:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131180ull; f_42c95ec(c);
    goto L_4131188;
L_4131184:;
    g_addi64(c, 0xa00294u);
L_4131188:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x4131190ull; f_42c8ebc(c);
L_4131190:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41311a4(Cpu *c) {
    FN_ENTER(0x41311a4ull);
L_41311a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41311bcull; f_42c6f9c(c);
    g_ld64_u(c, 0x261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41311c8ull; f_42bdcec(c);
    c->x[19] = (uint32_t)(0x10000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x686eu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41311e0; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41311dcull; f_42c04ac(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41311e0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41311e8ull; f_42c95ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41311f8(Cpu *c) {
    FN_ENTER(0x41311f8ull);
L_41311f8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4131210ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4131280; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4131220ull; f_42cb3ac(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4131258; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x413123cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4131248; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131258;
L_4131248:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4131254ull; f_42c34fc(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4131258:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_413126c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x413126cu);
L_413126c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4131280:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4131298ull; f_42c293c(c);
    TAIL_CALL(f_4131298(c));
}
void f_4131298(Cpu *c) {
    FN_ENTER(0x4131298ull);
L_4131298:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41312b0ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_413131c; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x41312c0ull; f_42cb3ac(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41312f4; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x43e1u);
    rt_blr(c, 8, 0x41312dcu);
    if ((uint32_t)c->x[0] == 0) { goto L_41312e8; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41312f4;
L_41312e8:;
    g_ld32_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41312f4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4131308; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131308u);
L_4131308:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_413131c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4131334ull; f_42c293c(c);
    TAIL_CALL(f_4131334(c));
}
void f_4131334(Cpu *c) {
    FN_ENTER(0x4131334ull);
L_4131334:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4131364ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41314a4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4131370ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41314a4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413137cull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41314a4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4131388ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41314a4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4131394ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41314a4; }
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x41313a4ull; f_42cb3ac(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4131474; }
    g_ld64_u(c, 0x17e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x41313c4u);
    if ((uint32_t)c->x[0] == 0) { goto L_41313d0; }
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131474;
L_41313d0:;
    g_ld8_u(c, 0x67e8u);
    g_ld8_u(c, 0x6be9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x6fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x73e9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x308u);
    g_ld8_u(c, 0x77e8u);
    g_ld8_u(c, 0x7be9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x7fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x83e9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x2c8u);
    g_ld8_u(c, 0x87e8u);
    g_ld8_u(c, 0x8be9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x8fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x93e9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x2a8u);
    g_ld8_u(c, 0x27e8u);
    g_ld8_u(c, 0x2be9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x2fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x33e9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x288u);
    g_ld8_u(c, 0x37e8u);
    g_ld8_u(c, 0x3be9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x3fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x43e9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4131474:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4131488; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131488u);
L_4131488:;
    c->x[0] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_41314a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41314bcull; f_42c293c(c);
    TAIL_CALL(f_41314bc(c));
}
void f_41314bc(Cpu *c) {
    FN_ENTER(0x41314bcull);
L_41314bc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41314d0ull; f_42be2ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41314dc; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x41314dcull; f_42be6cc(c);
L_41314dc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41314e8(Cpu *c) {
    FN_ENTER(0x41314e8ull);
L_41314e8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41314fcull; f_42be2ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4131508; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4131508ull; f_42c71bc(c);
L_4131508:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4131514(Cpu *c) {
    FN_ENTER(0x4131514ull);
L_4131514:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131528ull; f_42be2ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4131534; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4131534ull; f_42ca05c(c);
L_4131534:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4131540(Cpu *c) {
    FN_ENTER(0x4131540ull);
L_4131540:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131554ull; f_42be2ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4131560; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4131568;
L_4131560:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4131568ull; f_42ccfac(c);
L_4131568:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4131578(Cpu *c) {
    FN_ENTER(0x4131578ull);
L_4131578:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x413158cull; f_42be2ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4131598; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41315a0;
L_4131598:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x41315a0ull; f_42c310c(c);
L_41315a0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41315b0(Cpu *c) {
    FN_ENTER(0x41315b0ull);
L_41315b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41315c4ull; f_42be2ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41315d0; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41315d8;
L_41315d0:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x41315d8ull; f_42c157c(c);
L_41315d8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41315e8(Cpu *c) {
    FN_ENTER(0x41315e8ull);
L_41315e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131600ull; f_42be2ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4131620; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x413160cull; f_42c428c(c);
    (void)(logic32(c, (uint32_t)c->x[19] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa121u);
    c->x[30] = 0x4131620ull; f_42c113c(c);
L_4131620:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_413162c(Cpu *c) {
    FN_ENTER(0x413162cull);
L_413162c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131640ull; f_42be2ac(c);
    g_ld64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x87d00u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4131658(Cpu *c) {
    FN_ENTER(0x4131658ull);
L_4131658:;
    g_addi64(c, 0x1b07ffu);
    g_st64_u(c, 0xc3fcu);
    g_stp64_d(c, 0x657e74u);
    g_stp64_d(c, 0x697fddu);
    g_addi64(c, 0x1a03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x187a0u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x413167cull; f_42cb3ac(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41316b4; }
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x4131698u);
    if ((uint32_t)c->x[0] == 0) { goto L_41316a4; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41316b4;
L_41316a4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41316b0ull; f_42c361c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_41316b4:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_41316c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41316c8u);
L_41316c8:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x697fddu);
    g_ldp64_d(c, 0x657e74u);
    g_ld64_u(c, 0xc3fcu);
    g_addi64(c, 0x1b03ffu);
    return;
}
void f_41316e0(Cpu *c) {
    FN_ENTER(0x41316e0ull);
L_41316e0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x187a0u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x4131700ull; f_42cb3ac(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4131738; }
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x413171cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4131728; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131738;
L_4131728:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4131734ull; f_42bf58c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4131738:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_413174c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x413174cu);
L_413174c:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4131760(Cpu *c) {
    FN_ENTER(0x4131760ull);
L_4131760:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x287a0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4131794ull; f_42cb3ac(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_4131820; }
    g_ldst_s(c, 0x1d81fa0u);
    g_addi64(c, 0x203e8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x41317ccu);
    if ((uint32_t)c->x[0] == 0) { goto L_41317d8; }
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131820;
L_41317d8:;
    g_ld32_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1511fu);
    g_st32_u(c, 0x2a8u);
    g_csel(c, 0x5d108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_413181c; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x203f4u);
L_41317fc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4131808ull; f_42c773c(c);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0xc273u);
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41317fc; }
L_413181c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4131820:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_4131834; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131834u);
L_4131834:;
    c->x[0] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_4131850(Cpu *c) {
    FN_ENTER(0x4131850ull);
L_4131850:;
    g_ldst_s(c, 0x1b0cffcu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x9fffu);
    g_addi64(c, 0x8607ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x487b8u);
    g_addi64(c, 0x487a0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x31fu);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4131890ull; f_42cb3ac(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_413191c; }
    g_ld64_u(c, 0x300u);
    g_addi64(c, 0x203e8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0x14du);
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x41318c8u);
    if ((uint32_t)c->x[0] == 0) { goto L_41318d4; }
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_413191c;
L_41318d4:;
    g_ld32_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1511fu);
    g_st32_u(c, 0x2a8u);
    g_csel(c, 0x5d108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4131918; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x203f4u);
L_41318f8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4131904ull; f_42c61ec(c);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x84273u);
    g_addi64(c, 0x75294u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41318f8; }
L_4131918:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_413191c:;
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_4131930; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131930u);
L_4131930:;
    c->x[0] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_addi64(c, 0x9bffu);
    g_addi64(c, 0x8603ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ffcu);
    return;
}
void f_4131954(Cpu *c) {
    FN_ENTER(0x4131954ull);
L_4131954:;
    g_addi64(c, 0x1c07ffu);
    g_stp64_d(c, 0x657ebcu);
    g_stp64_d(c, 0x697e74u);
    g_stp64_d(c, 0x6d7fddu);
    g_addi64(c, 0x1b03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x287a0u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x413197cull; f_42cb3ac(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41319b8; }
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x413199cu);
    if ((uint32_t)c->x[0] == 0) { goto L_41319a8; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41319b8;
L_41319a8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41319b4ull; f_42c361c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_41319b8:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_41319cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41319ccu);
L_41319cc:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ldp64_d(c, 0x657ebcu);
    g_addi64(c, 0x1c03ffu);
    return;
}
void f_41319e4(Cpu *c) {
    FN_ENTER(0x41319e4ull);
L_41319e4:;
    g_addi64(c, 0x1b07ffu);
    g_st64_u(c, 0xc3fcu);
    g_stp64_d(c, 0x657e74u);
    g_stp64_d(c, 0x697fddu);
    g_addi64(c, 0x1a03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x187a0u);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x4131a0cull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4131a34; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4131a1cull; f_42cd50c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4131a34u);
L_4131a34:;
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_4131a4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131a4cu);
L_4131a4c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x697fddu);
    g_ldp64_d(c, 0x657e74u);
    g_ld64_u(c, 0xc3fcu);
    g_addi64(c, 0x1b03ffu);
    return;
}
void f_4131a64(Cpu *c) {
    FN_ENTER(0x4131a64ull);
L_4131a64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4131a80ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4131a8c; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131aa4;
L_4131a8c:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4131aa0u);
    g_mov64(c, 0x13u);
L_4131aa4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4131ab8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131ab8u);
L_4131ab8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4131ac8(Cpu *c) {
    FN_ENTER(0x4131ac8ull);
L_4131ac8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4131ae4ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4131af0; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131b08;
L_4131af0:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4131b04u);
    g_mov64(c, 0x13u);
L_4131b08:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4131b1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131b1cu);
L_4131b1c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4131b2c(Cpu *c) {
    FN_ENTER(0x4131b2cull);
L_4131b2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4131b38ull; f_42c665c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131b44(Cpu *c) {
    FN_ENTER(0x4131b44ull);
L_4131b44:;
    g_addi64(c, 0x1c07ffu);
    g_st64_u(c, 0xcbfcu);
    g_stp64_d(c, 0x697e74u);
    g_stp64_d(c, 0x6d7fddu);
    g_addi64(c, 0x1b03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x187a0u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x4131b68ull; f_42cb3ac(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4131b9c; }
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x4131b7cull; f_42cb91c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4131b88; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131b9c;
L_4131b88:;
    g_addi64(c, 0xe2281u);
    c->x[2] = (uint32_t)(0xaau);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4131b9c:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_4131bb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131bb0u);
L_4131bb0:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ld64_u(c, 0xcbfcu);
    g_addi64(c, 0x1c03ffu);
    return;
}
void f_4131bc8(Cpu *c) {
    FN_ENTER(0x4131bc8ull);
L_4131bc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4131bd4ull; f_42c57dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131be0(Cpu *c) {
    FN_ENTER(0x4131be0ull);
L_4131be0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4131becull; f_42bcc0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131bf8(Cpu *c) {
    FN_ENTER(0x4131bf8ull);
L_4131bf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4131c04ull; f_42c4cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131c10(Cpu *c) {
    FN_ENTER(0x4131c10ull);
L_4131c10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4131c1cull; f_42ca01c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131c28(Cpu *c) {
    FN_ENTER(0x4131c28ull);
L_4131c28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4131c3cull; f_42cc30c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131c48(Cpu *c) {
    FN_ENTER(0x4131c48ull);
L_4131c48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x4131c58ull; f_42c075c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131c64(Cpu *c) {
    FN_ENTER(0x4131c64ull);
L_4131c64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4131c70ull; f_42c4f2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131c7c(Cpu *c) {
    FN_ENTER(0x4131c7cull);
L_4131c7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x4131c8cull; f_42cdc3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131c98(Cpu *c) {
    FN_ENTER(0x4131c98ull);
L_4131c98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x4131ca8ull; f_42cbe8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131cb4(Cpu *c) {
    FN_ENTER(0x4131cb4ull);
L_4131cb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x4131cc4ull; f_42c92cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131cd0(Cpu *c) {
    FN_ENTER(0x4131cd0ull);
L_4131cd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x4131ce0ull; f_42c91fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131cec(Cpu *c) {
    FN_ENTER(0x4131cecull);
L_4131cec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[30] = 0x4131cfcull; f_42cd00c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131d08(Cpu *c) {
    FN_ENTER(0x4131d08ull);
L_4131d08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4131d28ull; f_42ca9bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4131d34(Cpu *c) {
    FN_ENTER(0x4131d34ull);
L_4131d34:;
    return;
}
void f_4131d38(Cpu *c) {
    FN_ENTER(0x4131d38ull);
L_4131d38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4131d4cull; f_42c4d9c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4131d58; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131d94;
L_4131d58:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4131d60ull; f_42bf83c(c);
    c->x[19] = (uint64_t)(0x100000000ull);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffff0000ffffull) | 0x2a050000ull);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffff0000ull) | 0xf200ull);
L_4131d6c:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4131d74ull; f_42cb64c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4131d8c; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4131d80ull; f_42cb41c(c);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4131d88ull; f_42c891c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4131d6c; }
L_4131d8c:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4131d94ull; f_42c484c(c);
L_4131d94:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4131da4(Cpu *c) {
    FN_ENTER(0x4131da4ull);
L_4131da4:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x6a07ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x287a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4131dd4ull; f_42cb3ac(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_4131e5c; }
    g_ldst_s(c, 0x1d81fa0u);
    g_addi64(c, 0x203e8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x1c3e2u);
    rt_blr(c, 8, 0x4131e08u);
    if ((uint32_t)c->x[0] == 0) { goto L_4131e14; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4131e5c;
L_4131e14:;
    g_ld32_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1511fu);
    g_st32_u(c, 0x2a8u);
    g_csel(c, 0x5d108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4131e58; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x203f4u);
L_4131e38:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4131e44ull; f_42bf58c(c);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x40273u);
    g_addi64(c, 0x34294u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4131e38; }
L_4131e58:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4131e5c:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_4131e70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131e70u);
L_4131e70:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_addi64(c, 0x6a03ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
}
void f_4131e8c(Cpu *c) {
    FN_ENTER(0x4131e8cull);
L_4131e8c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x4131ea8ull; f_42cb3ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4131ef4; }
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x4131ec0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ldst_s(c, 0x1f81fa0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_4131ee0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131ee0u);
L_4131ee0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4131ef4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4131f14ull; f_42c0c6c(c);
    TAIL_CALL(f_4131f14(c));
}
void f_4131f14(Cpu *c) {
    FN_ENTER(0x4131f14ull);
L_4131f14:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4131f38ull; f_42cb3ac(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4131f9c; }
    g_ld64_u(c, 0xfe0u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x4131f5cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4131fac; }
    g_ld32_u(c, 0x13e1u);
    g_ld8_u(c, 0x53e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4131f78ull; f_42c323c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4131f8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4131f8cu);
L_4131f8c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4131f9c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    goto L_4131fb8;
L_4131fac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4131fb8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4131fccull; f_42c0c6c(c);
    TAIL_CALL(f_4131fcc(c));
}
void f_4131fcc(Cpu *c) {
    FN_ENTER(0x4131fccull);
L_4131fcc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x4131fecull; f_42cb3ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4132034; }
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4132008u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4132034; }
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_4132024; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4132024u);
L_4132024:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4132034:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4132054ull; f_42c0c6c(c);
    TAIL_CALL(f_4132054(c));
}
void f_4132054(Cpu *c) {
    FN_ENTER(0x4132054ull);
L_4132054:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4132070ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4132088; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x4132088u);
L_4132088:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_413209c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x413209cu);
L_413209c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41320a8(Cpu *c) {
    FN_ENTER(0x41320a8ull);
L_41320a8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x41320c4ull; f_42cb3ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41320d0; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_41320f4;
L_41320d0:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x41320e4u);
    g_ld8_u(c, 0x33e9u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_41320f4:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_4132108; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4132108u);
L_4132108:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_413211c(Cpu *c) {
    FN_ENTER(0x413211cull);
L_413211c:;
    g_ld32_u(c, 0x21u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_42ce5cc(c));
}
void f_4132128(Cpu *c) {
    FN_ENTER(0x4132128ull);
L_4132128:;
    g_ld32_u(c, 0x21u);
    TAIL_CALL(f_42ce5cc(c));
}
void f_4132130(Cpu *c) {
    FN_ENTER(0x4132130ull);
L_4132130:;
    TAIL_CALL(f_42bfedc(c));
}
void f_4132134(Cpu *c) {
    FN_ENTER(0x4132134ull);
L_4132134:;
    TAIL_CALL(f_42c22bc(c));
}
void f_4132138(Cpu *c) {
    FN_ENTER(0x4132138ull);
L_4132138:;
    TAIL_CALL(f_42bce8c(c));
}
void f_413213c(Cpu *c) {
    FN_ENTER(0x413213cull);
L_413213c:;
    TAIL_CALL(f_42cba4c(c));
}
void f_4132140(Cpu *c) {
    FN_ENTER(0x4132140ull);
L_4132140:;
    TAIL_CALL(f_42bccec(c));
}
void f_4132144(Cpu *c) {
    FN_ENTER(0x4132144ull);
L_4132144:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4132150ull; f_42c668c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413215c(Cpu *c) {
    FN_ENTER(0x413215cull);
L_413215c:;
    return;
}
void f_4132160(Cpu *c) {
    FN_ENTER(0x4132160ull);
L_4132160:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x413216cull; f_42c77ac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4132174(Cpu *c) {
    FN_ENTER(0x4132174ull);
L_4132174:;
    c->x[1] = 0x4595c84ull;
    TAIL_CALL(f_42c2ebc(c));
}
void f_4132180(Cpu *c) {
    FN_ENTER(0x4132180ull);
L_4132180:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = 0x4595c84ull;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42be86c(c));
}
void f_4132194(Cpu *c) {
    FN_ENTER(0x4132194ull);
L_4132194:;
    TAIL_CALL(f_42c970c(c));
}
void f_4132198(Cpu *c) {
    FN_ENTER(0x4132198ull);
L_4132198:;
    TAIL_CALL(f_42c722c(c));
}
void f_413219c(Cpu *c) {
    FN_ENTER(0x413219cull);
L_413219c:;
    TAIL_CALL(f_42cacac(c));
}
void f_41321a0(Cpu *c) {
    FN_ENTER(0x41321a0ull);
L_41321a0:;
    TAIL_CALL(f_42c87ec(c));
}
void f_41321a4(Cpu *c) {
    FN_ENTER(0x41321a4ull);
L_41321a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41321b0ull; f_42bd82c(c);
    g_addsub_is(c, 0x481fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41321c0(Cpu *c) {
    FN_ENTER(0x41321c0ull);
L_41321c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41321ccull; f_42bd82c(c);
    g_addsub_is(c, 0x681fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41321dc(Cpu *c) {
    FN_ENTER(0x41321dcull);
L_41321dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41321e8ull; f_42cbf8c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41321f0(Cpu *c) {
    FN_ENTER(0x41321f0ull);
L_41321f0:;
    TAIL_CALL(f_42bd82c(c));
}
void f_41321f4(Cpu *c) {
    FN_ENTER(0x41321f4ull);
L_41321f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4132200ull; f_42bc20c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413220c(Cpu *c) {
    FN_ENTER(0x413220cull);
L_413220c:;
    TAIL_CALL(f_42cbb7c(c));
}
void f_4132210(Cpu *c) {
    FN_ENTER(0x4132210ull);
L_4132210:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4132224ull; f_42bc20c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4132244; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4132230ull; f_42cbb7c(c);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x4132238ull; f_42c0c7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_413224c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4132280;
L_4132244:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4132280;
L_413224c:;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4132258ull; f_42c6afc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4132264; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4132280;
L_4132264:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x413226cull; f_42c10ac(c);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7c6eu);
    g_csel(c, 0x82120u);
L_4132280:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_413228c(Cpu *c) {
    FN_ENTER(0x413228cull);
L_413228c:;
    TAIL_CALL(f_42bc64c(c));
}
void f_4132290(Cpu *c) {
    FN_ENTER(0x4132290ull);
L_4132290:;
    TAIL_CALL(f_42c6c5c(c));
}
void f_4132294(Cpu *c) {
    FN_ENTER(0x4132294ull);
L_4132294:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41322a0ull; f_42bc13c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41322a8(Cpu *c) {
    FN_ENTER(0x41322a8ull);
L_41322a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41322b4ull; f_42c786c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41322c0(Cpu *c) {
    FN_ENTER(0x41322c0ull);
L_41322c0:;
    return;
}
void f_41322c4(Cpu *c) {
    FN_ENTER(0x41322c4ull);
L_41322c4:;
    g_addsub_is(c, 0x68bfu);
    if (COND_EQ(c)) { goto L_41322ec; }
    g_addsub_is(c, 0x48bfu);
    if (COND_EQ(c)) { goto L_4132300; }
    g_addsub_is(c, 0x28bfu);
    if (COND_NE(c)) { goto L_4132314; }
    c->x[8] = (uint64_t)(0x4595000ull);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4132320;
L_41322ec:;
    c->x[8] = (uint64_t)(0x4595000ull);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xd0c108u);
    goto L_4132324;
L_4132300:;
    c->x[8] = (uint64_t)(0x4595000ull);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xcca108u);
    goto L_4132324;
L_4132314:;
    c->x[8] = (uint64_t)(0x4595000ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_4132320:;
    g_addi64(c, 0xc88108u);
L_4132324:;
    if (c->x[4] == 0) { goto L_4132410; }
    if (((c->x[10] >> 0) & 1) == 0) { goto L_4132428; }
    c->x[17] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[18] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0xdu);
    c->x[16] = (uint32_t)(0xau);
L_4132344:;
    g_ld8_u(c, 0x6cu);
    g_addsub_is(c, 0x9897fu);
    if (COND_NE(c)) { goto L_4132374; }
    g_addsub_rs(c, 0x18a5fu);
    if (COND_EQ(c)) { goto L_4132514; }
    g_addi64(c, 0x124du);
    g_ldst_x(c, 0x18482fu);
    g_addsub_rs(c, 0x189bfu);
    if (COND_EQ(c)) { goto L_4132520; }
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2252u);
    g_ldst_x(c, 0x183430u);
L_4132374:;
    g_addsub_rs(c, 0x18a5fu);
    if (COND_EQ(c)) { goto L_41324fc; }
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffu) | (ROR32((uint32_t)c->x[5], 24) & 0xffffff00u)) & 0xffffffffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[17] + 0x2u);
    c->x[13] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[12] >> ((uint32_t)c->x[14] & 31)));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    g_ldst_x(c, 0x12350du);
    g_ldst_x(c, 0x18482du);
    g_addi64(c, 0x124du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_is(c, 0xc9dfu);
    if (COND_LT(c)) { goto L_41323f4; }
    g_addsub_is(c, 0x9897fu);
    if (COND_NE(c)) { goto L_41323d0; }
    g_addsub_rs(c, 0x189bfu);
    if (COND_EQ(c)) { goto L_4132558; }
    g_addi64(c, 0x224eu);
    g_ldst_x(c, 0x18342fu);
    g_addsub_rs(c, 0x189dfu);
    if (COND_EQ(c)) { goto L_4132564; }
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x324du);
    g_ldst_x(c, 0x183830u);
L_41323d0:;
    g_addsub_rs(c, 0x189bfu);
    if (COND_EQ(c)) { goto L_413252c; }
    c->x[14] = (uint32_t)((uint32_t)c->x[17] - 0x4u);
    c->x[17] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[12] >> ((uint32_t)c->x[14] & 31)));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0x3fu);
    g_ldst_x(c, 0x124511u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_x(c, 0x183431u);
    g_addi64(c, 0x11adu);
L_41323f4:;
    g_addi64(c, 0x1063u);
    g_addi64(c, 0x1484u);
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_mov64(c, 0x1b2u);
    if (c->x[4] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132344; }
    goto L_41324ac;
L_4132410:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4132414:;
    g_addsub_rs(c, 0x1895fu);
    if (COND_NE(c)) { goto L_41324dc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132428:;
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[15] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
L_4132438:;
    g_addsub_rs(c, 0x189ffu);
    if (COND_EQ(c)) { goto L_41324f0; }
    g_ld8_u(c, 0x6cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffu) | (ROR32((uint32_t)c->x[16], 24) & 0xffffff00u)) & 0xffffffffu));
    c->x[16] = (uint32_t)((uint32_t)c->x[14] + 0x2u);
    g_addsub_is(c, 0xca1fu);
    c->x[13] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[12] >> ((uint32_t)c->x[16] & 31)));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    g_ldst_x(c, 0x123511u);
    g_addi64(c, 0x11edu);
    g_ldst_x(c, 0x183c31u);
    if (COND_LT(c)) { goto L_4132490; }
    g_addsub_rs(c, 0x189bfu);
    if (COND_EQ(c)) { goto L_4132508; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x4u);
    c->x[16] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[12] >> ((uint32_t)c->x[14] & 31)));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x3fu);
    g_ldst_x(c, 0x124110u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x2u);
    g_ldst_x(c, 0x183430u);
    g_addi64(c, 0x21edu);
    goto L_4132498;
L_4132490:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[16]);
L_4132498:;
    g_addi64(c, 0x1063u);
    g_addi64(c, 0x1484u);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_mov64(c, 0x1afu);
    if (c->x[4] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132438; }
L_41324ac:;
    g_addsub_is(c, 0x29dfu);
    if (COND_LT(c)) { goto L_41325b4; }
    g_addsub_is(c, 0x9897fu);
    g_csel(c, 0x20ffefu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[15]);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_4132580; }
    g_addsub_rs(c, 0x189bfu);
    if (COND_NE(c)) { goto L_4132538; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41324dc:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xau);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x18283fu);
    return;
L_41324f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41324fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132508:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132514:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132520:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413252c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132538:;
    g_addi64(c, 0x11aau);
    c->x[11] = (uint32_t)(0xdu);
    g_addsub_rs(c, 0x1895fu);
    g_ldst_x(c, 0x18342bu);
    if (COND_NE(c)) { goto L_4132570; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132558:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132564:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132570:;
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x21adu);
    c->x[15] = (uint32_t)(0xau);
    g_ldst_x(c, 0x18282fu);
L_4132580:;
    g_addsub_rs(c, 0x189bfu);
    if (COND_NE(c)) { goto L_4132594; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132594:;
    c->x[10] = (uint32_t)(0u | 0x6u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[14]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[10] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    g_ldst_x(c, 0x12290au);
    g_ldst_x(c, 0x18342au);
    g_addi64(c, 0x11adu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
L_41325b4:;
    (void)(logic32(c, (uint32_t)c->x[11] & 0x3u));
    g_csel(c, 0x20ffeau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_41325cc; }
    g_mov64(c, 0x1aau);
    __asm__ volatile("" ::: "memory"); goto L_4132414;
L_41325cc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
L_41325d0:;
    g_addsub_rs(c, 0x1b45fu);
    if (COND_EQ(c)) { goto L_41325f8; }
    g_ld8_u(c, 0x1010bu);
    g_addi64(c, 0x11aau);
    g_ldst_x(c, 0x18342bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x14du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41325d0; }
    __asm__ volatile("" ::: "memory"); goto L_4132414;
L_41325f8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4132604(Cpu *c) {
    FN_ENTER(0x4132604ull);
L_4132604:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = (uint64_t)(0xffffffffffffffffull);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42bdfac(c));
}
void f_4132614(Cpu *c) {
    FN_ENTER(0x4132614ull);
L_4132614:;
    g_addsub_is(c, 0x68bfu);
    if (COND_EQ(c)) { goto L_4132640; }
    c->x[8] = (uint64_t)(0x4595000ull);
    c->x[10] = (uint64_t)(0x4595000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xd4e108u);
    g_addi64(c, 0xdce14au);
    g_addsub_is(c, 0x48bfu);
    g_csel(c, 0x8a90eu);
    g_csel(c, 0xfd2du);
    goto L_413264c;
L_4132640:;
    c->x[14] = (uint64_t)(0x4595000ull);
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xe4e1ceu);
L_413264c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1fu);
    goto L_4132690;
L_413265c:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[11] << 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[12] << 6));
    g_st8_u(c, 0x2au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[12], 2) & 0x3fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] << 4));
    g_st8_u(c, 0x42au);
    g_st8_u(c, 0x828u);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x310au);
    g_st64_u(c, 0xau);
    g_addi64(c, 0x3021u);
L_4132690:;
    g_ld8_u(c, 0x68u);
    g_addsub_rs(c, 0x191ffu);
    if (COND_CS(c)) { goto L_41327c8; }
    if ((uint32_t)c->x[8] == 0) { goto L_41327cc; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[8] & 0xffull));
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[16] >> 31) & 1) != 0) { goto L_4132898; }
    g_ldst_x(c, 0x1e21d1u);
    g_addi64(c, 0x1063u);
    g_addi64(c, 0x11efu);
    g_addsub_is(c, 0x423fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4132690; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x623fu);
    if (COND_EQ(c)) { goto L_41328a8; }
    g_addsub_is(c, 0x223fu);
    if (COND_EQ(c)) { goto L_4132898; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[17] & 0xffu);
L_41326dc:;
    g_ldst_x(c, 0x1a4071u);
    c->x[18] = (uint64_t)(c->x[15] + c->x[16]);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1925fu);
    if (COND_CS(c)) { goto L_41327cc; }
    if ((uint32_t)c->x[17] == 0) { goto L_41327cc; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[17] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[17] & 0xffull));
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[17] >> 31) & 1) != 0) { goto L_4132898; }
    g_ldst_x(c, 0x1e21c8u);
    g_addi64(c, 0x1210u);
    g_addsub_is(c, 0x411fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_41326dc; }
    g_addsub_is(c, 0x611fu);
    if (COND_EQ(c)) { goto L_4132898; }
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_4132898; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[3] = (uint64_t)(c->x[3] + c->x[16]);
    c->x[15] = (uint64_t)(c->x[15] + c->x[16]);
L_413272c:;
    g_ld8_u(c, 0x70u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x191ffu);
    if (COND_CS(c)) { goto L_41327cc; }
    if ((uint32_t)c->x[16] == 0) { goto L_41327cc; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[16] & 0xffull));
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[16] >> 31) & 1) != 0) { goto L_4132898; }
    g_ldst_x(c, 0x1e21c8u);
    g_addi64(c, 0x1063u);
    g_addi64(c, 0x11efu);
    g_addsub_is(c, 0x411fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_413272c; }
    g_addsub_is(c, 0x611fu);
    if (COND_EQ(c)) { goto L_4132870; }
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_4132898; }
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
L_4132774:;
    g_ld8_u(c, 0x70u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addsub_rs(c, 0x191ffu);
    if (COND_CS(c)) { goto L_41327cc; }
    if ((uint32_t)c->x[16] == 0) { goto L_41327cc; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[16] & 0xffull));
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[16] >> 31) & 1) != 0) { goto L_4132898; }
    g_ldst_x(c, 0x1e21c8u);
    g_addi64(c, 0x1063u);
    g_addi64(c, 0x11efu);
    g_addsub_is(c, 0x411fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4132774; }
    g_addsub_is(c, 0x611fu);
    if (COND_EQ(c)) { goto L_413288c; }
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_4132898; }
    g_addi64(c, 0x3150u);
    g_addsub_rs(c, 0x18a1fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_413265c; }
    goto L_4132898;
L_41327c8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_41327cc:;
    if (((c->x[13] >> 0) & 1) == 0) { goto L_41327d8; }
    if ((uint32_t)c->x[8] != 0) { goto L_4132898; }
    goto L_41328a8;
L_41327d8:;
    c->x[13] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x29bfu);
    if (COND_EQ(c)) { goto L_4132898; }
    g_addsub_is(c, 0x69bfu);
    if (COND_EQ(c)) { goto L_413282c; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x49bfu);
    if (COND_NE(c)) { goto L_41328a8; }
    g_addi64(c, 0x1148u);
    g_addsub_rs(c, 0x1891fu);
    if (COND_HI(c)) { goto L_4132898; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0xfffffffcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xf0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] >> 4));
L_4132814:;
    g_st8_u(c, 0x29u);
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413282c:;
    g_addi64(c, 0x2148u);
    g_addsub_rs(c, 0x1891fu);
    if (COND_HI(c)) { goto L_4132898; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0xfffffffcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] >> 4));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    g_st8_u(c, 0x2au);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] & 0xfcu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[10] >> 2));
L_4132858:;
    g_st8_u(c, 0x429u);
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4132870:;
    g_addi64(c, 0x1148u);
    g_addsub_rs(c, 0x1891fu);
    if (COND_HI(c)) { goto L_4132898; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[11] << 2));
    __asm__ volatile("" ::: "memory"); goto L_4132814;
L_413288c:;
    g_addi64(c, 0x2148u);
    g_addsub_rs(c, 0x1891fu);
    if (COND_LS(c)) { goto L_41328b0; }
L_4132898:;
    g_addi64(c, 0x3148u);
    g_addsub_rs(c, 0x1891fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x242108u);
L_41328a8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41328b0:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[11] << 2));
    g_st8_u(c, 0x2au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[12], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] << 4));
    __asm__ volatile("" ::: "memory"); goto L_4132858;
}
void f_41328cc(Cpu *c) {
    FN_ENTER(0x41328ccull);
L_41328cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x689u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
    goto L_4132900;
L_41328f8:;
    g_st8_u(c, 0x452bu);
    g_addi64(c, 0x2108u);
L_4132900:;
    c->x[10] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld8_u(c, 0x414bu);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4132930; }
    g_st8_u(c, 0x412bu);
    g_addsub_is(c, 0x7c91fu);
    if (COND_EQ(c)) { goto L_4132924; }
    g_ld8_u(c, 0x454bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41328f8; }
L_4132924:;
    g_addi64(c, 0x11148u);
    g_addi64(c, 0x11129u);
    goto L_4132938;
L_4132930:;
    g_addi64(c, 0x10148u);
    g_addi64(c, 0x10129u);
L_4132938:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4132950; }
    g_addi64(c, 0x1108u);
L_4132948:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132948; }
L_4132950:;
    g_ld32_u(c, 0x5288u);
    g_st8_u(c, 0x14268u);
    g_ld32_u(c, 0x5688u);
    g_addi64(c, 0x52260u);
    g_addi64(c, 0x58281u);
    c->x[2] = (uint32_t)(0x21u);
    g_st8_u(c, 0x14668u);
    hle_memcpy(c);
    g_ld32_u(c, 0x7e88u);
    g_st8_u(c, 0x1ce68u);
    g_ld32_u(c, 0x8288u);
    g_st8_u(c, 0x1d268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413298c(Cpu *c) {
    FN_ENTER(0x413298cull);
L_413298c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x689u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
    goto L_41329c0;
L_41329b8:;
    g_st8_u(c, 0x452bu);
    g_addi64(c, 0x2108u);
L_41329c0:;
    c->x[10] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld8_u(c, 0x414bu);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_41329f0; }
    g_st8_u(c, 0x412bu);
    g_addsub_is(c, 0x7c91fu);
    if (COND_EQ(c)) { goto L_41329e4; }
    g_ld8_u(c, 0x454bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41329b8; }
L_41329e4:;
    g_addi64(c, 0x11148u);
    g_addi64(c, 0x11129u);
    goto L_41329f8;
L_41329f0:;
    g_addi64(c, 0x10148u);
    g_addi64(c, 0x10129u);
L_41329f8:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4132a10; }
    g_addi64(c, 0x1108u);
L_4132a08:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132a08; }
L_4132a10:;
    g_ld8_u(c, 0x14288u);
    g_st32_u(c, 0x5268u);
    g_ld8_u(c, 0x14688u);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x52281u);
    c->x[2] = (uint32_t)(0x21u);
    g_st32_u(c, 0x5668u);
    hle_memcpy(c);
    g_ld8_u(c, 0x1ce88u);
    g_st32_u(c, 0x7e68u);
    g_ld8_u(c, 0x1d288u);
    g_st32_u(c, 0x8268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4132a4c(Cpu *c) {
    FN_ENTER(0x4132a4cull);
L_4132a4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x689u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xca0e69u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0xc20e69u);
    goto L_4132a80;
L_4132a78:;
    g_st8_u(c, 0x34d2bu);
    g_addi64(c, 0x2108u);
L_4132a80:;
    c->x[10] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld8_u(c, 0x414bu);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4132ab0; }
    g_st8_u(c, 0x3492bu);
    g_addsub_is(c, 0x7c91fu);
    if (COND_EQ(c)) { goto L_4132aa4; }
    g_ld8_u(c, 0x454bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132a78; }
L_4132aa4:;
    g_addi64(c, 0x11148u);
    g_addi64(c, 0xd3129u);
    goto L_4132ab8;
L_4132ab0:;
    g_addi64(c, 0x10148u);
    g_addi64(c, 0xd2129u);
L_4132ab8:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4132ad0; }
    g_addi64(c, 0x1108u);
L_4132ac8:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132ac8; }
L_4132ad0:;
    g_ld32_u(c, 0x5288u);
    g_st8_u(c, 0x44a68u);
    g_ld32_u(c, 0x5688u);
    g_st8_u(c, 0x44e68u);
    g_ld8_u(c, 0x16288u);
    g_st8_u(c, 0x45268u);
    g_ld8_u(c, 0x16688u);
    g_addi64(c, 0x116260u);
    g_addi64(c, 0x5c281u);
    c->x[2] = (uint32_t)(0x21u);
    g_st8_u(c, 0x45668u);
    hle_memcpy(c);
    g_ld8_u(c, 0x1f688u);
    g_st8_u(c, 0x4de68u);
    g_ld32_u(c, 0x8288u);
    g_st8_u(c, 0x4e268u);
    g_ld32_u(c, 0x8688u);
    g_addi64(c, 0x13a260u);
    g_addi64(c, 0x88281u);
    c->x[2] = (uint32_t)(0x41u);
    g_st8_u(c, 0x4e668u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xcc281u);
    c->x[2] = (uint32_t)(0xc2u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
}
void f_4132b40(Cpu *c) {
    FN_ENTER(0x4132b40ull);
L_4132b40:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0xca1e69u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x689u);
    g_ldst_s(c, 0xc21e69u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x289u);
    goto L_4132b74;
L_4132b6c:;
    g_st8_u(c, 0x452bu);
    g_addi64(c, 0x2108u);
L_4132b74:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x3494bu);
    c->x[9] = (uint64_t)(c->x[20] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4132ba4; }
    g_st8_u(c, 0x412bu);
    g_addsub_is(c, 0x7c91fu);
    if (COND_EQ(c)) { goto L_4132b98; }
    g_ld8_u(c, 0x34d4bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132b6c; }
L_4132b98:;
    g_addi64(c, 0xd3148u);
    g_addi64(c, 0x11129u);
    goto L_4132bac;
L_4132ba4:;
    g_addi64(c, 0xd2148u);
    g_addi64(c, 0x10129u);
L_4132bac:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4132bc4; }
    g_addi64(c, 0x1108u);
L_4132bbc:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132bbc; }
L_4132bc4:;
    g_ld8_u(c, 0x44a68u);
    g_st32_u(c, 0x5288u);
    g_ld8_u(c, 0x44e68u);
    g_st32_u(c, 0x5688u);
    g_ld8_u(c, 0x45268u);
    g_st8_u(c, 0x16288u);
    g_ld8_u(c, 0x45668u);
    g_addi64(c, 0x5c280u);
    g_addi64(c, 0x116261u);
    c->x[2] = (uint32_t)(0x21u);
    g_st8_u(c, 0x16688u);
    hle_memcpy(c);
    g_ld8_u(c, 0x4de68u);
    g_st8_u(c, 0x1f688u);
    g_ld8_u(c, 0x4e268u);
    g_st32_u(c, 0x8288u);
    g_ld8_u(c, 0x4e668u);
    g_addi64(c, 0x88280u);
    g_addi64(c, 0x13a261u);
    c->x[2] = (uint32_t)(0x41u);
    g_st32_u(c, 0x8688u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xcc280u);
    c->x[2] = (uint32_t)(0xc2u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
}
void f_4132c34(Cpu *c) {
    FN_ENTER(0x4132c34ull);
L_4132c34:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x21u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    hle_memcpy(c);
    g_ldst_s(c, 0x251668u);
    g_ldst_s(c, 0x250688u);
    g_ldst_s(c, 0x211a68u);
    g_ldst_s(c, 0x210a88u);
    g_ld32_u(c, 0x2a68u);
    g_st32_u(c, 0x2a88u);
    g_ld32_u(c, 0x2e68u);
    g_st8_u(c, 0xb288u);
    g_ld16_u(c, 0x6268u);
    g_st16_u(c, 0x5e88u);
    g_ld32_u(c, 0x3668u);
    g_st8_u(c, 0xc288u);
    g_ld32_u(c, 0x3a68u);
    g_st8_u(c, 0xc688u);
    g_ld32_u(c, 0x3e68u);
    g_st8_u(c, 0xca88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4132c9c(Cpu *c) {
    FN_ENTER(0x4132c9cull);
L_4132c9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x21u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    hle_memcpy(c);
    g_ldst_s(c, 0x251668u);
    g_ldst_s(c, 0x250688u);
    g_ldst_s(c, 0x211a68u);
    g_ldst_s(c, 0x210a88u);
    g_ld32_u(c, 0x2a68u);
    g_st32_u(c, 0x2a88u);
    g_ld8_u(c, 0xb268u);
    g_st32_u(c, 0x2e88u);
    g_ld16_u(c, 0x5e68u);
    g_st16_u(c, 0x6288u);
    g_ld8_u(c, 0xc268u);
    g_st32_u(c, 0x3688u);
    g_ld8_u(c, 0xc668u);
    g_st32_u(c, 0x3a88u);
    g_ld8_u(c, 0xca68u);
    g_st32_u(c, 0x3e88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4132d04(Cpu *c) {
    FN_ENTER(0x4132d04ull);
L_4132d04:;
    g_ld32_u(c, 0x28u);
    g_st8_u(c, 0x8u);
    g_ld16_u(c, 0x1028u);
    g_ldst_s(c, 0x50408u);
    g_ld32_u(c, 0x428u);
    g_ldst_s(c, 0x10808u);
    g_ld8_u(c, 0x2828u);
    g_st8_u(c, 0x1c08u);
    return;
}
void f_4132d28(Cpu *c) {
    FN_ENTER(0x4132d28ull);
L_4132d28:;
    g_ld8_u(c, 0x28u);
    g_st32_u(c, 0x8u);
    g_ldst_s(c, 0x51428u);
    g_st16_u(c, 0x1008u);
    g_ldst_s(c, 0x11828u);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x1c28u);
    g_st8_u(c, 0x2808u);
    return;
}
void f_4132d4c(Cpu *c) {
    FN_ENTER(0x4132d4cull);
L_4132d4c:;
    g_ld32_u(c, 0x28u);
    g_st8_u(c, 0x8u);
    g_ld32_u(c, 0x428u);
    g_st8_u(c, 0x408u);
    g_ld32_u(c, 0x828u);
    g_st8_u(c, 0x808u);
    return;
}
void f_4132d68(Cpu *c) {
    FN_ENTER(0x4132d68ull);
L_4132d68:;
    g_ld8_u(c, 0x28u);
    g_st32_u(c, 0x8u);
    g_ld8_u(c, 0x428u);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x828u);
    g_st32_u(c, 0x808u);
    return;
}
void f_4132d84(Cpu *c) {
    FN_ENTER(0x4132d84ull);
L_4132d84:;
    c->x[8] = (uint64_t)(0x46f8000ull);
    if (c->x[0] == 0) { goto L_4132d94; }
    g_st64_u(c, 0xf900u);
    goto L_4132d9c;
L_4132d94:;
    g_ld64_u(c, 0xf900u);
    if (c->x[0] == 0) { goto L_4132dc0; }
L_4132d9c:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x15109u);
L_4132da4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[1]))));
    if (COND_EQ(c)) { goto L_4132dc4; }
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4132da4; }
    c->x[8] = (uint64_t)(0x46f8000ull);
    g_st64_u(c, 0xf91fu);
L_4132dc0:;
    return;
L_4132dc4:;
    c->x[9] = (uint64_t)(0x46f8000ull);
    g_st64_u(c, 0xf928u);
    g_ldst_s(c, 0x1ff011fu);
    return;
}
void f_4132dd4(Cpu *c) {
    FN_ENTER(0x4132dd4ull);
L_4132dd4:;
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    return;
}
void f_4132de0(Cpu *c) {
    FN_ENTER(0x4132de0ull);
L_4132de0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_4132e00; }
    c->x[30] = 0x4132dfcull; f_42bdf9c(c);
    g_st64_u(c, 0x27fu);
L_4132e00:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_4132e10; }
    c->x[30] = 0x4132e0cull; f_42bdf9c(c);
    g_st64_u(c, 0x67fu);
L_4132e10:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4132e1c(Cpu *c) {
    FN_ENTER(0x4132e1cull);
L_4132e1c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint64_t)(0x100000000000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0x807ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4132e4cull; f_42c895c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_4132f28; }
    g_ld64_u(c, 0xff6u);
    g_ld64_r(c, 1, 0x46be748u);
    c->x[19] = (uint32_t)(0x20000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x966eu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4132e70ull; f_42c0cfc(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_4132f28; }
    c->x[0] = 0x4595eceull;
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x4132e94ull; f_42c210c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4132ea0; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4132f28;
L_4132ea0:;
    c->x[1] = 0x4595ed9ull;
    g_addi64(c, 0x103e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4132eb4ull; f_42c6a1c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4132ec0; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4132f28;
L_4132ec0:;
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4132eccull; f_42c505c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4132ed8; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4132f20;
L_4132ed8:;
    g_ld64_u(c, 0x7f5u);
    g_ld64_r(c, 1, 0x46be748u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4132eecull; f_42c0cfc(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_4132f20; }
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x2a4u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x4132f14ull; f_42c420c(c);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa88u);
L_4132f20:;
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4132f28ull; f_42cc0ec(c);
L_4132f28:;
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4132f40(Cpu *c) {
    FN_ENTER(0x4132f40ull);
L_4132f40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_mov64(c, 0x28u);
    c->x[1] = 0x45c2791ull;
    g_mov64(c, 0x102u);
    c->x[30] = 0x4132f60ull; f_42c6a5c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4132f6c(Cpu *c) {
    FN_ENTER(0x4132f6cull);
L_4132f6c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x1au);
    g_ldp64_d(c, 0x36808u);
    c->x[28] = (uint32_t)(0x20000u);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | 0x586eu);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_4132fd0; }
    c->x[1] = 0x45cd9b1ull;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4132fe8;
L_4132fd0:;
    c->x[27] = 0x45cd9b1ull;
    g_mov64(c, 0x361u);
    c->x[30] = 0x4132fe0ull; f_42c4ecc(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x361u);
L_4132fe8:;
    c->x[30] = 0x4132fecull; f_42c4ecc(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0xb48u);
    if (c->x[8] == 0) { goto L_4133024; }
    c->x[26] = (uint64_t)(0x46f8000ull);
    g_st64_u(c, 0xfb48u);
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x1512au);
L_4133008:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x5895fu);
    if (COND_EQ(c)) { goto L_413302c; }
    g_ldst_s(c, 0x1512au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4133008; }
    g_st64_u(c, 0xfb5fu);
    goto L_4133034;
L_4133024:;
    g_addi64(c, 0x20039cu);
    goto L_413330c;
L_413302c:;
    g_st64_u(c, 0xfb49u);
    g_ldst_s(c, 0x1ff013fu);
L_4133034:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4133040ull; f_42c762c(c);
    g_ld64_u(c, 0xfb43u);
    if (c->x[3] == 0) { goto L_4133074; }
    g_mov64(c, 0x68u);
    g_ldst_s(c, 0x15109u);
L_4133050:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x5893fu);
    if (COND_EQ(c)) { goto L_413306c; }
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4133050; }
    g_st64_u(c, 0xfb5fu);
    goto L_4133074;
L_413306c:;
    g_st64_u(c, 0xfb48u);
    g_ldst_s(c, 0x1ff011fu);
L_4133074:;
    c->x[2] = (uint32_t)(0x21u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x83ffu);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x4133094ull; f_42cdd9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413330c; }
    g_ld64_u(c, 0x17f9u);
    g_addi64(c, 0x1300u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_st8_u(c, 0x319u);
    g_ld64_u(c, 0xfb43u);
    if (c->x[3] == 0) { goto L_41330e4; }
    g_mov64(c, 0x68u);
    g_ldst_s(c, 0x15109u);
L_41330c0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x5893fu);
    if (COND_EQ(c)) { goto L_41330dc; }
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41330c0; }
    g_st64_u(c, 0xfb5fu);
    goto L_41330e4;
L_41330dc:;
    g_st64_u(c, 0xfb48u);
    g_ldst_s(c, 0x1ff011fu);
L_41330e4:;
    g_addi64(c, 0x12e1u);
    g_addi64(c, 0x283e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41330f8ull; f_42cdd9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413330c; }
    g_ld64_u(c, 0x17e8u);
    g_st8_u(c, 0x2e8u);
    g_ld64_u(c, 0xfb58u);
    if (c->x[24] == 0) { goto L_4133134; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x152e8u);
L_4133114:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x5891fu);
    if (COND_EQ(c)) { goto L_413313c; }
    g_ldst_s(c, 0x152e8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4133114; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfb5fu);
    goto L_4133144;
L_4133134:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_4133144;
L_413313c:;
    g_st64_u(c, 0xfb57u);
    g_ldst_s(c, 0x1ff02ffu);
L_4133144:;
    c->x[1] = 0x45c1c90ull;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41331b4; }
    c->x[1] = 0x4556e9full;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    c->x[25] = (uint32_t)(0u | 0x2u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41331c0; }
    c->x[1] = 0x45c58ebull;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41331bc; }
    c->x[1] = 0x45c5710ull;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    hle_strncmp(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x7d19u);
    goto L_41331c0;
L_41331b4:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_41331c0;
L_41331bc:;
    c->x[25] = (uint32_t)(0u | 0x4u);
L_41331c0:;
    g_st32_u(c, 0x2d9u);
    if (c->x[23] == 0) { goto L_41331f4; }
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x15109u);
L_41331d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x5893fu);
    if (COND_EQ(c)) { goto L_41331ec; }
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41331d0; }
    g_st64_u(c, 0xfb5fu);
    goto L_41331f4;
L_41331ec:;
    g_st64_u(c, 0xfb48u);
    g_ldst_s(c, 0x1ff011fu);
L_41331f4:;
    c->x[1] = 0x45c1c90ull;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133260; }
    c->x[1] = 0x4556e9full;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    c->x[22] = (uint32_t)(0u | 0x2u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_413326c; }
    c->x[1] = 0x45c58ebull;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133268; }
    c->x[1] = 0x45c5710ull;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    hle_strncmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff6u);
    goto L_413326c;
L_4133260:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_413326c;
L_4133268:;
    c->x[22] = (uint32_t)(0u | 0x4u);
L_413326c:;
    g_st32_u(c, 0x2b6u);
    g_ld64_u(c, 0xfb43u);
    if (c->x[3] == 0) { goto L_41332a4; }
    g_mov64(c, 0x68u);
    g_ldst_s(c, 0x15109u);
L_4133280:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x5893fu);
    if (COND_EQ(c)) { goto L_413329c; }
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4133280; }
    g_st64_u(c, 0xfb5fu);
    goto L_41332a4;
L_413329c:;
    g_st64_u(c, 0xfb48u);
    g_ldst_s(c, 0x1ff011fu);
L_41332a4:;
    g_addi64(c, 0x283e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41332b8ull; f_42cdd9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413330c; }
    g_ld64_u(c, 0x17e8u);
    g_ldst_x(c, 0x18229fu);
    g_ld64_u(c, 0xfb49u);
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x15148u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_41332d4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    g_addsub_is(c, 0x5897fu);
    if (COND_EQ(c)) { goto L_41332f0; }
    g_ldst_s(c, 0x1514bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41332d4; }
    g_st64_u(c, 0xfb5fu);
    goto L_41332fc;
L_41332f0:;
    g_st64_u(c, 0xfb4au);
    g_ldst_s(c, 0x1ff015fu);
    g_ld8_u(c, 0x128u);
L_41332fc:;
    c->x[28] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x6091fu);
    g_csel(c, 0x207fe8u);
    g_st8_u(c, 0x268u);
L_413330c:;
    c->x[0] = (uint64_t)(c->x[28] & 0xffffffffull);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4133330(Cpu *c) {
    FN_ENTER(0x4133330ull);
L_4133330:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_st8_u(c, 0x3bffu);
    g_st16_u(c, 0x1bffu);
    g_ld16_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x4133368ull; f_42c020c(c);
    g_st8_u(c, 0x260u);
    g_ld16_u(c, 0x688u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x4133384ull; f_42c020c(c);
    g_st8_u(c, 0x660u);
    g_ld16_u(c, 0xa88u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x41333a0ull; f_42c020c(c);
    g_st8_u(c, 0xa60u);
    g_ld16_u(c, 0xe88u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x41333bcull; f_42c020c(c);
    g_st8_u(c, 0xe60u);
    g_ldst_s(c, 0x91688u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x41333d8ull; f_42c020c(c);
    g_st8_u(c, 0x1260u);
    g_ldst_s(c, 0xb1688u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x41333f4ull; f_42c020c(c);
    g_st8_u(c, 0x1660u);
    g_ld16_u(c, 0x1e88u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x4133410ull; f_42c020c(c);
    g_st8_u(c, 0x1a60u);
    g_ld16_u(c, 0x2288u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x413342cull; f_42c020c(c);
    g_st8_u(c, 0x1e60u);
    g_ldst_s(c, 0x131688u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x4133448ull; f_42c020c(c);
    g_st8_u(c, 0x2260u);
    g_ldst_s(c, 0x151688u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x4133464ull; f_42c020c(c);
    g_st8_u(c, 0x2660u);
    g_ld16_u(c, 0x3288u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x4133480ull; f_42c020c(c);
    g_st8_u(c, 0x2a60u);
    g_ld16_u(c, 0x3688u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x413349cull; f_42c020c(c);
    g_st8_u(c, 0x2e60u);
    g_ld16_u(c, 0x3a88u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x41334b8ull; f_42c020c(c);
    g_st8_u(c, 0x3260u);
    g_ld16_u(c, 0x3e88u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x41334d4ull; f_42c020c(c);
    g_st8_u(c, 0x3660u);
    g_ld16_u(c, 0x4288u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x41334f0ull; f_42c020c(c);
    g_st8_u(c, 0x3a60u);
    g_ld16_u(c, 0x4688u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x413350cull; f_42c020c(c);
    g_st8_u(c, 0x3e60u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4133520(Cpu *c) {
    FN_ENTER(0x4133520ull);
L_4133520:;
    g_st32_u(c, 0x8001fu);
    return;
}
void f_4133528(Cpu *c) {
    FN_ENTER(0x4133528ull);
L_4133528:;
    return;
}
void f_413352c(Cpu *c) {
    FN_ENTER(0x413352cull);
L_413352c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x1880268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    if ((uint32_t)c->x[8] == 0) { goto L_413356c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x80269u);
    c->x[9] = (uint32_t)(0x26u);
    g_ldst_x(c, 0x182269u);
    g_ld32_u(c, 0x80268u);
L_413356c:;
    c->x[9] = (uint32_t)(0u | 0x800u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_4133598; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_4133580:;
    g_ldst_x(c, 0x1a242bu);
    if ((uint32_t)c->x[11] == 0) { goto L_413359c; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4133580; }
    goto L_413359c;
L_4133598:;
    c->x[9] = (uint32_t)(0u | 0u);
L_413359c:;
    c->x[0] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_lds_u(c, 0x1880268u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[9] = (uint32_t)(0x3du);
    c->x[4] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x8026au);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_x(c, 0x182269u);
    g_lds_u(c, 0x1880268u);
    c->x[9] = (uint32_t)(0u | 0x800u);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[30] = 0x41335e8ull; f_42c931c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x906eu);
    if ((uint32_t)c->x[8] != 0) { goto L_4133610; }
    g_lds_u(c, 0x1880268u);
    g_lds_u(c, 0x1800be9u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st32_u(c, 0x80268u);
    g_ldst_x(c, 0x18227fu);
L_4133610:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4133624(Cpu *c) {
    FN_ENTER(0x4133624ull);
L_4133624:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_lds_u(c, 0x188026au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x29u);
    c->x[11] = (uint32_t)(0u | 0x800u);
    c->x[2] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[1] = (uint64_t)(c->x[19] + c->x[10]);
    g_mov64(c, 0x123u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x413365cull; f_42cc84c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x906eu);
    if ((uint32_t)c->x[8] != 0) { goto L_4133684; }
    g_lds_u(c, 0x1880268u);
    g_lds_u(c, 0x1800be9u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st32_u(c, 0x80268u);
    g_ldst_x(c, 0x18227fu);
L_4133684:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4133690(Cpu *c) {
    FN_ENTER(0x4133690ull);
L_4133690:;
    return;
}
void f_4133694(Cpu *c) {
    FN_ENTER(0x4133694ull);
L_4133694:;
    g_ld32_u(c, 0x80000u);
    return;
}
void f_413369c(Cpu *c) {
    FN_ENTER(0x413369cull);
L_413369c:;
    g_st8_u(c, 0x1fu);
    g_st32_u(c, 0x8001fu);
    return;
}
void f_41336a8(Cpu *c) {
    FN_ENTER(0x41336a8ull);
L_41336a8:;
    g_st32_u(c, 0xc001fu);
    return;
}
void f_41336b0(Cpu *c) {
    FN_ENTER(0x41336b0ull);
L_41336b0:;
    return;
}
void f_41336b4(Cpu *c) {
    FN_ENTER(0x41336b4ull);
L_41336b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_lds_u(c, 0x18c0288u);
    c->x[9] = (uint32_t)(0u | 0xc00u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[8]);
    hle_memcpy(c);
    g_lds_u(c, 0x18c0288u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[19]);
    g_st32_u(c, 0xc0288u);
    g_ldst_x(c, 0x18229fu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41336fc(Cpu *c) {
    FN_ENTER(0x41336fcull);
L_41336fc:;
    return;
}
void f_4133700(Cpu *c) {
    FN_ENTER(0x4133700ull);
L_4133700:;
    g_ld32_u(c, 0xc0000u);
    return;
}
void f_4133708(Cpu *c) {
    FN_ENTER(0x4133708ull);
L_4133708:;
    g_st8_u(c, 0x1fu);
    g_st32_u(c, 0xc001fu);
    return;
}
void f_4133714(Cpu *c) {
    FN_ENTER(0x4133714ull);
L_4133714:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4133728ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4133744; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4133734ull; f_42bfb8c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4133744:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413375cull; f_42c293c(c);
    TAIL_CALL(f_413375c(c));
}
void f_413375c(Cpu *c) {
    FN_ENTER(0x413375cull);
L_413375c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4133770ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4133784; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c89cc(c));
L_4133784:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413379cull; f_42c293c(c);
    TAIL_CALL(f_413379c(c));
}
void f_413379c(Cpu *c) {
    FN_ENTER(0x413379cull);
L_413379c:;
    TAIL_CALL(f_42cc0ac(c));
}
void f_41337a0(Cpu *c) {
    FN_ENTER(0x41337a0ull);
L_41337a0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41337ccull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4133814; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41337d8ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4133814; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 18) & 0x3fffffffffffull);
    if (c->x[8] == 0) { goto L_4133814; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41337fcull; f_42c6fcc(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4133814:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413382cull; f_42c293c(c);
    TAIL_CALL(f_413382c(c));
}
void f_413382c(Cpu *c) {
    FN_ENTER(0x413382cull);
L_413382c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4133838ull; f_42ca1ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4133844(Cpu *c) {
    FN_ENTER(0x4133844ull);
L_4133844:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4133868ull; f_42c8a8c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4133878(Cpu *c) {
    FN_ENTER(0x4133878ull);
L_4133878:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4133888ull; f_42cd4ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_413389c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_413389c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41338bcull; f_42c0c6c(c);
    TAIL_CALL(f_41338bc(c));
}
void f_41338bc(Cpu *c) {
    FN_ENTER(0x41338bcull);
L_41338bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41338c8ull; f_42cc0ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41338d4(Cpu *c) {
    FN_ENTER(0x41338d4ull);
L_41338d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41338e0ull; f_42c07ac(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41338f4(Cpu *c) {
    FN_ENTER(0x41338f4ull);
L_41338f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4133900ull; f_42cce3c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4133914(Cpu *c) {
    FN_ENTER(0x4133914ull);
L_4133914:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4133920ull; f_42cb16c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4133934(Cpu *c) {
    FN_ENTER(0x4133934ull);
L_4133934:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4133940ull; f_42c189c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413394c(Cpu *c) {
    FN_ENTER(0x413394cull);
L_413394c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4133968ull; f_42c00ec(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_413397c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_413397c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x413399cull; f_42c0c6c(c);
    TAIL_CALL(f_413399c(c));
}
void f_413399c(Cpu *c) {
    FN_ENTER(0x413399cull);
L_413399c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41339a8ull; f_42bc59c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41339b4(Cpu *c) {
    FN_ENTER(0x41339b4ull);
L_41339b4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41339d0ull; f_42c896c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41339e4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41339e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4133a04ull; f_42c0c6c(c);
    TAIL_CALL(f_4133a04(c));
}
void f_4133a04(Cpu *c) {
    FN_ENTER(0x4133a04ull);
L_4133a04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4133a10ull; f_42c270c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4133a1c(Cpu *c) {
    FN_ENTER(0x4133a1cull);
L_4133a1c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4133a40ull; f_42cbb9c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4133a54; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4133a54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4133a74ull; f_42c0c6c(c);
    TAIL_CALL(f_4133a74(c));
}
void f_4133a74(Cpu *c) {
    FN_ENTER(0x4133a74ull);
L_4133a74:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4133a88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_4133a88:;
    return;
}
void f_4133a8c(Cpu *c) {
    FN_ENTER(0x4133a8cull);
L_4133a8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133aa4ull; f_42c54ec(c);
    c->x[20] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fa88u);
    if ((uint32_t)c->x[8] != 0) { goto L_4133ae0; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4133ac8ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133ae0; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4133ad8ull; f_42c155c(c);
    c->x[19] = (uint32_t)(0xe8du);
    if ((uint32_t)c->x[0] != 0) { goto L_4133af0; }
L_4133ae0:;
    g_ld32_u(c, 0x1fa88u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fa88u);
L_4133af0:;
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133afcull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4133b0c(Cpu *c) {
    FN_ENTER(0x4133b0cull);
L_4133b0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x469cf18ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4133b28ull; f_42c54ec(c);
    g_ld32_r(c, 8, 0x46f81f8u);
    g_addsub_is(c, 0x91fu);
    g_mov64(c, 0x260u);
    g_csel(c, 0x207ff4u);
    c->x[30] = 0x4133b40ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4133b50(Cpu *c) {
    FN_ENTER(0x4133b50ull);
L_4133b50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133b64ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1f909u);
    if ((uint32_t)c->x[9] == 0) { goto L_4133b9c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1f909u);
    if ((uint32_t)c->x[9] != 0) { goto L_4133b9c; }
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x51fu);
    if (c->x[0] == 0) { goto L_4133b9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4133b9cu);
L_4133b9c:;
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133ba8ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4133bb4(Cpu *c) {
    FN_ENTER(0x4133bb4ull);
L_4133bb4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133bd4ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4133c18; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4133bf8ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133c0c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4133c08ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4133c58; }
L_4133c0c:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_4133c18:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4133c34u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133c44ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4133c58:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4133c80ull; f_42c0c6c(c);
    TAIL_CALL(f_4133c80(c));
}
void f_4133c80(Cpu *c) {
    FN_ENTER(0x4133c80ull);
L_4133c80:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133ca0ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4133ce4; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4133cc4ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133cd8; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4133cd4ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4133d24; }
L_4133cd8:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_4133ce4:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4133d00u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133d10ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4133d24:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4133d4cull; f_42c0c6c(c);
    TAIL_CALL(f_4133d4c(c));
}
void f_4133d4c(Cpu *c) {
    FN_ENTER(0x4133d4cull);
L_4133d4c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133d6cull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4133db0; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4133d90ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133da4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4133da0ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4133df0; }
L_4133da4:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_4133db0:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4133dccu);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133ddcull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4133df0:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4133e18ull; f_42c0c6c(c);
    TAIL_CALL(f_4133e18(c));
}
void f_4133e18(Cpu *c) {
    FN_ENTER(0x4133e18ull);
L_4133e18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133e38ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4133e7c; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4133e5cull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133e70; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4133e6cull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4133ebc; }
L_4133e70:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_4133e7c:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4133e98u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133ea8ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4133ebc:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4133ee4ull; f_42c0c6c(c);
    TAIL_CALL(f_4133ee4(c));
}
void f_4133ee4(Cpu *c) {
    FN_ENTER(0x4133ee4ull);
L_4133ee4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x17u);
    c->x[0] = 0x469cf18ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4133f20ull; f_42c54ec(c);
    c->x[25] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fb28u);
    if ((uint32_t)c->x[8] != 0) { goto L_4133f64; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8118u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4133f44ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4133f58; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4133f54ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4133fc0; }
L_4133f58:;
    g_ld32_u(c, 0x1fb28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fb28u);
L_4133f64:;
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x103e1u);
    g_stp64_d(c, 0x57ed7u);
    g_addi64(c, 0x3e2u);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x17e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4133f90u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4133fa0ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_4133fc0:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x13e8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4133fe8ull; f_42c0c6c(c);
    TAIL_CALL(f_4133fe8(c));
}
void f_4133fe8(Cpu *c) {
    FN_ENTER(0x4133fe8ull);
L_4133fe8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x469cf18ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x4134010ull; f_42c54ec(c);
    c->x[22] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fac8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4134054; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4134034ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4134048; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4134044ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413409c; }
L_4134048:;
    g_ld32_u(c, 0x1fac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fac8u);
L_4134054:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4134074u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134084ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_413409c:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41340c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41340c4(c));
}
void f_41340c4(Cpu *c) {
    FN_ENTER(0x41340c4ull);
L_41340c4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41340f4ull; f_42c54ec(c);
    c->x[23] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4134138; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8116u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4134118ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_413412c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4134128ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4134190; }
L_413412c:;
    g_ld32_u(c, 0x1fae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fae8u);
L_4134138:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x413415cu);
    g_ld32_u(c, 0xbe8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    g_st32_u(c, 0x268u);
    c->x[30] = 0x4134174ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4134190:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41341b8ull; f_42c0c6c(c);
    TAIL_CALL(f_41341b8(c));
}
void f_41341b8(Cpu *c) {
    FN_ENTER(0x41341b8ull);
L_41341b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x469cf18ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x41341e0ull; f_42c54ec(c);
    c->x[22] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fac8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4134224; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4134204ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4134218; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4134214ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413426c; }
L_4134218:;
    g_ld32_u(c, 0x1fac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fac8u);
L_4134224:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4134244u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134254ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_413426c:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4134294ull; f_42c0c6c(c);
    TAIL_CALL(f_4134294(c));
}
void f_4134294(Cpu *c) {
    FN_ENTER(0x4134294ull);
L_4134294:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41342c4ull; f_42c54ec(c);
    c->x[23] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4134308; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8116u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41342e8ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41342fc; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41342f8ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4134360; }
L_41342fc:;
    g_ld32_u(c, 0x1fae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fae8u);
L_4134308:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x413432cu);
    g_ld32_u(c, 0xbe8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    g_st32_u(c, 0x268u);
    c->x[30] = 0x4134344ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4134360:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4134388ull; f_42c0c6c(c);
    TAIL_CALL(f_4134388(c));
}
void f_4134388(Cpu *c) {
    FN_ENTER(0x4134388ull);
L_4134388:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x41343a8ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41343ec; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41343ccull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41343e0; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41343dcull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413442c; }
L_41343e0:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_41343ec:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4134408u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134418ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_413442c:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4134454ull; f_42c0c6c(c);
    TAIL_CALL(f_4134454(c));
}
void f_4134454(Cpu *c) {
    FN_ENTER(0x4134454ull);
L_4134454:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    g_mov64(c, 0x34u);
    c->x[30] = 0x413447cull; f_42c54ec(c);
    c->x[22] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fac8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41344c0; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41344a0ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41344b4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41344b0ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4134510; }
L_41344b4:;
    g_ld32_u(c, 0x1fac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fac8u);
L_41344c0:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41344e0u);
    g_ld32_u(c, 0x3e8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    g_st32_u(c, 0x268u);
    c->x[30] = 0x41344f8ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4134510:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4134538ull; f_42c0c6c(c);
    TAIL_CALL(f_4134538(c));
}
void f_4134538(Cpu *c) {
    FN_ENTER(0x4134538ull);
L_4134538:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134558ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413459c; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413457cull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4134590; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413458cull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41345dc; }
L_4134590:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_413459c:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41345b8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x41345c8ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41345dc:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4134604ull; f_42c0c6c(c);
    TAIL_CALL(f_4134604(c));
}
void f_4134604(Cpu *c) {
    FN_ENTER(0x4134604ull);
L_4134604:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    g_mov64(c, 0x34u);
    c->x[30] = 0x413462cull; f_42c54ec(c);
    c->x[22] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fac8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4134670; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4134650ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4134664; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4134660ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41346c0; }
L_4134664:;
    g_ld32_u(c, 0x1fac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fac8u);
L_4134670:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x4134690u);
    g_ld32_u(c, 0x3e8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    g_st32_u(c, 0x268u);
    c->x[30] = 0x41346a8ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41346c0:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41346e8ull; f_42c0c6c(c);
    TAIL_CALL(f_41346e8(c));
}
void f_41346e8(Cpu *c) {
    FN_ENTER(0x41346e8ull);
L_41346e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134708ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_413474c; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413472cull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4134740; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413473cull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413478c; }
L_4134740:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_413474c:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4134768u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134778ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_413478c:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41347b4ull; f_42c0c6c(c);
    TAIL_CALL(f_41347b4(c));
}
void f_41347b4(Cpu *c) {
    FN_ENTER(0x41347b4ull);
L_41347b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x41347d4ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4134818; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41347f8ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_413480c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4134808ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4134858; }
L_413480c:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_4134818:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4134834u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134844ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4134858:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4134880ull; f_42c0c6c(c);
    TAIL_CALL(f_4134880(c));
}
void f_4134880(Cpu *c) {
    FN_ENTER(0x4134880ull);
L_4134880:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x41348a0ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1faa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41348e4; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41348c4ull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41348d8; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41348d4ull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4134924; }
L_41348d8:;
    g_ld32_u(c, 0x1faa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1faa8u);
L_41348e4:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4134900u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134910ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4134924:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x413494cull; f_42c0c6c(c);
    TAIL_CALL(f_413494c(c));
}
void f_413494c(Cpu *c) {
    FN_ENTER(0x413494cull);
L_413494c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x4134968ull; f_42c54ec(c);
    c->x[20] = (uint64_t)(0x46f8000ull);
    g_ld32_u(c, 0x1fa88u);
    if ((uint32_t)c->x[8] != 0) { goto L_41349ac; }
    c->x[8] = 0x46f81f8ull;
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413498cull; f_42c155c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41349a0; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413499cull; f_42c155c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41349e8; }
L_41349a0:;
    g_ld32_u(c, 0x1fa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1fa88u);
L_41349ac:;
    c->x[8] = 0x46f81f8ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x41349c4u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = 0x469cf18ull;
    c->x[30] = 0x41349d4ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41349e8:;
    c->x[0] = 0x45afd9bull;
    c->x[8] = (uint32_t)(0xe8du);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4134a10ull; f_42c0c6c(c);
    TAIL_CALL(f_4134a10(c));
}
void f_4134a10(Cpu *c) {
    FN_ENTER(0x4134a10ull);
L_4134a10:;
    c->x[1] = 0x46f81f8ull;
    c->x[0] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x8cc3fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x10800u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_4134a30(Cpu *c) {
    FN_ENTER(0x4134a30ull);
L_4134a30:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x108du);
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_4134a84; }
    if ((uint32_t)c->x[1] != 0) { goto L_4134aa8; }
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x4134a60ull; f_42c0bcc(c);
    c->x[1] = 0x4595ef3ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4134a70ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4134a78ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_4134aa8; }
    g_ld32_u(c, 0x3f6u);
    goto L_4134ab4;
L_4134a84:;
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4134a8cull; f_42c0bcc(c);
    c->x[1] = 0x4595ef9ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4134a9cull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4134aa4ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_4134ab0; }
L_4134aa8:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4134b54;
L_4134ab0:;
    g_ld32_u(c, 0xbf6u);
L_4134ab4:;
    c->x[20] = 0x46f8210ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4134ac8ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4134ad4ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4134ae0ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4134b10; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x469cf38ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xd0108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4134b10:;
    if (c->x[20] == 0) { goto L_4134b24; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4134b24u);
L_4134b24:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_4134b3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4134b3cu);
L_4134b3c:;
    if (c->x[20] == 0) { goto L_4134b50; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4134b50u);
L_4134b50:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4134b54:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4134b68(Cpu *c) {
    FN_ENTER(0x4134b68ull);
L_4134b68:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4134b70(Cpu *c) {
    FN_ENTER(0x4134b70ull);
L_4134b70:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4134b90ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4134c1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4134c1c; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4134bf4; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4134bacull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4134bd0ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4134bdcull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4134becull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4134bf4ull; f_42caecc(c);
L_4134bf4:;
    c->x[21] = 0x46f8210ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4134c08ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4134c14ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4134c1cull; f_42bd2ec(c);
L_4134c1c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4134c30(Cpu *c) {
    FN_ENTER(0x4134c30ull);
L_4134c30:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4134c38(Cpu *c) {
    FN_ENTER(0x4134c38ull);
L_4134c38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4134c50ull; f_42caf5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134c5c(Cpu *c) {
    FN_ENTER(0x4134c5cull);
L_4134c5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4134c74ull; f_42be9dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134c80(Cpu *c) {
    FN_ENTER(0x4134c80ull);
L_4134c80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x4134c94ull; f_42cb0fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134ca0(Cpu *c) {
    FN_ENTER(0x4134ca0ull);
L_4134ca0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x4134cb8ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134cc4(Cpu *c) {
    FN_ENTER(0x4134cc4ull);
L_4134cc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldp64_d(c, 0x10883u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x4134cecull; f_42c18cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134cf8(Cpu *c) {
    FN_ENTER(0x4134cf8ull);
L_4134cf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[4] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4134d1cull; f_42cc08c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134d28(Cpu *c) {
    FN_ENTER(0x4134d28ull);
L_4134d28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x15u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    c->x[5] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4134d4cull; f_42be09c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134d58(Cpu *c) {
    FN_ENTER(0x4134d58ull);
L_4134d58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x108u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    c->x[5] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4134d7cull; f_42c54bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134d88(Cpu *c) {
    FN_ENTER(0x4134d88ull);
L_4134d88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x108u);
    c->x[5] = (uint32_t)(0u | 0x10u);
    c->x[6] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x104u);
    c->x[30] = 0x4134dacull; f_42cca0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134db8(Cpu *c) {
    FN_ENTER(0x4134db8ull);
L_4134db8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4134dd0ull; f_42caf5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134ddc(Cpu *c) {
    FN_ENTER(0x4134ddcull);
L_4134ddc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x29u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4134df4ull; f_42c814c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134e00(Cpu *c) {
    FN_ENTER(0x4134e00ull);
L_4134e00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x2au);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4134e18ull; f_42caf5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134e24(Cpu *c) {
    FN_ENTER(0x4134e24ull);
L_4134e24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x2bu);
    c->x[3] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4134e3cull; f_42c814c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134e48(Cpu *c) {
    FN_ENTER(0x4134e48ull);
L_4134e48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x10000u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x32u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2bf0u);
    c->x[30] = 0x4134e64ull; f_42c4a0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134e70(Cpu *c) {
    FN_ENTER(0x4134e70ull);
L_4134e70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x10000u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x3cu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2bf0u);
    c->x[30] = 0x4134e8cull; f_42c4a0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134e98(Cpu *c) {
    FN_ENTER(0x4134e98ull);
L_4134e98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x10000u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x3du);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2bf0u);
    c->x[30] = 0x4134eb4ull; f_42c9ecc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134ec0(Cpu *c) {
    FN_ENTER(0x4134ec0ull);
L_4134ec0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3eu);
    c->x[30] = 0x4134ed4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4134ee0(Cpu *c) {
    FN_ENTER(0x4134ee0ull);
L_4134ee0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4134ef0(Cpu *c) {
    FN_ENTER(0x4134ef0ull);
L_4134ef0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4134ef8(Cpu *c) {
    FN_ENTER(0x4134ef8ull);
L_4134ef8:;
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
    c->x[30] = 0x4134f24ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x37c108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4134f64; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4134f64:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4134f8cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413501c; }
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
    c->x[30] = 0x4134fc4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_413501c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4134fd4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135038; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4135014; }
    g_ld32_u(c, 0x900u);
    goto L_413501c;
L_4135014:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_413501c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4135038:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135050ull; f_42c293c(c);
    TAIL_CALL(f_4135050(c));
}
void f_4135050(Cpu *c) {
    FN_ENTER(0x4135050ull);
L_4135050:;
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
    c->x[30] = 0x413507cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x3b4108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41350bc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41350bc:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x41350e4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135174; }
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
    c->x[30] = 0x413511cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135174; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x413512cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135190; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413516c; }
    g_ld32_u(c, 0x900u);
    goto L_4135174;
L_413516c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4135174:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4135190:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41351a8ull; f_42c293c(c);
    TAIL_CALL(f_41351a8(c));
}
void f_41351a8(Cpu *c) {
    FN_ENTER(0x41351a8ull);
L_41351a8:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41351ccull; f_42bf2bc(c);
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
    c->x[30] = 0x4135204ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135270; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4135214ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135288; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4135268; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4135270; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_4135270;
L_4135268:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4135270:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_4135288:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41352a0ull; f_42c293c(c);
    TAIL_CALL(f_41352a0(c));
}
void f_41352a0(Cpu *c) {
    FN_ENTER(0x41352a0ull);
L_41352a0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x415u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3au);
    c->x[30] = 0x41352dcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x9u);
    g_addi64(c, 0x3ec108u);
    g_stp64_d(c, 0xed7668u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413531c; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_413531c:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x587a3u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17f3au);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x413534cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41353e0; }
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
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    g_st32_u(c, 0x1114u);
    c->x[30] = 0x4135388ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41353e0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4135398ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135400; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41353d8; }
    g_ld32_u(c, 0x900u);
    goto L_41353e0;
L_41353d8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41353e0:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_4135400:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135418ull; f_42c293c(c);
    TAIL_CALL(f_4135418(c));
}
void f_4135418(Cpu *c) {
    FN_ENTER(0x4135418ull);
L_4135418:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x414u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[30] = 0x4135450ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x424108u);
    g_stp64_d(c, 0xed7668u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4135490; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_4135490:;
    c->x[8] = (uint64_t)(0x1500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x16ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    g_ldst_s(c, 0x1c80fa8u);
    g_addi64(c, 0x387a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37f19u);
    g_stp64_d(c, 0x77ed7u);
    c->x[30] = 0x41354c0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135550; }
    g_ldp64_d(c, 0xed7509u);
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
    c->x[30] = 0x41354f8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135550; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4135508ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135570; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4135548; }
    g_ld32_u(c, 0x900u);
    goto L_4135550;
L_4135548:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4135550:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_4135570:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135588ull; f_42c293c(c);
    TAIL_CALL(f_4135588(c));
}
void f_4135588(Cpu *c) {
    FN_ENTER(0x4135588ull);
L_4135588:;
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
    c->x[30] = 0x41355c4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x45c108u);
    g_stp64_d(c, 0xed7688u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4135604; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_4135604:;
    c->x[8] = (uint64_t)(0x1500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x16ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x587a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17f3au);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x4135634ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41356d0; }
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
    c->x[30] = 0x413566cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41356d0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413567cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41356f0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41356c8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41356d0; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_41356d0;
L_41356c8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41356d0:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41356f0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135708ull; f_42c293c(c);
    TAIL_CALL(f_4135708(c));
}
void f_4135708(Cpu *c) {
    FN_ENTER(0x4135708ull);
L_4135708:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x414u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[30] = 0x4135740ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x494108u);
    g_stp64_d(c, 0xed7668u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4135780; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_4135780:;
    c->x[8] = (uint64_t)(0x1500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x16ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    g_ldst_s(c, 0x1c80fa8u);
    g_addi64(c, 0x387a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37f19u);
    g_stp64_d(c, 0x77ed7u);
    c->x[30] = 0x41357b0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135840; }
    g_ldp64_d(c, 0xed7509u);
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
    c->x[30] = 0x41357e8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135840; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41357f8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135860; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4135838; }
    g_ld32_u(c, 0x900u);
    goto L_4135840;
L_4135838:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4135840:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_4135860:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135878ull; f_42c293c(c);
    TAIL_CALL(f_4135878(c));
}
void f_4135878(Cpu *c) {
    FN_ENTER(0x4135878ull);
L_4135878:;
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
    c->x[30] = 0x41358b4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x4cc108u);
    g_stp64_d(c, 0xed7688u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41358f4; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_41358f4:;
    c->x[8] = (uint64_t)(0x1500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x16ull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x587a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17f3au);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x4135924ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41359c0; }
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
    c->x[30] = 0x413595cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41359c0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413596cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41359e0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41359b8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41359c0; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_41359c0;
L_41359b8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41359c0:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41359e0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41359f8ull; f_42c293c(c);
    TAIL_CALL(f_41359f8(c));
}
void f_41359f8(Cpu *c) {
    FN_ENTER(0x41359f8ull);
L_41359f8:;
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
    c->x[30] = 0x4135a28ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x504108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4135a68; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4135a68:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x4135a90ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135b2c; }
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
    c->x[30] = 0x4135ac8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135b2c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4135ad8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135b48; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4135b24; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4135b2c; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4135b2c;
L_4135b24:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4135b2c:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4135b48:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135b60ull; f_42c293c(c);
    TAIL_CALL(f_4135b60(c));
}
void f_4135b60(Cpu *c) {
    FN_ENTER(0x4135b60ull);
L_4135b60:;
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
    c->x[30] = 0x4135b8cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x53c108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4135bcc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4135bcc:;
    c->x[8] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4135bf4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135c84; }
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
    c->x[30] = 0x4135c2cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135c84; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4135c3cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135ca0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4135c7c; }
    g_ld32_u(c, 0x900u);
    goto L_4135c84;
L_4135c7c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4135c84:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4135ca0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135cb8ull; f_42c293c(c);
    TAIL_CALL(f_4135cb8(c));
}
void f_4135cb8(Cpu *c) {
    FN_ENTER(0x4135cb8ull);
L_4135cb8:;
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
    c->x[30] = 0x4135ce4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x574108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4135d24; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4135d24:;
    c->x[8] = (uint32_t)(0x15u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4135d4cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135ddc; }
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
    c->x[30] = 0x4135d84ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4135ddc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4135d94ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4135df8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4135dd4; }
    g_ld32_u(c, 0x900u);
    goto L_4135ddc;
L_4135dd4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4135ddc:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4135df8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4135e10ull; f_42c293c(c);
    TAIL_CALL(f_4135e10(c));
}
void f_4135e10(Cpu *c) {
    FN_ENTER(0x4135e10ull);
L_4135e10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46f8210ull;
    c->x[8] = (uint64_t)(0x46f8000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2091fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4135e3cull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_4135e58(Cpu *c) {
    FN_ENTER(0x4135e58ull);
L_4135e58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x469d0f8ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4135e74ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46fc000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x90109u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4135e90(Cpu *c) {
    FN_ENTER(0x4135e90ull);
L_4135e90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x469d0f8ull;
    c->x[30] = 0x4135ea4ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_ld8_u(c, 0x90109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4135ec0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x90109u);
    c->x[30] = 0x4135ebcull; f_42c141c(c);
    c->x[30] = 0x4135ec0ull; f_42c863c(c);
L_4135ec0:;
    c->x[0] = 0x469d0f8ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4135ed0(Cpu *c) {
    FN_ENTER(0x4135ed0ull);
L_4135ed0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4135ee4ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4135ef4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4135f08; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4135f08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4135f28ull; f_42c0c6c(c);
    TAIL_CALL(f_4135f28(c));
}
void f_4135f28(Cpu *c) {
    FN_ENTER(0x4135f28ull);
L_4135f28:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4135f38ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4135f48u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4135f5c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4135f5c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4135f7cull; f_42c0c6c(c);
    TAIL_CALL(f_4135f7c(c));
}
void f_4135f7c(Cpu *c) {
    FN_ENTER(0x4135f7cull);
L_4135f7c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4135f8cull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x4135f98u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4135fac; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4135fac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4135fccull; f_42c0c6c(c);
    TAIL_CALL(f_4135fcc(c));
}
void f_4135fcc(Cpu *c) {
    FN_ENTER(0x4135fccull);
L_4135fcc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4135fdcull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4135fecu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136000; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4136000:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136020ull; f_42c0c6c(c);
    TAIL_CALL(f_4136020(c));
}
void f_4136020(Cpu *c) {
    FN_ENTER(0x4136020ull);
L_4136020:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4136030ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x413603cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136050; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4136050:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136070ull; f_42c0c6c(c);
    TAIL_CALL(f_4136070(c));
}
void f_4136070(Cpu *c) {
    FN_ENTER(0x4136070ull);
L_4136070:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4136080ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4136090u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41360a4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41360a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41360c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41360c4(c));
}
void f_41360c4(Cpu *c) {
    FN_ENTER(0x41360c4ull);
L_41360c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41360d4ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41360e4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41360f8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41360f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136118ull; f_42c0c6c(c);
    TAIL_CALL(f_4136118(c));
}
void f_4136118(Cpu *c) {
    FN_ENTER(0x4136118ull);
L_4136118:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1fc03bfu);
    g_ldst_s(c, 0x1f803bfu);
    c->x[30] = 0x4136138ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    rt_blr(c, 8, 0x413614cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41361b4; }
    g_ldst_s(c, 0x1fc23a8u);
    if (c->x[8] == 0) { goto L_41361d4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xa93fu);
    if (COND_HI(c)) { goto L_4136178; }
    c->x[9] = 0x45965b0ull;
    g_ldst_x(c, 0x5b2128u);
    goto L_413617c;
L_4136178:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_413617c:;
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1f823a8u);
    g_addsub_is(c, 0xad1fu);
    if (COND_HI(c)) { goto L_413619c; }
    c->x[9] = 0x45965b0ull;
    g_ldst_x(c, 0x5b2128u);
    goto L_41361a0;
L_413619c:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_41361a0:;
    g_st32_u(c, 0x668u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_41361b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41361d4ull; f_42c0c6c(c);
L_41361d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41361ecull; f_42c293c(c);
    TAIL_CALL(f_41361ec(c));
}
void f_41361ec(Cpu *c) {
    FN_ENTER(0x41361ecull);
L_41361ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4136200ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x4136210u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136224; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4136224:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136244ull; f_42c0c6c(c);
    TAIL_CALL(f_4136244(c));
}
void f_4136244(Cpu *c) {
    FN_ENTER(0x4136244ull);
L_4136244:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4136254ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4136264u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136284; }
    g_ldst_s(c, 0x1fc1ba8u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x203ffu);
    return;
L_4136284:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41362a4ull; f_42c0c6c(c);
    TAIL_CALL(f_41362a4(c));
}
void f_41362a4(Cpu *c) {
    FN_ENTER(0x41362a4ull);
L_41362a4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41362b4ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x41362c0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41362d4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41362d4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41362f4ull; f_42c0c6c(c);
    TAIL_CALL(f_41362f4(c));
}
void f_41362f4(Cpu *c) {
    FN_ENTER(0x41362f4ull);
L_41362f4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46fc250ull;
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4136318ull; f_42c54ec(c);
    g_ld64_u(c, 0x688u);
    if (c->x[8] != 0) { goto L_4136340; }
    c->x[30] = 0x4136324ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x4136334u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_413635c; }
    g_ld64_u(c, 0x688u);
L_4136340:;
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x688u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_413635c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x413637cull; f_42c0c6c(c);
    TAIL_CALL(f_413637c(c));
}
void f_413637c(Cpu *c) {
    FN_ENTER(0x413637cull);
L_413637c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46fc250ull;
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41363a0ull; f_42c54ec(c);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_41363d0; }
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x688u);
    if (c->x[8] != 0) { goto L_41363d0; }
    c->x[30] = 0x41363b8ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x41363c8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41363e4; }
L_41363d0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_41363e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136404ull; f_42c0c6c(c);
    TAIL_CALL(f_4136404(c));
}
void f_4136404(Cpu *c) {
    FN_ENTER(0x4136404ull);
L_4136404:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46fc250ull;
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x104a7fu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413642cull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_413644c(Cpu *c) {
    FN_ENTER(0x413644cull);
L_413644c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0x92220000u);
    c->x[21] = (uint32_t)(0x20000u);
    c->x[22] = (uint32_t)(0u | 0x10001u);
    c->x[8] = (uint64_t)(0x4596000ull);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x7u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x3u);
    c->x[23] = (uint32_t)((uint32_t)c->x[22] + 0x10000u);
    g_addi64(c, 0x5d8108u);
    g_addsub_rs(c, 0x15e7fu);
    if (COND_EQ(c)) { goto L_4136518; }
    g_addsub_is(c, 0x21a7fu);
    if (COND_NE(c)) { goto L_413649c; }
    g_addi64(c, 0x8108u);
    goto L_4136518;
L_413649c:;
    g_addsub_rs(c, 0x15a7fu);
    if (COND_NE(c)) { goto L_41364ac; }
    g_addi64(c, 0x10108u);
    goto L_4136518;
L_41364ac:;
    g_addsub_rs(c, 0x1567fu);
    if (COND_NE(c)) { goto L_41364bc; }
    g_addi64(c, 0x18108u);
    goto L_4136518;
L_41364bc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_41364d0; }
    g_addi64(c, 0x20108u);
    goto L_4136518;
L_41364d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_41364e4; }
    g_addi64(c, 0x28108u);
    goto L_4136518;
L_41364e4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x3u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_41364f8; }
    g_addi64(c, 0x30108u);
    goto L_4136518;
L_41364f8:;
    g_addsub_rs(c, 0x1527fu);
    if (COND_NE(c)) { goto L_4136508; }
    g_addi64(c, 0x38108u);
    goto L_4136518;
L_4136508:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_41365e4; }
    g_addi64(c, 0x40108u);
L_4136518:;
    g_ld32_u(c, 0x501u);
    if ((uint32_t)c->x[1] == 0) { goto L_41365e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4136528ull; f_42bd6ac(c);
    c->x[8] = 0x45965d8ull;
    g_addsub_rs(c, 0x15e7fu);
    if (COND_EQ(c)) { goto L_41365c4; }
    g_addsub_is(c, 0x21a7fu);
    if (COND_NE(c)) { goto L_4136548; }
    g_addi64(c, 0x8108u);
    goto L_41365c4;
L_4136548:;
    g_addsub_rs(c, 0x15a7fu);
    if (COND_NE(c)) { goto L_4136558; }
    g_addi64(c, 0x10108u);
    goto L_41365c4;
L_4136558:;
    g_addsub_rs(c, 0x1567fu);
    if (COND_NE(c)) { goto L_4136568; }
    g_addi64(c, 0x18108u);
    goto L_41365c4;
L_4136568:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_413657c; }
    g_addi64(c, 0x20108u);
    goto L_41365c4;
L_413657c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_4136590; }
    g_addi64(c, 0x28108u);
    goto L_41365c4;
L_4136590:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x3u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_41365a4; }
    g_addi64(c, 0x30108u);
    goto L_41365c4;
L_41365a4:;
    g_addsub_rs(c, 0x1527fu);
    if (COND_NE(c)) { goto L_41365b4; }
    g_addi64(c, 0x38108u);
    goto L_41365c4;
L_41365b4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_41365e4; }
    g_addi64(c, 0x40108u);
L_41365c4:;
    g_ld32_u(c, 0x501u);
    if ((uint32_t)c->x[1] == 0) { goto L_41365e4; }
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42bd6ac(c));
L_41365e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41365fcull; f_42c293c(c);
    TAIL_CALL(f_41365fc(c));
}
void f_41365fc(Cpu *c) {
    FN_ENTER(0x41365fcull);
L_41365fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x45965c8ull;
    if ((uint32_t)c->x[0] == 0) { goto L_413661c; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_41366ec; }
    g_addi64(c, 0x8108u);
L_413661c:;
    g_ld32_u(c, 0x500u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_41366ec; }
    c->x[9] = (uint32_t)(0u | 0x10001u);
    c->x[8] = (uint64_t)(0x4596000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x10000u);
    g_addi64(c, 0x5d8108u);
    g_addsub_rs(c, 0x1283fu);
    if (COND_EQ(c)) { goto L_41366dc; }
    g_addsub_is(c, 0x2183fu);
    if (COND_NE(c)) { goto L_4136650; }
    g_addi64(c, 0x8108u);
    goto L_41366dc;
L_4136650:;
    g_addsub_rs(c, 0x1243fu);
    if (COND_NE(c)) { goto L_4136660; }
    g_addi64(c, 0x10108u);
    goto L_41366dc;
L_4136660:;
    c->x[9] = (uint32_t)(0x20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1243fu);
    if (COND_NE(c)) { goto L_4136678; }
    g_addi64(c, 0x18108u);
    goto L_41366dc;
L_4136678:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1283fu);
    if (COND_NE(c)) { goto L_413668c; }
    g_addi64(c, 0x20108u);
    goto L_41366dc;
L_413668c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_addsub_rs(c, 0x1283fu);
    if (COND_NE(c)) { goto L_41366a0; }
    g_addi64(c, 0x28108u);
    goto L_41366dc;
L_41366a0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x3u);
    g_addsub_rs(c, 0x1243fu);
    if (COND_NE(c)) { goto L_41366b4; }
    g_addi64(c, 0x30108u);
    goto L_41366dc;
L_41366b4:;
    c->x[9] = (uint32_t)(0x92220000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7u);
    g_addsub_rs(c, 0x1243fu);
    if (COND_NE(c)) { goto L_41366cc; }
    g_addi64(c, 0x38108u);
    goto L_41366dc;
L_41366cc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1243fu);
    if (COND_NE(c)) { goto L_41366ec; }
    g_addi64(c, 0x40108u);
L_41366dc:;
    g_ld32_u(c, 0x501u);
    if ((uint32_t)c->x[1] == 0) { goto L_41366ec; }
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bd6ac(c));
L_41366ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4136704ull; f_42c293c(c);
    TAIL_CALL(f_4136704(c));
}
void f_4136704(Cpu *c) {
    FN_ENTER(0x4136704ull);
L_4136704:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x45965c8ull;
    if ((uint32_t)c->x[0] == 0) { goto L_4136728; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_4136804; }
    g_addi64(c, 0x8108u);
L_4136728:;
    g_ld32_u(c, 0x500u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_4136804; }
    c->x[19] = (uint32_t)(0u | 0x10001u);
    c->x[30] = 0x413673cull; f_42bd3ec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x10000u);
    g_addsub_rs(c, 0x1201fu);
    c->x[8] = 0x45965d8ull;
    if (COND_EQ(c)) { goto L_41367ec; }
    g_addsub_is(c, 0x2181fu);
    if (COND_NE(c)) { goto L_4136760; }
    g_addi64(c, 0x8108u);
    goto L_41367ec;
L_4136760:;
    g_addsub_rs(c, 0x14c1fu);
    if (COND_NE(c)) { goto L_4136770; }
    g_addi64(c, 0x10108u);
    goto L_41367ec;
L_4136770:;
    c->x[9] = (uint32_t)(0x20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_NE(c)) { goto L_4136788; }
    g_addi64(c, 0x18108u);
    goto L_41367ec;
L_4136788:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1281fu);
    if (COND_NE(c)) { goto L_413679c; }
    g_addi64(c, 0x20108u);
    goto L_41367ec;
L_413679c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_addsub_rs(c, 0x1281fu);
    if (COND_NE(c)) { goto L_41367b0; }
    g_addi64(c, 0x28108u);
    goto L_41367ec;
L_41367b0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x3u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_NE(c)) { goto L_41367c4; }
    g_addi64(c, 0x30108u);
    goto L_41367ec;
L_41367c4:;
    c->x[9] = (uint32_t)(0x92220000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_NE(c)) { goto L_41367dc; }
    g_addi64(c, 0x38108u);
    goto L_41367ec;
L_41367dc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_NE(c)) { goto L_41367fc; }
    g_addi64(c, 0x40108u);
L_41367ec:;
    g_ld32_u(c, 0x100u);
L_41367f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41367fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_41367f0;
L_4136804:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413681cull; f_42c293c(c);
    TAIL_CALL(f_413681c(c));
}
void f_413681c(Cpu *c) {
    FN_ENTER(0x413681cull);
L_413681c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = 0x469d118ull;
    c->x[30] = 0x4136838ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_ld8_u(c, 0xa0109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4136930; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa0109u);
    c->x[30] = 0x4136850ull; f_42bd0dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4136930; }
    g_st32_u(c, 0x3ffu);
    g_st8_u(c, 0x13ffu);
    c->x[30] = 0x4136860ull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x4136870u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136958; }
    g_ld32_u(c, 0x3e1u);
    g_ld8_u(c, 0x13e2u);
    c->x[19] = 0x46fc288ull;
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4136894ull; f_42c323c(c);
    g_st8_u(c, 0x13ffu);
    g_st32_u(c, 0x3ffu);
L_413689c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41368a4ull; f_42cb3dc(c);
    c->x[30] = 0x41368a8ull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x41368b8u);
    if ((uint32_t)c->x[0] == 0) { goto L_41368cc; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd00d1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_413689c; }
    goto L_413694c;
L_41368cc:;
    g_ldst_s(c, 0x1f81ba8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_413689c; }
    g_addsub_is(c, 0x1e91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_413689c; }
    c->x[30] = 0x41368e0ull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41368f0u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136958; }
    g_ld8_u(c, 0x23e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_413689c; }
    c->x[30] = 0x4136908ull; f_42c97ac(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x4136914u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136958; }
    c->x[30] = 0x4136920ull; f_42c87dc(c);
    g_ld8_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4136930; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x4136930ull; f_42cae8c(c);
L_4136930:;
    c->x[0] = 0x469d118ull;
    c->x[30] = 0x413693cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_413694c:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4136958ull; f_42c3c7c(c);
L_4136958:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136978ull; f_42c0c6c(c);
    TAIL_CALL(f_4136978(c));
}
void f_4136978(Cpu *c) {
    FN_ENTER(0x4136978ull);
L_4136978:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = 0x469d138ull;
    c->x[30] = 0x4136998ull; f_42c54ec(c);
    c->x[30] = 0x413699cull; f_42cb87c(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_is(c, 0x6a9fu);
    if (COND_HI(c)) { goto L_4136aa4; }
    c->x[9] = 0x4596620ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x41369c0u: goto L_41369c0; case 0x41369d8u: goto L_41369d8; case 0x41369f4u: goto L_41369f4; case 0x4136a2cu: goto L_4136a2c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_41369c0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_41369ec;
L_41369d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
L_41369ec:;
    c->x[2] = (uint32_t)(0u | 0u);
    goto L_4136a0c;
L_41369f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
L_4136a0c:;
    rt_blr(c, 8, 0x4136a10u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136a84; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_4136a60;
L_4136a2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x4136a48u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136a84; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
L_4136a60:;
    rt_blr(c, 8, 0x4136a64u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136a84; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x469d000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x138000u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_4136a84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136aa4ull; f_42c0c6c(c);
L_4136aa4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4136ab8ull; f_42bd54c(c);
    TAIL_CALL(f_4136ab8(c));
}
void f_4136ab8(Cpu *c) {
    FN_ENTER(0x4136ab8ull);
L_4136ab8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4136ac8ull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4136ad8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4136af0; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd00d1fu);
    if (COND_NE(c)) { goto L_4136b00; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4136af4;
L_4136af0:;
    g_ld32_u(c, 0xbe0u);
L_4136af4:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4136b00:;
    g_st32_u(c, 0x3e0u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4136b0cull; f_42c3c7c(c);
    TAIL_CALL(f_4136b0c(c));
}
void f_4136b0c(Cpu *c) {
    FN_ENTER(0x4136b0cull);
L_4136b0c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x4136b1cull; f_42c58ac(c);
    TAIL_CALL(f_4136b1c(c));
}
void f_4136b1c(Cpu *c) {
    FN_ENTER(0x4136b1cull);
L_4136b1c:;
    g_addi64(c, 0x307ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4136b38ull; f_42c58bc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x4136b4cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136b64; }
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_4136b64:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136b84ull; f_42c0c6c(c);
    TAIL_CALL(f_4136b84(c));
}
void f_4136b84(Cpu *c) {
    FN_ENTER(0x4136b84ull);
L_4136b84:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4136ba0ull; f_42c58bc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x4136bb0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136be4; }
    c->x[30] = 0x4136bbcull; f_42c58bc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4136bccu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136bf4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4136be4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_4136c00;
L_4136bf4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_4136c00:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136c14ull; f_42c0c6c(c);
    TAIL_CALL(f_4136c14(c));
}
void f_4136c14(Cpu *c) {
    FN_ENTER(0x4136c14ull);
L_4136c14:;
    g_addsub_is(c, 0x881fu);
    if (COND_GE(c)) { goto L_4136c28; }
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_st32_u(c, 0x2b900u);
    return;
L_4136c28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4136c48ull; f_42c293c(c);
    TAIL_CALL(f_4136c48(c));
}
void f_4136c48(Cpu *c) {
    FN_ENTER(0x4136c48ull);
L_4136c48:;
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_st32_u(c, 0x2b900u);
    return;
}
void f_4136c54(Cpu *c) {
    FN_ENTER(0x4136c54ull);
L_4136c54:;
    c->x[8] = (uint64_t)(0x46fc000ull);
    g_ld32_u(c, 0x2b900u);
    return;
}
void f_4136c60(Cpu *c) {
    FN_ENTER(0x4136c60ull);
L_4136c60:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4136c68(Cpu *c) {
    FN_ENTER(0x4136c68ull);
L_4136c68:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x46fc288ull;
L_4136c80:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4136c88ull; f_42cb3dc(c);
    c->x[30] = 0x4136c8cull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x4136c9cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4136cb0; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd00d1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4136c80; }
    goto L_4136cc8;
L_4136cb0:;
    g_ldst_s(c, 0x1f81ba0u);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4136c80; }
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4136cc8:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4136cd4ull; f_42c3c7c(c);
    TAIL_CALL(f_4136cd4(c));
}
void f_4136cd4(Cpu *c) {
    FN_ENTER(0x4136cd4ull);
L_4136cd4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46fc288ull;
    c->x[30] = 0x4136cf4ull; f_42ce2bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4136d1c; }
    c->x[30] = 0x4136cfcull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x4136d0cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4136d30; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd00d1fu);
    if (COND_NE(c)) { goto L_4136d40; }
L_4136d1c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4136d20:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4136d30:;
    g_ldst_s(c, 0x1f81ba8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_4136d20;
L_4136d40:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4136d4cull; f_42c590c(c);
    TAIL_CALL(f_4136d4c(c));
}
void f_4136d4c(Cpu *c) {
    FN_ENTER(0x4136d4cull);
L_4136d4c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x4136d5cull; f_42c7c6c(c);
    TAIL_CALL(f_4136d5c(c));
}
void f_4136d5c(Cpu *c) {
    FN_ENTER(0x4136d5cull);
L_4136d5c:;
    c->x[0] = 0x46fc288ull;
    return;
}
void f_4136d68(Cpu *c) {
    FN_ENTER(0x4136d68ull);
L_4136d68:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = 0x469d138ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4136d9cull; f_42c54ec(c);
    c->x[30] = 0x4136da0ull; f_42cb87c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    rt_blr(c, 8, 0x4136dbcu);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136e00; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4136dd8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136e10; }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint64_t)(0x469d000ull);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x138000u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_42bd2ec(c));
L_4136e00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    goto L_4136e1c;
L_4136e10:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4136e1c:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136e30ull; f_42c0c6c(c);
    TAIL_CALL(f_4136e30(c));
}
void f_4136e30(Cpu *c) {
    FN_ENTER(0x4136e30ull);
L_4136e30:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4136e40ull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4136e50u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136e68; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4136e68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136e88ull; f_42c0c6c(c);
    TAIL_CALL(f_4136e88(c));
}
void f_4136e88(Cpu *c) {
    FN_ENTER(0x4136e88ull);
L_4136e88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4136e9cull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x4136eacu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136ec0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4136ec0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136ee0ull; f_42c0c6c(c);
    TAIL_CALL(f_4136ee0(c));
}
void f_4136ee0(Cpu *c) {
    FN_ENTER(0x4136ee0ull);
L_4136ee0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4136ef0ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x4136f00u);
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf680u);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4136f24; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4136f24:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136f48ull; f_42c0c6c(c);
    TAIL_CALL(f_4136f48(c));
}
void f_4136f48(Cpu *c) {
    FN_ENTER(0x4136f48ull);
L_4136f48:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4136f58ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x4136f68u);
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf680u);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_4136f8c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4136f8c:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4136fb0ull; f_42c0c6c(c);
    TAIL_CALL(f_4136fb0(c));
}
void f_4136fb0(Cpu *c) {
    FN_ENTER(0x4136fb0ull);
L_4136fb0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4136fc4ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x4136fd4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4136fe8; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4136fe8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137008ull; f_42c0c6c(c);
    TAIL_CALL(f_4137008(c));
}
void f_4137008(Cpu *c) {
    FN_ENTER(0x4137008ull);
L_4137008:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x413701cull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x413702cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137040; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4137040:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137060ull; f_42c0c6c(c);
    TAIL_CALL(f_4137060(c));
}
void f_4137060(Cpu *c) {
    FN_ENTER(0x4137060ull);
L_4137060:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4137070ull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137080u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137098; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137098:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41370b8ull; f_42c0c6c(c);
    TAIL_CALL(f_41370b8(c));
}
void f_41370b8(Cpu *c) {
    FN_ENTER(0x41370b8ull);
L_41370b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41370c8ull; f_42bfa7c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41370d8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41370f0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41370f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137110ull; f_42c0c6c(c);
    TAIL_CALL(f_4137110(c));
}
void f_4137110(Cpu *c) {
    FN_ENTER(0x4137110ull);
L_4137110:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46fc2c0ull;
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4137134ull; f_42c54ec(c);
    g_ld32_u(c, 0x688u);
    if ((uint32_t)c->x[8] != 0) { goto L_4137158; }
    c->x[30] = 0x4137140ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x413714cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137174; }
    g_ld32_u(c, 0x688u);
L_4137158:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x688u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_4137174:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137194ull; f_42c0c6c(c);
    TAIL_CALL(f_4137194(c));
}
void f_4137194(Cpu *c) {
    FN_ENTER(0x4137194ull);
L_4137194:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46fc2c0ull;
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41371b8ull; f_42c54ec(c);
    g_ld32_u(c, 0x688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x688u);
    if ((uint32_t)c->x[8] != 0) { goto L_41371e0; }
    c->x[30] = 0x41371ccull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41371d8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41371f4; }
L_41371e0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_41371f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137214ull; f_42c0c6c(c);
    TAIL_CALL(f_4137214(c));
}
void f_4137214(Cpu *c) {
    FN_ENTER(0x4137214ull);
L_4137214:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4137224ull; f_42cd7ac(c);
    TAIL_CALL(f_4137224(c));
}
void f_4137224(Cpu *c) {
    FN_ENTER(0x4137224ull);
L_4137224:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4137234ull; f_42cd7ac(c);
    TAIL_CALL(f_4137234(c));
}
void f_4137234(Cpu *c) {
    FN_ENTER(0x4137234ull);
L_4137234:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46fc2c0ull;
    c->x[9] = (uint32_t)(0x980000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9680u);
    g_addi64(c, 0x10113u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x509u);
    c->x[30] = 0x413726cull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_413728c(Cpu *c) {
    FN_ENTER(0x413728cull);
L_413728c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x413729cull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41372acu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41372c4; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41372c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41372e4ull; f_42c0c6c(c);
    TAIL_CALL(f_41372e4(c));
}
void f_41372e4(Cpu *c) {
    FN_ENTER(0x41372e4ull);
L_41372e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41372f8ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4137308u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_413731c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_413731c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x413733cull; f_42c0c6c(c);
    TAIL_CALL(f_413733c(c));
}
void f_413733c(Cpu *c) {
    FN_ENTER(0x413733cull);
L_413733c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4137350ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4137360u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137374; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4137374:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137394ull; f_42c0c6c(c);
    TAIL_CALL(f_4137394(c));
}
void f_4137394(Cpu *c) {
    FN_ENTER(0x4137394ull);
L_4137394:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x41373a8ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x41373b4u);
    if ((uint32_t)c->x[0] == 0) { goto L_41373cc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    c->x[30] = 0x41373c4ull; f_42c367c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41373d0;
L_41373cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41373d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41373dc(Cpu *c) {
    FN_ENTER(0x41373dcull);
L_41373dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    c->x[30] = 0x41373fcull; f_42bcbdc(c);
    g_stp64_d(c, 0x17e93u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x4137410u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413741cull; f_42ccf2c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4137430(Cpu *c) {
    FN_ENTER(0x4137430ull);
L_4137430:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    c->x[30] = 0x4137450ull; f_42bcbdc(c);
    g_stp64_d(c, 0x17e93u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x4137464u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4137470ull; f_42ccf2c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4137484(Cpu *c) {
    FN_ENTER(0x4137484ull);
L_4137484:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_41374ac; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    goto L_41374b0;
L_41374ac:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_41374b0:;
    c->x[30] = 0x41374b4ull; f_42bcbdc(c);
    g_stp64_d(c, 0x37e93u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41374c8u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41374e0; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_41374e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137500ull; f_42c0c6c(c);
    TAIL_CALL(f_4137500(c));
}
void f_4137500(Cpu *c) {
    FN_ENTER(0x4137500ull);
L_4137500:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4137514ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137524u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_413753c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_413753c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x413755cull; f_42c0c6c(c);
    TAIL_CALL(f_413755c(c));
}
void f_413755c(Cpu *c) {
    FN_ENTER(0x413755cull);
L_413755c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x413756cull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xdd08u);
    rt_blr(c, 8, 0x4137578u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_413758c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_413758c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41375acull; f_42c0c6c(c);
    TAIL_CALL(f_41375ac(c));
}
void f_41375ac(Cpu *c) {
    FN_ENTER(0x41375acull);
L_41375ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41375c0ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41375d0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41375e4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41375e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137604ull; f_42c0c6c(c);
    TAIL_CALL(f_4137604(c));
}
void f_4137604(Cpu *c) {
    FN_ENTER(0x4137604ull);
L_4137604:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1015u);
    g_ldst_s(c, 0x1ec03bfu);
    c->x[30] = 0x4137634ull; f_42bcbdc(c);
    g_stp64_d(c, 0x17eb3u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x4137650u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137670; }
    g_ldst_s(c, 0x1ec13a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4137670:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137690ull; f_42c0c6c(c);
    TAIL_CALL(f_4137690(c));
}
void f_4137690(Cpu *c) {
    FN_ENTER(0x4137690ull);
L_4137690:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x46fc348ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4137700; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41376bcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4137700; }
    c->x[19] = 0x46fc2f0ull;
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xa27fu);
    c->x[30] = 0x41376dcull; f_42c212c(c);
    g_st8_u(c, 0x1427fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x66800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41376f8ull; f_400019c(c);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x4137700ull; f_42c01cc(c);
L_4137700:;
    c->x[20] = 0x46fc2f0ull;
    g_addi64(c, 0x30293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4137714ull; f_42c54ec(c);
    c->x[21] = (uint64_t)(0x46fc000ull);
    g_ld8_u(c, 0xd22a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413779c; }
    g_ld8_u(c, 0x14288u);
    if ((uint32_t)c->x[8] != 0) { goto L_41377a0; }
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x4137734ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4137744u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41377cc; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[1] == 0) { goto L_413777c; }
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4137770ull; f_42c323c(c);
    g_st8_u(c, 0x14296u);
    g_st8_u(c, 0xd22bfu);
    goto L_41377a0;
L_413777c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xd22a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_413779c; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4137790ull; f_42cae8c(c);
    g_ld8_u(c, 0xd22a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_41377c0; }
L_413779c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_41377a0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41377a8ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41377c0:;
    c->x[20] = 0x46fc2f0ull;
    __asm__ volatile("" ::: "memory"); goto L_41377a0;
L_41377cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41377ecull; f_42c0c6c(c);
    TAIL_CALL(f_41377ec(c));
}
void f_41377ec(Cpu *c) {
    FN_ENTER(0x41377ecull);
L_41377ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4137804ull; f_42c4cbc(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] == 0) { goto L_413781c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c7c8c(c));
L_413781c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4137828(Cpu *c) {
    FN_ENTER(0x4137828ull);
L_4137828:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x413783cull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xed08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x413784cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137864; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137864:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137884ull; f_42c0c6c(c);
    TAIL_CALL(f_4137884(c));
}
void f_4137884(Cpu *c) {
    FN_ENTER(0x4137884ull);
L_4137884:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4137898ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41378a8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41378c0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41378c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41378e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41378e0(c));
}
void f_41378e0(Cpu *c) {
    FN_ENTER(0x41378e0ull);
L_41378e0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1fc03bfu);
    g_ldst_s(c, 0x1f803bfu);
    c->x[30] = 0x4137900ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf508u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    rt_blr(c, 8, 0x4137914u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_413793c; }
    if (c->x[19] == 0) { goto L_4137928; }
    g_ldst_s(c, 0x1f813a8u);
    g_st8_u(c, 0x268u);
L_4137928:;
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_413793c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x413795cull; f_42c0c6c(c);
    TAIL_CALL(f_413795c(c));
}
void f_413795c(Cpu *c) {
    FN_ENTER(0x413795cull);
L_413795c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x413796cull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x413797cu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137994; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137994:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41379b4ull; f_42c0c6c(c);
    TAIL_CALL(f_41379b4(c));
}
void f_41379b4(Cpu *c) {
    FN_ENTER(0x41379b4ull);
L_41379b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0x3040u);
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x7e8u);
    g_ld32_u(c, 0x303028u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x41379e8ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4137a00u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4137a0cull; f_42ccf2c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4137a20(Cpu *c) {
    FN_ENTER(0x4137a20ull);
L_4137a20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0x3040u);
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x7e8u);
    g_ld32_u(c, 0x303028u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x4137a54ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4137a6cu);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4137a78ull; f_42ccf2c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4137a8c(Cpu *c) {
    FN_ENTER(0x4137a8cull);
L_4137a8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4137a9cull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x4137aa8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4137ab4ull; f_42ccf2c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4137ac4(Cpu *c) {
    FN_ENTER(0x4137ac4ull);
L_4137ac4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4137ad4ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x4137ae0u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4137aecull; f_42ccf2c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4137afc(Cpu *c) {
    FN_ENTER(0x4137afcull);
L_4137afc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4137b10ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137b20u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137b38; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137b38:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137b58ull; f_42c0c6c(c);
    TAIL_CALL(f_4137b58(c));
}
void f_4137b58(Cpu *c) {
    FN_ENTER(0x4137b58ull);
L_4137b58:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4137b68ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x4137b74u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137b88; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137b88:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137ba8ull; f_42c0c6c(c);
    TAIL_CALL(f_4137ba8(c));
}
void f_4137ba8(Cpu *c) {
    FN_ENTER(0x4137ba8ull);
L_4137ba8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4137bb8ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x4137bc4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137bd8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137bd8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137bf8ull; f_42c0c6c(c);
    TAIL_CALL(f_4137bf8(c));
}
void f_4137bf8(Cpu *c) {
    FN_ENTER(0x4137bf8ull);
L_4137bf8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4137c08ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x4137c14u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137c28; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137c28:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137c48ull; f_42c0c6c(c);
    TAIL_CALL(f_4137c48(c));
}
void f_4137c48(Cpu *c) {
    FN_ENTER(0x4137c48ull);
L_4137c48:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4137c5cull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137c6cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137c84; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137c84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137ca4ull; f_42c0c6c(c);
    TAIL_CALL(f_4137ca4(c));
}
void f_4137ca4(Cpu *c) {
    FN_ENTER(0x4137ca4ull);
L_4137ca4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4137cb4ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x4137cc0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137cd4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137cd4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137cf4ull; f_42c0c6c(c);
    TAIL_CALL(f_4137cf4(c));
}
void f_4137cf4(Cpu *c) {
    FN_ENTER(0x4137cf4ull);
L_4137cf4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4137d08ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137d18u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137d30; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137d30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137d50ull; f_42c0c6c(c);
    TAIL_CALL(f_4137d50(c));
}
void f_4137d50(Cpu *c) {
    FN_ENTER(0x4137d50ull);
L_4137d50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4137d64ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137d74u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137d8c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137d8c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137dacull; f_42c0c6c(c);
    TAIL_CALL(f_4137dac(c));
}
void f_4137dac(Cpu *c) {
    FN_ENTER(0x4137dacull);
L_4137dac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4137dc0ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137dd0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137de8; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137de8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137e08ull; f_42c0c6c(c);
    TAIL_CALL(f_4137e08(c));
}
void f_4137e08(Cpu *c) {
    FN_ENTER(0x4137e08ull);
L_4137e08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4137e1cull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4137e2cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137e40; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4137e40:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137e60ull; f_42c0c6c(c);
    TAIL_CALL(f_4137e60(c));
}
void f_4137e60(Cpu *c) {
    FN_ENTER(0x4137e60ull);
L_4137e60:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4137e7cull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4137e90u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137ea8; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4137ea8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137ec8ull; f_42c0c6c(c);
    TAIL_CALL(f_4137ec8(c));
}
void f_4137ec8(Cpu *c) {
    FN_ENTER(0x4137ec8ull);
L_4137ec8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4137edcull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4137eecu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137f00; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4137f00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137f20ull; f_42c0c6c(c);
    TAIL_CALL(f_4137f20(c));
}
void f_4137f20(Cpu *c) {
    FN_ENTER(0x4137f20ull);
L_4137f20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4137f34ull; f_42bcbdc(c);
    g_ld8_u(c, 0xa68u);
    g_ld16_u(c, 0x261u);
    c->x[1] = (uint64_t)((c->x[1] & 0xffffffffff000000ull) | (((c->x[1] & 0xffffffffff00ffffull) | (ROR64(c->x[8], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x4137f4cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137f60; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4137f60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137f80ull; f_42c0c6c(c);
    TAIL_CALL(f_4137f80(c));
}
void f_4137f80(Cpu *c) {
    FN_ENTER(0x4137f80ull);
L_4137f80:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4137f94ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4137fa4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4137fbc; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4137fbc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4137fdcull; f_42c0c6c(c);
    TAIL_CALL(f_4137fdc(c));
}
void f_4137fdc(Cpu *c) {
    FN_ENTER(0x4137fdcull);
L_4137fdc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4137ff0ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    rt_blr(c, 8, 0x4138000u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138014; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4138014:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138034ull; f_42c0c6c(c);
    TAIL_CALL(f_4138034(c));
}
void f_4138034(Cpu *c) {
    FN_ENTER(0x4138034ull);
L_4138034:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138044ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x4138050u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138064; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138064:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138084ull; f_42c0c6c(c);
    TAIL_CALL(f_4138084(c));
}
void f_4138084(Cpu *c) {
    FN_ENTER(0x4138084ull);
L_4138084:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138094ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x41380a0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41380b4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41380b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41380d4ull; f_42c0c6c(c);
    TAIL_CALL(f_41380d4(c));
}
void f_41380d4(Cpu *c) {
    FN_ENTER(0x41380d4ull);
L_41380d4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x41380e8ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41380f8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138110; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138110:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138130ull; f_42c0c6c(c);
    TAIL_CALL(f_4138130(c));
}
void f_4138130(Cpu *c) {
    FN_ENTER(0x4138130ull);
L_4138130:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x1fc0bbfu);
    g_stp64_d(c, 0x17d00u);
    c->x[30] = 0x4138154ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x413816cu);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138188; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4138188:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41381a8ull; f_42c0c6c(c);
    TAIL_CALL(f_41381a8(c));
}
void f_41381a8(Cpu *c) {
    FN_ENTER(0x41381a8ull);
L_41381a8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_stp64_d(c, 0x57d00u);
    c->x[30] = 0x41381c0ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x41381d0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41381e4; }
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_41381e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138204ull; f_42c0c6c(c);
    TAIL_CALL(f_4138204(c));
}
void f_4138204(Cpu *c) {
    FN_ENTER(0x4138204ull);
L_4138204:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0x3030u);
    g_ldst_x(c, 0x1a2028u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_413823c; }
    c->x[30] = 0x4138224ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4138234u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138248; }
L_413823c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4138248:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138268ull; f_42c0c6c(c);
    TAIL_CALL(f_4138268(c));
}
void f_4138268(Cpu *c) {
    FN_ENTER(0x4138268ull);
L_4138268:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x413827cull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x413828cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41382a0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41382a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41382c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41382c0(c));
}
void f_41382c0(Cpu *c) {
    FN_ENTER(0x41382c0ull);
L_41382c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41382d0ull; f_42bcbdc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x41382dcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41382f0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41382f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138310ull; f_42c0c6c(c);
    TAIL_CALL(f_4138310(c));
}
void f_4138310(Cpu *c) {
    FN_ENTER(0x4138310ull);
L_4138310:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138320ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4138330u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138348; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138348:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138368ull; f_42c0c6c(c);
    TAIL_CALL(f_4138368(c));
}
void f_4138368(Cpu *c) {
    FN_ENTER(0x4138368ull);
L_4138368:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x413837cull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x413838cu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x188eu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41383a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41383b4;
L_41383a8:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41383c0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41383b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41383c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41383e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41383e0(c));
}
void f_41383e0(Cpu *c) {
    FN_ENTER(0x41383e0ull);
L_41383e0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41383fcull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4138404ull; f_42caa7c(c);
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xbe8eu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41384c4; }
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x413841cull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10908u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x4138430u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4138440ull; f_42ccf2c(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41384b4; }
    g_ld32_u(c, 0xbe1u);
    if ((uint32_t)c->x[1] == 0) { goto L_41384a8; }
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413845cull; f_42c323c(c);
    g_addi64(c, 0x103e0u);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x413846cull; f_42cb3dc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x4138474ull; f_42c7c8c(c);
    c->x[30] = 0x4138478ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81fa2u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x10d08u);
    rt_blr(c, 8, 0x413848cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413849cull; f_42ccf2c(c);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f4u);
    goto L_41384b4;
L_41384a8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xa7fu);
L_41384b4:;
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41384c4; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x41384c4ull; f_42cae8c(c);
L_41384c4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41384dc(Cpu *c) {
    FN_ENTER(0x41384dcull);
L_41384dc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x41384f8ull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4138500ull; f_42caa7c(c);
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xbe8eu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41385bc; }
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x4138518ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11108u);
    c->x[3] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x4138530u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4138540ull; f_42ccf2c(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41385ac; }
    g_ld32_u(c, 0xbe1u);
    if ((uint32_t)c->x[1] == 0) { goto L_41385a8; }
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413855cull; f_42c323c(c);
    g_addi64(c, 0x103e0u);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x413856cull; f_42cb3dc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x4138574ull; f_42c7c8c(c);
    c->x[30] = 0x4138578ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81fa1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ld64_u(c, 0x11508u);
    rt_blr(c, 8, 0x413858cu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413859cull; f_42ccf2c(c);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853f4u);
    goto L_41385ac;
L_41385a8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_41385ac:;
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41385bc; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x41385bcull; f_42cae8c(c);
L_41385bc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41385d4(Cpu *c) {
    FN_ENTER(0x41385d4ull);
L_41385d4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41385e4ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x41385f0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138604; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138604:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138624ull; f_42c0c6c(c);
    TAIL_CALL(f_4138624(c));
}
void f_4138624(Cpu *c) {
    FN_ENTER(0x4138624ull);
L_4138624:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x413863cull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4138644ull; f_42caa7c(c);
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xbe8eu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41386f0; }
    g_st32_u(c, 0x3ffu);
    g_st8_u(c, 0x13ffu);
    c->x[30] = 0x413865cull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12908u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x4138670u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4138678ull; f_42ccf2c(c);
    g_ld32_u(c, 0x3e1u);
    if ((uint32_t)c->x[1] == 0) { goto L_41386dc; }
    g_ld8_u(c, 0x13e2u);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4138690ull; f_42c323c(c);
    g_addi64(c, 0x103e0u);
    g_st8_u(c, 0x13ffu);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x41386a0ull; f_42cb3dc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x41386a8ull; f_42c7c8c(c);
    c->x[30] = 0x41386acull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e2u);
    g_addi64(c, 0x103e1u);
    g_ld64_u(c, 0x13108u);
    rt_blr(c, 8, 0x41386c0u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41386ccull; f_42ccf2c(c);
    if (c->x[19] == 0) { goto L_41386e0; }
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x268u);
    goto L_41386e0;
L_41386dc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_41386e0:;
    g_ld8_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41386f0; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x41386f0ull; f_42cae8c(c);
L_41386f0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4138704(Cpu *c) {
    FN_ENTER(0x4138704ull);
L_4138704:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46fc3b0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413877c; }
    c->x[0] = 0x46fc3b0ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4138734u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413877c; }
    c->x[19] = 0x46fc358ull;
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xa27fu);
    c->x[30] = 0x4138754ull; f_42c212c(c);
    g_st8_u(c, 0x1427fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x66800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4138770ull; f_400019c(c);
    c->x[0] = 0x46fc3b0ull;
    c->x[30] = 0x413877cull; f_42c01cc(c);
L_413877c:;
    c->x[19] = 0x46fc358ull;
    g_addi64(c, 0x30274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4138790ull; f_42c54ec(c);
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] != 0) { goto L_41387d8; }
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x41387a4ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    g_addi64(c, 0x183e1u);
    rt_blr(c, 8, 0x41387b4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41387f8; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41387d4ull; f_42c323c(c);
    g_st8_u(c, 0x14275u);
L_41387d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41387e0ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_41387f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138818ull; f_42c0c6c(c);
    TAIL_CALL(f_4138818(c));
}
void f_4138818(Cpu *c) {
    FN_ENTER(0x4138818ull);
L_4138818:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46fc410ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413888c; }
    c->x[0] = 0x46fc410ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4138844u); }
    if ((uint32_t)c->x[0] == 0) { goto L_413888c; }
    c->x[19] = 0x46fc3b8ull;
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xa27fu);
    c->x[30] = 0x4138864ull; f_42c212c(c);
    g_st8_u(c, 0x1427fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x66800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4138880ull; f_400019c(c);
    c->x[0] = 0x46fc410ull;
    c->x[30] = 0x413888cull; f_42c01cc(c);
L_413888c:;
    c->x[19] = 0x46fc3b8ull;
    g_addi64(c, 0x30274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41388a0ull; f_42c54ec(c);
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] != 0) { goto L_41388e8; }
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x41388b4ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41388c4u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138904; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41388e0ull; f_42c323c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x14268u);
L_41388e8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41388f0ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4138904:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138924ull; f_42c0c6c(c);
    TAIL_CALL(f_4138924(c));
}
void f_4138924(Cpu *c) {
    FN_ENTER(0x4138924ull);
L_4138924:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138934ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe908u);
    rt_blr(c, 8, 0x4138940u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138954; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138954:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138974ull; f_42c0c6c(c);
    TAIL_CALL(f_4138974(c));
}
void f_4138974(Cpu *c) {
    FN_ENTER(0x4138974ull);
L_4138974:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138984ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x4138990u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41389a4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41389a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41389c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41389c4(c));
}
void f_41389c4(Cpu *c) {
    FN_ENTER(0x41389c4ull);
L_41389c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x41389d4ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x41389e0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41389f4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41389f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138a14ull; f_42c0c6c(c);
    TAIL_CALL(f_4138a14(c));
}
void f_4138a14(Cpu *c) {
    FN_ENTER(0x4138a14ull);
L_4138a14:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138a24ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4138a34u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138a4c; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138a4c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138a6cull; f_42c0c6c(c);
    TAIL_CALL(f_4138a6c(c));
}
void f_4138a6c(Cpu *c) {
    FN_ENTER(0x4138a6cull);
L_4138a6c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138a7cull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4138a8cu);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138aa4; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138aa4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138ac4ull; f_42c0c6c(c);
    TAIL_CALL(f_4138ac4(c));
}
void f_4138ac4(Cpu *c) {
    FN_ENTER(0x4138ac4ull);
L_4138ac4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138ad4ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4138ae4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138afc; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138afc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138b1cull; f_42c0c6c(c);
    TAIL_CALL(f_4138b1c(c));
}
void f_4138b1c(Cpu *c) {
    FN_ENTER(0x4138b1cull);
L_4138b1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4138b30ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xcd08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4138b40u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138b54; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4138b54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138b74ull; f_42c0c6c(c);
    TAIL_CALL(f_4138b74(c));
}
void f_4138b74(Cpu *c) {
    FN_ENTER(0x4138b74ull);
L_4138b74:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46fc470ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4138bec; }
    c->x[0] = 0x46fc470ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4138ba4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4138bec; }
    c->x[19] = 0x46fc418ull;
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xa27fu);
    c->x[30] = 0x4138bc4ull; f_42c212c(c);
    g_st8_u(c, 0x1427fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x66800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4138be0ull; f_400019c(c);
    c->x[0] = 0x46fc470ull;
    c->x[30] = 0x4138becull; f_42c01cc(c);
L_4138bec:;
    c->x[19] = 0x46fc418ull;
    g_addi64(c, 0x30274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4138c00ull; f_42c54ec(c);
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] != 0) { goto L_4138c48; }
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x4138c14ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd108u);
    g_addi64(c, 0x183e1u);
    rt_blr(c, 8, 0x4138c24u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138c68; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4138c44ull; f_42c323c(c);
    g_st8_u(c, 0x14275u);
L_4138c48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4138c50ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4138c68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138c88ull; f_42c0c6c(c);
    TAIL_CALL(f_4138c88(c));
}
void f_4138c88(Cpu *c) {
    FN_ENTER(0x4138c88ull);
L_4138c88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4138c9cull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4138cacu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138cc0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4138cc0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138ce0ull; f_42c0c6c(c);
    TAIL_CALL(f_4138ce0(c));
}
void f_4138ce0(Cpu *c) {
    FN_ENTER(0x4138ce0ull);
L_4138ce0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4138cf0ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe108u);
    rt_blr(c, 8, 0x4138cfcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138d10; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4138d10:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138d30ull; f_42c0c6c(c);
    TAIL_CALL(f_4138d30(c));
}
void f_4138d30(Cpu *c) {
    FN_ENTER(0x4138d30ull);
L_4138d30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4138d3cull; f_42bf6fc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4138d48; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4138d48:;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bcbdc(c));
}
void f_4138d50(Cpu *c) {
    FN_ENTER(0x4138d50ull);
L_4138d50:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_4138d58(Cpu *c) {
    FN_ENTER(0x4138d58ull);
L_4138d58:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_4138d60(Cpu *c) {
    FN_ENTER(0x4138d60ull);
L_4138d60:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x4138d80ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x4138d94u);
    g_mov64(c, 0x8u);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3fffffu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xbc8eu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4138dc4; }
    g_st32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4138dd4; }
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x268u);
L_4138dc4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4138dd4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138df4ull; f_42c0c6c(c);
    TAIL_CALL(f_4138df4(c));
}
void f_4138df4(Cpu *c) {
    FN_ENTER(0x4138df4ull);
L_4138df4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1ec0bbfu);
    c->x[30] = 0x4138e1cull; f_42ca94c(c);
    g_stp64_d(c, 0x17e74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x4138e38u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbc8eu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4138e54; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4138e60;
L_4138e54:;
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4138e74; }
    g_ldst_s(c, 0x1ec1ba0u);
L_4138e60:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4138e74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4138e94ull; f_42c0c6c(c);
    TAIL_CALL(f_4138e94(c));
}
void f_4138e94(Cpu *c) {
    FN_ENTER(0x4138e94ull);
L_4138e94:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4138ec0ull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4138ec8ull; f_42caa7c(c);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xbe8eu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4138f9c; }
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x3ffu);
    g_st8_u(c, 0x13ffu);
    c->x[30] = 0x4138ee4ull; f_42ca94c(c);
    g_stp64_d(c, 0x57e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11908u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x247a3u);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2e5u);
    rt_blr(c, 8, 0x4138f08u);
    g_mov64(c, 0x17u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4138f18ull; f_42ccf2c(c);
    if ((uint32_t)c->x[23] != 0) { goto L_4138f8c; }
    g_ld32_u(c, 0x3e1u);
    if ((uint32_t)c->x[1] == 0) { goto L_4138f80; }
    g_ld8_u(c, 0x13e2u);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4138f34ull; f_42c323c(c);
    g_addi64(c, 0x103e0u);
    g_st8_u(c, 0x13ffu);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x4138f44ull; f_42cb3dc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x4138f4cull; f_42c7c8c(c);
    c->x[30] = 0x4138f50ull; f_42ca94c(c);
    g_stp64_d(c, 0x57e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e3u);
    g_addi64(c, 0x247a1u);
    g_ld64_u(c, 0x11d08u);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x4138f6cu);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4138f7cull; f_42ccf2c(c);
    if ((uint32_t)c->x[20] != 0) { goto L_4138f8c; }
L_4138f80:;
    g_ldst_s(c, 0x1dc1ba8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4138f8c:;
    g_ld8_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4138f9c; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x4138f9cull; f_42cae8c(c);
L_4138f9c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4138fb8(Cpu *c) {
    FN_ENTER(0x4138fb8ull);
L_4138fb8:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4138fe4ull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x4138fecull; f_42caa7c(c);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xbe8eu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41390c0; }
    g_ldst_s(c, 0x1dc0bbfu);
    g_st32_u(c, 0x3ffu);
    g_st8_u(c, 0x13ffu);
    c->x[30] = 0x4139008ull; f_42ca94c(c);
    g_stp64_d(c, 0x57e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12108u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x247a3u);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2e5u);
    rt_blr(c, 8, 0x413902cu);
    g_mov64(c, 0x17u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x413903cull; f_42ccf2c(c);
    if ((uint32_t)c->x[23] != 0) { goto L_41390b0; }
    g_ld32_u(c, 0x3e1u);
    if ((uint32_t)c->x[1] == 0) { goto L_41390a4; }
    g_ld8_u(c, 0x13e2u);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4139058ull; f_42c323c(c);
    g_addi64(c, 0x103e0u);
    g_st8_u(c, 0x13ffu);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x4139068ull; f_42cb3dc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x4139070ull; f_42c7c8c(c);
    c->x[30] = 0x4139074ull; f_42ca94c(c);
    g_stp64_d(c, 0x57e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e3u);
    g_addi64(c, 0x247a1u);
    g_ld64_u(c, 0x12508u);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x4139090u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41390a0ull; f_42ccf2c(c);
    if ((uint32_t)c->x[20] != 0) { goto L_41390b0; }
L_41390a4:;
    g_ldst_s(c, 0x1dc1ba8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_41390b0:;
    g_ld8_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41390c0; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x41390c0ull; f_42cae8c(c);
L_41390c0:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_41390dc(Cpu *c) {
    FN_ENTER(0x41390dcull);
L_41390dc:;
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_41390ec(Cpu *c) {
    FN_ENTER(0x41390ecull);
L_41390ec:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_41390f4(Cpu *c) {
    FN_ENTER(0x41390f4ull);
L_41390f4:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_41390fc(Cpu *c) {
    FN_ENTER(0x41390fcull);
L_41390fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4139118ull; f_42ca94c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x413912cu);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbc8eu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4139148; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4139154;
L_4139148:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4139164; }
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4139154:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4139164:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4139184ull; f_42c0c6c(c);
    TAIL_CALL(f_4139184(c));
}
void f_4139184(Cpu *c) {
    FN_ENTER(0x4139184ull);
L_4139184:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_413918c(Cpu *c) {
    FN_ENTER(0x413918cull);
L_413918c:;
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_413919c(Cpu *c) {
    FN_ENTER(0x413919cull);
L_413919c:;
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4139210; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x13693fu);
    if (COND_EQ(c)) { goto L_4139218; }
    g_addsub_is(c, 0x13493fu);
    if (COND_NE(c)) { goto L_4139450; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0xd5ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_4139290; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2bffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_41392c0; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x33ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_413932c; }
    g_addsub_is(c, 0x6793fu);
    if (COND_GE(c)) { goto L_41393b8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2c00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2e00u);
    goto L_4139424;
L_4139210:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4139218:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x1400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x6200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[10] = (uint32_t)(0xffffe0c0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x12a95fu);
    if (COND_CC(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0xffffe4a8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x7ce95fu);
    if (COND_CC(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x32u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { goto L_413942c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x64u);
    g_addsub_is(c, 0x3e893fu);
    if (COND_CC(c)) { goto L_413942c; }
    c->x[9] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3ffc00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaa00u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x24ffe0u);
    goto L_413942c;
L_4139290:;
    c->x[10] = (uint32_t)(0xc7ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41392fc; }
    g_addsub_is(c, 0xffe93fu);
    if (COND_LE(c)) { goto L_4139358; }
    g_addsub_is(c, 0x17fe93fu);
    if (COND_GT(c)) { goto L_41393c8; }
    g_addsub_is(c, 0x100093fu);
    if (COND_EQ(c)) { goto L_413942c; }
    g_addsub_is(c, 0x140093fu);
    if (COND_EQ(c)) { goto L_413942c; }
    goto L_4139430;
L_41392c0:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x23ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_4139374; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x27ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41393dc; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2600u);
    goto L_4139424;
L_41392fc:;
    c->x[10] = (uint32_t)(0xcdffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_4139398; }
    c->x[10] = (uint32_t)(0xd1ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41393f8; }
    c->x[10] = (uint32_t)(0xce00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    g_addsub_is(c, 0x1b93fu);
    if (COND_EQ(c)) { goto L_413942c; }
    goto L_4139430;
L_413932c:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x37ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_413940c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3600u);
    goto L_4139424;
L_4139358:;
    g_addsub_is(c, 0x40093fu);
    if (COND_EQ(c)) { goto L_413942c; }
    g_addsub_is(c, 0x80093fu);
    if (COND_EQ(c)) { goto L_413942c; }
    g_addsub_is(c, 0xc0093fu);
    if (COND_EQ(c)) { goto L_413942c; }
    goto L_4139430;
L_4139374:;
    c->x[10] = (uint32_t)(0xd600u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0xd800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2200u);
    goto L_4139424;
L_4139398:;
    c->x[10] = (uint32_t)(0xc800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0xca00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0xcc00u);
    goto L_4139424;
L_41393b8:;
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3200u);
    goto L_4139424;
L_41393c8:;
    g_addsub_is(c, 0x180093fu);
    if (COND_EQ(c)) { goto L_413942c; }
    g_addsub_is(c, 0x1c0093fu);
    if (COND_EQ(c)) { goto L_413942c; }
    goto L_4139430;
L_41393dc:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2a00u);
    goto L_4139424;
L_41393f8:;
    c->x[10] = (uint32_t)(0xd200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0xd400u);
    goto L_4139424;
L_413940c:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_413942c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3a00u);
L_4139424:;
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4139430; }
L_413942c:;
    return;
L_4139430:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1f4u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xc893fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_413942c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x258u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_413942c; }
L_4139450:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4139458(Cpu *c) {
    FN_ENTER(0x4139458ull);
L_4139458:;
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41394cc; }
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x13693fu);
    if (COND_EQ(c)) { goto L_41394d4; }
    g_addsub_is(c, 0x13493fu);
    if (COND_NE(c)) { goto L_4139540; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[10] = (uint32_t)(0xd5ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_413954c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2bffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_413957c; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x33ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41395e8; }
    g_addsub_is(c, 0x6793fu);
    if (COND_GE(c)) { goto L_4139674; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2c00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2e00u);
    goto L_41396e0;
L_41394cc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_41394d4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[10] = (uint32_t)(0x1400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x6200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x3f0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffc00u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xaa00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_41396e8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[9] = (uint32_t)(0xffffe0c0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x12a93fu);
    if (COND_CC(c)) { goto L_41396e8; }
    c->x[9] = (uint32_t)(0xffffe4a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x7ce93fu);
    if (COND_CC(c)) { goto L_41396e8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x32u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_41396e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x64u);
    g_addsub_is(c, 0x3e891fu);
    if (COND_CC(c)) { goto L_41396e8; }
L_4139540:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xc08eu);
    goto L_41396e8;
L_413954c:;
    c->x[10] = (uint32_t)(0xc7ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41395b8; }
    g_addsub_is(c, 0xffe93fu);
    if (COND_LE(c)) { goto L_4139614; }
    g_addsub_is(c, 0x17fe93fu);
    if (COND_GT(c)) { goto L_4139684; }
    g_addsub_is(c, 0x100093fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    g_addsub_is(c, 0x140093fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    goto L_41396ec;
L_413957c:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x23ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_4139630; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x27ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_4139698; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2600u);
    goto L_41396e0;
L_41395b8:;
    c->x[10] = (uint32_t)(0xcdffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_4139654; }
    c->x[10] = (uint32_t)(0xd1ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41396b4; }
    c->x[10] = (uint32_t)(0xce00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    g_addsub_is(c, 0x1b93fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    goto L_41396ec;
L_41395e8:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x37ffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_41396c8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3600u);
    goto L_41396e0;
L_4139614:;
    g_addsub_is(c, 0x40093fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    g_addsub_is(c, 0x80093fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    g_addsub_is(c, 0xc0093fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    goto L_41396ec;
L_4139630:;
    c->x[10] = (uint32_t)(0xd600u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0xd800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2200u);
    goto L_41396e0;
L_4139654:;
    c->x[10] = (uint32_t)(0xc800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0xca00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0xcc00u);
    goto L_41396e0;
L_4139674:;
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3200u);
    goto L_41396e0;
L_4139684:;
    g_addsub_is(c, 0x180093fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    g_addsub_is(c, 0x1c0093fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    goto L_41396ec;
L_4139698:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2a00u);
    goto L_41396e0;
L_41396b4:;
    c->x[10] = (uint32_t)(0xd200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0xd400u);
    goto L_41396e0;
L_41396c8:;
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_41396e8; }
    c->x[10] = (uint32_t)(0x30000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3a00u);
L_41396e0:;
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41396ec; }
L_41396e8:;
    return;
L_41396ec:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1f4u);
    g_addsub_is(c, 0xc893fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41396e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x258u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_4139540; }
    __asm__ volatile("" ::: "memory"); goto L_41396e8;
}
void f_413970c(Cpu *c) {
    FN_ENTER(0x413970cull);
L_413970c:;
    if ((uint32_t)c->x[0] == 0) { goto L_41399dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x13291fu);
    if (COND_GT(c)) { goto L_4139758; }
    g_addsub_is(c, 0xdc91fu);
    if (COND_EQ(c)) { goto L_41397d8; }
    g_addsub_is(c, 0x11c91fu);
    if (COND_NE(c)) { goto L_4139a00; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1f91fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x64u);
    g_addsub_is(c, 0x2893fu);
    if (COND_CC(c)) { goto L_41399dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x1db091fu);
    if (COND_CC(c)) { goto L_41399dc; }
    goto L_4139a00;
L_4139758:;
    g_addsub_is(c, 0x13491fu);
    if (COND_EQ(c)) { goto L_41397ec; }
    g_addsub_is(c, 0x13691fu);
    if (COND_NE(c)) { goto L_4139a00; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(0x1400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x6200u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffc00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaa00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_41399dc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)(0xffffe0c0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x12a93fu);
    if (COND_CC(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0xffffe4a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x7ce93fu);
    if (COND_CC(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x32u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { goto L_41399dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x64u);
    g_addsub_is(c, 0x3e691fu);
    if (COND_LS(c)) { goto L_41399dc; }
    goto L_4139a00;
L_41397d8:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3e8u);
    g_addsub_is(c, 0x1f4091fu);
    if (COND_CC(c)) { goto L_41399dc; }
    goto L_4139a00;
L_41397ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(0xd5ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4139840; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2bffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4139870; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x33ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_41398dc; }
    g_addsub_is(c, 0x6791fu);
    if (COND_GE(c)) { goto L_4139968; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2c00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2e00u);
    goto L_41399d4;
L_4139840:;
    c->x[9] = (uint32_t)(0xc7ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_41398ac; }
    g_addsub_is(c, 0xffe91fu);
    if (COND_LE(c)) { goto L_4139908; }
    g_addsub_is(c, 0x17fe91fu);
    if (COND_GT(c)) { goto L_4139978; }
    g_addsub_is(c, 0x100091fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    g_addsub_is(c, 0x140091fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    goto L_41399e4;
L_4139870:;
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x23ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4139924; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x27ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_413998c; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2600u);
    goto L_41399d4;
L_41398ac:;
    c->x[9] = (uint32_t)(0xcdffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4139948; }
    c->x[9] = (uint32_t)(0xd1ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_41399a8; }
    c->x[9] = (uint32_t)(0xce00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    g_addsub_is(c, 0x1b91fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    goto L_41399e4;
L_41398dc:;
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x37ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_41399bc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3600u);
    goto L_41399d4;
L_4139908:;
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    g_addsub_is(c, 0x80091fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    g_addsub_is(c, 0xc0091fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    goto L_41399e4;
L_4139924:;
    c->x[9] = (uint32_t)(0xd600u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0xd800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2200u);
    goto L_41399d4;
L_4139948:;
    c->x[9] = (uint32_t)(0xc800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0xca00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0xcc00u);
    goto L_41399d4;
L_4139968:;
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3200u);
    goto L_41399d4;
L_4139978:;
    g_addsub_is(c, 0x180091fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    g_addsub_is(c, 0x1c0091fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    goto L_41399e4;
L_413998c:;
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2a00u);
    goto L_41399d4;
L_41399a8:;
    c->x[9] = (uint32_t)(0xd200u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0xd400u);
    goto L_41399d4;
L_41399bc:;
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_41399dc; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3a00u);
L_41399d4:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41399e4; }
L_41399dc:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    return;
L_41399e4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1f4u);
    g_addsub_is(c, 0xc893fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41399dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x258u);
    g_addsub_is(c, 0xc891fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41399dc; }
L_4139a00:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4139a30ull; f_42c0c6c(c);
    TAIL_CALL(f_4139a30(c));
}
void f_4139a30(Cpu *c) {
    FN_ENTER(0x4139a30ull);
L_4139a30:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_4139a88; }
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4139a58ull; f_42ccf2c(c);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[8] = (uint64_t)(c->x[21] & 0x3fffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xba8eu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4139a88; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4139a88; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c576c(c));
L_4139a88:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4139a98(Cpu *c) {
    FN_ENTER(0x4139a98ull);
L_4139a98:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint64_t)(0x46fc000ull);
    g_ld8_u(c, 0x11e288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4139ac4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4139c10;
L_4139ac4:;
    c->x[22] = (uint64_t)(0x469d000ull);
    c->x[21] = (uint64_t)(0x469d000ull);
    c->x[8] = (uint64_t)(0x4596000ull);
    g_addi64(c, 0x9002d6u);
    g_addi64(c, 0x1602b5u);
    g_st64_u(c, 0xfffu);
    g_addi64(c, 0x630108u);
    g_addi64(c, 0x282c0u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x4139aecull; f_42c54ec(c);
    g_ld32_u(c, 0x4ac8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4139ba4; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x4139b04ull; f_42c569c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4139ca0; }
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4139b20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4139b20u);
L_4139b20:;
    g_addi64(c, 0x282d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4139b2cull; f_42bd2ec(c);
    if (c->x[23] == 0) { goto L_4139bc8; }
    c->x[8] = 0x4596637ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37d15u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4139b48ull; f_42c54ec(c);
    g_ld32_u(c, 0x4ac8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4139ba4; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x4139b60ull; f_42c569c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4139ca0; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4139b78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4139b78u);
L_4139b78:;
    g_addi64(c, 0x282d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4139b84ull; f_42bd2ec(c);
    c->x[8] = 0x459663eull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37d15u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4139b9cull; f_42c54ec(c);
    g_ld32_u(c, 0x4ac8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4139c28; }
L_4139ba4:;
    g_ld64_u(c, 0x2ac9u);
    if (c->x[9] != 0) { goto L_4139bb8; }
    g_ld64_r(c, 9, 0x46bdbf0u);
    g_stp64_d(c, 0x155aa9u);
L_4139bb8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4ac8u);
L_4139bc0:;
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x4139bc8ull; f_42bd2ec(c);
L_4139bc8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_4139bcc:;
    if ((uint32_t)c->x[19] == 0) { goto L_4139bd8; }
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    goto L_4139c10;
L_4139bd8:;
    g_addi64(c, 0x1a82b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4139be4ull; f_42c54ec(c);
    g_ld32_u(c, 0x1a2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LE(c)) { goto L_4139d1c; }
    g_addi64(c, 0x1502a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4139bfcull; f_42bd4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4139c04ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x11e288u);
L_4139c10:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4139c28:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x4139c38ull; f_42c569c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4139ca0; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4139c50; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4139c50u);
L_4139c50:;
    g_addi64(c, 0x282d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4139c5cull; f_42bd2ec(c);
    c->x[8] = 0x4596645ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37d15u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4139c74ull; f_42c54ec(c);
    g_ld32_u(c, 0x4ac8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4139cc0; }
    g_ld64_u(c, 0x2ac9u);
    if (c->x[9] != 0) { goto L_4139c90; }
    g_ld64_r(c, 9, 0x46bdbf0u);
    g_stp64_d(c, 0x155aa9u);
L_4139c90:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4ac8u);
    goto L_4139d10;
L_4139ca0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4ac8u);
    c->x[9] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x5f929u);
    g_st64_u(c, 0x12c8u);
    g_stp64_d(c, 0x155aa9u);
    __asm__ volatile("" ::: "memory"); goto L_4139bc0;
L_4139cc0:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x4139cd0ull; f_42c569c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4139cf0; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_4139ce8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4139ce8u);
L_4139ce8:;
    c->x[19] = (uint32_t)(0x1015u);
    goto L_4139d10;
L_4139cf0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4ac8u);
    c->x[9] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x5f929u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x12c8u);
    g_stp64_d(c, 0x155aa9u);
L_4139d10:;
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x4139d18ull; f_42bd2ec(c);
    __asm__ volatile("" ::: "memory"); goto L_4139bcc;
L_4139d1c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4139d34ull; f_42c293c(c);
    TAIL_CALL(f_4139d34(c));
}
void f_4139d34(Cpu *c) {
    FN_ENTER(0x4139d34ull);
L_4139d34:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x469d900ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4139d58ull; f_42c54ec(c);
    c->x[30] = 0x4139d5cull; f_42bf6fc(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4139df4; }
    c->x[21] = (uint64_t)(0x46fc000ull);
    g_ld64_u(c, 0x242b4u);
    if (c->x[20] != 0) { goto L_4139dd0; }
    g_ld64_u(c, 0x1273u);
    g_st64_u(c, 0x7ffu);
    if (c->x[19] == 0) { goto L_4139d8c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4139d8cu);
L_4139d8c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4139dacu);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_4139dc4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4139dc4u);
L_4139dc4:;
    if ((uint32_t)c->x[20] != 0) { goto L_4139e14; }
    g_ld64_u(c, 0x7f4u);
    g_st64_u(c, 0x242b4u);
L_4139dd0:;
    c->x[0] = 0x469d900ull;
    c->x[30] = 0x4139ddcull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4139df4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4139e14ull; f_42c0c6c(c);
L_4139e14:;
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x3f4u);
    c->x[30] = 0x4139e20ull; f_42c5fac(c);
    TAIL_CALL(f_4139e20(c));
}
void f_4139e20(Cpu *c) {
    FN_ENTER(0x4139e20ull);
L_4139e20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x4139e30ull; f_42c7ccc(c);
    TAIL_CALL(f_4139e30(c));
}
void f_4139e30(Cpu *c) {
    FN_ENTER(0x4139e30ull);
L_4139e30:;
    TAIL_CALL(f_42bcbdc(c));
}
void f_4139e34(Cpu *c) {
    FN_ENTER(0x4139e34ull);
L_4139e34:;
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
    g_mov64(c, 0x36u);
    c->x[30] = 0x4139e6cull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_4139e7c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_4139eb4;
L_4139e7c:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x4139e9cull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4139eb4:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x4139ec0ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_4139ed4; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_4139ed4:;
    g_ld64_r(c, 28, 0x46be828u);
    g_addi64(c, 0x168374u);
    g_addi64(c, 0x1c8368u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xb368u);
    g_addi64(c, 0x10389u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x150375u);
    g_st64_u(c, 0xab69u);
    c->x[30] = 0x4139f04ull; f_42c212c(c);
    g_addi64(c, 0x188377u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4139f10ull; f_42cc91c(c);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x1a8379u);
    g_stp64_d(c, 0x656d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0xb368u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0xb368u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xd368u);
    c->x[30] = 0x4139fecull; f_42c212c(c);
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
    g_st32_u(c, 0x28b7fu);
    g_st32_u(c, 0x29b7fu);
    g_st32_u(c, 0x2ab7fu);
    g_st32_u(c, 0x2bb7fu);
    g_st64_u(c, 0x3ffu);
    g_ldp64_d(c, 0x3631au);
    c->x[30] = 0x413a038ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x413a048ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_413a054; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_413a06c;
L_413a054:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x413a068ull; f_42bf80c(c);
    g_mov64(c, 0x18u);
L_413a06c:;
    c->x[30] = 0x413a070ull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_413a080; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_413a0a8;
L_413a080:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2c0u);
    g_st64_u(c, 0x2c8u);
    if (c->x[0] == 0) { goto L_413a0a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x413a0a0u);
L_413a0a0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_413a0a8:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_413a0bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x413a0bcu);
L_413a0bc:;
    if ((uint32_t)c->x[26] != 0) { goto L_413a12c; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0xab68u);
    c->x[30] = 0x413a0d0ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413a0dcull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x413a0e4ull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x413a0ecull; f_42c4cbc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x413a0f4ull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413a0fcull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x413a104ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_413a124; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x413a120ull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_413a124:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x413a12cull; f_42bd2ec(c);
L_413a12c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_413a150(Cpu *c) {
    FN_ENTER(0x413a150ull);
L_413a150:;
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
    c->x[30] = 0x413a180ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_413a18c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_413a240;
L_413a18c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x413a1a8u);
    if (c->x[0] == 0) { goto L_413a1dc; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46be848u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_413a1dc:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_413a1f8; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x413a1f8u);
L_413a1f8:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413a204ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_413a228; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x413a228ull; f_42be6dc(c);
L_413a228:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413a230ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_413a240:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_413a254(Cpu *c) {
    FN_ENTER(0x413a254ull);
L_413a254:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_413a25c(Cpu *c) {
    FN_ENTER(0x413a25cull);
L_413a25c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x413a274ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_413a2a8; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x413a284ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_413a2a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413a2b4(Cpu *c) {
    FN_ENTER(0x413a2b4ull);
L_413a2b4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_413a2bc(Cpu *c) {
    FN_ENTER(0x413a2bcull);
L_413a2bc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x1ac8u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x53u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x413a2f8ull; f_42c591c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_413a328; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x413a324ull; f_42c9d3c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_413a328:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_413a33c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x413a33cu);
L_413a33c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_413a354(Cpu *c) {
    FN_ENTER(0x413a354ull);
L_413a354:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_413a364(Cpu *c) {
    FN_ENTER(0x413a364ull);
L_413a364:;
    g_addi64(c, 0x18400u);
    return;
}
void f_413a36c(Cpu *c) {
    FN_ENTER(0x413a36cull);
L_413a36c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_413a408; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x413a3a8u);
    if (c->x[0] == 0) { goto L_413a404; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be230u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x290108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_413a408; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_413a404:;
    g_st64_u(c, 0x69fu);
L_413a408:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_413a418(Cpu *c) {
    FN_ENTER(0x413a418ull);
L_413a418:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_413a420(Cpu *c) {
    FN_ENTER(0x413a420ull);
L_413a420:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x413a438ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_413a46c; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x413a448ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_413a46c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413a478(Cpu *c) {
    FN_ENTER(0x413a478ull);
L_413a478:;
    g_addi64(c, 0x20000u);
    return;
}
void f_413a480(Cpu *c) {
    FN_ENTER(0x413a480ull);
L_413a480:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3e9u);
    c->x[30] = 0x413a494ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a4a0(Cpu *c) {
    FN_ENTER(0x413a4a0ull);
L_413a4a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[5] = (uint32_t)(0x3eau);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x413a4c4ull; f_42cceec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a4d0(Cpu *c) {
    FN_ENTER(0x413a4d0ull);
L_413a4d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[5] = (uint32_t)(0x3ebu);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x413a4f4ull; f_42cceec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a500(Cpu *c) {
    FN_ENTER(0x413a500ull);
L_413a500:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3ecu);
    c->x[30] = 0x413a514ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a520(Cpu *c) {
    FN_ENTER(0x413a520ull);
L_413a520:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3edu);
    c->x[30] = 0x413a534ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a540(Cpu *c) {
    FN_ENTER(0x413a540ull);
L_413a540:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3eeu);
    c->x[30] = 0x413a554ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a560(Cpu *c) {
    FN_ENTER(0x413a560ull);
L_413a560:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3efu);
    c->x[30] = 0x413a574ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a580(Cpu *c) {
    FN_ENTER(0x413a580ull);
L_413a580:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3f0u);
    c->x[30] = 0x413a594ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a5a0(Cpu *c) {
    FN_ENTER(0x413a5a0ull);
L_413a5a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3f1u);
    c->x[30] = 0x413a5b4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a5c0(Cpu *c) {
    FN_ENTER(0x413a5c0ull);
L_413a5c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3f2u);
    c->x[30] = 0x413a5d4ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a5e0(Cpu *c) {
    FN_ENTER(0x413a5e0ull);
L_413a5e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3f3u);
    c->x[30] = 0x413a5f4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a600(Cpu *c) {
    FN_ENTER(0x413a600ull);
L_413a600:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3f4u);
    c->x[30] = 0x413a614ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a620(Cpu *c) {
    FN_ENTER(0x413a620ull);
L_413a620:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x407u);
    c->x[30] = 0x413a634ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a640(Cpu *c) {
    FN_ENTER(0x413a640ull);
L_413a640:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x408u);
    c->x[30] = 0x413a654ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a660(Cpu *c) {
    FN_ENTER(0x413a660ull);
L_413a660:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x409u);
    c->x[30] = 0x413a678ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a684(Cpu *c) {
    FN_ENTER(0x413a684ull);
L_413a684:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x40au);
    c->x[30] = 0x413a69cull; f_42bebfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a6a8(Cpu *c) {
    FN_ENTER(0x413a6a8ull);
L_413a6a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x40bu);
    c->x[30] = 0x413a6bcull; f_42bc15c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a6c8(Cpu *c) {
    FN_ENTER(0x413a6c8ull);
L_413a6c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffull);
    c->x[2] = (uint32_t)(0x40cu);
    c->x[30] = 0x413a6e0ull; f_42ca74c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a6ec(Cpu *c) {
    FN_ENTER(0x413a6ecull);
L_413a6ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x40du);
    c->x[30] = 0x413a700ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a70c(Cpu *c) {
    FN_ENTER(0x413a70cull);
L_413a70c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x40eu);
    c->x[30] = 0x413a724ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a730(Cpu *c) {
    FN_ENTER(0x413a730ull);
L_413a730:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x413u);
    c->x[30] = 0x413a744ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a750(Cpu *c) {
    FN_ENTER(0x413a750ull);
L_413a750:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x40fu);
    c->x[30] = 0x413a764ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a770(Cpu *c) {
    FN_ENTER(0x413a770ull);
L_413a770:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0x414u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x413a798ull; f_42cdedc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a7a4(Cpu *c) {
    FN_ENTER(0x413a7a4ull);
L_413a7a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[3] = (uint32_t)(0x415u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x413a7c4ull; f_42bc43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a7d0(Cpu *c) {
    FN_ENTER(0x413a7d0ull);
L_413a7d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x412u);
    c->x[30] = 0x413a7e4ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a7f0(Cpu *c) {
    FN_ENTER(0x413a7f0ull);
L_413a7f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x76du);
    c->x[30] = 0x413a804ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a810(Cpu *c) {
    FN_ENTER(0x413a810ull);
L_413a810:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x76eu);
    c->x[30] = 0x413a824ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a830(Cpu *c) {
    FN_ENTER(0x413a830ull);
L_413a830:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x416u);
    c->x[30] = 0x413a844ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a850(Cpu *c) {
    FN_ENTER(0x413a850ull);
L_413a850:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x4b1u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x413a86cull; f_42c165c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a878(Cpu *c) {
    FN_ENTER(0x413a878ull);
L_413a878:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x4b2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x413a894ull; f_42c165c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a8a0(Cpu *c) {
    FN_ENTER(0x413a8a0ull);
L_413a8a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x4b3u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x413a8bcull; f_42c165c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a8c8(Cpu *c) {
    FN_ENTER(0x413a8c8ull);
L_413a8c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x4b4u);
    c->x[30] = 0x413a8dcull; f_42ccf6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a8e8(Cpu *c) {
    FN_ENTER(0x413a8e8ull);
L_413a8e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x4b5u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x413a904ull; f_42cd2dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a910(Cpu *c) {
    FN_ENTER(0x413a910ull);
L_413a910:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x4b6u);
    c->x[30] = 0x413a924ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a930(Cpu *c) {
    FN_ENTER(0x413a930ull);
L_413a930:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x4b7u);
    c->x[30] = 0x413a944ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a950(Cpu *c) {
    FN_ENTER(0x413a950ull);
L_413a950:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x57bu);
    c->x[30] = 0x413a964ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a970(Cpu *c) {
    FN_ENTER(0x413a970ull);
L_413a970:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x57eu);
    c->x[30] = 0x413a984ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a990(Cpu *c) {
    FN_ENTER(0x413a990ull);
L_413a990:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x795u);
    c->x[30] = 0x413a9a4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a9b0(Cpu *c) {
    FN_ENTER(0x413a9b0ull);
L_413a9b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x583u);
    c->x[30] = 0x413a9c4ull; f_42c18bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413a9d0(Cpu *c) {
    FN_ENTER(0x413a9d0ull);
L_413a9d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x58du);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x413a9f4ull; f_42c72fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aa00(Cpu *c) {
    FN_ENTER(0x413aa00ull);
L_413aa00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x590u);
    c->x[30] = 0x413aa14ull; f_42c1a5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aa20(Cpu *c) {
    FN_ENTER(0x413aa20ull);
L_413aa20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x598u);
    c->x[30] = 0x413aa34ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aa40(Cpu *c) {
    FN_ENTER(0x413aa40ull);
L_413aa40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x5abu);
    c->x[30] = 0x413aa54ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aa60(Cpu *c) {
    FN_ENTER(0x413aa60ull);
L_413aa60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x5acu);
    c->x[30] = 0x413aa74ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aa80(Cpu *c) {
    FN_ENTER(0x413aa80ull);
L_413aa80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5adu);
    c->x[30] = 0x413aa94ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aaa0(Cpu *c) {
    FN_ENTER(0x413aaa0ull);
L_413aaa0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5aeu);
    c->x[30] = 0x413aab4ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aac0(Cpu *c) {
    FN_ENTER(0x413aac0ull);
L_413aac0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5afu);
    c->x[30] = 0x413aad4ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aae0(Cpu *c) {
    FN_ENTER(0x413aae0ull);
L_413aae0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5b0u);
    c->x[30] = 0x413aaf4ull; f_42c939c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ab00(Cpu *c) {
    FN_ENTER(0x413ab00ull);
L_413ab00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5b1u);
    c->x[30] = 0x413ab14ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ab20(Cpu *c) {
    FN_ENTER(0x413ab20ull);
L_413ab20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x79fu);
    c->x[30] = 0x413ab34ull; f_42c2a6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ab40(Cpu *c) {
    FN_ENTER(0x413ab40ull);
L_413ab40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x7a0u);
    c->x[30] = 0x413ab54ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ab60(Cpu *c) {
    FN_ENTER(0x413ab60ull);
L_413ab60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x5bfu);
    c->x[30] = 0x413ab74ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ab80(Cpu *c) {
    FN_ENTER(0x413ab80ull);
L_413ab80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x5c0u);
    c->x[30] = 0x413ab94ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aba0(Cpu *c) {
    FN_ENTER(0x413aba0ull);
L_413aba0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5c1u);
    c->x[30] = 0x413abb4ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413abc0(Cpu *c) {
    FN_ENTER(0x413abc0ull);
L_413abc0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x5c2u);
    c->x[30] = 0x413abd4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413abe0(Cpu *c) {
    FN_ENTER(0x413abe0ull);
L_413abe0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x641u);
    c->x[30] = 0x413abf4ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ac00(Cpu *c) {
    FN_ENTER(0x413ac00ull);
L_413ac00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x642u);
    c->x[30] = 0x413ac14ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ac20(Cpu *c) {
    FN_ENTER(0x413ac20ull);
L_413ac20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x643u);
    c->x[30] = 0x413ac34ull; f_42c911c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ac40(Cpu *c) {
    FN_ENTER(0x413ac40ull);
L_413ac40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x7d1u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x413ac5cull; f_42c54dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ac68(Cpu *c) {
    FN_ENTER(0x413ac68ull);
L_413ac68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7d2u);
    c->x[30] = 0x413ac7cull; f_42c146c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ac88(Cpu *c) {
    FN_ENTER(0x413ac88ull);
L_413ac88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x7d3u);
    c->x[30] = 0x413ac9cull; f_42c548c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413aca8(Cpu *c) {
    FN_ENTER(0x413aca8ull);
L_413aca8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7d4u);
    c->x[30] = 0x413acbcull; f_42c146c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413acc8(Cpu *c) {
    FN_ENTER(0x413acc8ull);
L_413acc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7d5u);
    c->x[30] = 0x413acdcull; f_42cc19c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ace8(Cpu *c) {
    FN_ENTER(0x413ace8ull);
L_413ace8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7d6u);
    c->x[30] = 0x413acfcull; f_42c146c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ad08(Cpu *c) {
    FN_ENTER(0x413ad08ull);
L_413ad08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0x7d7u);
    c->x[30] = 0x413ad20ull; f_42c9c2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ad2c(Cpu *c) {
    FN_ENTER(0x413ad2cull);
L_413ad2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x7d8u);
    c->x[30] = 0x413ad44ull; f_42c43ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ad50(Cpu *c) {
    FN_ENTER(0x413ad50ull);
L_413ad50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0x7d9u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x413ad74ull; f_42c92fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ad80(Cpu *c) {
    FN_ENTER(0x413ad80ull);
L_413ad80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x7dau);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x413ada4ull; f_42cafec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413adb0(Cpu *c) {
    FN_ENTER(0x413adb0ull);
L_413adb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xa8u);
    g_ldp64_d(c, 0x110a9u);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0x7dbu);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x106u);
    c->x[30] = 0x413add4ull; f_42bcd2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ade0(Cpu *c) {
    FN_ENTER(0x413ade0ull);
L_413ade0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x7dcu);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x413ae04ull; f_42bff8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ae10(Cpu *c) {
    FN_ENTER(0x413ae10ull);
L_413ae10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7ddu);
    c->x[30] = 0x413ae24ull; f_42cc19c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ae30(Cpu *c) {
    FN_ENTER(0x413ae30ull);
L_413ae30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x7deu);
    c->x[30] = 0x413ae44ull; f_42c7f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ae50(Cpu *c) {
    FN_ENTER(0x413ae50ull);
L_413ae50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7dfu);
    c->x[30] = 0x413ae64ull; f_42c85ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_413ae70(Cpu *c) {
    FN_ENTER(0x413ae70ull);
L_413ae70:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_413ae80(Cpu *c) {
    FN_ENTER(0x413ae80ull);
L_413ae80:;
    g_addi64(c, 0x18400u);
    return;
}
void f_413ae88(Cpu *c) {
    FN_ENTER(0x413ae88ull);
L_413ae88:;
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
    rt_blr(c, 8, 0x413aed4u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413aee0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413af20; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_413af20:;
    c->x[8] = (uint32_t)(0x9u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413af4cull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_413af5c; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_413b010;
L_413af5c:;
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
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f20509u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x413afb8ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_413b010; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413afccull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413b048; }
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
L_413b010:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413b024u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_413b048:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413b060ull; f_42c293c(c);
    TAIL_CALL(f_413b060(c));
}
void f_413b060(Cpu *c) {
    FN_ENTER(0x413b060ull);
L_413b060:;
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
    rt_blr(c, 8, 0x413b0a0u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x413b0a8ull; f_42bf2bc(c);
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
    c->x[30] = 0x413b104ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_413b174; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x413b118ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413b1a8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413b16c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_413b174; }
    g_ld8_u(c, 0x4909u);
    g_st8_u(c, 0xa89u);
    g_ld16_u(c, 0x2108u);
    g_st16_u(c, 0x288u);
    goto L_413b174;
L_413b16c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_413b174:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413b188u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_413b1a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413b1c0ull; f_42c293c(c);
    TAIL_CALL(f_413b1c0(c));
}
void f_413b1c0(Cpu *c) {
    FN_ENTER(0x413b1c0ull);
L_413b1c0:;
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
    rt_blr(c, 8, 0x413b1f8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413b200ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272aau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 16) & 0xffffull);
    g_st8_u(c, 0x4948u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0x13u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st16_u(c, 0x2156u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x413b264ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_413b2bc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413b278ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413b2ec; }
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
L_413b2bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x413b2d0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_413b2ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413b304ull; f_42c293c(c);
    TAIL_CALL(f_413b304(c));
}
void f_413b304(Cpu *c) {
    FN_ENTER(0x413b304ull);
L_413b304:;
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
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x413b350u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413b35cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xdu);
    g_addi64(c, 0x48108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413b39c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_413b39c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413b3c8ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_413b3d8; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_413b494;
L_413b3d8:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x12149u);
    g_st32_u(c, 0x1116u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[9] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x413b42cull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_413b494; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413b440ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413b4cc; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413b48c; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_413b494; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_413b494;
L_413b48c:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_413b494:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x413b4a8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_413b4cc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413b4e4ull; f_42c293c(c);
    TAIL_CALL(f_413b4e4(c));
}
void f_413b4e4(Cpu *c) {
    FN_ENTER(0x413b4e4ull);
L_413b4e4:;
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
    g_mov64(c, 0x7au);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x413b530u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413b53cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0x14u);
    g_addi64(c, 0x80108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413b57c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_413b57c:;
    c->x[8] = (uint32_t)(0x9u);
    c->x[5] = (uint32_t)(0x50u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9773au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413b5a8ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_413b5b8; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_413b690;
L_413b5b8:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0xec9u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xac9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2c9u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x413b628ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_413b690; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413b63cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413b6c8; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413b688; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_413b690; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_413b690;
L_413b688:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_413b690:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x413b6a4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_413b6c8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413b6e0ull; f_42c293c(c);
    TAIL_CALL(f_413b6e0(c));
}
void f_413b6e0(Cpu *c) {
    FN_ENTER(0x413b6e0ull);
L_413b6e0:;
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
    rt_blr(c, 8, 0x413b72cu);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413b738ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc11u);
    g_addi64(c, 0xb8108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413b774; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_413b774:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413b7a0ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_413b7b0; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_413b878;
L_413b7b0:;
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2c9u);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x413b810ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_413b878; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413b824ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413b8b0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413b870; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_413b878; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_413b878;
L_413b870:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_413b878:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x413b88cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_413b8b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413b8c8ull; f_42c293c(c);
    TAIL_CALL(f_413b8c8(c));
}
void f_413b8c8(Cpu *c) {
    FN_ENTER(0x413b8c8ull);
L_413b8c8:;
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
    rt_blr(c, 8, 0x413b900u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413b908ull; f_42bf2bc(c);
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
    c->x[30] = 0x413b960ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_413b9d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x413b974ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413ba00; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413b9c8; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_413b9d0; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x34u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_413b9d0;
L_413b9c8:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_413b9d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413b9e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_413ba00:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413ba18ull; f_42c293c(c);
    TAIL_CALL(f_413ba18(c));
}
void f_413ba18(Cpu *c) {
    FN_ENTER(0x413ba18ull);
L_413ba18:;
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
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x413ba54u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413ba5cull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x19u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x27288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10320u);
    g_stp64_d(c, 0x16509u);
    c->x[2] = (uint32_t)(0x34u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x44u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1033fu);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f00328u);
    g_ldst_s(c, 0x1f20729u);
    g_ldst_s(c, 0x1f40b38u);
    g_ldst_s(c, 0x1f80f3fu);
    c->x[30] = 0x413bac4ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_413bb1c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x413bad8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413bb50; }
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
L_413bb1c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413bb30u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_413bb50:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413bb68ull; f_42c293c(c);
    TAIL_CALL(f_413bb68(c));
}
void f_413bb68(Cpu *c) {
    FN_ENTER(0x413bb68ull);
L_413bb68:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x413bbb4u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x18u);
    c->x[30] = 0x413bbc0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xf0108u);
    g_stp64_d(c, 0x57ee8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413bc00; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_413bc00:;
    c->x[8] = (uint32_t)(0x9u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xe9773bu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413bc2cull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_413bc3c; }
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_413bd58;
L_413bc3c:;
    g_ldp64_d(c, 0x57d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f0011bu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x413bc8cull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_413bd58; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x413bca0ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413bd90; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413bd50; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_413bd58; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a3u);
    g_addi64(c, 0x83e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1a00bbfu);
    g_ldst_s(c, 0x1a403bfu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x413bd10ull; f_42c851c(c);
    g_ldst_s(c, 0x1a01ba8u);
    g_ldst_s(c, 0x1a413a9u);
    g_ldst_s(c, 0x1a00bbfu);
    g_ldst_s(c, 0x1a403bfu);
    g_ld32_u(c, 0x280u);
    g_st32_u(c, 0x288u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0x1289u);
    if ((uint32_t)c->x[8] == 0) { goto L_413bd38; }
    c->x[30] = 0x413bd38ull; f_42cae8c(c);
L_413bd38:;
    g_ldst_s(c, 0x1a413a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_413bd48; }
    g_ldst_s(c, 0x1a01ba0u);
    c->x[30] = 0x413bd48ull; f_42cae8c(c);
L_413bd48:;
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_413bd58;
L_413bd50:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_413bd58:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x413bd6cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_413bd90:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413bda8ull; f_42c293c(c);
    TAIL_CALL(f_413bda8(c));
}
void f_413bda8(Cpu *c) {
    FN_ENTER(0x413bda8ull);
L_413bda8:;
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
    rt_blr(c, 8, 0x413bde8u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x413bdf0ull; f_42bf2bc(c);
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
    c->x[30] = 0x413be4cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_413bebc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x413be60ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413bef0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413beb4; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_413bebc; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_413bebc;
L_413beb4:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_413bebc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413bed0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_413bef0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413bf08ull; f_42c293c(c);
    TAIL_CALL(f_413bf08(c));
}
void f_413bf08(Cpu *c) {
    FN_ENTER(0x413bf08ull);
L_413bf08:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x413bf4cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x413bf54ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e8u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_ld64_u(c, 0x709u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x309u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1f4091au);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x413bfbcull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_413c088; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x413bfd0ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413c0bc; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413c080; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_413c088; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x413c040ull; f_42c851c(c);
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x280u);
    g_st32_u(c, 0x288u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0x1289u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c068; }
    c->x[30] = 0x413c068ull; f_42cae8c(c);
L_413c068:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c078; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x413c078ull; f_42cae8c(c);
L_413c078:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_413c088;
L_413c080:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_413c088:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413c09cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_413c0bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413c0d4ull; f_42c293c(c);
    TAIL_CALL(f_413c0d4(c));
}
void f_413c0d4(Cpu *c) {
    FN_ENTER(0x413c0d4ull);
L_413c0d4:;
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
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x413c114u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x413c11cull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x15d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272eau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x413c174ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_413c240; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x413c188ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413c274; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413c238; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_413c240; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x387a3u);
    g_addi64(c, 0x3e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x413c1f8ull; f_42c851c(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_ldst_s(c, 0x1cc13a9u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld32_u(c, 0x2a0u);
    g_st32_u(c, 0x2a8u);
    g_ld8_u(c, 0x12a8u);
    g_st8_u(c, 0x12a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c220; }
    c->x[30] = 0x413c220ull; f_42cae8c(c);
L_413c220:;
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c230; }
    g_ldst_s(c, 0x1c81ba0u);
    c->x[30] = 0x413c230ull; f_42cae8c(c);
L_413c230:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_413c240;
L_413c238:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_413c240:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x413c254u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_413c274:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413c28cull; f_42c293c(c);
    TAIL_CALL(f_413c28c(c));
}
void f_413c28c(Cpu *c) {
    FN_ENTER(0x413c28cull);
L_413c28c:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x413c2d0u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x413c2d8ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st8_u(c, 0x4138u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x413c334ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_413c400; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x413c348ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413c434; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413c3f8; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_413c400; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x413c3b8ull; f_42c851c(c);
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x280u);
    g_st32_u(c, 0x288u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0x1289u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c3e0; }
    c->x[30] = 0x413c3e0ull; f_42cae8c(c);
L_413c3e0:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c3f0; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x413c3f0ull; f_42cae8c(c);
L_413c3f0:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_413c400;
L_413c3f8:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_413c400:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413c414u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_413c434:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413c44cull; f_42c293c(c);
    TAIL_CALL(f_413c44c(c));
}
void f_413c44c(Cpu *c) {
    FN_ENTER(0x413c44cull);
L_413c44c:;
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
    rt_blr(c, 8, 0x413c48cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x413c494ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x193fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x93fu);
    g_ldst_s(c, 0x140d37u);
    g_st8_u(c, 0x4136u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x413c4fcull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_413c554; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413c510ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413c588; }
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
L_413c554:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x413c568u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_413c588:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413c5a0ull; f_42c293c(c);
    TAIL_CALL(f_413c5a0(c));
}
void f_413c5a0(Cpu *c) {
    FN_ENTER(0x413c5a0ull);
L_413c5a0:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_stp64_d(c, 0x37c43u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x413c5f0u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x413c5fcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x128108u);
    g_stp64_d(c, 0x97f08u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ld64_u(c, 0x17e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x13e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413c63c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x17e9u);
    g_st32_u(c, 0x928u);
L_413c63c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe97774u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413c668ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_413c678; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_413c7b4;
L_413c678:;
    g_ldp64_d(c, 0x97d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2e9u);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_ldst_s(c, 0x1f00114u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x413c6d8ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_413c7b4; }
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x413c6ecull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413c7ec; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413c7ac; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_413c7b4; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x2c9u);
    g_ld32_u(c, 0x1908u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a3u);
    g_addi64(c, 0x183e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1a00bbfu);
    g_ldst_s(c, 0x1a403bfu);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x413c768ull; f_42c851c(c);
    g_ld64_u(c, 0xbeau);
    g_ldst_s(c, 0x1a01ba8u);
    g_ldst_s(c, 0x1a00bbfu);
    g_ldst_s(c, 0x1a413a9u);
    g_ldst_s(c, 0x1a403bfu);
    g_ld32_u(c, 0x140u);
    g_st32_u(c, 0x148u);
    g_ld8_u(c, 0x1148u);
    g_st8_u(c, 0x1149u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c794; }
    c->x[30] = 0x413c794ull; f_42cae8c(c);
L_413c794:;
    g_ldst_s(c, 0x1a413a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_413c7a4; }
    g_ldst_s(c, 0x1a01ba0u);
    c->x[30] = 0x413c7a4ull; f_42cae8c(c);
L_413c7a4:;
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_413c7b4;
L_413c7ac:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_413c7b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x413c7c8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_413c7ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413c804ull; f_42c293c(c);
    TAIL_CALL(f_413c804(c));
}
void f_413c804(Cpu *c) {
    FN_ENTER(0x413c804ull);
L_413c804:;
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
    rt_blr(c, 8, 0x413c850u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413c85cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x160108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413c89c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_413c89c:;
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
    c->x[30] = 0x413c8c8ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_413c8d8; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_413c994;
L_413c8d8:;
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
    c->x[30] = 0x413c92cull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_413c994; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413c940ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413c9cc; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413c98c; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_413c994; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_413c994;
L_413c98c:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_413c994:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x413c9a8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_413c9cc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413c9e4ull; f_42c293c(c);
    TAIL_CALL(f_413c9e4(c));
}
void f_413c9e4(Cpu *c) {
    FN_ENTER(0x413c9e4ull);
L_413c9e4:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_stp64_d(c, 0x37c43u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x413ca34u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x413ca40ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0xc11u);
    g_addi64(c, 0x198108u);
    g_stp64_d(c, 0x97f08u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x308u);
    g_ld64_u(c, 0x17e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x13e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413ca7c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x17e9u);
    g_st32_u(c, 0x928u);
L_413ca7c:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x687a3u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe97774u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413caa8ull; f_42c225c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] == 0) { goto L_413cab8; }
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_413cbf4;
L_413cab8:;
    g_ldp64_d(c, 0x97d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2e9u);
    c->x[23] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_ldst_s(c, 0x1f00114u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_ldst_s(c, 0x1f40915u);
    g_ldst_s(c, 0x1f80d1fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x413cb18ull; f_42bf59c(c);
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[27] != 0) { goto L_413cbf4; }
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x413cb2cull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413cc2c; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413cbec; }
    g_ld32_u(c, 0x91bu);
    if ((uint32_t)c->x[27] != 0) { goto L_413cbf4; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x2c9u);
    g_ld32_u(c, 0x1908u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a3u);
    g_addi64(c, 0x183e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1a00bbfu);
    g_ldst_s(c, 0x1a403bfu);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x413cba8ull; f_42c851c(c);
    g_ld64_u(c, 0xbeau);
    g_ldst_s(c, 0x1a01ba8u);
    g_ldst_s(c, 0x1a00bbfu);
    g_ldst_s(c, 0x1a413a9u);
    g_ldst_s(c, 0x1a403bfu);
    g_ld32_u(c, 0x140u);
    g_st32_u(c, 0x148u);
    g_ld8_u(c, 0x1148u);
    g_st8_u(c, 0x1149u);
    if ((uint32_t)c->x[8] == 0) { goto L_413cbd4; }
    c->x[30] = 0x413cbd4ull; f_42cae8c(c);
L_413cbd4:;
    g_ldst_s(c, 0x1a413a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_413cbe4; }
    g_ldst_s(c, 0x1a01ba0u);
    c->x[30] = 0x413cbe4ull; f_42cae8c(c);
L_413cbe4:;
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_413cbf4;
L_413cbec:;
    c->x[27] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xa80au);
L_413cbf4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x413cc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_413cc2c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413cc44ull; f_42c293c(c);
    TAIL_CALL(f_413cc44(c));
}
void f_413cc44(Cpu *c) {
    FN_ENTER(0x413cc44ull);
L_413cc44:;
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
    rt_blr(c, 8, 0x413cc90u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x413cc9cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4597000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc0fu);
    g_addi64(c, 0x1d0108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_413ccd8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_413ccd8:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9775bu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x413cd04ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_413cd14; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_413cdd0;
L_413cd14:;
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
    c->x[30] = 0x413cd68ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_413cdd0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x413cd7cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413ce08; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413cdc8; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_413cdd0; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_413cdd0;
L_413cdc8:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_413cdd0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x413cde4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_413ce08:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413ce20ull; f_42c293c(c);
    TAIL_CALL(f_413ce20(c));
}
void f_413ce20(Cpu *c) {
    FN_ENTER(0x413ce20ull);
L_413ce20:;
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
    rt_blr(c, 8, 0x413ce60u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x413ce68ull; f_42bf2bc(c);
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
    c->x[30] = 0x413cec4ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_413cf2c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x413ced8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_413cf60; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_413cf24; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_413cf2c; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_413cf2c;
L_413cf24:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_413cf2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x413cf40u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_413cf60:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413cf78ull; f_42c293c(c);
    TAIL_CALL(f_413cf78(c));
}
void f_413cf78(Cpu *c) {
    FN_ENTER(0x413cf78ull);
L_413cf78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x1a8275u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x150274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xaa68u);
    c->x[30] = 0x413cfacull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x413cfb8ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413cfc0ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x413cfc8ull; f_42c4cbc(c);
    g_addi64(c, 0x188260u);
    c->x[30] = 0x413cfd0ull; f_42c681c(c);
    g_addi64(c, 0x168260u);
    c->x[30] = 0x413cfd8ull; f_42c4cbc(c);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x413cfe4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_413d004; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x413d000ull; f_42c297c(c);
    g_st64_u(c, 0x27fu);
L_413d004:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_413d018(Cpu *c) {
    FN_ENTER(0x413d018ull);
L_413d018:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x413d028ull; f_42cd7ac(c);
    TAIL_CALL(f_413d028(c));
}
void f_413d028(Cpu *c) {
    FN_ENTER(0x413d028ull);
L_413d028:;
    g_ldp64_d(c, 0x3050au);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1a2129u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_413d048; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d048:;
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[9] & 0xffull));
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x828u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xe0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x27u);
    g_addsub_is(c, 0x14091fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x2u); else c->nzcv = 0x0ull;
    if (COND_HI(c)) { goto L_413d0a4; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x1b693fu);
    g_st32_u(c, 0x8u);
    if (COND_EQ(c)) { goto L_413d164; }
    g_addsub_is(c, 0x1b493fu);
    if (COND_EQ(c)) { goto L_413d180; }
    g_addsub_is(c, 0x1b293fu);
    if (COND_NE(c)) { goto L_413d19c; }
    g_ldp64_d(c, 0x30509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d220; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d0a4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_addsub_is(c, 0x1ba91fu);
    if (COND_EQ(c)) { goto L_413d130; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xf0u);
    g_addsub_is(c, 0x12097fu);
    if (COND_EQ(c)) { goto L_413d130; }
    g_addsub_is(c, 0x1be91fu);
    if (COND_EQ(c)) { goto L_413d1a4; }
    g_addsub_is(c, 0x10097fu);
    if (COND_EQ(c)) { goto L_413d1a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xfcu);
    g_addsub_is(c, 0x1a091fu);
    if (COND_EQ(c)) { goto L_413d23c; }
    if (((c->x[9] >> 7) & 1) == 0) { goto L_413d23c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xe0u);
    g_addsub_is(c, 0x1c097fu);
    if (COND_EQ(c)) { goto L_413d23c; }
    g_addsub_is(c, 0x19891fu);
    if (COND_NE(c)) { goto L_413d300; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0xccu);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_413d384; }
    c->x[9] = 0x4597280ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x413d118u: goto L_413d118; case 0x413d390u: goto L_413d390; case 0x413d3acu: goto L_413d3ac; case 0x413d3c8u: goto L_413d3c8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_413d118:;
    g_ldp64_d(c, 0x30509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d51c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d130:;
    c->x[8] = (uint32_t)(0x9u);
    g_st32_u(c, 0x8u);
    g_addsub_is(c, 0x1ba93fu);
    if (COND_EQ(c)) { goto L_413d1e4; }
    g_addsub_is(c, 0x1b893fu);
    if (COND_NE(c)) { goto L_413d1d8; }
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413d200; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d164:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d280; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d180:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413d2a0; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d19c:;
    c->x[9] = (uint64_t)(c->x[9] & 0x1full);
    goto L_413d230;
L_413d1a4:;
    c->x[8] = (uint32_t)(0xau);
    g_st32_u(c, 0x8u);
    g_addsub_is(c, 0x1be93fu);
    if (COND_EQ(c)) { goto L_413d2e4; }
    g_addsub_is(c, 0x1bc93fu);
    if (COND_NE(c)) { goto L_413d1d8; }
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413d200; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d1d8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    g_st32_u(c, 0x808u);
    goto L_413d6ac;
L_413d1e4:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d4c0; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d200:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1aa128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st32_u(c, 0x808u);
L_413d214:;
    g_ld64_u(c, 0x828u);
    g_addi64(c, 0x2108u);
    goto L_413d6a8;
L_413d220:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x829u);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1a2129u);
L_413d230:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x8cd09u);
    goto L_413d2c4;
L_413d23c:;
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xd0u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_413d328; }
    c->x[9] = 0x4597290ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x413d268u: goto L_413d268; case 0x413d330u: goto L_413d330; case 0x413d34cu: goto L_413d34c; case 0x413d368u: goto L_413d368; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_413d268:;
    g_ldp64_d(c, 0x30509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d3e4; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d280:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1b2128u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x8cd09u);
    g_ld64_u(c, 0x829u);
    g_addi64(c, 0x4129u);
    goto L_413d2c0;
L_413d2a0:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1aa128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x8cd09u);
    g_ld64_u(c, 0x829u);
    g_addi64(c, 0x2129u);
L_413d2c0:;
    g_st64_u(c, 0x829u);
L_413d2c4:;
    g_ldp64_d(c, 0x3052au);
    g_ld64_u(c, 0x108u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_413d69c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d2e4:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d4c0; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d300:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0xc0u);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_413d428; }
    c->x[11] = 0x4597208ull;
    g_ldst_x(c, 0x5d2168u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[11]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x413d320u: goto L_413d320; case 0x413d428u: goto L_413d428; case 0x413d474u: goto L_413d474; case 0x413d488u: goto L_413d488; case 0x413d49cu: goto L_413d49c; case 0x413d4dcu: goto L_413d4dc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_413d320:;
    g_st32_u(c, 0x1fu);
    goto L_413d6ac;
L_413d328:;
    g_st64_u(c, 0x40au);
    goto L_413d6ac;
L_413d330:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413d3fc; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d34c:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d414; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d368:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x10d3fu);
    if (COND_CS(c)) { goto L_413d500; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d384:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d390:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413d534; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d3ac:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d54c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d3c8:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x10d3fu);
    if (COND_CS(c)) { goto L_413d500; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d3e4:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x829u);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1c2128u);
    g_st64_u(c, 0x408u);
    goto L_413d6ac;
L_413d3fc:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1aa128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 15) & 1)) & 0xffffffffffff0000ull) | (c->x[8] & 0xffffull));
    goto L_413d544;
L_413d414:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1b2128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_413d558;
L_413d428:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x3cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_413d560; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x18c93fu);
    g_st32_u(c, 0x8u);
    if (COND_EQ(c)) { goto L_413d598; }
    g_addsub_is(c, 0x18a93fu);
    if (COND_EQ(c)) { goto L_413d5b4; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x18893fu);
    if (COND_NE(c)) { goto L_413d6b0; }
    g_ldp64_d(c, 0x30509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d618; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d474:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    g_st8_u(c, 0x2008u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d488:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    g_st8_u(c, 0x201fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d49c:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x8u);
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d4c0; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d4c0:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1b2128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_st32_u(c, 0x808u);
L_413d4d0:;
    g_ld64_u(c, 0x828u);
    g_addi64(c, 0x4108u);
    goto L_413d6a8;
L_413d4dc:;
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x8u);
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x10d3fu);
    if (COND_CS(c)) { goto L_413d500; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d500:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1ba128u);
    c->x[8] = (uint64_t)(__builtin_bswap64(c->x[8]));
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x828u);
    g_addi64(c, 0x8108u);
    goto L_413d6a8;
L_413d51c:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x829u);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1a2128u);
    g_st64_u(c, 0x408u);
    goto L_413d6ac;
L_413d534:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1aa128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
L_413d544:;
    g_st64_u(c, 0x408u);
    __asm__ volatile("" ::: "memory"); goto L_413d214;
L_413d54c:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1b2128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
L_413d558:;
    g_st64_u(c, 0x408u);
    __asm__ volatile("" ::: "memory"); goto L_413d4d0;
L_413d560:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x39u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x2291fu);
    if (COND_HI(c)) { goto L_413d58c; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xe007u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_413d5d0; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d58c:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d598:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d638; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d5b4:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413d658; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d5d0:;
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0xc7u);
    g_addsub_is(c, 0x2293fu);
    if (COND_HI(c)) { goto L_413d6b0; }
    c->x[10] = 0x4597238ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x413d600u: goto L_413d600; case 0x413d6b0u: goto L_413d6b0; case 0x413d6b8u: goto L_413d6b8; case 0x413d6d4u: goto L_413d6d4; case 0x413d6f0u: goto L_413d6f0; case 0x413d6f8u: goto L_413d6f8; case 0x413d700u: goto L_413d700; case 0x413d708u: goto L_413d708; case 0x413d710u: goto L_413d710; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_413d600:;
    g_ldp64_d(c, 0x30509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d718; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d618:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x829u);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1a2129u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x8cd09u);
    g_ld64_u(c, 0x829u);
    goto L_413d67c;
L_413d638:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1b2128u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x8cd09u);
    g_ld64_u(c, 0x829u);
    g_addi64(c, 0x4129u);
    goto L_413d678;
L_413d658:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1aa128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x8cd09u);
    g_ld64_u(c, 0x829u);
    g_addi64(c, 0x2129u);
L_413d678:;
    g_st64_u(c, 0x829u);
L_413d67c:;
    g_ld64_u(c, 0x42au);
    g_ld64_u(c, 0x108u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_413d69c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d69c:;
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x829u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_413d6a8:;
    g_st64_u(c, 0x828u);
L_413d6ac:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_413d6b0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d6b8:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413d788; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d6d4:;
    g_ldp64_d(c, 0x30509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413d7ac; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d6f0:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_413d728;
L_413d6f8:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    goto L_413d728;
L_413d700:;
    c->x[8] = (uint32_t)(0u | 0x10u);
    goto L_413d728;
L_413d708:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_413d728;
L_413d710:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_413d728;
L_413d718:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x829u);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1a2128u);
L_413d728:;
    g_st64_u(c, 0x808u);
L_413d72c:;
    g_ldp64_d(c, 0x30509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d744; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d744:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x829u);
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2008u);
    g_ldp64_d(c, 0x30509u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_413d778; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_413d778:;
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0x828u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_413d6a8;
L_413d788:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1aa128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x828u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x828u);
    __asm__ volatile("" ::: "memory"); goto L_413d72c;
L_413d7ac:;
    g_ld64_u(c, 0x29u);
    g_ldst_x(c, 0x1b2128u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x828u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x828u);
    __asm__ volatile("" ::: "memory"); goto L_413d72c;
}
void f_413d7cc(Cpu *c) {
    FN_ENTER(0x413d7ccull);
L_413d7cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x1e91fu);
    if (COND_LS(c)) { goto L_413d7e0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d7e0:;
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d7f4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d7f4:;
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] | 0x80u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182149u);
    return;
}
void f_413d810(Cpu *c) {
    FN_ENTER(0x413d810ull);
L_413d810:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413d828; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d828:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdeu);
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
void f_413d864(Cpu *c) {
    FN_ENTER(0x413d864ull);
L_413d864:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413d87c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d87c:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdfu);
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
void f_413d8b4(Cpu *c) {
    FN_ENTER(0x413d8b4ull);
L_413d8b4:;
    g_addsub_is(c, 0x1e83fu);
    if (COND_HI(c)) { goto L_413d8d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x1e91fu);
    if (COND_LS(c)) { goto L_413d8f0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d8d0:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_413d904; }
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413d914; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d8f0:;
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d948; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d904:;
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413d964; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d914:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdeu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    goto L_413d990;
L_413d948:;
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] | 0x80u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182149u);
    return;
L_413d964:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdfu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
L_413d990:;
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413d99c(Cpu *c) {
    FN_ENTER(0x413d99cull);
L_413d99c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x1e91fu);
    if (COND_LS(c)) { goto L_413d9b0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d9b0:;
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413d9c4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d9c4:;
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)(0x90u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182149u);
    return;
}
void f_413d9e4(Cpu *c) {
    FN_ENTER(0x413d9e4ull);
L_413d9e4:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413d9fc; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413d9fc:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdcu);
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
void f_413da38(Cpu *c) {
    FN_ENTER(0x413da38ull);
L_413da38:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413da50; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413da50:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xddu);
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
void f_413da88(Cpu *c) {
    FN_ENTER(0x413da88ull);
L_413da88:;
    g_addsub_is(c, 0x1e83fu);
    if (COND_HI(c)) { goto L_413daa4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x1e91fu);
    if (COND_LS(c)) { goto L_413dac4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413daa4:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_413dad8; }
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413dae8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413dac4:;
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413db1c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413dad8:;
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413db3c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413dae8:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdcu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    goto L_413db68;
L_413db1c:;
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)(0x90u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182149u);
    return;
L_413db3c:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xddu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
L_413db68:;
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413db74(Cpu *c) {
    FN_ENTER(0x413db74ull);
L_413db74:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_HI(c)) { goto L_413dbb0; }
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x126au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413dbdc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413dcf0;
L_413dbb0:;
    g_addsub_is(c, 0x1fe85fu);
    if (COND_HI(c)) { goto L_413dbfc; }
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x226au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413dc28; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413dcf0;
L_413dbdc:;
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)(0xa0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[9]);
    g_ldst_x(c, 0x182149u);
    if ((uint32_t)c->x[2] != 0) { goto L_413dccc; }
    goto L_413dcec;
L_413dbfc:;
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[2], 16) & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_413dc54; }
    g_addi64(c, 0x326au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413dc68; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413dcf0;
L_413dc28:;
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1109u);
    c->x[11] = (uint32_t)(0xd9u);
    g_st64_u(c, 0x809u);
    g_ldst_x(c, 0x18214bu);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x182122u);
    goto L_413dccc;
L_413dc54:;
    g_addi64(c, 0x526au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413dc9c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413dcf0;
L_413dc68:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdau);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[2]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    goto L_413dcc8;
L_413dc9c:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xdbu);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[2]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
L_413dcc8:;
    g_st64_u(c, 0x808u);
L_413dccc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_ld64_u(c, 0x288u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_st64_u(c, 0x288u);
L_413dcec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_413dcf0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413dcfc(Cpu *c) {
    FN_ENTER(0x413dcfcull);
L_413dcfc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x1fe85fu);
    if (COND_HI(c)) { goto L_413dd38; }
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x226au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413dd64; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413de30;
L_413dd38:;
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[2], 16) & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_413dd98; }
    g_addi64(c, 0x326au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413ddac; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413de30;
L_413dd64:;
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1109u);
    c->x[11] = (uint32_t)(0xc4u);
    g_st64_u(c, 0x809u);
    g_ldst_x(c, 0x18214bu);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x182122u);
    if ((uint32_t)c->x[2] == 0) { goto L_413de2c; }
    g_ld64_u(c, 0x808u);
    goto L_413de10;
L_413dd98:;
    g_addi64(c, 0x526au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413dde0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413de30;
L_413ddac:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xc5u);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[2]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    goto L_413de0c;
L_413dde0:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xc6u);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[2]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
L_413de0c:;
    g_st64_u(c, 0x808u);
L_413de10:;
    g_ld64_u(c, 0x9u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_ld64_u(c, 0x288u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_st64_u(c, 0x288u);
L_413de2c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_413de30:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413de3c(Cpu *c) {
    FN_ENTER(0x413de3cull);
L_413de3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x1e91fu);
    if (COND_HI(c)) { goto L_413dea8; }
    c->x[9] = 0x45972a0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x413de68u: goto L_413de68; case 0x413de88u: goto L_413de88; case 0x413dea8u: goto L_413dea8; case 0x413ded8u: goto L_413ded8; case 0x413def8u: goto L_413def8; case 0x413df18u: goto L_413df18; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_413de68:;
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413df38; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413de88:;
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_413df50; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413dea8:;
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x1fe87fu);
    if (COND_HI(c)) { goto L_413df68; }
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_addi64(c, 0x314au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413dfdc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413ded8:;
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xcd3fu);
    if (COND_CS(c)) { goto L_413df94; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413def8:;
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x14d3fu);
    if (COND_CS(c)) { goto L_413dfac; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413df18:;
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x24d3fu);
    if (COND_CS(c)) { goto L_413dfc4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413df38:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd4u);
    g_ldst_x(c, 0x18212au);
    goto L_413e080;
L_413df50:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd5u);
    g_ldst_x(c, 0x18212au);
    goto L_413e080;
L_413df68:;
    g_ldst_s(c, 0x10de88u);
    g_ldst_s(c, 0x1f81e89u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[3], 16) & 0xffffu);
    if ((uint32_t)c->x[11] != 0) { goto L_413e008; }
    g_addi64(c, 0x414au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413e01c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413df94:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd6u);
    g_ldst_x(c, 0x18212au);
    goto L_413e080;
L_413dfac:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd7u);
    g_ldst_x(c, 0x18212au);
    goto L_413e080;
L_413dfc4:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd8u);
    g_ldst_x(c, 0x18212au);
    goto L_413e080;
L_413dfdc:;
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1109u);
    c->x[11] = (uint32_t)(0xc7u);
    g_st64_u(c, 0x809u);
    g_ldst_x(c, 0x18214bu);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x182123u);
    goto L_413e080;
L_413e008:;
    g_addi64(c, 0x614au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_413e050; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_413e0c4;
L_413e01c:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xc8u);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[3]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    goto L_413e07c;
L_413e050:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xc9u);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[3]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
L_413e07c:;
    g_st64_u(c, 0x808u);
L_413e080:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x289u);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x182121u);
    if ((uint32_t)c->x[3] == 0) { goto L_413e0c0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_ld64_u(c, 0x288u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_st64_u(c, 0x288u);
L_413e0c0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_413e0c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_413e0d0(Cpu *c) {
    FN_ENTER(0x413e0d0ull);
L_413e0d0:;
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413e0e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e0e4:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0u | 0xc0u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x18212au);
    return;
}
void f_413e100(Cpu *c) {
    FN_ENTER(0x413e100ull);
L_413e100:;
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413e114; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e114:;
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    c->x[9] = (uint32_t)(0xffffffc2u);
    g_csel(c, 0x202529u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182149u);
    return;
}
void f_413e138(Cpu *c) {
    FN_ENTER(0x413e138ull);
L_413e138:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[1] & 0xffu));
    g_addsub_is(c, 0x3e11fu);
    if (COND_GE(c)) { goto L_413e14c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e14c:;
    g_ldp64_d(c, 0x30109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_413e160; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e160:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182121u);
    return;
}
void f_413e178(Cpu *c) {
    FN_ENTER(0x413e178ull);
L_413e178:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413e190; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e190:;
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1109u);
    c->x[11] = (uint32_t)(0xd0u);
    g_st64_u(c, 0x809u);
    g_ldst_x(c, 0x18214bu);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182121u);
    return;
}
void f_413e1c0(Cpu *c) {
    FN_ENTER(0x413e1c0ull);
L_413e1c0:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413e1d8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e1d8:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd1u);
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
void f_413e214(Cpu *c) {
    FN_ENTER(0x413e214ull);
L_413e214:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413e22c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e22c:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd2u);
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
void f_413e264(Cpu *c) {
    FN_ENTER(0x413e264ull);
L_413e264:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_413e27c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e27c:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd3u);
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
void f_413e2b4(Cpu *c) {
    FN_ENTER(0x413e2b4ull);
L_413e2b4:;
    g_addi64(c, 0x1f028u);
    g_addsub_is(c, 0x13cd1fu);
    if (COND_HI(c)) { goto L_413e2d4; }
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[1] & 0xffu));
    g_addsub_is(c, 0x3e11fu);
    if (COND_GE(c)) { goto L_413e2f8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e2d4:;
    g_addi64(c, 0x80028u);
    g_addsub_is(c, 0x1fed1fu);
    if (COND_HI(c)) { goto L_413e30c; }
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413e330; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e2f8:;
    g_ldp64_d(c, 0x3012au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_413e360; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e30c:;
    g_addi64(c, 0x8828u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    if (c->x[8] != 0) { goto L_413e378; }
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_413e3a0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e330:;
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1109u);
    c->x[11] = (uint32_t)(0xd0u);
    g_st64_u(c, 0x809u);
    g_ldst_x(c, 0x18214bu);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x80au);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182121u);
    return;
L_413e360:;
    g_addi64(c, 0x112au);
    g_st64_u(c, 0x80au);
    g_ld64_u(c, 0xau);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x182548u);
    return;
L_413e378:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    c->x[10] = (uint64_t)(c->x[1] + c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[10] != 0) { goto L_413e3d4; }
    g_addsub_is(c, 0xad3fu);
    if (COND_CS(c)) { goto L_413e3e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e3a0:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd1u);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ldst_x(c, 0x18a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x2108u);
    goto L_413e440;
L_413e3d4:;
    g_addsub_is(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_413e414; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e3e4:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd2u);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[1]));
    g_ldst_x(c, 0x19212au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x4108u);
    goto L_413e440;
L_413e414:;
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint32_t)(0xd3u);
    g_ldst_x(c, 0x18212au);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(__builtin_bswap64(c->x[1]));
    g_ldst_x(c, 0x19a12au);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x8108u);
L_413e440:;
    g_st64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_413e44c(Cpu *c) {
    FN_ENTER(0x413e44cull);
L_413e44c:;
    g_ldp64_d(c, 0x30109u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_413e464; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_413e464:;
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
}
