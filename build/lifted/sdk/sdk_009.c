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
void f_40b3c38(Cpu *c);
void f_40b3e74(Cpu *c);
void f_40b4308(Cpu *c);
void f_40b443c(Cpu *c);
void f_40b4a60(Cpu *c);
void f_40b4de0(Cpu *c);
void f_40b4fac(Cpu *c);
void f_40b52d0(Cpu *c);
void f_40b5430(Cpu *c);
void f_40b5a08(Cpu *c);
void f_40b5c20(Cpu *c);
void f_40b5e24(Cpu *c);
void f_40b74bc(Cpu *c);
void f_40b8870(Cpu *c);
void f_40b89b8(Cpu *c);
void f_40b8b08(Cpu *c);
void f_40b8c64(Cpu *c);
void f_40b98cc(Cpu *c);
void f_40b99c0(Cpu *c);
void f_40b9ad8(Cpu *c);
void f_40b9b74(Cpu *c);
void f_40b9c68(Cpu *c);
void f_40b9e04(Cpu *c);
void f_40b9ec8(Cpu *c);
void f_40b9ffc(Cpu *c);
void f_40ba090(Cpu *c);
void f_40ba11c(Cpu *c);
void f_40ba5a0(Cpu *c);
void f_40ba868(Cpu *c);
void f_40ba968(Cpu *c);
void f_40baa58(Cpu *c);
void f_40bae88(Cpu *c);
void f_40bafe4(Cpu *c);
void f_40bb0e0(Cpu *c);
void f_40bb1c0(Cpu *c);
void f_40bb804(Cpu *c);
void f_40bb8c0(Cpu *c);
void f_40bba8c(Cpu *c);
void f_40bbd38(Cpu *c);
void f_40bbf10(Cpu *c);
void f_40bbfd4(Cpu *c);
void f_40bc0f8(Cpu *c);
void f_40bc3c4(Cpu *c);
void f_40bc4a0(Cpu *c);
void f_40bc544(Cpu *c);
void f_40bc5e8(Cpu *c);
void f_40bc6a4(Cpu *c);
void f_40bc890(Cpu *c);
void f_40bc8a0(Cpu *c);
void f_40bc8b0(Cpu *c);
void f_40bc9a0(Cpu *c);
void f_40bcae4(Cpu *c);
void f_40bcb88(Cpu *c);
void f_40bcc2c(Cpu *c);
void f_40bcce8(Cpu *c);
void f_40bcdc4(Cpu *c);
void f_40bcea0(Cpu *c);
void f_40bcf7c(Cpu *c);
void f_40bd020(Cpu *c);
void f_40bd078(Cpu *c);
void f_40bd248(Cpu *c);
void f_40bd348(Cpu *c);
void f_40bd3fc(Cpu *c);
void f_40bd4dc(Cpu *c);
void f_40bd5bc(Cpu *c);
void f_40bd820(Cpu *c);
void f_40bd954(Cpu *c);
void f_40bda70(Cpu *c);
void f_40bdb2c(Cpu *c);
void f_40bdbec(Cpu *c);
void f_40bdccc(Cpu *c);
void f_40bdd4c(Cpu *c);
void f_40bdda4(Cpu *c);
void f_40bddfc(Cpu *c);
void f_40bdfe0(Cpu *c);
void f_40be128(Cpu *c);
void f_40be21c(Cpu *c);
void f_40be338(Cpu *c);
void f_40be4f8(Cpu *c);
void f_40be654(Cpu *c);
void f_40be7b0(Cpu *c);
void f_40be844(Cpu *c);
void f_40bf0a0(Cpu *c);
void f_40bf0b0(Cpu *c);
void f_40bf0c0(Cpu *c);
void f_40bf58c(Cpu *c);
void f_40bf59c(Cpu *c);
void f_40bf5f4(Cpu *c);
void f_40bf604(Cpu *c);
void f_40bf614(Cpu *c);
void f_40bf624(Cpu *c);
void f_40bf854(Cpu *c);
void f_40bf8fc(Cpu *c);
void f_40bf97c(Cpu *c);
void f_40bfd74(Cpu *c);
void f_40bfe24(Cpu *c);
void f_40bfea4(Cpu *c);
void f_40c01f8(Cpu *c);
void f_40c1228(Cpu *c);
void f_40c1378(Cpu *c);
void f_42bc12c(Cpu *c);
void f_42bc1dc(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc66c(Cpu *c);
void f_42bcb2c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bcf4c(Cpu *c);
void f_42bd17c(Cpu *c);
void f_42bd25c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd55c(Cpu *c);
void f_42bdc0c(Cpu *c);
void f_42bdedc(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be07c(Cpu *c);
void f_42be08c(Cpu *c);
void f_42be18c(Cpu *c);
void f_42be29c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be75c(Cpu *c);
void f_42be7ac(Cpu *c);
void f_42be81c(Cpu *c);
void f_42be88c(Cpu *c);
void f_42be94c(Cpu *c);
void f_42be98c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bed1c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf4cc(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf61c(Cpu *c);
void f_42bfa7c(Cpu *c);
void f_42bfbdc(Cpu *c);
void f_42bff9c(Cpu *c);
void f_42c00cc(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c01dc(Cpu *c);
void f_42c01fc(Cpu *c);
void f_42c046c(Cpu *c);
void f_42c095c(Cpu *c);
void f_42c0a5c(Cpu *c);
void f_42c0b3c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c0c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0efc(Cpu *c);
void f_42c10fc(Cpu *c);
void f_42c138c(Cpu *c);
void f_42c13fc(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c1e0c(Cpu *c);
void f_42c1e9c(Cpu *c);
void f_42c1f7c(Cpu *c);
void f_42c201c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c222c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22cc(Cpu *c);
void f_42c24ac(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c281c(Cpu *c);
void f_42c28fc(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c2a0c(Cpu *c);
void f_42c2b8c(Cpu *c);
void f_42c2c9c(Cpu *c);
void f_42c2cfc(Cpu *c);
void f_42c2f6c(Cpu *c);
void f_42c30ec(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c34ac(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c395c(Cpu *c);
void f_42c3a2c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3c1c(Cpu *c);
void f_42c3ccc(Cpu *c);
void f_42c407c(Cpu *c);
void f_42c426c(Cpu *c);
void f_42c448c(Cpu *c);
void f_42c449c(Cpu *c);
void f_42c475c(Cpu *c);
void f_42c47dc(Cpu *c);
void f_42c488c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c535c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c552c(Cpu *c);
void f_42c56bc(Cpu *c);
void f_42c586c(Cpu *c);
void f_42c59ec(Cpu *c);
void f_42c5a2c(Cpu *c);
void f_42c5b4c(Cpu *c);
void f_42c5b9c(Cpu *c);
void f_42c5bcc(Cpu *c);
void f_42c60ac(Cpu *c);
void f_42c627c(Cpu *c);
void f_42c666c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c683c(Cpu *c);
void f_42c6adc(Cpu *c);
void f_42c6dbc(Cpu *c);
void f_42c6e5c(Cpu *c);
void f_42c6eec(Cpu *c);
void f_42c70ac(Cpu *c);
void f_42c727c(Cpu *c);
void f_42c767c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7b6c(Cpu *c);
void f_42c7bfc(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7f1c(Cpu *c);
void f_42c82ac(Cpu *c);
void f_42c82bc(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c891c(Cpu *c);
void f_42c8bcc(Cpu *c);
void f_42c911c(Cpu *c);
void f_42c93cc(Cpu *c);
void f_42c954c(Cpu *c);
void f_42c980c(Cpu *c);
void f_42c9a1c(Cpu *c);
void f_42c9abc(Cpu *c);
void f_42c9d3c(Cpu *c);
void f_42c9f4c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42caa7c(Cpu *c);
void f_42cac9c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb3dc(Cpu *c);
void f_42cb86c(Cpu *c);
void f_42cb87c(Cpu *c);
void f_42cb8dc(Cpu *c);
void f_42cbb5c(Cpu *c);
void f_42cbbfc(Cpu *c);
void f_42cbf4c(Cpu *c);
void f_42cbfec(Cpu *c);
void f_42cc13c(Cpu *c);
void f_42cc1cc(Cpu *c);
void f_42cc32c(Cpu *c);
void f_42cc69c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccb3c(Cpu *c);
void f_42ccb4c(Cpu *c);
void f_42cd1ac(Cpu *c);
void f_42cd21c(Cpu *c);
void f_42cd25c(Cpu *c);
void f_42cd73c(Cpu *c);
void f_42cd7ac(Cpu *c);
void f_42cd96c(Cpu *c);
void f_42cdf2c(Cpu *c);
void f_42ce1bc(Cpu *c);
void f_42ce2ac(Cpu *c);
void f_42ce2bc(Cpu *c);
void f_42ce39c(Cpu *c);
void f_42ce52c(Cpu *c);
void f_40b3938(Cpu *c) {
    FN_ENTER(0x40b3938ull);
L_40b3938:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x65u);
    c->x[30] = 0x40b394cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3958(Cpu *c) {
    FN_ENTER(0x40b3958ull);
L_40b3958:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x6eu);
    c->x[30] = 0x40b396cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3978(Cpu *c) {
    FN_ENTER(0x40b3978ull);
L_40b3978:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x6fu);
    c->x[30] = 0x40b398cull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3998(Cpu *c) {
    FN_ENTER(0x40b3998ull);
L_40b3998:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b39d4ull; f_42c1e9c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b3a00; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x70u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b39fcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b3a00:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b3a14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b3a14u);
L_40b3a14:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b3a2c(Cpu *c) {
    FN_ENTER(0x40b3a2cull);
L_40b3a2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x40b3a40ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3a4c(Cpu *c) {
    FN_ENTER(0x40b3a4cull);
L_40b3a4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x53u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x5fu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0x79u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x40b3a74ull; f_42bf61c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b3a8c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b3a8cu);
L_40b3a8c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b3a9c(Cpu *c) {
    FN_ENTER(0x40b3a9cull);
L_40b3a9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7au);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40b3ab8ull; f_42be7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3ac4(Cpu *c) {
    FN_ENTER(0x40b3ac4ull);
L_40b3ac4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x7bu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40b3ae0ull; f_42be7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3aec(Cpu *c) {
    FN_ENTER(0x40b3aecull);
L_40b3aec:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b3afc(Cpu *c) {
    FN_ENTER(0x40b3afcull);
L_40b3afc:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b3b04(Cpu *c) {
    FN_ENTER(0x40b3b04ull);
L_40b3b04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b3ba0; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b3b40u);
    if (c->x[0] == 0) { goto L_40b3b9c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bdea8u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b3ba0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b3b9c:;
    g_st64_u(c, 0x69fu);
L_40b3ba0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b3bb0(Cpu *c) {
    FN_ENTER(0x40b3bb0ull);
L_40b3bb0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b3bb8(Cpu *c) {
    FN_ENTER(0x40b3bb8ull);
L_40b3bb8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b3bd0ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b3c04; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b3be0ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b3c04:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b3c10(Cpu *c) {
    FN_ENTER(0x40b3c10ull);
L_40b3c10:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b3c18(Cpu *c) {
    FN_ENTER(0x40b3c18ull);
L_40b3c18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3c38ull; f_42c293c(c);
    TAIL_CALL(f_40b3c38(c));
}
void f_40b3c38(Cpu *c) {
    FN_ENTER(0x40b3c38ull);
L_40b3c38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3c4cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3c58(Cpu *c) {
    FN_ENTER(0x40b3c58ull);
L_40b3c58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b3c6cull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3c78(Cpu *c) {
    FN_ENTER(0x40b3c78ull);
L_40b3c78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b3c8cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3c98(Cpu *c) {
    FN_ENTER(0x40b3c98ull);
L_40b3c98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x40b3cacull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3cb8(Cpu *c) {
    FN_ENTER(0x40b3cb8ull);
L_40b3cb8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x19u);
    c->x[30] = 0x40b3cccull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3cd8(Cpu *c) {
    FN_ENTER(0x40b3cd8ull);
L_40b3cd8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x40b3cecull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3cf8(Cpu *c) {
    FN_ENTER(0x40b3cf8ull);
L_40b3cf8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b3d08(Cpu *c) {
    FN_ENTER(0x40b3d08ull);
L_40b3d08:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b3d10(Cpu *c) {
    FN_ENTER(0x40b3d10ull);
L_40b3d10:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x413u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x40u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x40b3d4cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40b3d58u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b3d6cu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40b3d74ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x272aau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    g_ldst_s(c, 0x1f10148u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    g_stp32_d(c, 0x92b36u);
    c->x[30] = 0x40b3dd0ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b3e28; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b3de4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b3e5c; }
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
L_40b3e28:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b3e3cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b3e5c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3e74ull; f_42c293c(c);
    TAIL_CALL(f_40b3e74(c));
}
void f_40b3e74(Cpu *c) {
    FN_ENTER(0x40b3e74ull);
L_40b3e74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b3f10; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b3eb0u);
    if (c->x[0] == 0) { goto L_40b3f0c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bedf8u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b3f10; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b3f0c:;
    g_st64_u(c, 0x69fu);
L_40b3f10:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b3f20(Cpu *c) {
    FN_ENTER(0x40b3f20ull);
L_40b3f20:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b3f28(Cpu *c) {
    FN_ENTER(0x40b3f28ull);
L_40b3f28:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b3f40ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b3f74; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b3f50ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b3f74:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b3f80(Cpu *c) {
    FN_ENTER(0x40b3f80ull);
L_40b3f80:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b3f88(Cpu *c) {
    FN_ENTER(0x40b3f88ull);
L_40b3f88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3f9cull; f_42ccb4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3fa8(Cpu *c) {
    FN_ENTER(0x40b3fa8ull);
L_40b3fa8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b3fe4ull; f_42c683c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b4010; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b400cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b4010:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b4024; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b4024u);
L_40b4024:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b403c(Cpu *c) {
    FN_ENTER(0x40b403cull);
L_40b403c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0x15u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b4060ull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b4078; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b4078u);
L_40b4078:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b4088(Cpu *c) {
    FN_ENTER(0x40b4088ull);
L_40b4088:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b40c4ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b40f0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x16u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b40ecull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b40f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b4104; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b4104u);
L_40b4104:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b411c(Cpu *c) {
    FN_ENTER(0x40b411cull);
L_40b411c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x17u);
    c->x[30] = 0x40b4130ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b413c(Cpu *c) {
    FN_ENTER(0x40b413cull);
L_40b413c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x40b4150ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b415c(Cpu *c) {
    FN_ENTER(0x40b415cull);
L_40b415c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0x28u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b4180ull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b4198; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b4198u);
L_40b4198:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b41a8(Cpu *c) {
    FN_ENTER(0x40b41a8ull);
L_40b41a8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b41b8(Cpu *c) {
    FN_ENTER(0x40b41b8ull);
L_40b41b8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b41c0(Cpu *c) {
    FN_ENTER(0x40b41c0ull);
L_40b41c0:;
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
    rt_blr(c, 8, 0x40b41f8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40b4200ull; f_42bf2bc(c);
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
    c->x[30] = 0x40b4258ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b42c0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40b426cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b42f0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b42b8; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b42c0; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_40b42c0;
L_40b42b8:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b42c0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b42d4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40b42f0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b4308ull; f_42c293c(c);
    TAIL_CALL(f_40b4308(c));
}
void f_40b4308(Cpu *c) {
    FN_ENTER(0x40b4308ull);
L_40b4308:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b43a4; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b4344u);
    if (c->x[0] == 0) { goto L_40b43a0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be6f0u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xe0108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b43a4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b43a0:;
    g_st64_u(c, 0x69fu);
L_40b43a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b43b4(Cpu *c) {
    FN_ENTER(0x40b43b4ull);
L_40b43b4:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b43bc(Cpu *c) {
    FN_ENTER(0x40b43bcull);
L_40b43bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b43d4ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b4408; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b43e4ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b4408:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b4414(Cpu *c) {
    FN_ENTER(0x40b4414ull);
L_40b4414:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b441c(Cpu *c) {
    FN_ENTER(0x40b441cull);
L_40b441c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b443cull; f_42c293c(c);
    TAIL_CALL(f_40b443c(c));
}
void f_40b443c(Cpu *c) {
    FN_ENTER(0x40b443cull);
L_40b443c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b4450ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b445c(Cpu *c) {
    FN_ENTER(0x40b445cull);
L_40b445c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b4470ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b447c(Cpu *c) {
    FN_ENTER(0x40b447cull);
L_40b447c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b4490ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b449c(Cpu *c) {
    FN_ENTER(0x40b449cull);
L_40b449c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x40b44b0ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b44bc(Cpu *c) {
    FN_ENTER(0x40b44bcull);
L_40b44bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x19u);
    c->x[30] = 0x40b44d0ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b44dc(Cpu *c) {
    FN_ENTER(0x40b44dcull);
L_40b44dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x40b44f0ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b44fc(Cpu *c) {
    FN_ENTER(0x40b44fcull);
L_40b44fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0x64u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b4520ull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b4538; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b4538u);
L_40b4538:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b4548(Cpu *c) {
    FN_ENTER(0x40b4548ull);
L_40b4548:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b4584ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b45b0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x65u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b45acull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b45b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b45c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b45c4u);
L_40b45c4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b45dc(Cpu *c) {
    FN_ENTER(0x40b45dcull);
L_40b45dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0x66u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b4600ull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b4618; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b4618u);
L_40b4618:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b4628(Cpu *c) {
    FN_ENTER(0x40b4628ull);
L_40b4628:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0x67u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b464cull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b4664; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b4664u);
L_40b4664:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b4674(Cpu *c) {
    FN_ENTER(0x40b4674ull);
L_40b4674:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b46b0ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b46dc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x68u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b46d8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b46dc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b46f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b46f0u);
L_40b46f0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b4708(Cpu *c) {
    FN_ENTER(0x40b4708ull);
L_40b4708:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x69u);
    c->x[30] = 0x40b471cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b4728(Cpu *c) {
    FN_ENTER(0x40b4728ull);
L_40b4728:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x6au);
    c->x[30] = 0x40b473cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b4748(Cpu *c) {
    FN_ENTER(0x40b4748ull);
L_40b4748:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x6eu);
    c->x[30] = 0x40b475cull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b4768(Cpu *c) {
    FN_ENTER(0x40b4768ull);
L_40b4768:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x40b477cull; f_42c222c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b4788(Cpu *c) {
    FN_ENTER(0x40b4788ull);
L_40b4788:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x96u);
    c->x[30] = 0x40b479cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b47a8(Cpu *c) {
    FN_ENTER(0x40b47a8ull);
L_40b47a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xa0u);
    c->x[30] = 0x40b47bcull; f_42c3ccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b47c8(Cpu *c) {
    FN_ENTER(0x40b47c8ull);
L_40b47c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x32u);
    c->x[30] = 0x40b47e0ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b47ec(Cpu *c) {
    FN_ENTER(0x40b47ecull);
L_40b47ec:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b47fc(Cpu *c) {
    FN_ENTER(0x40b47fcull);
L_40b47fc:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b4804(Cpu *c) {
    FN_ENTER(0x40b4804ull);
L_40b4804:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b48a0; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b4840u);
    if (c->x[0] == 0) { goto L_40b489c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bef20u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b48a0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b489c:;
    g_st64_u(c, 0x69fu);
L_40b48a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b48b0(Cpu *c) {
    FN_ENTER(0x40b48b0ull);
L_40b48b0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b48b8(Cpu *c) {
    FN_ENTER(0x40b48b8ull);
L_40b48b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b48d0ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b4904; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b48e0ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b4904:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b4910(Cpu *c) {
    FN_ENTER(0x40b4910ull);
L_40b4910:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b4918(Cpu *c) {
    FN_ENTER(0x40b4918ull);
L_40b4918:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b4954ull; f_42c6adc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b4980; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b497cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b4980:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b4994; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b4994u);
L_40b4994:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b49ac(Cpu *c) {
    FN_ENTER(0x40b49acull);
L_40b49ac:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b49e8ull; f_42c5b9c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b4a14; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b4a10ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b4a14:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b4a28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b4a28u);
L_40b4a28:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b4a40(Cpu *c) {
    FN_ENTER(0x40b4a40ull);
L_40b4a40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b4a60ull; f_42c293c(c);
    TAIL_CALL(f_40b4a60(c));
}
void f_40b4a60(Cpu *c) {
    FN_ENTER(0x40b4a60ull);
L_40b4a60:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b4a70(Cpu *c) {
    FN_ENTER(0x40b4a70ull);
L_40b4a70:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b4a78(Cpu *c) {
    FN_ENTER(0x40b4a78ull);
L_40b4a78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b4b14; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b4ab4u);
    if (c->x[0] == 0) { goto L_40b4b10; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bdcd0u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b4b14; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b4b10:;
    g_st64_u(c, 0x69fu);
L_40b4b14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b4b24(Cpu *c) {
    FN_ENTER(0x40b4b24ull);
L_40b4b24:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b4b2c(Cpu *c) {
    FN_ENTER(0x40b4b2cull);
L_40b4b2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b4b44ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b4b78; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b4b54ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b4b78:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b4b84(Cpu *c) {
    FN_ENTER(0x40b4b84ull);
L_40b4b84:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b4b8c(Cpu *c) {
    FN_ENTER(0x40b4b8cull);
L_40b4b8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b4ba0ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b4bac(Cpu *c) {
    FN_ENTER(0x40b4bacull);
L_40b4bac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xau);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40b4bc8ull; f_42c28fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b4bd4(Cpu *c) {
    FN_ENTER(0x40b4bd4ull);
L_40b4bd4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40b4bf0ull; f_42c56bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b4bfc(Cpu *c) {
    FN_ENTER(0x40b4bfcull);
L_40b4bfc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b4c0c(Cpu *c) {
    FN_ENTER(0x40b4c0cull);
L_40b4c0c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b4c14(Cpu *c) {
    FN_ENTER(0x40b4c14ull);
L_40b4c14:;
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
    rt_blr(c, 8, 0x40b4c5cu);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40b4c68ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4576000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x964108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40b4ca8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40b4ca8:;
    c->x[8] = (uint32_t)(0x21u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b4cd4ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40b4ce4; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40b4d90;
L_40b4ce4:;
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
    c->x[30] = 0x40b4d38ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b4d90; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40b4d4cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b4dc8; }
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
L_40b4d90:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b4da4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40b4dc8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b4de0ull; f_42c293c(c);
    TAIL_CALL(f_40b4de0(c));
}
void f_40b4de0(Cpu *c) {
    FN_ENTER(0x40b4de0ull);
L_40b4de0:;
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
    rt_blr(c, 8, 0x40b4e28u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40b4e34ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4576000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0fu);
    g_addi64(c, 0x99c108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40b4e74; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40b4e74:;
    c->x[8] = (uint32_t)(0x22u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b4ea0ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40b4eb0; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40b4f5c;
L_40b4eb0:;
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
    c->x[30] = 0x40b4f04ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b4f5c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40b4f18ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b4f94; }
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
L_40b4f5c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b4f70u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40b4f94:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b4facull; f_42c293c(c);
    TAIL_CALL(f_40b4fac(c));
}
void f_40b4fac(Cpu *c) {
    FN_ENTER(0x40b4facull);
L_40b4fac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b5048; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b4fe8u);
    if (c->x[0] == 0) { goto L_40b5044; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bf188u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b5048; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b5044:;
    g_st64_u(c, 0x69fu);
L_40b5048:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b5058(Cpu *c) {
    FN_ENTER(0x40b5058ull);
L_40b5058:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b5060(Cpu *c) {
    FN_ENTER(0x40b5060ull);
L_40b5060:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b5078ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b50ac; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b5088ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b50ac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b50b8(Cpu *c) {
    FN_ENTER(0x40b50b8ull);
L_40b50b8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b50c0(Cpu *c) {
    FN_ENTER(0x40b50c0ull);
L_40b50c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b50d4ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b50e0(Cpu *c) {
    FN_ENTER(0x40b50e0ull);
L_40b50e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b50f4ull; f_42c2a0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b5100(Cpu *c) {
    FN_ENTER(0x40b5100ull);
L_40b5100:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b5110(Cpu *c) {
    FN_ENTER(0x40b5110ull);
L_40b5110:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b5118(Cpu *c) {
    FN_ENTER(0x40b5118ull);
L_40b5118:;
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
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x40b5158u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40b5160ull; f_42bf2bc(c);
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
    c->x[30] = 0x40b51b8ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b5284; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40b51ccull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b52b8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b527c; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b5284; }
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
    c->x[30] = 0x40b523cull; f_42c851c(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_ldst_s(c, 0x1cc13a9u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld32_u(c, 0x2a0u);
    g_st32_u(c, 0x2a8u);
    g_ld8_u(c, 0x12a8u);
    g_st8_u(c, 0x12a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b5264; }
    c->x[30] = 0x40b5264ull; f_42cae8c(c);
L_40b5264:;
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b5274; }
    g_ldst_s(c, 0x1c81ba0u);
    c->x[30] = 0x40b5274ull; f_42cae8c(c);
L_40b5274:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_40b5284;
L_40b527c:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40b5284:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b5298u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b52b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b52d0ull; f_42c293c(c);
    TAIL_CALL(f_40b52d0(c));
}
void f_40b52d0(Cpu *c) {
    FN_ENTER(0x40b52d0ull);
L_40b52d0:;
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
    rt_blr(c, 8, 0x40b5310u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40b5318ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x80000000u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_addi64(c, 0x332cau);
    g_stp32_d(c, 0x15928u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xac8u);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f00148u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_st64_u(c, 0x957u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20548u);
    g_stp64_d(c, 0x1292bu);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40b537cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b53e4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40b5390ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b5418; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b53dc; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b53e4; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40b53e4;
L_40b53dc:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b53e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b53f8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b5418:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b5430ull; f_42c293c(c);
    TAIL_CALL(f_40b5430(c));
}
void f_40b5430(Cpu *c) {
    FN_ENTER(0x40b5430ull);
L_40b5430:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b54cc; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b546cu);
    if (c->x[0] == 0) { goto L_40b54c8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bdd90u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b54cc; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b54c8:;
    g_st64_u(c, 0x69fu);
L_40b54cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b54dc(Cpu *c) {
    FN_ENTER(0x40b54dcull);
L_40b54dc:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b54e4(Cpu *c) {
    FN_ENTER(0x40b54e4ull);
L_40b54e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b54fcull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b5530; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b550cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b5530:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b553c(Cpu *c) {
    FN_ENTER(0x40b553cull);
L_40b553c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b5544(Cpu *c) {
    FN_ENTER(0x40b5544ull);
L_40b5544:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1ae8u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b558cull; f_42c683c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b55c0; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b55bcull; f_42c954c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b55c0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b55d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b55d4u);
L_40b55d4:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b55f0(Cpu *c) {
    FN_ENTER(0x40b55f0ull);
L_40b55f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b5604ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b5610(Cpu *c) {
    FN_ENTER(0x40b5610ull);
L_40b5610:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40b5624ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b5630(Cpu *c) {
    FN_ENTER(0x40b5630ull);
L_40b5630:;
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
    c->x[30] = 0x40b566cull; f_42c046c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b569c; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b5698ull; f_42cbbfc(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b569c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b56b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b56b0u);
L_40b56b0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b56c8(Cpu *c) {
    FN_ENTER(0x40b56c8ull);
L_40b56c8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x1ae8u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x183e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x40b5710ull; f_42c046c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[24] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b5748; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[5] = (uint32_t)(0xbu);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b5744ull; f_42cb86c(c);
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b5748:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b575c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b575cu);
L_40b575c:;
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40b5778(Cpu *c) {
    FN_ENTER(0x40b5778ull);
L_40b5778:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1ae8u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b57c0ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b57f4; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b57f0ull; f_42bdedc(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b57f4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b5808; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b5808u);
L_40b5808:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b5824(Cpu *c) {
    FN_ENTER(0x40b5824ull);
L_40b5824:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b5834(Cpu *c) {
    FN_ENTER(0x40b5834ull);
L_40b5834:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b583c(Cpu *c) {
    FN_ENTER(0x40b583cull);
L_40b583c:;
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
    rt_blr(c, 8, 0x40b5880u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40b5888ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st64_u(c, 0x936u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093au);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40b58e4ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b5948; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40b58f8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b59f0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b5940; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b5948; }
    g_ld32_u(c, 0x1117u);
    goto L_40b5948;
L_40b5940:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_40b5948:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b595cu);
    if ((uint32_t)c->x[22] != 0) { goto L_40b59d0; }
    if ((uint32_t)c->x[23] == 0) { goto L_40b5994; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40b5974u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40b5980u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_40b59ac;
L_40b5994:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40b59ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b59acu);
L_40b59ac:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x328u);
    if (c->x[0] == 0) { goto L_40b59cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b59ccu);
L_40b59cc:;
    c->x[22] = (uint32_t)(0u | 0u);
L_40b59d0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_40b59f0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b5a08ull; f_42c293c(c);
    TAIL_CALL(f_40b5a08(c));
}
void f_40b5a08(Cpu *c) {
    FN_ENTER(0x40b5a08ull);
L_40b5a08:;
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
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xd3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x59u);
    rt_blr(c, 8, 0x40b5a5cu);
    g_mov64(c, 0x1au);
    c->x[30] = 0x40b5a64ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x1000000000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2f30au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x308u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xb08u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld32_u(c, 0x335u);
    g_ld8_u(c, 0x133cu);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x33fu);
    g_st8_u(c, 0x133fu);
    g_st32_u(c, 0xf15u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x52bffu);
    g_st8_u(c, 0x4156u);
    c->x[22] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0xd57u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f4095bu);
    g_ldst_s(c, 0x1f80d5fu);
    g_ldst_s(c, 0x1f20548u);
    c->x[30] = 0x40b5ae8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b5b4c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x40b5afcull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b5c08; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b5b44; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b5b4c; }
    g_ld32_u(c, 0x1118u);
    goto L_40b5b4c;
L_40b5b44:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b5b4c:;
    if ((uint32_t)c->x[28] == 0) { goto L_40b5b58; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40b5b58ull; f_42cae8c(c);
L_40b5b58:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40b5b6cu);
    if ((uint32_t)c->x[23] != 0) { goto L_40b5be4; }
    if ((uint32_t)c->x[24] == 0) { goto L_40b5ba4; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40b5b84u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40b5b90u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1018u);
    goto L_40b5bbc;
L_40b5ba4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40b5bbc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b5bbcu);
L_40b5bbc:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_40b5be0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b5be0u);
L_40b5be0:;
    c->x[23] = (uint32_t)(0u | 0u);
L_40b5be4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_40b5c08:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b5c20ull; f_42c293c(c);
    TAIL_CALL(f_40b5c20(c));
}
void f_40b5c20(Cpu *c) {
    FN_ENTER(0x40b5c20ull);
L_40b5c20:;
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
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    rt_blr(c, 8, 0x40b5c6cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40b5c74ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xe00000000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2f30au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x308u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xb08u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld32_u(c, 0x2f5u);
    g_ld8_u(c, 0x12fbu);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x2ffu);
    g_st8_u(c, 0x12ffu);
    g_st32_u(c, 0xf15u);
    g_st64_u(c, 0x956u);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f80d5fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095cu);
    c->x[30] = 0x40b5cf0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b5d54; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x40b5d04ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b5e0c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b5d4c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b5d54; }
    g_ld32_u(c, 0x1118u);
    goto L_40b5d54;
L_40b5d4c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b5d54:;
    if ((uint32_t)c->x[27] == 0) { goto L_40b5d60; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40b5d60ull; f_42cae8c(c);
L_40b5d60:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40b5d74u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b5de8; }
    if ((uint32_t)c->x[24] == 0) { goto L_40b5dac; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40b5d8cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40b5d98u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1018u);
    goto L_40b5dc4;
L_40b5dac:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40b5dc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b5dc4u);
L_40b5dc4:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_40b5de4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b5de4u);
L_40b5de4:;
    c->x[23] = (uint32_t)(0u | 0u);
L_40b5de8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_40b5e0c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b5e24ull; f_42c293c(c);
    TAIL_CALL(f_40b5e24(c));
}
void f_40b5e24(Cpu *c) {
    FN_ENTER(0x40b5e24ull);
L_40b5e24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b5ec0; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b5e60u);
    if (c->x[0] == 0) { goto L_40b5ebc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be770u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b5ec0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b5ebc:;
    g_st64_u(c, 0x69fu);
L_40b5ec0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b5ed0(Cpu *c) {
    FN_ENTER(0x40b5ed0ull);
L_40b5ed0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b5ed8(Cpu *c) {
    FN_ENTER(0x40b5ed8ull);
L_40b5ed8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b5ef0ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b5f24; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b5f00ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b5f24:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b5f30(Cpu *c) {
    FN_ENTER(0x40b5f30ull);
L_40b5f30:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b5f38(Cpu *c) {
    FN_ENTER(0x40b5f38ull);
L_40b5f38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b5f4cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b5f58(Cpu *c) {
    FN_ENTER(0x40b5f58ull);
L_40b5f58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[30] = 0x40b5f6cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b5f78(Cpu *c) {
    FN_ENTER(0x40b5f78ull);
L_40b5f78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x40b5f8cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b5f98(Cpu *c) {
    FN_ENTER(0x40b5f98ull);
L_40b5f98:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b5fd4ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6000; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b5ffcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6000:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6014; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6014u);
L_40b6014:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b602c(Cpu *c) {
    FN_ENTER(0x40b602cull);
L_40b602c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x15u);
    c->x[30] = 0x40b6040ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b604c(Cpu *c) {
    FN_ENTER(0x40b604cull);
L_40b604c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6088ull; f_42c82bc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b60b4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b60b0ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b60b4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b60c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b60c8u);
L_40b60c8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b60e0(Cpu *c) {
    FN_ENTER(0x40b60e0ull);
L_40b60e0:;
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
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x40b611cull; f_42c82bc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b614c; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1fu);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6148ull; f_42c2b8c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b614c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6160; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6160u);
L_40b6160:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b6178(Cpu *c) {
    FN_ENTER(0x40b6178ull);
L_40b6178:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b6188(Cpu *c) {
    FN_ENTER(0x40b6188ull);
L_40b6188:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b6190(Cpu *c) {
    FN_ENTER(0x40b6190ull);
L_40b6190:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b622c; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b61ccu);
    if (c->x[0] == 0) { goto L_40b6228; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be5c0u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b622c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b6228:;
    g_st64_u(c, 0x69fu);
L_40b622c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b623c(Cpu *c) {
    FN_ENTER(0x40b623cull);
L_40b623c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b6244(Cpu *c) {
    FN_ENTER(0x40b6244ull);
L_40b6244:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b625cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b6290; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b626cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b6290:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b629c(Cpu *c) {
    FN_ENTER(0x40b629cull);
L_40b629c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b62a4(Cpu *c) {
    FN_ENTER(0x40b62a4ull);
L_40b62a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b62b8ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b62c4(Cpu *c) {
    FN_ENTER(0x40b62c4ull);
L_40b62c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b62d8ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b62e4(Cpu *c) {
    FN_ENTER(0x40b62e4ull);
L_40b62e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40b62fcull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b6308(Cpu *c) {
    FN_ENTER(0x40b6308ull);
L_40b6308:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40b631cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b6328(Cpu *c) {
    FN_ENTER(0x40b6328ull);
L_40b6328:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40b633cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b6348(Cpu *c) {
    FN_ENTER(0x40b6348ull);
L_40b6348:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b635cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b6368(Cpu *c) {
    FN_ENTER(0x40b6368ull);
L_40b6368:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[30] = 0x40b637cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b6388(Cpu *c) {
    FN_ENTER(0x40b6388ull);
L_40b6388:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b6398(Cpu *c) {
    FN_ENTER(0x40b6398ull);
L_40b6398:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b63a0(Cpu *c) {
    FN_ENTER(0x40b63a0ull);
L_40b63a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b643c; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b63dcu);
    if (c->x[0] == 0) { goto L_40b6438; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be6d0u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b643c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b6438:;
    g_st64_u(c, 0x69fu);
L_40b643c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b644c(Cpu *c) {
    FN_ENTER(0x40b644cull);
L_40b644c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b6454(Cpu *c) {
    FN_ENTER(0x40b6454ull);
L_40b6454:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b646cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b64a0; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b647cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b64a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b64ac(Cpu *c) {
    FN_ENTER(0x40b64acull);
L_40b64ac:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b64b4(Cpu *c) {
    FN_ENTER(0x40b64b4ull);
L_40b64b4:;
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
    c->x[30] = 0x40b64f0ull; f_42cd96c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6520; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b651cull; f_42cbbfc(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6520:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6534; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6534u);
L_40b6534:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b654c(Cpu *c) {
    FN_ENTER(0x40b654cull);
L_40b654c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6588ull; f_42cd96c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b65b4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b65b0ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b65b4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b65c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b65c8u);
L_40b65c8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b65e0(Cpu *c) {
    FN_ENTER(0x40b65e0ull);
L_40b65e0:;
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
    c->x[30] = 0x40b661cull; f_42cd96c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b664c; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6648ull; f_42cbbfc(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b664c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6660; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6660u);
L_40b6660:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b6678(Cpu *c) {
    FN_ENTER(0x40b6678ull);
L_40b6678:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b66b4ull; f_42cd96c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b66e0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x64u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b66dcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b66e0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b66f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b66f4u);
L_40b66f4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b670c(Cpu *c) {
    FN_ENTER(0x40b670cull);
L_40b670c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b671c(Cpu *c) {
    FN_ENTER(0x40b671cull);
L_40b671c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b6724(Cpu *c) {
    FN_ENTER(0x40b6724ull);
L_40b6724:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b67c0; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b6760u);
    if (c->x[0] == 0) { goto L_40b67bc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be9e0u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b67c0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b67bc:;
    g_st64_u(c, 0x69fu);
L_40b67c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b67d0(Cpu *c) {
    FN_ENTER(0x40b67d0ull);
L_40b67d0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b67d8(Cpu *c) {
    FN_ENTER(0x40b67d8ull);
L_40b67d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b67f0ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b6824; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b6800ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b6824:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b6830(Cpu *c) {
    FN_ENTER(0x40b6830ull);
L_40b6830:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b6838(Cpu *c) {
    FN_ENTER(0x40b6838ull);
L_40b6838:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6874ull; f_42c34ac(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b68a0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b689cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b68a0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b68b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b68b4u);
L_40b68b4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b68cc(Cpu *c) {
    FN_ENTER(0x40b68ccull);
L_40b68cc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6908ull; f_42c01dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6934; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6930ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6934:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6948; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6948u);
L_40b6948:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6960(Cpu *c) {
    FN_ENTER(0x40b6960ull);
L_40b6960:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b699cull; f_42c535c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b69c8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b69c4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b69c8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b69dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b69dcu);
L_40b69dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b69f4(Cpu *c) {
    FN_ENTER(0x40b69f4ull);
L_40b69f4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6a30ull; f_42bed1c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6a5c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6a58ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6a5c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6a70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6a70u);
L_40b6a70:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6a88(Cpu *c) {
    FN_ENTER(0x40b6a88ull);
L_40b6a88:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6ac4ull; f_42c0c0c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6af0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6aecull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6af0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6b04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6b04u);
L_40b6b04:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6b1c(Cpu *c) {
    FN_ENTER(0x40b6b1cull);
L_40b6b1c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6b58ull; f_42bd25c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6b84; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6b80ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6b84:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6b98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6b98u);
L_40b6b98:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6bb0(Cpu *c) {
    FN_ENTER(0x40b6bb0ull);
L_40b6bb0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6becull; f_42c407c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6c18; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6c14ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6c18:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6c2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6c2cu);
L_40b6c2c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6c44(Cpu *c) {
    FN_ENTER(0x40b6c44ull);
L_40b6c44:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6c80ull; f_42bc12c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6cac; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6ca8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6cac:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6cc0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6cc0u);
L_40b6cc0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6cd8(Cpu *c) {
    FN_ENTER(0x40b6cd8ull);
L_40b6cd8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6d14ull; f_42c9f4c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6d40; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6d3cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6d40:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6d54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6d54u);
L_40b6d54:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6d6c(Cpu *c) {
    FN_ENTER(0x40b6d6cull);
L_40b6d6c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b6d7c(Cpu *c) {
    FN_ENTER(0x40b6d7cull);
L_40b6d7c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b6d84(Cpu *c) {
    FN_ENTER(0x40b6d84ull);
L_40b6d84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b6e20; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b6dc0u);
    if (c->x[0] == 0) { goto L_40b6e1c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bf318u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xd8108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b6e20; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b6e1c:;
    g_st64_u(c, 0x69fu);
L_40b6e20:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b6e30(Cpu *c) {
    FN_ENTER(0x40b6e30ull);
L_40b6e30:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b6e38(Cpu *c) {
    FN_ENTER(0x40b6e38ull);
L_40b6e38:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b6e50ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b6e84; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b6e60ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b6e84:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b6e90(Cpu *c) {
    FN_ENTER(0x40b6e90ull);
L_40b6e90:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b6e98(Cpu *c) {
    FN_ENTER(0x40b6e98ull);
L_40b6e98:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6ed4ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6f00; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6efcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6f00:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6f14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6f14u);
L_40b6f14:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b6f2c(Cpu *c) {
    FN_ENTER(0x40b6f2cull);
L_40b6f2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b6f50ull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b6f68; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b6f68u);
L_40b6f68:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b6f78(Cpu *c) {
    FN_ENTER(0x40b6f78ull);
L_40b6f78:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b6fb4ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b6fe0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b6fdcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b6fe0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b6ff4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b6ff4u);
L_40b6ff4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b700c(Cpu *c) {
    FN_ENTER(0x40b700cull);
L_40b700c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b7030ull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b7048; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b7048u);
L_40b7048:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b7058(Cpu *c) {
    FN_ENTER(0x40b7058ull);
L_40b7058:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x40b706cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7078(Cpu *c) {
    FN_ENTER(0x40b7078ull);
L_40b7078:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x40b708cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7098(Cpu *c) {
    FN_ENTER(0x40b7098ull);
L_40b7098:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b70d4ull; f_42c046c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7100; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b70fcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7100:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7114; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7114u);
L_40b7114:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b712c(Cpu *c) {
    FN_ENTER(0x40b712cull);
L_40b712c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x19u);
    c->x[30] = 0x40b7140ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b714c(Cpu *c) {
    FN_ENTER(0x40b714cull);
L_40b714c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b7170ull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b7188; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b7188u);
L_40b7188:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b7198(Cpu *c) {
    FN_ENTER(0x40b7198ull);
L_40b7198:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b71bcull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b71d4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b71d4u);
L_40b71d4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b71e4(Cpu *c) {
    FN_ENTER(0x40b71e4ull);
L_40b71e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b71f8ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7204(Cpu *c) {
    FN_ENTER(0x40b7204ull);
L_40b7204:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x40b7218ull; f_42c222c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7224(Cpu *c) {
    FN_ENTER(0x40b7224ull);
L_40b7224:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x40b7238ull; f_42c00cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7244(Cpu *c) {
    FN_ENTER(0x40b7244ull);
L_40b7244:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x40b7258ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7264(Cpu *c) {
    FN_ENTER(0x40b7264ull);
L_40b7264:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x40b7278ull; f_42c00cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7284(Cpu *c) {
    FN_ENTER(0x40b7284ull);
L_40b7284:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4000u);
    c->x[3] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x40b729cull; f_42c7b6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b72a8(Cpu *c) {
    FN_ENTER(0x40b72a8ull);
L_40b72a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x40b72bcull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b72c8(Cpu *c) {
    FN_ENTER(0x40b72c8ull);
L_40b72c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[30] = 0x40b72dcull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b72e8(Cpu *c) {
    FN_ENTER(0x40b72e8ull);
L_40b72e8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b72f8(Cpu *c) {
    FN_ENTER(0x40b72f8ull);
L_40b72f8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b7300(Cpu *c) {
    FN_ENTER(0x40b7300ull);
L_40b7300:;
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
    rt_blr(c, 8, 0x40b7340u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40b734cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4578000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xcc0108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40b738c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40b738c:;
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
    c->x[30] = 0x40b73b8ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40b73c8; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40b7470;
L_40b73c8:;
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
    c->x[30] = 0x40b7418ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b7470; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40b742cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b74a4; }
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
L_40b7470:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b7484u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40b74a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b74bcull; f_42c293c(c);
    TAIL_CALL(f_40b74bc(c));
}
void f_40b74bc(Cpu *c) {
    FN_ENTER(0x40b74bcull);
L_40b74bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b7558; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b74f8u);
    if (c->x[0] == 0) { goto L_40b7554; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be050u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b7558; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b7554:;
    g_st64_u(c, 0x69fu);
L_40b7558:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b7568(Cpu *c) {
    FN_ENTER(0x40b7568ull);
L_40b7568:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b7570(Cpu *c) {
    FN_ENTER(0x40b7570ull);
L_40b7570:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b7588ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b75bc; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b7598ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b75bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b75c8(Cpu *c) {
    FN_ENTER(0x40b75c8ull);
L_40b75c8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b75d0(Cpu *c) {
    FN_ENTER(0x40b75d0ull);
L_40b75d0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b760cull; f_42c34ac(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7638; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7634ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7638:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b764c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b764cu);
L_40b764c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7664(Cpu *c) {
    FN_ENTER(0x40b7664ull);
L_40b7664:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b76a0ull; f_42c01dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b76cc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b76c8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b76cc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b76e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b76e0u);
L_40b76e0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b76f8(Cpu *c) {
    FN_ENTER(0x40b76f8ull);
L_40b76f8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b7734ull; f_42c535c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7760; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b775cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7760:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7774; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7774u);
L_40b7774:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b778c(Cpu *c) {
    FN_ENTER(0x40b778cull);
L_40b778c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b77c8ull; f_42bed1c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b77f4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b77f0ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b77f4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7808; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7808u);
L_40b7808:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7820(Cpu *c) {
    FN_ENTER(0x40b7820ull);
L_40b7820:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b785cull; f_42c0c0c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7888; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7884ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7888:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b789c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b789cu);
L_40b789c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b78b4(Cpu *c) {
    FN_ENTER(0x40b78b4ull);
L_40b78b4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b78f0ull; f_42bd25c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b791c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7918ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b791c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7930; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7930u);
L_40b7930:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7948(Cpu *c) {
    FN_ENTER(0x40b7948ull);
L_40b7948:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b7984ull; f_42c407c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b79b0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b79acull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b79b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b79c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b79c4u);
L_40b79c4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b79dc(Cpu *c) {
    FN_ENTER(0x40b79dcull);
L_40b79dc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b7a18ull; f_42bc12c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7a44; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7a40ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7a44:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7a58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7a58u);
L_40b7a58:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7a70(Cpu *c) {
    FN_ENTER(0x40b7a70ull);
L_40b7a70:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b7aacull; f_42c627c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7ad8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7ad4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7ad8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7aec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7aecu);
L_40b7aec:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7b04(Cpu *c) {
    FN_ENTER(0x40b7b04ull);
L_40b7b04:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b7b14(Cpu *c) {
    FN_ENTER(0x40b7b14ull);
L_40b7b14:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b7b1c(Cpu *c) {
    FN_ENTER(0x40b7b1cull);
L_40b7b1c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b7bb8; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b7b58u);
    if (c->x[0] == 0) { goto L_40b7bb4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be008u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b7bb8; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b7bb4:;
    g_st64_u(c, 0x69fu);
L_40b7bb8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b7bc8(Cpu *c) {
    FN_ENTER(0x40b7bc8ull);
L_40b7bc8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b7bd0(Cpu *c) {
    FN_ENTER(0x40b7bd0ull);
L_40b7bd0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b7be8ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b7c1c; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b7bf8ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b7c1c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b7c28(Cpu *c) {
    FN_ENTER(0x40b7c28ull);
L_40b7c28:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b7c30(Cpu *c) {
    FN_ENTER(0x40b7c30ull);
L_40b7c30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b7c44ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7c50(Cpu *c) {
    FN_ENTER(0x40b7c50ull);
L_40b7c50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b7c64ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7c70(Cpu *c) {
    FN_ENTER(0x40b7c70ull);
L_40b7c70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40b7c84ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7c90(Cpu *c) {
    FN_ENTER(0x40b7c90ull);
L_40b7c90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40b7ca4ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7cb0(Cpu *c) {
    FN_ENTER(0x40b7cb0ull);
L_40b7cb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40b7cc8ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7cd4(Cpu *c) {
    FN_ENTER(0x40b7cd4ull);
L_40b7cd4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x40b7cecull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b7cf8(Cpu *c) {
    FN_ENTER(0x40b7cf8ull);
L_40b7cf8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b7d08(Cpu *c) {
    FN_ENTER(0x40b7d08ull);
L_40b7d08:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b7d10(Cpu *c) {
    FN_ENTER(0x40b7d10ull);
L_40b7d10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b7dac; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b7d4cu);
    if (c->x[0] == 0) { goto L_40b7da8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bdd68u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b7dac; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b7da8:;
    g_st64_u(c, 0x69fu);
L_40b7dac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b7dbc(Cpu *c) {
    FN_ENTER(0x40b7dbcull);
L_40b7dbc:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b7dc4(Cpu *c) {
    FN_ENTER(0x40b7dc4ull);
L_40b7dc4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b7ddcull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b7e10; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b7decull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b7e10:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b7e1c(Cpu *c) {
    FN_ENTER(0x40b7e1cull);
L_40b7e1c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b7e24(Cpu *c) {
    FN_ENTER(0x40b7e24ull);
L_40b7e24:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b7e60ull; f_42c34ac(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7e8c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7e88ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7e8c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7ea0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7ea0u);
L_40b7ea0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7eb8(Cpu *c) {
    FN_ENTER(0x40b7eb8ull);
L_40b7eb8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b7ef4ull; f_42c01dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7f20; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7f1cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7f20:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7f34; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7f34u);
L_40b7f34:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7f4c(Cpu *c) {
    FN_ENTER(0x40b7f4cull);
L_40b7f4c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b7f88ull; f_42c535c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b7fb4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b7fb0ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b7fb4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b7fc8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b7fc8u);
L_40b7fc8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b7fe0(Cpu *c) {
    FN_ENTER(0x40b7fe0ull);
L_40b7fe0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b801cull; f_42bed1c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b8048; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b8044ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b8048:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b805c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b805cu);
L_40b805c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b8074(Cpu *c) {
    FN_ENTER(0x40b8074ull);
L_40b8074:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b80b0ull; f_42c0c0c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b80dc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b80d8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b80dc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b80f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b80f0u);
L_40b80f0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b8108(Cpu *c) {
    FN_ENTER(0x40b8108ull);
L_40b8108:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b8144ull; f_42bd25c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b8170; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b816cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b8170:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b8184; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b8184u);
L_40b8184:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b819c(Cpu *c) {
    FN_ENTER(0x40b819cull);
L_40b819c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b81d8ull; f_42c407c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b8204; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b8200ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b8204:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b8218; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b8218u);
L_40b8218:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b8230(Cpu *c) {
    FN_ENTER(0x40b8230ull);
L_40b8230:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b826cull; f_42bc12c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b8298; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b8294ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b8298:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b82ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b82acu);
L_40b82ac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b82c4(Cpu *c) {
    FN_ENTER(0x40b82c4ull);
L_40b82c4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1aa8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b8300ull; f_42c395c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b832c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b8328ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b832c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b8340; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b8340u);
L_40b8340:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b8358(Cpu *c) {
    FN_ENTER(0x40b8358ull);
L_40b8358:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b8368(Cpu *c) {
    FN_ENTER(0x40b8368ull);
L_40b8368:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b8370(Cpu *c) {
    FN_ENTER(0x40b8370ull);
L_40b8370:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b840c; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b83acu);
    if (c->x[0] == 0) { goto L_40b8408; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bde98u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xb8108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b840c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b8408:;
    g_st64_u(c, 0x69fu);
L_40b840c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b841c(Cpu *c) {
    FN_ENTER(0x40b841cull);
L_40b841c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b8424(Cpu *c) {
    FN_ENTER(0x40b8424ull);
L_40b8424:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b843cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b8470; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b844cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b8470:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b847c(Cpu *c) {
    FN_ENTER(0x40b847cull);
L_40b847c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b8484(Cpu *c) {
    FN_ENTER(0x40b8484ull);
L_40b8484:;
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
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x40b84c0ull; f_42c046c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b84f0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b84ecull; f_42c2b8c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b84f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b8504; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b8504u);
L_40b8504:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b851c(Cpu *c) {
    FN_ENTER(0x40b851cull);
L_40b851c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x53u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x5fu);
    c->x[3] = (uint32_t)(0xau);
    g_mov64(c, 0x262u);
    c->x[30] = 0x40b8540ull; f_42c586c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b8558; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b8558u);
L_40b8558:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b8568(Cpu *c) {
    FN_ENTER(0x40b8568ull);
L_40b8568:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x14u);
    c->x[30] = 0x40b857cull; f_42ccb3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b8588(Cpu *c) {
    FN_ENTER(0x40b8588ull);
L_40b8588:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x15u);
    c->x[30] = 0x40b859cull; f_42c1e0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b85a8(Cpu *c) {
    FN_ENTER(0x40b85a8ull);
L_40b85a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x16u);
    c->x[30] = 0x40b85c0ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b85cc(Cpu *c) {
    FN_ENTER(0x40b85ccull);
L_40b85cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x17u);
    c->x[30] = 0x40b85e0ull; f_42c3a2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b85ec(Cpu *c) {
    FN_ENTER(0x40b85ecull);
L_40b85ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x40b8600ull; f_42c911c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b860c(Cpu *c) {
    FN_ENTER(0x40b860cull);
L_40b860c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x40b8620ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b862c(Cpu *c) {
    FN_ENTER(0x40b862cull);
L_40b862c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x40b8640ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b864c(Cpu *c) {
    FN_ENTER(0x40b864cull);
L_40b864c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x40b8660ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b866c(Cpu *c) {
    FN_ENTER(0x40b866cull);
L_40b866c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x21u);
    c->x[30] = 0x40b8680ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b868c(Cpu *c) {
    FN_ENTER(0x40b868cull);
L_40b868c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[30] = 0x40b86a0ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b86ac(Cpu *c) {
    FN_ENTER(0x40b86acull);
L_40b86ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x32u);
    c->x[30] = 0x40b86c0ull; f_42c3a2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b86cc(Cpu *c) {
    FN_ENTER(0x40b86ccull);
L_40b86cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x40b86e4ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b86f0(Cpu *c) {
    FN_ENTER(0x40b86f0ull);
L_40b86f0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b8700(Cpu *c) {
    FN_ENTER(0x40b8700ull);
L_40b8700:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b8708(Cpu *c) {
    FN_ENTER(0x40b8708ull);
L_40b8708:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x413u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x40u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x40b8744u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40b8750u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1019u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b8764u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40b876cull; f_42bf2bc(c);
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
    c->x[20] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    g_ldst_s(c, 0x1f10148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x956u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40958u);
    g_ldst_s(c, 0x1f80d5fu);
    g_st32_u(c, 0x1959u);
    c->x[30] = 0x40b87ccull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b8824; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b87e0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b8858; }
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
L_40b8824:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b8838u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b8858:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b8870ull; f_42c293c(c);
    TAIL_CALL(f_40b8870(c));
}
void f_40b8870(Cpu *c) {
    FN_ENTER(0x40b8870ull);
L_40b8870:;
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
    rt_blr(c, 8, 0x40b88a8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40b88b0ull; f_42bf2bc(c);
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
    c->x[30] = 0x40b8908ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b8970; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40b891cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b89a0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b8968; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b8970; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40b8970;
L_40b8968:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b8970:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b8984u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40b89a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b89b8ull; f_42c293c(c);
    TAIL_CALL(f_40b89b8(c));
}
void f_40b89b8(Cpu *c) {
    FN_ENTER(0x40b89b8ull);
L_40b89b8:;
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
    rt_blr(c, 8, 0x40b89f0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40b89f8ull; f_42bf2bc(c);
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
    c->x[30] = 0x40b8a50ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b8ac0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40b8a64ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b8af0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b8ab8; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b8ac0; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40b8ac0;
L_40b8ab8:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b8ac0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b8ad4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40b8af0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b8b08ull; f_42c293c(c);
    TAIL_CALL(f_40b8b08(c));
}
void f_40b8b08(Cpu *c) {
    FN_ENTER(0x40b8b08ull);
L_40b8b08:;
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
    rt_blr(c, 8, 0x40b8b48u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40b8b50ull; f_42bf2bc(c);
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
    c->x[30] = 0x40b8ba8ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b8c18; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40b8bbcull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b8c4c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b8c10; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b8c18; }
    g_ld8_u(c, 0x4109u);
    g_st8_u(c, 0x2a9u);
    g_ld8_u(c, 0x4508u);
    g_st8_u(c, 0x288u);
    goto L_40b8c18;
L_40b8c10:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40b8c18:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40b8c2cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b8c4c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b8c64ull; f_42c293c(c);
    TAIL_CALL(f_40b8c64(c));
}
void f_40b8c64(Cpu *c) {
    FN_ENTER(0x40b8c64ull);
L_40b8c64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x19d0u);
    c->x[20] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xcea68u);
    c->x[8] = (uint32_t)(0x1a28u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b8ca0ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b8cacull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b8cb4ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b8cbcull; f_42c4cbc(c);
    c->x[8] = (uint32_t)(0x1a08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x40b8cc8ull; f_42c681c(c);
    c->x[8] = (uint32_t)(0x19e8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x40b8cd4ull; f_42c4cbc(c);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40b8ce0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b8d00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40b8cfcull; f_42c297c(c);
    g_st64_u(c, 0x27fu);
L_40b8d00:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40b8d14(Cpu *c) {
    FN_ENTER(0x40b8d14ull);
L_40b8d14:;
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
    g_mov64(c, 0x35u);
    c->x[30] = 0x40b8d4cull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b8d5c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_40b8d94;
L_40b8d5c:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0x1900u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x40b8d7cull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40b8d94:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x40b8da0ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_40b8db4; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_40b8db4:;
    g_ld64_r(c, 28, 0x46be828u);
    c->x[8] = (uint32_t)(0x19d0u);
    c->x[9] = (uint32_t)(0x1a48u);
    c->x[22] = (uint64_t)(c->x[27] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[9]);
    g_st64_u(c, 0xcf368u);
    c->x[8] = (uint32_t)(0x19e8u);
    c->x[20] = (uint64_t)(c->x[27] + c->x[8]);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10389u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xceb69u);
    c->x[30] = 0x40b8df0ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0x1a08u);
    c->x[23] = (uint64_t)(c->x[27] + c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40b8e00ull; f_42cc91c(c);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0xd0b7fu);
    g_st64_u(c, 0xd0f68u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0xcf368u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0xcf369u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x7d3fu);
    g_st64_u(c, 0xd1368u);
    c->x[8] = (uint32_t)(0x1a28u);
    c->x[25] = (uint64_t)(c->x[27] + c->x[8]);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b8ee4ull; f_42c212c(c);
    g_st32_u(c, 0x1a4b7fu);
    g_st32_u(c, 0x1a5b7fu);
    g_st32_u(c, 0x1a6b7fu);
    g_st32_u(c, 0x1a7b7fu);
    g_st32_u(c, 0x1a8b7fu);
    g_st32_u(c, 0x1a9b7fu);
    g_st32_u(c, 0x1aab7fu);
    g_st32_u(c, 0x1abb7fu);
    g_st32_u(c, 0x1acb7fu);
    g_st32_u(c, 0x1adb7fu);
    g_st32_u(c, 0x1aeb7fu);
    g_st32_u(c, 0x1afb7fu);
    g_st32_u(c, 0x1b0b7fu);
    g_st32_u(c, 0x1b1b7fu);
    g_st32_u(c, 0x1b2b7fu);
    g_st32_u(c, 0x1b3b7fu);
    g_st64_u(c, 0x3ffu);
    g_ldp64_d(c, 0x3631au);
    c->x[30] = 0x40b8f30ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40b8f40ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40b8f4c; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40b8f64;
L_40b8f4c:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x40b8f60ull; f_42c59ec(c);
    g_mov64(c, 0x18u);
L_40b8f64:;
    c->x[30] = 0x40b8f68ull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_40b8f78; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_40b8fa0;
L_40b8f78:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2a8u);
    if (c->x[0] == 0) { goto L_40b8f98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b8f98u);
L_40b8f98:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_40b8fa0:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40b8fb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b8fb4u);
L_40b8fb4:;
    if ((uint32_t)c->x[26] != 0) { goto L_40b9024; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0xceb68u);
    c->x[30] = 0x40b8fc8ull; f_42c54ec(c);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b8fd4ull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40b8fdcull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40b8fe4ull; f_42c4cbc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40b8fecull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40b8ff4ull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b8ffcull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b901c; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40b9018ull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_40b901c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b9024ull; f_42bd2ec(c);
L_40b9024:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40b9048(Cpu *c) {
    FN_ENTER(0x40b9048ull);
L_40b9048:;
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
    c->x[30] = 0x40b9078ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40b9084; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40b9138;
L_40b9084:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40b90a0u);
    if (c->x[0] == 0) { goto L_40b90d4; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46be2d8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_40b90d4:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_40b90f0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40b90f0u);
L_40b90f0:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b90fcull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_40b9120; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40b9120ull; f_42be6dc(c);
L_40b9120:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b9128ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_40b9138:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40b914c(Cpu *c) {
    FN_ENTER(0x40b914cull);
L_40b914c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b9154(Cpu *c) {
    FN_ENTER(0x40b9154ull);
L_40b9154:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b916cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b91a0; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b917cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b91a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b91ac(Cpu *c) {
    FN_ENTER(0x40b91acull);
L_40b91ac:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b91b4(Cpu *c) {
    FN_ENTER(0x40b91b4ull);
L_40b91b4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x1ae8u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b91fcull; f_42c8bcc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b9230; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b922cull; f_42ce39c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b9230:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b9244; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b9244u);
L_40b9244:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b9260(Cpu *c) {
    FN_ENTER(0x40b9260ull);
L_40b9260:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b9270(Cpu *c) {
    FN_ENTER(0x40b9270ull);
L_40b9270:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b9278(Cpu *c) {
    FN_ENTER(0x40b9278ull);
L_40b9278:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x19d0u);
    c->x[20] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xcea68u);
    c->x[8] = (uint32_t)(0x1a28u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b92b4ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b92c0ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b92c8ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b92d0ull; f_42c4cbc(c);
    c->x[8] = (uint32_t)(0x1a08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x40b92dcull; f_42c681c(c);
    c->x[8] = (uint32_t)(0x19e8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x40b92e8ull; f_42c4cbc(c);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40b92f4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b9314; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40b9310ull; f_42c297c(c);
    g_st64_u(c, 0x27fu);
L_40b9314:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40b9328(Cpu *c) {
    FN_ENTER(0x40b9328ull);
L_40b9328:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_40b933c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_40b933c:;
    return;
}
void f_40b9340(Cpu *c) {
    FN_ENTER(0x40b9340ull);
L_40b9340:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x4697000ull);
    c->x[21] = (uint64_t)(0x4696000ull);
    c->x[8] = (uint64_t)(0x457a000ull);
    g_addi64(c, 0x140294u);
    g_addi64(c, 0x9d02b5u);
    g_addi64(c, 0x8ab108u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x40b9378ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b93c0; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] != 0) { goto L_40b9394; }
    g_ld64_r(c, 9, 0x46bec98u);
    g_stp64_d(c, 0xd52a9u);
L_40b9394:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a88u);
L_40b93a0:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40b93a8ull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_40b93c0:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40b93d0ull; f_42c47dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40b93f0; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40b93a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b93ecu);
    __asm__ volatile("" ::: "memory"); goto L_40b93a0;
L_40b93f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81fa8u);
    g_ld64_u(c, 0x64d29u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0xd52a9u);
    __asm__ volatile("" ::: "memory"); goto L_40b93a0;
}
void f_40b9414(Cpu *c) {
    FN_ENTER(0x40b9414ull);
L_40b9414:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint64_t)(0x4697000ull);
    g_ld64_u(c, 0x13u);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x1402b5u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40b9440ull; f_42c54ec(c);
    g_ld32_u(c, 0x2aa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b9454; }
    c->x[9] = (uint64_t)(0x4697000ull);
    g_st64_u(c, 0xa133u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40b9454:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2aa8u);
    c->x[30] = 0x40b9464ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_40b9484; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b9484:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b9494(Cpu *c) {
    FN_ENTER(0x40b9494ull);
L_40b9494:;
    c->x[9] = (uint64_t)(0x4697000ull);
    g_ld64_u(c, 0xa120u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_40b94b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_40b94b0:;
    return;
}
void f_40b94b4(Cpu *c) {
    FN_ENTER(0x40b94b4ull);
L_40b94b4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46ccba0ull;
    g_addi64(c, 0x10280u);
    c->x[30] = 0x40b94d4ull; f_42c54ec(c);
    g_ld64_r(c, 8, 0x46beb88u);
    g_ld64_u(c, 0x680u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_40b950c; }
    g_st64_u(c, 0x69fu);
    if (c->x[0] == 0) { goto L_40b950c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b950cu);
L_40b950c:;
    c->x[21] = (uint64_t)(0x46cc000ull);
    g_ld8_u(c, 0x2e82a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_40b9574; }
    c->x[22] = 0x4697140ull;
    g_addi64(c, 0x502d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b9530ull; f_42c54ec(c);
    g_ld32_u(c, 0x72c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x72c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b9568; }
    g_ld64_u(c, 0x26c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b9550u);
    g_ld64_u(c, 0x3ec8u);
    g_st64_u(c, 0x26dfu);
    if (c->x[8] == 0) { goto L_40b9564; }
    g_ld64_u(c, 0x42c0u);
    rt_blr(c, 8, 0x40b9564u);
L_40b9564:;
    g_stp64_d(c, 0x1f5bffu);
L_40b9568:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b9570ull; f_42bd2ec(c);
    g_st8_u(c, 0x2e82bfu);
L_40b9574:;
    c->x[21] = 0x4697140ull;
    g_addi64(c, 0x82b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b9588ull; f_42c54ec(c);
    g_ld32_u(c, 0x2aa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2aa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b95c0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b95a8u);
    g_ld64_u(c, 0x1aa8u);
    g_st64_u(c, 0x2bfu);
    if (c->x[8] == 0) { goto L_40b95bc; }
    g_ld64_u(c, 0x1ea0u);
    rt_blr(c, 8, 0x40b95bcu);
L_40b95bc:;
    g_stp64_d(c, 0xd57ffu);
L_40b95c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b95c8ull; f_42bd2ec(c);
    g_addi64(c, 0x10280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40b95dc(Cpu *c) {
    FN_ENTER(0x40b95dcull);
L_40b95dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x4697140ull;
    g_addi64(c, 0x50293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b95fcull; f_42c54ec(c);
    g_ld32_u(c, 0x7288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x7288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b9634; }
    g_ld64_u(c, 0x2680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b961cu);
    g_ld64_u(c, 0x3e88u);
    g_st64_u(c, 0x269fu);
    if (c->x[8] == 0) { goto L_40b9630; }
    g_ld64_u(c, 0x4280u);
    rt_blr(c, 8, 0x40b9630u);
L_40b9630:;
    g_stp64_d(c, 0x1f53ffu);
L_40b9634:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40b9644(Cpu *c) {
    FN_ENTER(0x40b9644ull);
L_40b9644:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40b9668ull; f_42c30ec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_40b98b4; }
    c->x[23] = 0x46ccba0ull;
    g_addi64(c, 0x102e0u);
    c->x[30] = 0x40b9688ull; f_42c54ec(c);
    g_ld64_r(c, 8, 0x46beb88u);
    g_ld64_u(c, 0x6e0u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_40b9708; }
    c->x[8] = (uint64_t)(0x4697000ull);
    g_ld64_u(c, 0xa116u);
    if (c->x[22] == 0) { goto L_40b96c8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40b96c8u);
L_40b96c8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x82e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40b96e4u);
    g_st32_u(c, 0x1be0u);
    if (c->x[22] == 0) { goto L_40b9700; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40b96fcu);
    g_ld32_u(c, 0x1be0u);
L_40b9700:;
    if ((uint32_t)c->x[0] != 0) { goto L_40b9894; }
    g_ld64_u(c, 0x6e0u);
L_40b9708:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40b971cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x12891fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[21], 0x2u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_40b986c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0xc0091fu);
    if (COND_NE(c)) { goto L_40b986c; }
    c->x[8] = (uint64_t)(0x46cc000ull);
    g_ld8_u(c, 0x2e8108u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40b986c; }
    c->x[30] = 0x40b9748ull; f_42c138c(c);
    g_ld64_u(c, 0x6e0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83f5u);
    rt_blr(c, 8, 0x40b9770u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40b9894; }
    g_ld64_u(c, 0x6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint64_t)(c->x[21] | 0x4ull);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x40b9790u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40b9894; }
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x6ffu);
    if (c->x[0] == 0) { goto L_40b97b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b97b0u);
L_40b97b0:;
    c->x[8] = 0x4697140ull;
    g_ld64_u(c, 0x2515u);
    if (c->x[21] == 0) { goto L_40b97d0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b97d0u);
L_40b97d0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x82e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40b97ecu);
    g_st32_u(c, 0x1be0u);
    if (c->x[21] == 0) { goto L_40b9808; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b9804u);
    g_ld32_u(c, 0x1be0u);
L_40b9808:;
    if ((uint32_t)c->x[0] != 0) { goto L_40b9894; }
    g_ld32_u(c, 0xbe2u);
    if ((uint32_t)c->x[2] == 0) { goto L_40b9830; }
    g_ld64_u(c, 0x6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x40b9828u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40b9894; }
L_40b9830:;
    g_ld32_u(c, 0xfe2u);
    if ((uint32_t)c->x[2] == 0) { goto L_40b9854; }
    g_ld64_u(c, 0x6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x40b984cu);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40b9894; }
L_40b9854:;
    g_ld64_u(c, 0x6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40b986cu);
L_40b986c:;
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40b9894; }
    g_addi64(c, 0x102e0u);
    c->x[30] = 0x40b987cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_40b9894:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b98b4ull; f_42c0c6c(c);
L_40b98b4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b98ccull; f_42c293c(c);
    TAIL_CALL(f_40b98cc(c));
}
void f_40b98cc(Cpu *c) {
    FN_ENTER(0x40b98ccull);
L_40b98cc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x4697000ull);
    c->x[21] = (uint64_t)(0x4696000ull);
    c->x[8] = (uint64_t)(0x457a000ull);
    g_addi64(c, 0x140294u);
    g_addi64(c, 0x9d02b5u);
    g_addi64(c, 0x8b7108u);
    g_addi64(c, 0x50280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x40b9904ull; f_42c54ec(c);
    g_ld32_u(c, 0x7288u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b9950; }
    g_ld64_u(c, 0x3e89u);
    if (c->x[9] != 0) { goto L_40b9920; }
    g_ld64_r(c, 9, 0x46befe0u);
    g_stp64_d(c, 0x1f52a9u);
L_40b9920:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x7288u);
L_40b992c:;
    g_addi64(c, 0x50280u);
    c->x[30] = 0x40b9934ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40b99a0; }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_40b9950:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40b9960ull; f_42cc13c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40b9980; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40b992c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b997cu);
    __asm__ volatile("" ::: "memory"); goto L_40b992c;
L_40b9980:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x7288u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81fa8u);
    g_ld64_u(c, 0x7f129u);
    g_st64_u(c, 0x2688u);
    g_stp64_d(c, 0x1f52a9u);
    __asm__ volatile("" ::: "memory"); goto L_40b992c;
L_40b99a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b99c0ull; f_42c0c6c(c);
    TAIL_CALL(f_40b99c0(c));
}
void f_40b99c0(Cpu *c) {
    FN_ENTER(0x40b99c0ull);
L_40b99c0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46ccba0ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x40b99e8ull; f_42c54ec(c);
    g_ld64_r(c, 8, 0x46beb88u);
    g_ld64_u(c, 0x6a0u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_40b9a68; }
    c->x[8] = (uint64_t)(0x4697000ull);
    g_ld64_u(c, 0xa114u);
    if (c->x[20] == 0) { goto L_40b9a28; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40b9a28u);
L_40b9a28:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x82a9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40b9a44u);
    g_st32_u(c, 0x1be0u);
    if (c->x[20] == 0) { goto L_40b9a60; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40b9a5cu);
    g_ld32_u(c, 0x1be0u);
L_40b9a60:;
    if ((uint32_t)c->x[0] != 0) { goto L_40b9ab8; }
    g_ld64_u(c, 0x6a0u);
L_40b9a68:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40b9a7cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40b9aa8; }
    g_ld32_u(c, 0x1bf3u);
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x40b9a90ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_40b9aa8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_40b9ac4;
L_40b9ab8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
L_40b9ac4:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b9ad8ull; f_42c0c6c(c);
    TAIL_CALL(f_40b9ad8(c));
}
void f_40b9ad8(Cpu *c) {
    FN_ENTER(0x40b9ad8ull);
L_40b9ad8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(0x4697000ull);
    g_ld64_u(c, 0xa113u);
    if (c->x[19] == 0) { goto L_40b9b0c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b9b0cu);
L_40b9b0c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b9b20u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b9b38; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b9b38u);
L_40b9b38:;
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40b9b54; }
    g_ld32_u(c, 0xfe0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40b9b54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b9b74ull; f_42c0c6c(c);
    TAIL_CALL(f_40b9b74(c));
}
void f_40b9b74(Cpu *c) {
    FN_ENTER(0x40b9b74ull);
L_40b9b74:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x4696000ull);
    c->x[21] = (uint64_t)(0x4696000ull);
    c->x[8] = (uint64_t)(0x457a000ull);
    g_addi64(c, 0xbb0294u);
    g_addi64(c, 0x9d02b5u);
    g_addi64(c, 0x8af108u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x40b9bacull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b9bf8; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] != 0) { goto L_40b9bc8; }
    g_ld64_r(c, 9, 0x46bebf0u);
    g_stp64_d(c, 0xd52a9u);
L_40b9bc8:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a88u);
L_40b9bd4:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40b9bdcull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40b9c48; }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_40b9bf8:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40b9c08ull; f_42cd1ac(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40b9c28; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40b9bd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b9c24u);
    __asm__ volatile("" ::: "memory"); goto L_40b9bd4;
L_40b9c28:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81fa8u);
    g_ld64_u(c, 0x5f929u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0xd52a9u);
    __asm__ volatile("" ::: "memory"); goto L_40b9bd4;
L_40b9c48:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b9c68ull; f_42c0c6c(c);
    TAIL_CALL(f_40b9c68(c));
}
void f_40b9c68(Cpu *c) {
    FN_ENTER(0x40b9c68ull);
L_40b9c68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint64_t)(0x4696000ull);
    g_ld64_u(c, 0x13u);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0xbb02b5u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40b9c94ull; f_42c54ec(c);
    g_ld32_u(c, 0x2aa8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b9ca8; }
    c->x[9] = (uint64_t)(0x4696000ull);
    g_st64_u(c, 0x5d933u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40b9ca8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2aa8u);
    c->x[30] = 0x40b9cb8ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_40b9cd8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b9cd8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b9ce8(Cpu *c) {
    FN_ENTER(0x40b9ce8ull);
L_40b9ce8:;
    c->x[9] = (uint64_t)(0x4696000ull);
    g_ld64_u(c, 0x5d920u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_40b9d04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_40b9d04:;
    return;
}
void f_40b9d08(Cpu *c) {
    FN_ENTER(0x40b9d08ull);
L_40b9d08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x4696bb0ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b9d28ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b9d60; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b9d48u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40b9d5c; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40b9d5cu);
L_40b9d5c:;
    g_stp64_d(c, 0xd53ffu);
L_40b9d60:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40b9d70(Cpu *c) {
    FN_ENTER(0x40b9d70ull);
L_40b9d70:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x4696000ull);
    g_ld64_u(c, 0x5d913u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_40b9da0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b9da0u);
L_40b9da0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x40b9db4u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b9dcc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b9dccu);
L_40b9dcc:;
    g_st32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40b9de4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40b9de4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b9e04ull; f_42c0c6c(c);
    TAIL_CALL(f_40b9e04(c));
}
void f_40b9e04(Cpu *c) {
    FN_ENTER(0x40b9e04ull);
L_40b9e04:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x4696000ull);
    g_ld64_u(c, 0x5d915u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    if (c->x[21] == 0) { goto L_40b9e48; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b9e48u);
L_40b9e48:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x40b9e60u);
    g_st32_u(c, 0x3e0u);
    if (c->x[21] == 0) { goto L_40b9e7c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b9e78u);
    g_ld32_u(c, 0x3e0u);
L_40b9e7c:;
    if ((uint32_t)c->x[0] != 0) { goto L_40b9ea8; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x40b9e94ull; f_42c323c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40b9ea8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b9ec8ull; f_42c0c6c(c);
    TAIL_CALL(f_40b9ec8(c));
}
void f_40b9ec8(Cpu *c) {
    FN_ENTER(0x40b9ec8ull);
L_40b9ec8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint64_t)(0x4697000ull);
    g_ld64_u(c, 0x13u);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x1402b5u);
    g_addi64(c, 0x502b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40b9ef4ull; f_42c54ec(c);
    g_ld32_u(c, 0x72a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b9f04; }
    g_st64_u(c, 0x26b3u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40b9f04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x72a8u);
    c->x[30] = 0x40b9f14ull; f_42bd2ec(c);
    if (c->x[19] == 0) { goto L_40b9f34; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b9f34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b9f44(Cpu *c) {
    FN_ENTER(0x40b9f44ull);
L_40b9f44:;
    c->x[9] = 0x4697140ull;
    g_ld64_u(c, 0x2520u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_40b9f64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_40b9f64:;
    return;
}
void f_40b9f68(Cpu *c) {
    FN_ENTER(0x40b9f68ull);
L_40b9f68:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x4696000ull);
    g_ld64_u(c, 0x5d913u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b9f98; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b9f98u);
L_40b9f98:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b9facu);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40b9fc8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b9fc8u);
L_40b9fc8:;
    if ((uint32_t)c->x[20] != 0) { goto L_40b9fdc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40b9fdc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40b9ffcull; f_42c0c6c(c);
    TAIL_CALL(f_40b9ffc(c));
}
void f_40b9ffc(Cpu *c) {
    FN_ENTER(0x40b9ffcull);
L_40b9ffc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x4696000ull);
    g_ld64_u(c, 0x5d913u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40ba02c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ba02cu);
L_40ba02c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40ba040u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40ba05c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ba05cu);
L_40ba05c:;
    if ((uint32_t)c->x[20] != 0) { goto L_40ba070; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40ba070:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40ba090ull; f_42c0c6c(c);
    TAIL_CALL(f_40ba090(c));
}
void f_40ba090(Cpu *c) {
    FN_ENTER(0x40ba090ull);
L_40ba090:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x4696000ull);
    g_ld64_u(c, 0x5d913u);
    if (c->x[19] == 0) { goto L_40ba0bc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ba0bcu);
L_40ba0bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ba0ccu);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40ba0e8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ba0e8u);
L_40ba0e8:;
    if ((uint32_t)c->x[20] != 0) { goto L_40ba0fc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40ba0fc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40ba11cull; f_42c0c6c(c);
    TAIL_CALL(f_40ba11c(c));
}
void f_40ba11c(Cpu *c) {
    FN_ENTER(0x40ba11cull);
L_40ba11c:;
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
    c->x[30] = 0x40ba148ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ba158; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_40ba190;
L_40ba158:;
    g_addi64(c, 0x302f6u);
    g_addi64(c, 0xd02e0u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x40ba178ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x2f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x315c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40ba190:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2ae8u);
    c->x[30] = 0x40ba19cull; f_42bd2ec(c);
    g_ld64_u(c, 0xab6u);
    if (c->x[22] != 0) { goto L_40ba1b0; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x90116u);
    g_st64_u(c, 0xab6u);
L_40ba1b0:;
    g_ld64_u(c, 0x6b5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40ba1bcull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40ba1c8ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40ba1d0ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_40ba20c; }
    g_mov64(c, 0x280u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[30] = 0x40ba1e0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ba200; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40ba1fcull; f_42c297c(c);
    g_st64_u(c, 0x2ffu);
L_40ba200:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40ba208ull; f_42bd2ec(c);
    goto L_40ba27c;
L_40ba20c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf4u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40ba228u);
    if (c->x[0] == 0) { goto L_40ba25c; }
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46bde80u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st32_u(c, 0xc14u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x1016u);
L_40ba25c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x260u);
    if (c->x[8] == 0) { goto L_40ba278; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40ba278u);
L_40ba278:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ba27c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40ba294(Cpu *c) {
    FN_ENTER(0x40ba294ull);
L_40ba294:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40ba29c(Cpu *c) {
    FN_ENTER(0x40ba29cull);
L_40ba29c:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x40ba2bcull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40ba338; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ba31c; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x40ba2d4ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x40ba2f8ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40ba304ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40ba314ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40ba31cull; f_42caecc(c);
L_40ba31c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40ba338u);
L_40ba338:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_40ba34c(Cpu *c) {
    FN_ENTER(0x40ba34cull);
L_40ba34c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_40ba354(Cpu *c) {
    FN_ENTER(0x40ba354ull);
L_40ba354:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x12a8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40ba390ull; f_42c475c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40ba3bc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40ba3b8ull; f_42be88c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40ba3bc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40ba3d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ba3d0u);
L_40ba3d0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40ba3e8(Cpu *c) {
    FN_ENTER(0x40ba3e8ull);
L_40ba3e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ba3fcull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ba408(Cpu *c) {
    FN_ENTER(0x40ba408ull);
L_40ba408:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40ba418(Cpu *c) {
    FN_ENTER(0x40ba418ull);
L_40ba418:;
    g_addi64(c, 0x8400u);
    return;
}
void f_40ba420(Cpu *c) {
    FN_ENTER(0x40ba420ull);
L_40ba420:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x37u);
    g_ld32_u(c, 0x416u);
    g_mov64(c, 0x73u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x40ba44cull; f_42bf2bc(c);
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
    c->x[30] = 0x40ba484ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40ba528; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40ba494ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40ba588; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ba520; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40ba528; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40ba4e4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40ba4f0u);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ba544; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ba560; }
    goto L_40ba548;
L_40ba520:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40ba528:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_40ba544:;
    g_st8_u(c, 0x1fu);
L_40ba548:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40ba560; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ba560u);
L_40ba560:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x2e0u);
    g_st64_u(c, 0x2e8u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ba528; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ba580u);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_40ba528;
L_40ba588:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40ba5a0ull; f_42c293c(c);
    TAIL_CALL(f_40ba5a0(c));
}
void f_40ba5a0(Cpu *c) {
    FN_ENTER(0x40ba5a0ull);
L_40ba5a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40ba640; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40ba5dcu);
    if (c->x[0] == 0) { goto L_40ba63c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1808u);
    g_st16_u(c, 0x101fu);
    g_st32_u(c, 0xc1fu);
    g_ld64_r(c, 8, 0x46beb70u);
    g_st64_u(c, 0x1015u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40ba640; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40ba63c:;
    g_st64_u(c, 0x69fu);
L_40ba640:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40ba650(Cpu *c) {
    FN_ENTER(0x40ba650ull);
L_40ba650:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40ba658(Cpu *c) {
    FN_ENTER(0x40ba658ull);
L_40ba658:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x40ba678ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40ba6f4; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ba6d8; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x40ba690ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x40ba6b4ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40ba6c0ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40ba6d0ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40ba6d8ull; f_42caecc(c);
L_40ba6d8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40ba6f4u);
L_40ba6f4:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_40ba708(Cpu *c) {
    FN_ENTER(0x40ba708ull);
L_40ba708:;
    g_addi64(c, 0x10000u);
    return;
}
void f_40ba710(Cpu *c) {
    FN_ENTER(0x40ba710ull);
L_40ba710:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40ba72cull; f_42cbfec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ba738(Cpu *c) {
    FN_ENTER(0x40ba738ull);
L_40ba738:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ba750ull; f_42cd21c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ba75c(Cpu *c) {
    FN_ENTER(0x40ba75cull);
L_40ba75c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40ba76c(Cpu *c) {
    FN_ENTER(0x40ba76cull);
L_40ba76c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_40ba774(Cpu *c) {
    FN_ENTER(0x40ba774ull);
L_40ba774:;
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
    c->x[30] = 0x40ba7a0ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x14d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1726au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_stp32_d(c, 0x92ab6u);
    c->x[30] = 0x40ba7dcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40ba834; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40ba7ecull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40ba850; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ba82c; }
    g_ld32_u(c, 0x900u);
    goto L_40ba834;
L_40ba82c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40ba834:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_40ba850:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40ba868ull; f_42c293c(c);
    TAIL_CALL(f_40ba868(c));
}
void f_40ba868(Cpu *c) {
    FN_ENTER(0x40ba868ull);
L_40ba868:;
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
    c->x[30] = 0x40ba894ull; f_42bf2bc(c);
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
    c->x[30] = 0x40ba8d0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40ba934; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40ba8e0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40ba950; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ba92c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40ba934; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_40ba934;
L_40ba92c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40ba934:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_40ba950:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40ba968ull; f_42c293c(c);
    TAIL_CALL(f_40ba968(c));
}
void f_40ba968(Cpu *c) {
    FN_ENTER(0x40ba968ull);
L_40ba968:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x40ba98cull; f_42bf2bc(c);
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
    c->x[30] = 0x40ba9c4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40baa28; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40ba9d4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40baa40; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40baa20; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40baa28; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_40baa28;
L_40baa20:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40baa28:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_40baa40:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40baa58ull; f_42c293c(c);
    TAIL_CALL(f_40baa58(c));
}
void f_40baa58(Cpu *c) {
    FN_ENTER(0x40baa58ull);
L_40baa58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40baa74ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40baa94; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40baa90ull; f_42c297c(c);
    g_st64_u(c, 0x29fu);
L_40baa94:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40baaa4(Cpu *c) {
    FN_ENTER(0x40baaa4ull);
L_40baaa4:;
    return;
}
void f_40baaa8(Cpu *c) {
    FN_ENTER(0x40baaa8ull);
L_40baaa8:;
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
    c->x[30] = 0x40baad4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40baae4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_40bab1c;
L_40baae4:;
    g_addi64(c, 0x302f6u);
    g_addi64(c, 0xd02e0u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x40bab04ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x2f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x315c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40bab1c:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2ae8u);
    c->x[30] = 0x40bab28ull; f_42bd2ec(c);
    g_ld64_u(c, 0xab6u);
    if (c->x[22] != 0) { goto L_40bab3c; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x90116u);
    g_st64_u(c, 0xab6u);
L_40bab3c:;
    g_ld64_u(c, 0x6b5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40bab48ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40bab54ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40bab5cull; f_42c79fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_40bab98; }
    g_mov64(c, 0x280u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[30] = 0x40bab6cull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bab8c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40bab88ull; f_42c297c(c);
    g_st64_u(c, 0x2ffu);
L_40bab8c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bab94ull; f_42bd2ec(c);
    goto L_40bac08;
L_40bab98:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf4u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40babb4u);
    if (c->x[0] == 0) { goto L_40babe8; }
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46be118u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st32_u(c, 0xc14u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x1016u);
L_40babe8:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x260u);
    if (c->x[8] == 0) { goto L_40bac04; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40bac04u);
L_40bac04:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40bac08:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40bac20(Cpu *c) {
    FN_ENTER(0x40bac20ull);
L_40bac20:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40bac28(Cpu *c) {
    FN_ENTER(0x40bac28ull);
L_40bac28:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x40bac48ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bacc4; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40baca8; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x40bac60ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x40bac84ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40bac90ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40baca0ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40baca8ull; f_42caecc(c);
L_40baca8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40bacc4u);
L_40bacc4:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_40bacd8(Cpu *c) {
    FN_ENTER(0x40bacd8ull);
L_40bacd8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_40bace0(Cpu *c) {
    FN_ENTER(0x40bace0ull);
L_40bace0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bacf8ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40bad04(Cpu *c) {
    FN_ENTER(0x40bad04ull);
L_40bad04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40bad1cull; f_42bdc0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40bad28(Cpu *c) {
    FN_ENTER(0x40bad28ull);
L_40bad28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40bad3cull; f_42cd25c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40bad48(Cpu *c) {
    FN_ENTER(0x40bad48ull);
L_40bad48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40bad5cull; f_42cd25c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40bad68(Cpu *c) {
    FN_ENTER(0x40bad68ull);
L_40bad68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40bad7cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40bad88(Cpu *c) {
    FN_ENTER(0x40bad88ull);
L_40bad88:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40bad98(Cpu *c) {
    FN_ENTER(0x40bad98ull);
L_40bad98:;
    g_addi64(c, 0x8400u);
    return;
}
void f_40bada0(Cpu *c) {
    FN_ENTER(0x40bada0ull);
L_40bada0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x40badc4ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x1115u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x40bae00ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40bae58; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40bae10ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40bae70; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40bae50; }
    g_ld32_u(c, 0x900u);
    goto L_40bae58;
L_40bae50:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40bae58:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_40bae70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bae88ull; f_42c293c(c);
    TAIL_CALL(f_40bae88(c));
}
void f_40bae88(Cpu *c) {
    FN_ENTER(0x40bae88ull);
L_40bae88:;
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
    c->x[30] = 0x40baeb4ull; f_42bf2bc(c);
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
    c->x[30] = 0x40baef0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40bafb0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40baf00ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40bafcc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40bafa8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bafb0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x287a3u);
    g_addi64(c, 0x3e4u);
    g_ldst_s(c, 0x1d80bbfu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1dc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x40baf68ull; f_42c851c(c);
    g_ldst_s(c, 0x1d81ba8u);
    g_ldst_s(c, 0x1dc13a9u);
    g_ldst_s(c, 0x1d80bbfu);
    g_ldst_s(c, 0x1dc03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_40baf90; }
    c->x[30] = 0x40baf90ull; f_42cae8c(c);
L_40baf90:;
    g_ldst_s(c, 0x1dc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bafa0; }
    g_ldst_s(c, 0x1d81ba0u);
    c->x[30] = 0x40bafa0ull; f_42cae8c(c);
L_40bafa0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bafb0;
L_40bafa8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40bafb0:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_40bafcc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bafe4ull; f_42c293c(c);
    TAIL_CALL(f_40bafe4(c));
}
void f_40bafe4(Cpu *c) {
    FN_ENTER(0x40bafe4ull);
L_40bafe4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x40bb008ull; f_42bf2bc(c);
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
    c->x[30] = 0x40bb040ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40bb0b0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40bb050ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40bb0c8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40bb0a8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bb0b0; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0x28u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bb0b0;
L_40bb0a8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40bb0b0:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_40bb0c8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bb0e0ull; f_42c293c(c);
    TAIL_CALL(f_40bb0e0(c));
}
void f_40bb0e0(Cpu *c) {
    FN_ENTER(0x40bb0e0ull);
L_40bb0e0:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x3bf5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x415u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x40bb100ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40bb138ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40bb190; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40bb148ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40bb1a8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40bb188; }
    g_ld32_u(c, 0x900u);
    goto L_40bb190;
L_40bb188:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_40bb190:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x3bf5u);
    g_ldp64_d(c, 0x217e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xa03ffu);
    return;
L_40bb1a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bb1c0ull; f_42c293c(c);
    TAIL_CALL(f_40bb1c0(c));
}
void f_40bb1c0(Cpu *c) {
    FN_ENTER(0x40bb1c0ull);
L_40bb1c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bb1dcull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bb1fc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40bb1f8ull; f_42c297c(c);
    g_st64_u(c, 0x29fu);
L_40bb1fc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bb20c(Cpu *c) {
    FN_ENTER(0x40bb20cull);
L_40bb20c:;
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
    c->x[30] = 0x40bb238ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb248; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_40bb280;
L_40bb248:;
    g_addi64(c, 0x302f6u);
    g_addi64(c, 0xd02e0u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x40bb268ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x2f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x315c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40bb280:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2ae8u);
    c->x[30] = 0x40bb28cull; f_42bd2ec(c);
    g_ld64_u(c, 0xab6u);
    if (c->x[22] != 0) { goto L_40bb2a0; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x90116u);
    g_st64_u(c, 0xab6u);
L_40bb2a0:;
    g_ld64_u(c, 0x6b5u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40bb2acull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40bb2b8ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40bb2c0ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_40bb2fc; }
    g_mov64(c, 0x280u);
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[30] = 0x40bb2d0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bb2f0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40bb2ecull; f_42c297c(c);
    g_st64_u(c, 0x2ffu);
L_40bb2f0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bb2f8ull; f_42bd2ec(c);
    goto L_40bb36c;
L_40bb2fc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf4u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40bb318u);
    if (c->x[0] == 0) { goto L_40bb34c; }
    g_st8_u(c, 0x241fu);
    g_ld64_r(c, 8, 0x46bea90u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0xc14u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x1016u);
L_40bb34c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x260u);
    if (c->x[8] == 0) { goto L_40bb368; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40bb368u);
L_40bb368:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40bb36c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40bb384(Cpu *c) {
    FN_ENTER(0x40bb384ull);
L_40bb384:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40bb38c(Cpu *c) {
    FN_ENTER(0x40bb38cull);
L_40bb38c:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x40bb3acull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bb428; }
    g_ld64_u(c, 0x1274u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb40c; }
    g_ld32_u(c, 0xe75u);
    c->x[30] = 0x40bb3c4ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x40bb3e8ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40bb3f4ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40bb404ull; f_42bf59c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40bb40cull; f_42caecc(c);
L_40bb40c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40bb428u);
L_40bb428:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_40bb43c(Cpu *c) {
    FN_ENTER(0x40bb43cull);
L_40bb43c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_40bb444(Cpu *c) {
    FN_ENTER(0x40bb444ull);
L_40bb444:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x12a8u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40bb480ull; f_42c475c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40bb4ac; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40bb4a8ull; f_42be88c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40bb4ac:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bb4c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bb4c0u);
L_40bb4c0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40bb4d8(Cpu *c) {
    FN_ENTER(0x40bb4d8ull);
L_40bb4d8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40bb4e8(Cpu *c) {
    FN_ENTER(0x40bb4e8ull);
L_40bb4e8:;
    g_addi64(c, 0x8400u);
    return;
}
void f_40bb4f0(Cpu *c) {
    FN_ENTER(0x40bb4f0ull);
L_40bb4f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bb50cull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bb52c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40bb528ull; f_42c297c(c);
    g_st64_u(c, 0x29fu);
L_40bb52c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bb53c(Cpu *c) {
    FN_ENTER(0x40bb53cull);
L_40bb53c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46ccba0ull;
    g_st32_u(c, 0x67fu);
    g_ldst_s(c, 0x8ce7fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x50c00u);
    g_ld64_u(c, 0x44294u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40bb574ull; f_400019c(c);
    g_addi64(c, 0x8273u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bb588ull; f_42c212c(c);
    g_ld64_r(c, 0, 0x46beaf0u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_400019c(c));
}
void f_40bb5a4(Cpu *c) {
    FN_ENTER(0x40bb5a4ull);
L_40bb5a4:;
    c->x[9] = 0x457b5d0ull;
    g_addsub_is(c, 0x2183fu);
    if (COND_EQ(c)) { goto L_40bb68c; }
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40bb5c8; }
    g_addi64(c, 0xc129u);
    goto L_40bb68c;
L_40bb5c8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1283fu);
    if (COND_NE(c)) { goto L_40bb5dc; }
    g_addi64(c, 0x18129u);
    goto L_40bb68c;
L_40bb5dc:;
    g_addsub_is(c, 0x4183fu);
    if (COND_NE(c)) { goto L_40bb5ec; }
    g_addi64(c, 0x24129u);
    goto L_40bb68c;
L_40bb5ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10000u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40bb600; }
    g_addi64(c, 0x30129u);
    goto L_40bb68c;
L_40bb600:;
    c->x[8] = (uint32_t)(0u | 0x20002u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40bb614; }
    g_addi64(c, 0x3c129u);
    goto L_40bb68c;
L_40bb614:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1283fu);
    if (COND_NE(c)) { goto L_40bb628; }
    g_addi64(c, 0x48129u);
    goto L_40bb68c;
L_40bb628:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addsub_rs(c, 0x1283fu);
    if (COND_NE(c)) { goto L_40bb63c; }
    g_addi64(c, 0x54129u);
    goto L_40bb68c;
L_40bb63c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_addsub_rs(c, 0x1283fu);
    if (COND_NE(c)) { goto L_40bb650; }
    g_addi64(c, 0x60129u);
    goto L_40bb68c;
L_40bb650:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40bb664; }
    g_addi64(c, 0x6c129u);
    goto L_40bb68c;
L_40bb664:;
    c->x[8] = (uint32_t)(0x92220000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40bb67c; }
    g_addi64(c, 0x78129u);
    goto L_40bb68c;
L_40bb67c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40bb6b4; }
    g_addi64(c, 0x84129u);
L_40bb68c:;
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_40bb6a4; }
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bb6ac; }
    g_addi64(c, 0x4128u);
    goto L_40bb6a8;
L_40bb6a4:;
    g_addi64(c, 0x8128u);
L_40bb6a8:;
    g_ld32_u(c, 0x108u);
L_40bb6ac:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40bb6b4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_40bb6c0(Cpu *c) {
    FN_ENTER(0x40bb6c0ull);
L_40bb6c0:;
    TAIL_CALL(f_42c7bfc(c));
}
void f_40bb6c4(Cpu *c) {
    FN_ENTER(0x40bb6c4ull);
L_40bb6c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x13e268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb6ec; }
    g_ld8_u(c, 0x14a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb6ec; }
    g_addi64(c, 0x500260u);
    c->x[30] = 0x40bb6ecull; f_42c7c8c(c);
L_40bb6ec:;
    g_addi64(c, 0x4e0260u);
    c->x[30] = 0x40bb6f4ull; f_42c681c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_40bb704(Cpu *c) {
    FN_ENTER(0x40bb704ull);
L_40bb704:;
    c->x[8] = 0x46ccbe0ull;
    g_st64_u(c, 0x500u);
    return;
}
void f_40bb714(Cpu *c) {
    FN_ENTER(0x40bb714ull);
L_40bb714:;
    c->x[8] = 0x46ccbe0ull;
    g_st64_u(c, 0x900u);
    return;
}
void f_40bb724(Cpu *c) {
    FN_ENTER(0x40bb724ull);
L_40bb724:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[9] = (uint64_t)(0x46cc000ull);
    g_st8_u(c, 0x2f4128u);
    return;
}
void f_40bb734(Cpu *c) {
    FN_ENTER(0x40bb734ull);
L_40bb734:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x46cc000ull);
    g_ld8_u(c, 0x2f4108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bb768; }
    c->x[30] = 0x40bb764ull; f_40bbf10(c);
    c->x[30] = 0x40bb768ull; f_42cb3dc(c);
L_40bb768:;
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x40bb770ull; f_42ce1bc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40bb790u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bb7f8; }
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x40bb7b0ull; f_40bb8c0(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bb7c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bb7c8u);
L_40bb7c8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bb7dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bb7dcu);
L_40bb7dc:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x403ffu);
    return;
L_40bb7f8:;
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40bb804ull; f_42c10fc(c);
    TAIL_CALL(f_40bb804(c));
}
void f_40bb804(Cpu *c) {
    FN_ENTER(0x40bb804ull);
L_40bb804:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x40bb82cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bb8a0; }
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x27fu);
    g_ldp32_d(c, 0xfd7441u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40bb84cull; f_40bb8c0(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40bb864; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bb864u);
L_40bb864:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bb86cull; f_40bba8c(c);
    c->x[8] = 0x46ccbe0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_40bb884; }
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bb884u);
L_40bb884:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22668u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40bb8a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bb8c0ull; f_42c0c6c(c);
    TAIL_CALL(f_40bb8c0(c));
}
void f_40bb8c0(Cpu *c) {
    FN_ENTER(0x40bb8c0ull);
L_40bb8c0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = 0x46ccbe0ull;
    g_addi64(c, 0x20317u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x40bb8f8ull; f_42c54ec(c);
    g_mov64(c, 0x314u);
    g_ldst_s(c, 0x40d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb96c; }
    g_mov64(c, 0x314u);
    g_ldst_s(c, 0xd8d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb96c; }
    g_ld8_u(c, 0x5c308u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb948; }
    g_ld8_u(c, 0x82308u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb950; }
    g_ld8_u(c, 0xa8308u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb958; }
    g_ld8_u(c, 0xce308u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb960; }
    g_ld8_u(c, 0xf4308u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bb968; }
    g_ld8_u(c, 0x11a308u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bba74; }
    g_addi64(c, 0x468314u);
    goto L_40bb96c;
L_40bb948:;
    g_addi64(c, 0x170314u);
    goto L_40bb96c;
L_40bb950:;
    g_addi64(c, 0x208314u);
    goto L_40bb96c;
L_40bb958:;
    g_addi64(c, 0x2a0314u);
    goto L_40bb96c;
L_40bb960:;
    g_addi64(c, 0x338314u);
    goto L_40bb96c;
L_40bb968:;
    g_addi64(c, 0x3d0314u);
L_40bb96c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_st8_u(c, 0x69fu);
    g_st8_u(c, 0x288u);
    c->x[30] = 0x40bb980ull; f_42bd2ec(c);
    g_stp32_d(c, 0xd52b6u);
    g_st32_u(c, 0xbffu);
    g_addi64(c, 0x83e1u);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x40bb9a0u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bba54; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x20280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bb9bcull; f_42c323c(c);
    g_st8_u(c, 0x33ffu);
    g_addsub_is(c, 0x6abfu);
    g_st32_u(c, 0xbffu);
    if (COND_NE(c)) { goto L_40bba08; }
    g_ld64_u(c, 0x275u);
    g_addi64(c, 0x90296u);
    c->x[30] = 0x40bb9d8ull; f_42c9abc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40bb9f0u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bba54; }
    g_ld8_u(c, 0x33e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    goto L_40bba10;
L_40bba08:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x4a9fu);
L_40bba10:;
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x27fu);
    g_st8_u(c, 0x1429fu);
    g_st16_u(c, 0x1129fu);
    g_st64_u(c, 0xa89u);
    c->x[9] = (uint32_t)(0xau);
    g_st32_u(c, 0x8e89u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bba38; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x40bba38ull; f_42cae8c(c);
L_40bba38:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_40bba54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bba74ull; f_42c0c6c(c);
L_40bba74:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bba8cull; f_42c293c(c);
    TAIL_CALL(f_40bba8c(c));
}
void f_40bba8c(Cpu *c) {
    FN_ENTER(0x40bba8cull);
L_40bba8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46ccbe0ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20280u);
    c->x[30] = 0x40bbab0ull; f_42c54ec(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x668u);
    g_ld64_u(c, 0x28688u);
    c->x[21] = 0x457b660ull;
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x28688u);
    g_st64_u(c, 0x668u);
    goto L_40bbae0;
L_40bbad4:;
    g_addi64(c, 0x500280u);
    g_addi64(c, 0x20281u);
    c->x[30] = 0x40bbae0ull; f_42bd17c(c);
L_40bbae0:;
    g_ld64_u(c, 0x28a88u);
    if (c->x[8] == 0) { goto L_40bbb00; }
    g_ld32_u(c, 0x1e69u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_40bbb98; }
    g_ldst_x(c, 0x7326a9u);
    goto L_40bbb9c;
L_40bbb00:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_40bbb04:;
    c->x[11] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x40d54cu);
    g_addsub_is(c, 0x20099fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[12], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_40bbb80; }
    if (c->x[9] == 0) { goto L_40bbb7c; }
    g_ld32_u(c, 0x5d6cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    g_addsub_is(c, 0x499fu);
    if (COND_HI(c)) { goto L_40bbb3c; }
    g_ldst_x(c, 0x7332acu);
    goto L_40bbb40;
L_40bbb3c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_40bbb40:;
    g_ld32_u(c, 0x1d2du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    g_addsub_is(c, 0x49bfu);
    if (COND_HI(c)) { goto L_40bbb58; }
    g_ldst_x(c, 0x7336adu);
    goto L_40bbb5c;
L_40bbb58:;
    c->x[13] = (uint32_t)(0u | 0u);
L_40bbb5c:;
    g_addsub_rs(c, 0x1359fu);
    if (COND_NE(c)) { goto L_40bbb78; }
    g_ld64_u(c, 0x256bu);
    g_ld64_u(c, 0x52cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_CC(c)) { goto L_40bbb7c; }
    goto L_40bbb80;
L_40bbb78:;
    if (COND_GE(c)) { goto L_40bbb80; }
L_40bbb7c:;
    g_mov64(c, 0x149u);
L_40bbb80:;
    g_addi64(c, 0x98108u);
    g_addsub_is(c, 0x980d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40bbb04; }
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40bbad4; }
    goto L_40bbbf8;
L_40bbb98:;
    c->x[9] = (uint32_t)(0u | 0u);
L_40bbb9c:;
    g_ld32_u(c, 0x1d0au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_40bbbb4; }
    g_ldst_x(c, 0x732aaau);
    goto L_40bbbb8;
L_40bbbb4:;
    c->x[10] = (uint32_t)(0u | 0u);
L_40bbbb8:;
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_40bbad4; }
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x40bbbd0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40bbad4; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bbbf8ull; f_42c0c6c(c);
L_40bbbf8:;
    g_st64_u(c, 0x28a93u);
    g_st8_u(c, 0x67fu);
    g_addi64(c, 0x20280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bbc14(Cpu *c) {
    FN_ENTER(0x40bbc14ull);
L_40bbc14:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_40bbc1c(Cpu *c) {
    FN_ENTER(0x40bbc1cull);
L_40bbc1c:;
    g_ld32_u(c, 0x1c00u);
    return;
}
void f_40bbc24(Cpu *c) {
    FN_ENTER(0x40bbc24ull);
L_40bbc24:;
    c->x[8] = 0x46ccbe0ull;
    g_st64_u(c, 0xd00u);
    return;
}
void f_40bbc34(Cpu *c) {
    FN_ENTER(0x40bbc34ull);
L_40bbc34:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint64_t)(0x46cc000ull);
    g_ld8_u(c, 0x2f42a8u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bbc64; }
    c->x[30] = 0x40bbc60ull; f_40bbf10(c);
    c->x[30] = 0x40bbc64ull; f_42cb3dc(c);
L_40bbc64:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bbc6cull; f_40bba8c(c);
    c->x[22] = 0x46ccbe0ull;
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_40bbc84; }
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bbc84u);
L_40bbc84:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22668u);
    g_ld64_u(c, 0xed6u);
    if (c->x[22] == 0) { goto L_40bbcd8; }
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bbcac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40bbcacu);
L_40bbcac:;
    g_ldp32_d(c, 0xd4c41u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x283u);
    rt_blr(c, 22, 0x40bbcbcu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bbcd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bbcd4u);
L_40bbcd4:;
    if (((c->x[20] >> 0) & 1) != 0) { goto L_40bbd00; }
L_40bbcd8:;
    g_ld8_u(c, 0x2f42a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bbce8; }
    c->x[30] = 0x40bbce4ull; f_40bbf10(c);
    c->x[30] = 0x40bbce8ull; f_42cb3dc(c);
L_40bbce8:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x40bbcf8u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bbd18; }
L_40bbd00:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40bbd18:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bbd38ull; f_42c0c6c(c);
    TAIL_CALL(f_40bbd38(c));
}
void f_40bbd38(Cpu *c) {
    FN_ENTER(0x40bbd38ull);
L_40bbd38:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bbd58ull; f_40bbf10(c);
    c->x[30] = 0x40bbd5cull; f_42ce2bc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x1e83u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_40bbe48; }
    c->x[22] = 0x46ccbe0ull;
    g_addi64(c, 0x202d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40bbd7cull; f_42c54ec(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x668u);
    g_ld64_u(c, 0x286c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x286c8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x28ac8u);
    if (c->x[8] != 0) { goto L_40bbe38; }
    c->x[10] = (uint64_t)(0x457b000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x66014au);
L_40bbda8:;
    c->x[12] = (uint64_t)(c->x[22] + c->x[8]);
    g_mov64(c, 0x18bu);
    g_ldst_s(c, 0x40d56du);
    g_addsub_is(c, 0x2009bfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[13], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_40bbe24; }
    if (c->x[9] == 0) { goto L_40bbe20; }
    g_ld32_u(c, 0x5d8du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    g_addsub_is(c, 0x49bfu);
    if (COND_HI(c)) { goto L_40bbde0; }
    g_ldst_x(c, 0x73354du);
    goto L_40bbde4;
L_40bbde0:;
    c->x[13] = (uint32_t)(0u | 0u);
L_40bbde4:;
    g_ld32_u(c, 0x1d2eu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    g_addsub_is(c, 0x49dfu);
    if (COND_HI(c)) { goto L_40bbdfc; }
    g_ldst_x(c, 0x73394eu);
    goto L_40bbe00;
L_40bbdfc:;
    c->x[14] = (uint32_t)(0u | 0u);
L_40bbe00:;
    g_addsub_rs(c, 0x139bfu);
    if (COND_NE(c)) { goto L_40bbe1c; }
    g_ld64_u(c, 0x258cu);
    g_ld64_u(c, 0x52du);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_CC(c)) { goto L_40bbe20; }
    goto L_40bbe24;
L_40bbe1c:;
    if (COND_GE(c)) { goto L_40bbe24; }
L_40bbe20:;
    g_mov64(c, 0x169u);
L_40bbe24:;
    g_addi64(c, 0x98108u);
    g_addsub_is(c, 0x980d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40bbda8; }
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_40bbe5c; }
L_40bbe38:;
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x67fu);
    c->x[30] = 0x40bbe44ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0x1e83u);
L_40bbe48:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40bbe5c:;
    g_addi64(c, 0x202c0u);
    g_st64_u(c, 0x28ad3u);
    g_st8_u(c, 0x67fu);
    c->x[30] = 0x40bbe6cull; f_42bd2ec(c);
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_40bbe7c; }
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bbe7cu);
L_40bbe7c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22668u);
    g_ld64_u(c, 0xed5u);
    if (c->x[21] == 0) { goto L_40bbed0; }
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bbea4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40bbea4u);
L_40bbea4:;
    g_ldp32_d(c, 0xd4c41u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x283u);
    rt_blr(c, 21, 0x40bbeb4u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bbecc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bbeccu);
L_40bbecc:;
    if (((c->x[20] >> 0) & 1) != 0) { goto L_40bbee8; }
L_40bbed0:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x40bbee0u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bbef0; }
L_40bbee8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_40bbe48;
L_40bbef0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bbf10ull; f_42c0c6c(c);
    TAIL_CALL(f_40bbf10(c));
}
void f_40bbf10(Cpu *c) {
    FN_ENTER(0x40bbf10ull);
L_40bbf10:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46ccbe0ull;
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bbf34ull; f_42c54ec(c);
    g_ld8_u(c, 0x146288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bbf98; }
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x40bbf48ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40bbf58u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bbfb4; }
    g_ld8_u(c, 0x146288u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bbf78; }
    g_ld8_u(c, 0x152288u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bbf78; }
    g_addi64(c, 0x520280u);
    c->x[30] = 0x40bbf78ull; f_42c7c8c(c);
L_40bbf78:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x520280u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x15229fu);
    g_st8_u(c, 0x146288u);
    c->x[30] = 0x40bbf98ull; f_42c323c(c);
L_40bbf98:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bbfa0ull; f_42bd2ec(c);
    g_addi64(c, 0x520280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40bbfb4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bbfd4ull; f_42c0c6c(c);
    TAIL_CALL(f_40bbfd4(c));
}
void f_40bbfd4(Cpu *c) {
    FN_ENTER(0x40bbfd4ull);
L_40bbfd4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40bbfdc(Cpu *c) {
    FN_ENTER(0x40bbfdcull);
L_40bbfdc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_40bc068; }
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc014u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bc0c8; }
    g_ldst_s(c, 0x1e81ba1u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xc3ffu);
    c->x[30] = 0x40bc034ull; f_42c323c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc044u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bc0d8; }
    if (((c->x[20] >> 63) & 1) != 0) { goto L_40bc070; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40bc05cull; f_42c891c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bc078; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_40bc08c;
L_40bc068:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_40bc0b4;
L_40bc070:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_40bc08c;
L_40bc078:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc088u);
    c->x[19] = (uint32_t)(0u | 0u);
L_40bc08c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40bc094ull; f_42cb3dc(c);
    g_ld8_u(c, 0xc3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bc0a4; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40bc0a4ull; f_42c7c8c(c);
L_40bc0a4:;
    g_ldst_s(c, 0x1ec13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bc0b4; }
    g_ldst_s(c, 0x1e81ba0u);
    c->x[30] = 0x40bc0b4ull; f_42cae8c(c);
L_40bc0b4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_40bc0c8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_40bc0e4;
L_40bc0d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_40bc0e4:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bc0f8ull; f_42c0c6c(c);
    TAIL_CALL(f_40bc0f8(c));
}
void f_40bc0f8(Cpu *c) {
    FN_ENTER(0x40bc0f8ull);
L_40bc0f8:;
    g_ld64_u(c, 0x800u);
    TAIL_CALL(f_42bcb2c(c));
}
void f_40bc100(Cpu *c) {
    FN_ENTER(0x40bc100ull);
L_40bc100:;
    g_ld64_u(c, 0x800u);
    c->x[1] = (uint64_t)(0xffffffffc465ffffull);
    c->x[1] = (uint64_t)((c->x[1] & 0xffffffffffff0000ull) | 0x3600ull);
    TAIL_CALL(f_42bcb2c(c));
}
void f_40bc110(Cpu *c) {
    FN_ENTER(0x40bc110ull);
L_40bc110:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40bc128ull; f_42cb3dc(c);
    g_ld64_u(c, 0xa60u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22268u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x40bc140u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bc170; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    c->x[8] = (uint32_t)(0xau);
    g_addsub_is(c, 0x10093fu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_NE(c)) { goto L_40bc174; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[10] = (uint32_t)(0x2c00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40bc188; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_40bc174;
L_40bc170:;
    c->x[9] = (uint32_t)(0u | 0u);
L_40bc174:;
    g_st32_u(c, 0x8e69u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
L_40bc188:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x15u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x1297fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40bc174; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x14u);
    g_addsub_is(c, 0x3c95fu);
    g_csel(c, 0x1a129u);
    __asm__ volatile("" ::: "memory"); goto L_40bc174;
}
void f_40bc1ac(Cpu *c) {
    FN_ENTER(0x40bc1acull);
L_40bc1ac:;
    g_ld32_u(c, 0x8c00u);
    return;
}
void f_40bc1b4(Cpu *c) {
    FN_ENTER(0x40bc1b4ull);
L_40bc1b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40bc1ccull; f_42cb3dc(c);
    g_ld64_u(c, 0xa60u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22268u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x40bc1e4u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bc214; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    c->x[8] = (uint32_t)(0xau);
    g_addsub_is(c, 0x10093fu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_NE(c)) { goto L_40bc218; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[10] = (uint32_t)(0x2c00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40bc260; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_40bc218;
L_40bc214:;
    c->x[9] = (uint32_t)(0u | 0u);
L_40bc218:;
    c->x[20] = (uint64_t)(0x46cc000ull);
    g_st32_u(c, 0x8e69u);
    g_st8_u(c, 0x2267fu);
    g_addi64(c, 0xbe0294u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_40bc238; }
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc238u);
L_40bc238:;
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bc244ull; f_42c54ec(c);
    g_addi64(c, 0x500280u);
    g_st64_u(c, 0x28a9fu);
    c->x[30] = 0x40bc250ull; f_42c448c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
L_40bc260:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x15u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x1297fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40bc218; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x14u);
    g_addsub_is(c, 0x3c95fu);
    g_csel(c, 0x1a129u);
    __asm__ volatile("" ::: "memory"); goto L_40bc218;
}
void f_40bc284(Cpu *c) {
    FN_ENTER(0x40bc284ull);
L_40bc284:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bc2a4; }
    g_addi64(c, 0x58260u);
    c->x[30] = 0x40bc2a4ull; f_42c7c8c(c);
L_40bc2a4:;
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40bc2acull; f_42c7c8c(c);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bc2bcu);
    c->x[8] = 0x46ccbe0ull;
    g_addi64(c, 0x20114u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xa7fu);
    c->x[30] = 0x40bc2d4ull; f_42c54ec(c);
    g_st8_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bc2e8(Cpu *c) {
    FN_ENTER(0x40bc2e8ull);
L_40bc2e8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x814u);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_40bc338; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc318u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d15u);
    g_st64_u(c, 0xff3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc334u);
    goto L_40bc344;
L_40bc338:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d15u);
    g_st64_u(c, 0xff3u);
L_40bc344:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x40bc350u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bc368; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bc368u);
L_40bc368:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bc384; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc380u);
    g_ld32_u(c, 0xbf4u);
L_40bc384:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bc3a4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bc390ull; f_42c22cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bc3a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bc3c4ull; f_42c0c6c(c);
    TAIL_CALL(f_40bc3c4(c));
}
void f_40bc3c4(Cpu *c) {
    FN_ENTER(0x40bc3c4ull);
L_40bc3c4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x814u);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_40bc414; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc3f4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3915u);
    g_st64_u(c, 0xff3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc410u);
    goto L_40bc420;
L_40bc414:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3915u);
    g_st64_u(c, 0xff3u);
L_40bc420:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x40bc42cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bc444; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bc444u);
L_40bc444:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bc460; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bc45cu);
    g_ld32_u(c, 0xbf4u);
L_40bc460:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bc480; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bc46cull; f_42c22cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bc480:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bc4a0ull; f_42c0c6c(c);
    TAIL_CALL(f_40bc4a0(c));
}
void f_40bc4a0(Cpu *c) {
    FN_ENTER(0x40bc4a0ull);
L_40bc4a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x820u);
    g_addi64(c, 0x87a1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x83e9u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x40bc4d0u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bc504; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x900d1fu);
    g_csel(c, 0x3f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bc4f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bc4f4u);
L_40bc4f4:;
    g_ldst_s(c, 0x1f80bb3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40bc524; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bc514;
L_40bc504:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40bc514:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40bc524:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bc544ull; f_42c0c6c(c);
    TAIL_CALL(f_40bc544(c));
}
void f_40bc544(Cpu *c) {
    FN_ENTER(0x40bc544ull);
L_40bc544:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x820u);
    g_addi64(c, 0x87a1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x83e9u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x40bc574u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bc5a8; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x900d1fu);
    g_csel(c, 0x3f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bc598; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bc598u);
L_40bc598:;
    g_ldst_s(c, 0x1f80bb3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40bc5c8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bc5b8;
L_40bc5a8:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40bc5b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40bc5c8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bc5e8ull; f_42c0c6c(c);
    TAIL_CALL(f_40bc5e8(c));
}
void f_40bc5e8(Cpu *c) {
    FN_ENTER(0x40bc5e8ull);
L_40bc5e8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46ccbe0ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x40bc610ull; f_42c54ec(c);
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bc620; }
    g_addi64(c, 0x58274u);
    goto L_40bc664;
L_40bc620:;
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x183e1u);
    rt_blr(c, 8, 0x40bc63cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bc684; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bc65cull; f_42c323c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x14268u);
L_40bc664:;
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x40bc66cull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_40bc684:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bc6a4ull; f_42c0c6c(c);
    TAIL_CALL(f_40bc6a4(c));
}
void f_40bc6a4(Cpu *c) {
    FN_ENTER(0x40bc6a4ull);
L_40bc6a4:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x5bf5u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bc6c0ull; f_42c5a2c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x20273u);
    c->x[30] = 0x40bc6d0ull; f_42c552c(c);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x303f5u);
    c->x[30] = 0x40bc6e0ull; f_42c5bcc(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x40bc6ecull; f_42c5b4c(c);
    g_addi64(c, 0x607a0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x607b4u);
    c->x[30] = 0x40bc6fcull; f_42c5bcc(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x607a1u);
    c->x[30] = 0x40bc708ull; f_42c5b4c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40bc710ull; f_42c0b3c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x40bc71cull; f_42be29c(c);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x40bc724ull; f_42cac9c(c);
    g_addsub_rs(c, 0x1d27fu);
    g_csel(c, 0x84fe8u);
    g_addsub_rs(c, 0x1d51fu);
    g_addi64(c, 0x303e0u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x40bc73cull; f_42be29c(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x40bc744ull; f_42cac9c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40bc74cull; f_42ce52c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x5bf5u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_40bc764(Cpu *c) {
    FN_ENTER(0x40bc764ull);
L_40bc764:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40bc770ull; f_42c7f1c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x40bc77cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40bc788(Cpu *c) {
    FN_ENTER(0x40bc788ull);
L_40bc788:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40bc79cull; f_42c7f1c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x40bc7b0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40bc7c0(Cpu *c) {
    FN_ENTER(0x40bc7c0ull);
L_40bc7c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40bc7d4ull; f_42c7f1c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x40bc7e8u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40bc7f8(Cpu *c) {
    FN_ENTER(0x40bc7f8ull);
L_40bc7f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40bc80cull; f_42c7f1c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x40bc820u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40bc830(Cpu *c) {
    FN_ENTER(0x40bc830ull);
L_40bc830:;
    g_ld64_u(c, 0x4800u);
    return;
}
void f_40bc838(Cpu *c) {
    FN_ENTER(0x40bc838ull);
L_40bc838:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x40bc850ull; f_42bc1dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bc878; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x40bc868u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_40bc878:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bc890ull; f_42c293c(c);
    TAIL_CALL(f_40bc890(c));
}
void f_40bc890(Cpu *c) {
    FN_ENTER(0x40bc890ull);
L_40bc890:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x40bc8a0ull; f_42c0a5c(c);
    TAIL_CALL(f_40bc8a0(c));
}
void f_40bc8a0(Cpu *c) {
    FN_ENTER(0x40bc8a0ull);
L_40bc8a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x40bc8b0ull; f_42cd7ac(c);
    TAIL_CALL(f_40bc8b0(c));
}
void f_40bc8b0(Cpu *c) {
    FN_ENTER(0x40bc8b0ull);
L_40bc8b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46ccbe0ull;
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x29fu);
    c->x[30] = 0x40bc8dcull; f_42c212c(c);
    g_addi64(c, 0x500280u);
    c->x[30] = 0x40bc8e4ull; f_42cc91c(c);
    g_st8_u(c, 0x14629fu);
    g_st64_u(c, 0x28a9fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_st64_u(c, 0x2869fu);
    g_ld64_u(c, 0x44042u);
    c->x[0] = (uint64_t)(0x40bb000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x6c4000u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_400019c(c));
}
void f_40bc910(Cpu *c) {
    FN_ENTER(0x40bc910ull);
L_40bc910:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x15u);
    g_st64_u(c, 0x1fu);
    c->x[23] = (uint64_t)(0x46cd000ull);
    g_ld64_u(c, 0x36u);
    g_addi64(c, 0x1302f7u);
    g_addi64(c, 0x82f3u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3fu);
    c->x[30] = 0x40bc948ull; f_42c54ec(c);
    g_mov64(c, 0x2f4u);
    g_ldst_s(c, 0x28de88u);
    if (c->x[8] == 0) { goto L_40bc960; }
    g_ldst_s(c, 0x70dee8u);
    if (c->x[8] != 0) { goto L_40bc988; }
    g_mov64(c, 0x2f4u);
L_40bc960:;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x152d5u);
    g_st8_u(c, 0x429fu);
    c->x[30] = 0x40bc970ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_40bc988:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bc9a0ull; f_42c293c(c);
    TAIL_CALL(f_40bc9a0(c));
}
void f_40bc9a0(Cpu *c) {
    FN_ENTER(0x40bc9a0ull);
L_40bc9a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46cd130ull;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bc9c4ull; f_42c54ec(c);
    g_ld8_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bc9d4; }
    g_addi64(c, 0x18260u);
    c->x[30] = 0x40bc9d4ull; f_42c7c8c(c);
L_40bc9d4:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bc9e4u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bc9f4u);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bca08(Cpu *c) {
    FN_ENTER(0x40bca08ull);
L_40bca08:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x14u);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_40bca58; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bca38u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3115u);
    g_st64_u(c, 0xff3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bca54u);
    goto L_40bca64;
L_40bca58:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3115u);
    g_st64_u(c, 0xff3u);
L_40bca64:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x40bca70u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bca88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bca88u);
L_40bca88:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bcaa4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bcaa0u);
    g_ld32_u(c, 0xbf4u);
L_40bcaa4:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bcac4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bcab0ull; f_42c22cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bcac4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bcae4ull; f_42c0c6c(c);
    TAIL_CALL(f_40bcae4(c));
}
void f_40bcae4(Cpu *c) {
    FN_ENTER(0x40bcae4ull);
L_40bcae4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20u);
    g_addi64(c, 0x87a1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x40bcb14u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bcb48; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x900d1fu);
    g_csel(c, 0x3f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bcb38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bcb38u);
L_40bcb38:;
    g_ldst_s(c, 0x1f80bb3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40bcb68; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bcb58;
L_40bcb48:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40bcb58:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40bcb68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bcb88ull; f_42c0c6c(c);
    TAIL_CALL(f_40bcb88(c));
}
void f_40bcb88(Cpu *c) {
    FN_ENTER(0x40bcb88ull);
L_40bcb88:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20u);
    g_addi64(c, 0x87a1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x40bcbb8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bcbec; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x900d1fu);
    g_csel(c, 0x3f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bcbdc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bcbdcu);
L_40bcbdc:;
    g_ldst_s(c, 0x1f80bb3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40bcc0c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bcbfc;
L_40bcbec:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40bcbfc:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40bcc0c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bcc2cull; f_42c0c6c(c);
    TAIL_CALL(f_40bcc2c(c));
}
void f_40bcc2c(Cpu *c) {
    FN_ENTER(0x40bcc2cull);
L_40bcc2c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46cd130ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x40bcc54ull; f_42c54ec(c);
    g_ld8_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bcc64; }
    g_addi64(c, 0x18274u);
    goto L_40bcca8;
L_40bcc64:;
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x183e1u);
    rt_blr(c, 8, 0x40bcc80u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bccc8; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    g_addi64(c, 0x18274u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bcca0ull; f_42c323c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4268u);
L_40bcca8:;
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x40bccb0ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_40bccc8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bcce8ull; f_42c0c6c(c);
    TAIL_CALL(f_40bcce8(c));
}
void f_40bcce8(Cpu *c) {
    FN_ENTER(0x40bcce8ull);
L_40bcce8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x14u);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_40bcd38; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bcd18u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_st64_u(c, 0xff3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bcd34u);
    goto L_40bcd44;
L_40bcd38:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_st64_u(c, 0xff3u);
L_40bcd44:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x40bcd50u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bcd68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bcd68u);
L_40bcd68:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bcd84; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bcd80u);
    g_ld32_u(c, 0xbf4u);
L_40bcd84:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bcda4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bcd90ull; f_42c22cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bcda4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bcdc4ull; f_42c0c6c(c);
    TAIL_CALL(f_40bcdc4(c));
}
void f_40bcdc4(Cpu *c) {
    FN_ENTER(0x40bcdc4ull);
L_40bcdc4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x14u);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_40bce14; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bcdf4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d15u);
    g_st64_u(c, 0xff3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bce10u);
    goto L_40bce20;
L_40bce14:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d15u);
    g_st64_u(c, 0xff3u);
L_40bce20:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x40bce2cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bce44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bce44u);
L_40bce44:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bce60; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bce5cu);
    g_ld32_u(c, 0xbf4u);
L_40bce60:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bce80; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bce6cull; f_42c22cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bce80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bcea0ull; f_42c0c6c(c);
    TAIL_CALL(f_40bcea0(c));
}
void f_40bcea0(Cpu *c) {
    FN_ENTER(0x40bcea0ull);
L_40bcea0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_40bcef0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bced0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1915u);
    g_st64_u(c, 0xff3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bceecu);
    goto L_40bcefc;
L_40bcef0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1915u);
    g_st64_u(c, 0xff3u);
L_40bcefc:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x40bcf08u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bcf20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bcf20u);
L_40bcf20:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bcf3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bcf38u);
    g_ld32_u(c, 0xbf4u);
L_40bcf3c:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bcf5c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bcf48ull; f_42c22cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bcf5c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bcf7cull; f_42c0c6c(c);
    TAIL_CALL(f_40bcf7c(c));
}
void f_40bcf7c(Cpu *c) {
    FN_ENTER(0x40bcf7cull);
L_40bcf7c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x420u);
    g_addi64(c, 0x87a1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e9u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x40bcfacu);
    if ((uint32_t)c->x[0] == 0) { goto L_40bcfe0; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x900d1fu);
    g_csel(c, 0x3f3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bcfd0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bcfd0u);
L_40bcfd0:;
    g_ldst_s(c, 0x1f80bb3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40bd000; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bcff0;
L_40bcfe0:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40bcff0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40bd000:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd020ull; f_42c0c6c(c);
    TAIL_CALL(f_40bd020(c));
}
void f_40bd020(Cpu *c) {
    FN_ENTER(0x40bd020ull);
L_40bd020:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40bd040u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd058; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40bd058:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd078ull; f_42c0c6c(c);
    TAIL_CALL(f_40bd078(c));
}
void f_40bd078(Cpu *c) {
    FN_ENTER(0x40bd078ull);
L_40bd078:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46cd130ull;
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84a7fu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bd0a0ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_40bd0c0(Cpu *c) {
    FN_ENTER(0x40bd0c0ull);
L_40bd0c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x40bd0e0ull; f_42ce1bc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40bd0fcu);
    if ((uint32_t)c->x[0] == 0) { goto L_40bd11c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40bd12c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd118u);
    goto L_40bd12c;
L_40bd11c:;
    g_ld64_u(c, 0x3e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3ffu);
    g_st64_u(c, 0x268u);
L_40bd12c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40bd140(Cpu *c) {
    FN_ENTER(0x40bd140ull);
L_40bd140:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x40bd16cull; f_42cd73c(c);
    g_ldst_s(c, 0x1d80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd228; }
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x40bd17cull; f_42ce1bc(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40bd188ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x103e9u);
    g_st8_u(c, 0x33e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x283u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x40bd1bcu);
    g_ld8_u(c, 0x33e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bd1d0; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x40bd1d0ull; f_42cae8c(c);
L_40bd1d0:;
    if ((uint32_t)c->x[20] == 0) { goto L_40bd1f0; }
    g_ld64_u(c, 0xbe0u);
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_40bd200; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd1ecu);
    goto L_40bd200;
L_40bd1f0:;
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xbffu);
    g_st64_u(c, 0x268u);
L_40bd200:;
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bd210; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40bd210ull; f_42c3c1c(c);
L_40bd210:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
L_40bd228:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x287a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd248ull; f_42c0c6c(c);
    TAIL_CALL(f_40bd248(c));
}
void f_40bd248(Cpu *c) {
    FN_ENTER(0x40bd248ull);
L_40bd248:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x2bf5u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x40bd270ull; f_42cd73c(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd328; }
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x40bd280ull; f_42ce1bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x40bd28cull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e0u);
    g_addi64(c, 0x83e9u);
    g_st8_u(c, 0x13e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x283u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x40bd2bcu);
    g_ld8_u(c, 0x13e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bd2d0; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x40bd2d0ull; f_42cae8c(c);
L_40bd2d0:;
    if ((uint32_t)c->x[20] == 0) { goto L_40bd2f0; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_40bd300; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd2ecu);
    goto L_40bd300;
L_40bd2f0:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_40bd300:;
    g_ld8_u(c, 0x43e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bd310; }
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x40bd310ull; f_42c3c1c(c);
L_40bd310:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
L_40bd328:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd348ull; f_42c0c6c(c);
    TAIL_CALL(f_40bd348(c));
}
void f_40bd348(Cpu *c) {
    FN_ENTER(0x40bd348ull);
L_40bd348:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_40bd354(Cpu *c) {
    FN_ENTER(0x40bd354ull);
L_40bd354:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x40bd37cu);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd3cc; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x40bd398u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd3dc; }
    g_ldst_s(c, 0x1f81fb3u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bd3b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd3b8u);
L_40bd3b8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40bd3cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    goto L_40bd3e8;
L_40bd3dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_40bd3e8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd3fcull; f_42c0c6c(c);
    TAIL_CALL(f_40bd3fc(c));
}
void f_40bd3fc(Cpu *c) {
    FN_ENTER(0x40bd3fcull);
L_40bd3fc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40bd438u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bd468; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[19] = (uint32_t)(0x3c83u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfe80u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_40bd490; }
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_40bd4c8;
L_40bd468:;
    g_ldst_s(c, 0x1e81fa0u);
    g_stp64_d(c, 0x37e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40bd484u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd4bc; }
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40bd490:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40bd4a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd4a4u);
L_40bd4a4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_40bd4bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
L_40bd4c8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd4dcull; f_42c0c6c(c);
    TAIL_CALL(f_40bd4dc(c));
}
void f_40bd4dc(Cpu *c) {
    FN_ENTER(0x40bd4dcull);
L_40bd4dc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40bd518u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bd548; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[19] = (uint32_t)(0x3c83u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfe80u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_40bd570; }
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_40bd5a8;
L_40bd548:;
    g_ldst_s(c, 0x1e81fa0u);
    g_stp64_d(c, 0x37e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40bd564u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd59c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40bd570:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40bd584; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd584u);
L_40bd584:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_40bd59c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
L_40bd5a8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd5bcull; f_42c0c6c(c);
    TAIL_CALL(f_40bd5bc(c));
}
void f_40bd5bc(Cpu *c) {
    FN_ENTER(0x40bd5bcull);
L_40bd5bc:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x40u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x40bd604u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bd634; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[20] = (uint32_t)(0x3e83u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfe80u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_40bd7c8; }
    g_st32_u(c, 0x2be0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x283e4u);
    goto L_40bd80c;
L_40bd634:;
    g_ld64_u(c, 0xfe0u);
    g_st32_u(c, 0x2bffu);
    g_st8_u(c, 0xb3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x40bd654u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd800; }
    c->x[26] = (uint64_t)(0x46cd000ull);
    g_ldp64_d(c, 0x57f76u);
    g_ld32_u(c, 0x2bf5u);
    g_ld8_u(c, 0xb3f9u);
    g_addi64(c, 0x1f035au);
    g_addi64(c, 0x8357u);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x2bffu);
    g_st8_u(c, 0xb3ffu);
    c->x[30] = 0x40bd684ull; f_42c54ec(c);
    g_ld64_u(c, 0x1748u);
    c->x[24] = (uint32_t)(0x2a83u);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    g_ld64_u(c, 0x3f49u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    g_ld64_u(c, 0x674au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    g_ld64_u(c, 0x8f4bu);
    g_addsub_rs(c, 0x1ed7fu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    g_ld64_u(c, 0xb74cu);
    g_addsub_rs(c, 0x1ed9fu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    g_ld64_u(c, 0xdf4du);
    g_addsub_rs(c, 0x1edbfu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    g_ld64_u(c, 0x1074eu);
    g_addsub_rs(c, 0x1eddfu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    g_ld64_u(c, 0x12f4fu);
    g_addsub_rs(c, 0x1edffu);
    if (COND_EQ(c)) { goto L_40bd70c; }
    if (c->x[8] == 0) { goto L_40bd728; }
    if (c->x[9] == 0) { goto L_40bd730; }
    if (c->x[10] == 0) { goto L_40bd738; }
    if (c->x[11] == 0) { goto L_40bd740; }
    if (c->x[12] == 0) { goto L_40bd748; }
    if (c->x[13] == 0) { goto L_40bd750; }
    if (c->x[14] == 0) { goto L_40bd758; }
    if (c->x[15] == 0) { goto L_40bd760; }
    c->x[24] = (uint32_t)(0x2883u);
L_40bd70c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40bd714ull; f_42bd2ec(c);
    if ((uint32_t)c->x[25] == 0) { goto L_40bd7a4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40bd720ull; f_42cae8c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_40bd7b8;
L_40bd728:;
    g_addi64(c, 0x28358u);
    goto L_40bd764;
L_40bd730:;
    g_addi64(c, 0x78358u);
    goto L_40bd764;
L_40bd738:;
    g_addi64(c, 0xc8358u);
    goto L_40bd764;
L_40bd740:;
    g_addi64(c, 0x118358u);
    goto L_40bd764;
L_40bd748:;
    g_addi64(c, 0x168358u);
    goto L_40bd764;
L_40bd750:;
    g_addi64(c, 0x1b8358u);
    goto L_40bd764;
L_40bd758:;
    g_addi64(c, 0x208358u);
    goto L_40bd764;
L_40bd760:;
    g_addi64(c, 0x258358u);
L_40bd764:;
    g_addi64(c, 0x10317u);
    g_addsub_is(c, 0xb3fu);
    g_csel(c, 0x207fe3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40bd780ull; f_42c24ac(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x162dbu);
    c->x[30] = 0x40bd794ull; f_42bcf4c(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x8340u);
    c->x[30] = 0x40bd7a0ull; f_42bd2ec(c);
    if ((uint32_t)c->x[24] == 0) { goto L_40bd7ac; }
L_40bd7a4:;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_40bd7b8;
L_40bd7ac:;
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40bd7b8:;
    g_ld8_u(c, 0xb3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bd7c8; }
    g_ld32_u(c, 0x2be0u);
    c->x[30] = 0x40bd7c8ull; f_42cae8c(c);
L_40bd7c8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bd7dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd7dcu);
L_40bd7dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
L_40bd800:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_40bd80c:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd820ull; f_42c0c6c(c);
    TAIL_CALL(f_40bd820(c));
}
void f_40bd820(Cpu *c) {
    FN_ENTER(0x40bd820ull);
L_40bd820:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x37ebfu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40bd84cu);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bd934; }
    g_ld64_u(c, 0x7f5u);
    c->x[19] = 0x46cd1f0ull;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40bd868ull; f_42c54ec(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x28de88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40bd8f8; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40bd8f8; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xc8de88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40bd8f8; }
    g_ld64_u(c, 0x8e68u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40bd8dc; }
    g_ld64_u(c, 0xb668u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40bd8e4; }
    g_ld64_u(c, 0xde68u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40bd8ec; }
    g_ld64_u(c, 0x10668u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40bd8f4; }
    g_ld64_u(c, 0x12e68u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_40bd904; }
    g_addi64(c, 0x258274u);
    goto L_40bd8f8;
L_40bd8dc:;
    g_addi64(c, 0x118274u);
    goto L_40bd8f8;
L_40bd8e4:;
    g_addi64(c, 0x168274u);
    goto L_40bd8f8;
L_40bd8ec:;
    g_addi64(c, 0x1b8274u);
    goto L_40bd8f8;
L_40bd8f4:;
    g_addi64(c, 0x208274u);
L_40bd8f8:;
    g_addi64(c, 0x10280u);
    c->x[30] = 0x40bd900ull; f_42c3c1c(c);
    g_st64_u(c, 0x29fu);
L_40bd904:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40bd90cull; f_42bd2ec(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bd920; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bd920u);
L_40bd920:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bd934:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bd954ull; f_42c0c6c(c);
    TAIL_CALL(f_40bd954(c));
}
void f_40bd954(Cpu *c) {
    FN_ENTER(0x40bd954ull);
L_40bd954:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46cd1f0ull;
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x151fu);
    g_st64_u(c, 0x3d1fu);
    g_st64_u(c, 0x651fu);
    g_st64_u(c, 0x8d1fu);
    g_st64_u(c, 0xb51fu);
    g_st64_u(c, 0xdd1fu);
    g_st64_u(c, 0x1051fu);
    g_st64_u(c, 0x12d1fu);
    c->x[30] = 0x40bd9a0ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_40bd9c0(Cpu *c) {
    FN_ENTER(0x40bd9c0ull);
L_40bd9c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x40bd9e0ull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40bd9fcu);
    if ((uint32_t)c->x[0] == 0) { goto L_40bda30; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0x900d1fu);
    g_csel(c, 0x3f3u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40bda20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bda20u);
L_40bda20:;
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40bda50; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40bda40;
L_40bda30:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x268u);
    g_st32_u(c, 0xbffu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40bda40:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40bda50:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bda70ull; f_42c0c6c(c);
    TAIL_CALL(f_40bda70(c));
}
void f_40bda70(Cpu *c) {
    FN_ENTER(0x40bda70ull);
L_40bda70:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bda8cull; f_42bff9c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_st64_u(c, 0xff3u);
    if (c->x[19] == 0) { goto L_40bdab0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bdab0u);
L_40bdab0:;
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 21, 0x40bdac0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bdad8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bdad8u);
L_40bdad8:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bdaf4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bdaf0u);
    g_ld32_u(c, 0xbf4u);
L_40bdaf4:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bdb0c; }
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bdb0c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bdb2cull; f_42c0c6c(c);
    TAIL_CALL(f_40bdb2c(c));
}
void f_40bdb2c(Cpu *c) {
    FN_ENTER(0x40bdb2cull);
L_40bdb2c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x40bdb4cull; f_42bff9c(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1516u);
    g_st64_u(c, 0x7f3u);
    if (c->x[19] == 0) { goto L_40bdb70; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bdb70u);
L_40bdb70:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 22, 0x40bdb80u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bdb98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bdb98u);
L_40bdb98:;
    g_st32_u(c, 0x3f4u);
    if (c->x[19] == 0) { goto L_40bdbb4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bdbb0u);
    g_ld32_u(c, 0x3f4u);
L_40bdbb4:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bdbcc; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40bdbcc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bdbecull; f_42c0c6c(c);
    TAIL_CALL(f_40bdbec(c));
}
void f_40bdbec(Cpu *c) {
    FN_ENTER(0x40bdbecull);
L_40bdbec:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bdc08ull; f_42bfa7c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40bdc40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bdc20u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4915u);
    g_st64_u(c, 0xff3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bdc3cu);
    goto L_40bdc4c;
L_40bdc40:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4915u);
    g_st64_u(c, 0xff3u);
L_40bdc4c:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x40bdc58u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40bdc70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bdc70u);
L_40bdc70:;
    g_st32_u(c, 0xbf4u);
    if (c->x[19] == 0) { goto L_40bdc8c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40bdc88u);
    g_ld32_u(c, 0xbf4u);
L_40bdc8c:;
    if ((uint32_t)c->x[20] != 0) { goto L_40bdcac; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bdc98ull; f_42c22cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bdcac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bdcccull; f_42c0c6c(c);
    TAIL_CALL(f_40bdccc(c));
}
void f_40bdccc(Cpu *c) {
    FN_ENTER(0x40bdcccull);
L_40bdccc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40bdcf4ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40bdd10u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bdd2c; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40bdd2c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bdd4cull; f_42c0c6c(c);
    TAIL_CALL(f_40bdd4c(c));
}
void f_40bdd4c(Cpu *c) {
    FN_ENTER(0x40bdd4cull);
L_40bdd4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40bdd60ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    rt_blr(c, 8, 0x40bdd70u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bdd84; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_40bdd84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bdda4ull; f_42c0c6c(c);
    TAIL_CALL(f_40bdda4(c));
}
void f_40bdda4(Cpu *c) {
    FN_ENTER(0x40bdda4ull);
L_40bdda4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40bddb8ull; f_42cb87c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40bddc8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bdddc; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_40bdddc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bddfcull; f_42c0c6c(c);
    TAIL_CALL(f_40bddfc(c));
}
void f_40bddfc(Cpu *c) {
    FN_ENTER(0x40bddfcull);
L_40bddfc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0xdfu);
L_40bde04:;
    g_ldst_x(c, 0x1a240bu);
    if ((uint32_t)c->x[11] == 0) { goto L_40bde48; }
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[8], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_40bde3c; }
    g_addsub_is(c, 0xbe97fu);
    if (COND_EQ(c)) { goto L_40bde3c; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x5c97fu);
    if (COND_NE(c)) { goto L_40bde84; }
L_40bde3c:;
    g_addi64(c, 0x1129u);
    g_addsub_is(c, 0x40d3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40bde04; }
L_40bde48:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0x20u);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { goto L_40bde60; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40bde60:;
    g_ldst_x(c, 0x322408u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bde74; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40bde74:;
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_ldst_s(c, 0x1ff1108u);
    g_addsub_is(c, 0x5c91fu);
    g_csel(c, 0x207fe8u);
L_40bde84:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_40bde8c(Cpu *c) {
    FN_ENTER(0x40bde8cull);
L_40bde8c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0xdfu);
L_40bde94:;
    g_ldst_x(c, 0x1a240bu);
    if ((uint32_t)c->x[11] == 0) { goto L_40bded8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[8], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_40bdecc; }
    g_addsub_is(c, 0xbe97fu);
    if (COND_EQ(c)) { goto L_40bdecc; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x5a97fu);
    if (COND_NE(c)) { goto L_40bdefc; }
L_40bdecc:;
    g_addi64(c, 0x1129u);
    g_addsub_is(c, 0x40d3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40bde94; }
L_40bded8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0x20u);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { goto L_40bdef0; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40bdef0:;
    g_ldst_x(c, 0x322408u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
L_40bdefc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_40bdf04(Cpu *c) {
    FN_ENTER(0x40bdf04ull);
L_40bdf04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bdf78; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bdf2cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bdf78; }
    g_ld64_r(c, 19, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bdf48ull; f_42c212c(c);
    g_ldst_s(c, 0x340e7fu);
    g_st8_u(c, 0xc27fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x94fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40bdf6cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bdf78ull; f_42c01cc(c);
L_40bdf78:;
    g_ld64_r(c, 19, 0x46beb98u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bdf88ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bdfac; }
    c->x[30] = 0x40bdf94ull; f_42bf4cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40bdf9cull; f_42c2c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bdfc0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
L_40bdfac:;
    g_ld64_r(c, 0, 0x46beb98u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
L_40bdfc0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bdfe0ull; f_42c0c6c(c);
    TAIL_CALL(f_40bdfe0(c));
}
void f_40bdfe0(Cpu *c) {
    FN_ENTER(0x40bdfe0ull);
L_40bdfe0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be054; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be008u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be054; }
    g_ld64_r(c, 19, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be024ull; f_42c212c(c);
    g_ldst_s(c, 0x340e7fu);
    g_st8_u(c, 0xc27fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x94fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40be048ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be054ull; f_42c01cc(c);
L_40be054:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40be060ull; f_42c727c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40be078(Cpu *c) {
    FN_ENTER(0x40be078ull);
L_40be078:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40be090ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be0cc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be0a0ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be0c4; }
    c->x[30] = 0x40be0acull; f_42bf4cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40be0b4ull; f_42c2c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40be108; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
L_40be0c4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be0ccull; f_42bd2ec(c);
L_40be0cc:;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x28dc08u);
    c->x[20] = (uint32_t)(0x87au);
    if (c->x[8] != 0) { goto L_40be0ec; }
    c->x[30] = 0x40be0e0ull; f_42be94c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_40be0ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be0f4ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40be108:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40be128ull; f_42c0c6c(c);
    TAIL_CALL(f_40be128(c));
}
void f_40be128(Cpu *c) {
    FN_ENTER(0x40be128ull);
L_40be128:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be19c; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be150u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be19c; }
    g_ld64_r(c, 19, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be16cull; f_42c212c(c);
    g_ldst_s(c, 0x340e7fu);
    g_st8_u(c, 0xc27fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x94fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40be190ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be19cull; f_42c01cc(c);
L_40be19c:;
    g_ld64_r(c, 0, 0x46beb98u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42cb8dc(c));
}
void f_40be1b0(Cpu *c) {
    FN_ENTER(0x40be1b0ull);
L_40be1b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40be1c4ull; f_42c54ec(c);
    g_ld64_u(c, 0x1660u);
    c->x[30] = 0x40be1ccull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40be204; }
    g_ld32_u(c, 0x3668u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be204; }
    g_ld32_u(c, 0x3a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be204; }
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40be1f0u);
    g_st64_u(c, 0x167fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
L_40be204:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be21cull; f_42c293c(c);
    TAIL_CALL(f_40be21c(c));
}
void f_40be21c(Cpu *c) {
    FN_ENTER(0x40be21cull);
L_40be21c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be2a4; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be258u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be2a4; }
    g_ld64_r(c, 22, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be274ull; f_42c212c(c);
    g_ldst_s(c, 0x340edfu);
    g_st8_u(c, 0xc2dfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x95bffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40be298ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be2a4ull; f_42c01cc(c);
L_40be2a4:;
    g_ld64_r(c, 22, 0x46beb98u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40be2b4ull; f_42c54ec(c);
    g_ld64_u(c, 0x16c0u);
    c->x[30] = 0x40be2bcull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40be320; }
    g_ld64_u(c, 0x16c0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_st32_u(c, 0x1fffu);
    g_stp64_d(c, 0x37d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x40be2e4u);
    if ((uint32_t)c->x[0] == 0) { goto L_40be2f0; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40be2fc;
L_40be2f0:;
    g_ld32_u(c, 0x1fe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_40be2fc:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40be308ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_40be320:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be338ull; f_42c293c(c);
    TAIL_CALL(f_40be338(c));
}
void f_40be338(Cpu *c) {
    FN_ENTER(0x40be338ull);
L_40be338:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[20]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be3b0; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be364u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be3b0; }
    g_ld64_r(c, 19, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be380ull; f_42c212c(c);
    g_ldst_s(c, 0x340e7fu);
    g_st8_u(c, 0xc27fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x94fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40be3a4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be3b0ull; f_42c01cc(c);
L_40be3b0:;
    g_ld64_r(c, 19, 0x46beb98u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be3c0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1675u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be3ccull; f_42bd2ec(c);
    if (c->x[21] != 0) { goto L_40be4c0; }
    c->x[30] = 0x40be3d4ull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x40be3dcull; f_42caa7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40be4ac; }
    c->x[8] = (uint64_t)(lda8(c, c->x[20]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be438; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be3f4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be438; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be408ull; f_42c212c(c);
    g_ldst_s(c, 0x340e7fu);
    g_st8_u(c, 0xc27fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x94fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40be42cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be438ull; f_42c01cc(c);
L_40be438:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be440ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be480; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be450ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be474; }
    c->x[30] = 0x40be45cull; f_42bf4cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40be464ull; f_42c2c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40be4d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
L_40be474:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40be480ull; f_42bd2ec(c);
L_40be480:;
    g_ld64_u(c, 0x1274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be48cull; f_42bd2ec(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40be49cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    goto L_40be4b0;
L_40be4ac:;
    c->x[0] = (uint32_t)(0x107au);
L_40be4b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_40be4c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be4d8ull; f_42c293c(c);
L_40be4d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40be4f8ull; f_42c0c6c(c);
    TAIL_CALL(f_40be4f8(c));
}
void f_40be4f8(Cpu *c) {
    FN_ENTER(0x40be4f8ull);
L_40be4f8:;
    TAIL_CALL(f_42c4cbc(c));
}
void f_40be4fc(Cpu *c) {
    FN_ENTER(0x40be4fcull);
L_40be4fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be574; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be528u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be574; }
    g_ld64_r(c, 20, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be544ull; f_42c212c(c);
    g_ldst_s(c, 0x340e9fu);
    g_st8_u(c, 0xc29fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x953ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40be568ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be574ull; f_42c01cc(c);
L_40be574:;
    g_ld64_r(c, 0, 0x46beb98u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40be584ull; f_42c095c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40be59c(Cpu *c) {
    FN_ENTER(0x40be59cull);
L_40be59c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40be5b8ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be5f4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be5c8ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be5ec; }
    c->x[30] = 0x40be5d4ull; f_42bf4cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40be5dcull; f_42c2c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40be634; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
L_40be5ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be5f4ull; f_42bd2ec(c);
L_40be5f4:;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x28dc08u);
    c->x[21] = (uint32_t)(0x87au);
    if (c->x[8] != 0) { goto L_40be618; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x40be60cull; f_42c93cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f5u);
L_40be618:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be620ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_40be634:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40be654ull; f_42c0c6c(c);
    TAIL_CALL(f_40be654(c));
}
void f_40be654(Cpu *c) {
    FN_ENTER(0x40be654ull);
L_40be654:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be6d0; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be684u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be6d0; }
    g_ld64_r(c, 20, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be6a0ull; f_42c212c(c);
    g_ldst_s(c, 0x340e9fu);
    g_st8_u(c, 0xc29fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x953ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40be6c4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be6d0ull; f_42c01cc(c);
L_40be6d0:;
    g_ld64_r(c, 20, 0x46beb98u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40be6e0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1696u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40be6ecull; f_42bd2ec(c);
    if (c->x[22] != 0) { goto L_40be798; }
    c->x[30] = 0x40be6f4ull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x40be6fcull; f_42caa7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40be784; }
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be758; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be714u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be758; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be728ull; f_42c212c(c);
    g_ldst_s(c, 0x340e9fu);
    g_st8_u(c, 0xc29fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x953ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40be74cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be758ull; f_42c01cc(c);
L_40be758:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40be764ull; f_42bc66c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40be774u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    goto L_40be788;
L_40be784:;
    c->x[0] = (uint32_t)(0x107au);
L_40be788:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_40be798:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be7b0ull; f_42c293c(c);
    TAIL_CALL(f_40be7b0(c));
}
void f_40be7b0(Cpu *c) {
    FN_ENTER(0x40be7b0ull);
L_40be7b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40be7c8ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be804; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be7d8ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40be7fc; }
    c->x[30] = 0x40be7e4ull; f_42bf4cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40be7ecull; f_42c2c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40be824; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
L_40be7fc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be804ull; f_42bd2ec(c);
L_40be804:;
    g_ld64_u(c, 0x1274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40be810ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40be824:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40be844ull; f_42c0c6c(c);
    TAIL_CALL(f_40be844(c));
}
void f_40be844(Cpu *c) {
    FN_ENTER(0x40be844ull);
L_40be844:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_40be86c;
L_40be868:;
    g_addi64(c, 0x22d6u);
L_40be86c:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[22]);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_40be894; }
    g_addsub_is(c, 0x80adfu);
    if (COND_EQ(c)) { goto L_40be890; }
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40be868; }
    c->x[22] = (uint32_t)((uint32_t)c->x[22] | 0x1u);
    goto L_40be894;
L_40be890:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
L_40be894:;
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be8fc; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be8b0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be8fc; }
    g_ld64_r(c, 21, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be8ccull; f_42c212c(c);
    g_ldst_s(c, 0x340ebfu);
    g_st8_u(c, 0xc2bfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x957ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40be8f0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be8fcull; f_42c01cc(c);
L_40be8fc:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40be908ull; f_42bc66c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x3e2u);
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40be928u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x57eb6u);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40be948(Cpu *c) {
    FN_ENTER(0x40be948ull);
L_40be948:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40be9c8; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40be97cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_40be9c8; }
    g_ld64_r(c, 21, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40be998ull; f_42c212c(c);
    g_ldst_s(c, 0x340ebfu);
    g_st8_u(c, 0xc2bfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x957ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40be9bcull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40be9c8ull; f_42c01cc(c);
L_40be9c8:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40be9d4ull; f_42bc66c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40be9e8u);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40bea04(Cpu *c) {
    FN_ENTER(0x40bea04ull);
L_40bea04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bea7c; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bea30u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bea7c; }
    g_ld64_r(c, 20, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bea4cull; f_42c212c(c);
    g_ldst_s(c, 0x340e9fu);
    g_st8_u(c, 0xc29fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x953ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40bea70ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bea7cull; f_42c01cc(c);
L_40bea7c:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40bea88ull; f_42bc66c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40bea98u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40beab0(Cpu *c) {
    FN_ENTER(0x40beab0ull);
L_40beab0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40beb38; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40beaecu); }
    if ((uint32_t)c->x[0] == 0) { goto L_40beb38; }
    g_ld64_r(c, 22, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40beb08ull; f_42c212c(c);
    g_ldst_s(c, 0x340edfu);
    g_st8_u(c, 0xc2dfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x95bffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40beb2cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40beb38ull; f_42c01cc(c);
L_40beb38:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40beb44ull; f_42bc66c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x1c3e1u);
    g_stp64_d(c, 0x37d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x40beb64u);
    if ((uint32_t)c->x[0] == 0) { goto L_40beb70; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40beb7c;
L_40beb70:;
    g_ld32_u(c, 0x1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_40beb7c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40beb90(Cpu *c) {
    FN_ENTER(0x40beb90ull);
L_40beb90:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bec18; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bebccu); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bec18; }
    g_ld64_r(c, 22, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bebe8ull; f_42c212c(c);
    g_ldst_s(c, 0x340edfu);
    g_st8_u(c, 0xc2dfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x95bffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40bec0cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bec18ull; f_42c01cc(c);
L_40bec18:;
    g_ld64_r(c, 0, 0x46beb98u);
    c->x[30] = 0x40bec24ull; f_42bc66c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x1c3e1u);
    g_stp64_d(c, 0x37d14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x83e2u);
    rt_blr(c, 8, 0x40bec44u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bec50; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40bec5c;
L_40bec50:;
    g_ld32_u(c, 0x1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_40bec5c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40bec70(Cpu *c) {
    FN_ENTER(0x40bec70ull);
L_40bec70:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_40bec78(Cpu *c) {
    FN_ENTER(0x40bec78ull);
L_40bec78:;
    TAIL_CALL(f_42c666c(c));
}
void f_40bec7c(Cpu *c) {
    FN_ENTER(0x40bec7cull);
L_40bec7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_40bed38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40beca0u);
    g_st64_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bed0c; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40becc0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bed0c; }
    g_ld64_r(c, 19, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40becdcull; f_42c212c(c);
    g_ldst_s(c, 0x340e7fu);
    g_st8_u(c, 0xc27fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x94fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40bed00ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bed0cull; f_42c01cc(c);
L_40bed0c:;
    g_ld64_r(c, 19, 0x46beb98u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bed1cull; f_42c54ec(c);
    g_ld32_u(c, 0x3a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x3a68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
L_40bed38:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40bed44(Cpu *c) {
    FN_ENTER(0x40bed44ull);
L_40bed44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3e8u);
    c->x[9] = (uint32_t)(0u | 0x1fu);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    goto L_40bed74;
L_40bed64:;
    g_addi64(c, 0x2021u);
    g_st8_u(c, 0x50au);
    g_addi64(c, 0x2108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
L_40bed74:;
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_40bed98; }
    g_mov64(c, 0x10bu);
    g_addsub_is(c, 0x293fu);
    g_ldst_s(c, 0x1416au);
    g_ld8_u(c, 0x42au);
    if (COND_EQ(c)) { goto L_40beda4; }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_40bed64; }
    goto L_40bed9c;
L_40bed98:;
    g_mov64(c, 0x10bu);
L_40bed9c:;
    g_st8_u(c, 0x17fu);
    goto L_40bedbc;
L_40beda4:;
    g_st8_u(c, 0x17fu);
    if ((uint32_t)c->x[10] == 0) { goto L_40bedbc; }
    c->x[8] = (uint32_t)(0u | 0x2u);
L_40bedb0:;
    g_ldst_x(c, 0x1a2029u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40bedb0; }
L_40bedbc:;
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x40bedc4ull; f_42be75c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40beddc(Cpu *c) {
    FN_ENTER(0x40beddcull);
L_40beddc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bee04ull; f_42ce2ac(c);
    c->x[21] = (uint32_t)(0x27au);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40befa8; }
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint32_t)(0xc7au);
    if (c->x[8] != 0) { goto L_40befa8; }
    g_ld64_r(c, 24, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[24]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bee80; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bee34u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bee80; }
    g_ld64_r(c, 21, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bee50ull; f_42c212c(c);
    g_ldst_s(c, 0x340ebfu);
    g_st8_u(c, 0xc2bfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x957ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40bee74ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bee80ull; f_42c01cc(c);
L_40bee80:;
    g_ld64_r(c, 21, 0x46beb98u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40bee90ull; f_42c54ec(c);
    g_ld64_u(c, 0x16a0u);
    c->x[21] = (uint32_t)(0xa7au);
    if (c->x[0] == 0) { goto L_40beed4; }
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40beeb8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40beedc; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40beed4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40beed4u);
L_40beed4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_40beee8;
L_40beedc:;
    g_ld64_u(c, 0x3f7u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3ffu);
L_40beee8:;
    g_ld64_r(c, 22, 0x46beb98u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40beef8ull; f_42bd2ec(c);
    if ((uint32_t)c->x[21] != 0) { goto L_40befa8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40bef10u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bef2c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x40bef28u);
    goto L_40befa8;
L_40bef2c:;
    g_st64_u(c, 0x277u);
    c->x[8] = (uint64_t)(lda8(c, c->x[24]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bef88; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bef44u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bef88; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bef58ull; f_42c212c(c);
    g_ldst_s(c, 0x340edfu);
    g_st8_u(c, 0xc2dfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x95bffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40bef7cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bef88ull; f_42c01cc(c);
L_40bef88:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40bef90ull; f_42c54ec(c);
    g_ld32_u(c, 0x3ac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0x3ac8u);
    c->x[30] = 0x40befa4ull; f_42bd2ec(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40befa8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40befc4(Cpu *c) {
    FN_ENTER(0x40befc4ull);
L_40befc4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0xe7au);
    if (c->x[0] == 0) { goto L_40bf01c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
    g_ldst_s(c, 0x1fc0bbfu);
    g_addi64(c, 0x47a1u);
    g_stp64_d(c, 0x17d02u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40bf004u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bf010; }
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40bf01c;
L_40bf010:;
    g_ldst_s(c, 0x1fc1ba9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x269u);
L_40bf01c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40bf030(Cpu *c) {
    FN_ENTER(0x40bf030ull);
L_40bf030:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_40bf070; }
    g_st32_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x43e1u);
    rt_blr(c, 8, 0x40bf058u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bf080; }
    g_ld32_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40bf070:;
    c->x[8] = (uint32_t)(0xe7au);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x40bf080ull; f_42c82ac(c);
L_40bf080:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bf0a0ull; f_42c0c6c(c);
    TAIL_CALL(f_40bf0a0(c));
}
void f_40bf0a0(Cpu *c) {
    FN_ENTER(0x40bf0a0ull);
L_40bf0a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x40bf0b0ull; f_42c980c(c);
    TAIL_CALL(f_40bf0b0(c));
}
void f_40bf0b0(Cpu *c) {
    FN_ENTER(0x40bf0b0ull);
L_40bf0b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x40bf0c0ull; f_42cd7ac(c);
    TAIL_CALL(f_40bf0c0(c));
}
void f_40bf0c0(Cpu *c) {
    FN_ENTER(0x40bf0c0ull);
L_40bf0c0:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_40bf0c8(Cpu *c) {
    FN_ENTER(0x40bf0c8ull);
L_40bf0c8:;
    TAIL_CALL(f_42cc1cc(c));
}
void f_40bf0cc(Cpu *c) {
    FN_ENTER(0x40bf0ccull);
L_40bf0cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_40bf188; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bf0f0u);
    g_st64_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bf15c; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bf110u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bf15c; }
    g_ld64_r(c, 19, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bf12cull; f_42c212c(c);
    g_ldst_s(c, 0x340e7fu);
    g_st8_u(c, 0xc27fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x94fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40bf150ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bf15cull; f_42c01cc(c);
L_40bf15c:;
    g_ld64_r(c, 19, 0x46beb98u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bf16cull; f_42c54ec(c);
    g_ld32_u(c, 0x3668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x3668u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
L_40bf188:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40bf194(Cpu *c) {
    FN_ENTER(0x40bf194ull);
L_40bf194:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x2fu);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xd7fffu);
    g_stp64_d(c, 0x97fffu);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x40bf1c8ull; f_42cc69c(c);
    c->x[8] = (uint32_t)(0x27au);
    if (c->x[0] == 0) { goto L_40bf2b0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint32_t)(0x27au);
    g_addsub_is(c, 0x4095fu);
    if (COND_HI(c)) { goto L_40bf2b0; }
    if ((uint32_t)c->x[10] == 0) { goto L_40bf218; }
    if ((uint32_t)c->x[9] == 0) { goto L_40bf210; }
    g_addi64(c, 0x203e8u);
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_40bf1f4:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_40bf214; }
    g_addi64(c, 0x1294u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1410au);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40bf1f4; }
    goto L_40bf214;
L_40bf210:;
    g_addi64(c, 0x203e8u);
L_40bf214:;
    g_st8_u(c, 0x11fu);
L_40bf218:;
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bf22c; }
    g_addi64(c, 0x1288u);
L_40bf224:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40bf224; }
L_40bf22c:;
    c->x[8] = (uint32_t)(0u | 0x1fu);
    g_addi64(c, 0x3e9u);
    goto L_40bf248;
L_40bf238:;
    g_st8_u(c, 0x52cu);
    g_addi64(c, 0x2129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_mov64(c, 0x140u);
L_40bf248:;
    g_ld8_u(c, 0x40au);
    if ((uint32_t)c->x[10] == 0) { goto L_40bf270; }
    g_mov64(c, 0x12bu);
    g_ldst_s(c, 0x1416au);
    g_mov64(c, 0xau);
    g_ldst_s(c, 0x2d14cu);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_40bf27c; }
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_40bf238; }
    goto L_40bf274;
L_40bf270:;
    g_mov64(c, 0x12bu);
L_40bf274:;
    g_st8_u(c, 0x17fu);
    goto L_40bf294;
L_40bf27c:;
    g_st8_u(c, 0x17fu);
    if ((uint32_t)c->x[12] == 0) { goto L_40bf294; }
    c->x[8] = (uint32_t)(0u | 0x3u);
L_40bf288:;
    g_ldst_x(c, 0x1a2009u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40bf288; }
L_40bf294:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bf2a4ull; f_42c1f7c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e8u);
L_40bf2b0:;
    g_ldp64_d(c, 0x157fddu);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40bf2c4(Cpu *c) {
    FN_ENTER(0x40bf2c4ull);
L_40bf2c4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x40bf2f4ull; f_42ce2ac(c);
    c->x[22] = (uint32_t)(0x27au);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bf4ac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bf304ull; f_42c6e5c(c);
    c->x[22] = (uint32_t)(0x27au);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bf4ac; }
    g_ld64_u(c, 0x268u);
    c->x[22] = (uint32_t)(0xc7au);
    if (c->x[8] != 0) { goto L_40bf4ac; }
    g_ld64_r(c, 25, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[25]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bf380; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bf334u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bf380; }
    g_ld64_r(c, 22, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bf350ull; f_42c212c(c);
    g_ldst_s(c, 0x340edfu);
    g_st8_u(c, 0xc2dfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x95bffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40bf374ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bf380ull; f_42c01cc(c);
L_40bf380:;
    g_ld64_r(c, 22, 0x46beb98u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40bf390ull; f_42c54ec(c);
    g_ld64_u(c, 0x16c0u);
    c->x[22] = (uint32_t)(0xa7au);
    if (c->x[0] == 0) { goto L_40bf3d4; }
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40bf3b8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bf3dc; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40bf3d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bf3d4u);
L_40bf3d4:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_40bf3e8;
L_40bf3dc:;
    g_ld64_u(c, 0x7f8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
L_40bf3e8:;
    g_ld64_r(c, 23, 0x46beb98u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40bf3f8ull; f_42bd2ec(c);
    if ((uint32_t)c->x[22] != 0) { goto L_40bf4ac; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x40bf414u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bf430; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x40bf42cu);
    goto L_40bf4ac;
L_40bf430:;
    g_st64_u(c, 0x278u);
    c->x[8] = (uint64_t)(lda8(c, c->x[25]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bf48c; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bf448u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bf48c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bf45cull; f_42c212c(c);
    g_ldst_s(c, 0x340effu);
    g_st8_u(c, 0xc2ffu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x95fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40bf480ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bf48cull; f_42c01cc(c);
L_40bf48c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40bf494ull; f_42c54ec(c);
    g_ld32_u(c, 0x36e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x36e8u);
    c->x[30] = 0x40bf4a8ull; f_42bd2ec(c);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_40bf4ac:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40bf4cc(Cpu *c) {
    FN_ENTER(0x40bf4ccull);
L_40bf4cc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0xe7au);
    if (c->x[0] == 0) { goto L_40bf520; }
    g_ldst_s(c, 0x1f80fbfu);
    g_stp64_d(c, 0x17c83u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x87a1u);
    g_addi64(c, 0x3e3u);
    rt_blr(c, 8, 0x40bf508u);
    if ((uint32_t)c->x[0] == 0) { goto L_40bf514; }
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40bf520;
L_40bf514:;
    g_ldst_s(c, 0x1f81fa9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
L_40bf520:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40bf534(Cpu *c) {
    FN_ENTER(0x40bf534ull);
L_40bf534:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_40bf570; }
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x40bf55cu);
    if ((uint32_t)c->x[0] != 0) { goto L_40bf580; }
    g_ld64_u(c, 0xbe0u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_40bf570:;
    c->x[8] = (uint32_t)(0xe7au);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x40bf580ull; f_42bd55c(c);
L_40bf580:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40bf58cull; f_42bd55c(c);
    TAIL_CALL(f_40bf58c(c));
}
void f_40bf58c(Cpu *c) {
    FN_ENTER(0x40bf58cull);
L_40bf58c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x40bf59cull; f_42be08c(c);
    TAIL_CALL(f_40bf59c(c));
}
void f_40bf59c(Cpu *c) {
    FN_ENTER(0x40bf59cull);
L_40bf59c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_40bf5d8; }
    g_stp64_d(c, 0x37fffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40bf5c4u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bf5e8; }
    g_ldp64_d(c, 0x37c20u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_40bf5d8:;
    c->x[8] = (uint32_t)(0xe7au);
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x40bf5e8ull; f_42c2f6c(c);
L_40bf5e8:;
    g_st32_u(c, 0x3e0u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40bf5f4ull; f_42c2f6c(c);
    TAIL_CALL(f_40bf5f4(c));
}
void f_40bf5f4(Cpu *c) {
    FN_ENTER(0x40bf5f4ull);
L_40bf5f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x40bf604ull; f_42c60ac(c);
    TAIL_CALL(f_40bf604(c));
}
void f_40bf604(Cpu *c) {
    FN_ENTER(0x40bf604ull);
L_40bf604:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x40bf614ull; f_42cd7ac(c);
    TAIL_CALL(f_40bf614(c));
}
void f_40bf614(Cpu *c) {
    FN_ENTER(0x40bf614ull);
L_40bf614:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x40bf624ull; f_42cd7ac(c);
    TAIL_CALL(f_40bf624(c));
}
void f_40bf624(Cpu *c) {
    FN_ENTER(0x40bf624ull);
L_40bf624:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bf640ull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_st8_u(c, 0x1427fu);
    g_addi64(c, 0x58260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_40bf660(Cpu *c) {
    FN_ENTER(0x40bf660ull);
L_40bf660:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bf674ull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_40bf694; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bf688u);
    g_addi64(c, 0x28260u);
    g_st64_u(c, 0x127fu);
    c->x[30] = 0x40bf694ull; f_42c7c8c(c);
L_40bf694:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bf69cull; f_42bd2ec(c);
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bf6ac; }
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40bf6acull; f_42c7c8c(c);
L_40bf6ac:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_40bf6bc(Cpu *c) {
    FN_ENTER(0x40bf6bcull);
L_40bf6bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bf6d0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_40bf6f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bf6e4u);
    g_addi64(c, 0x28260u);
    g_st64_u(c, 0x127fu);
    c->x[30] = 0x40bf6f0ull; f_42c7c8c(c);
L_40bf6f0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bf700(Cpu *c) {
    FN_ENTER(0x40bf700ull);
L_40bf700:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bf718ull; f_42c54ec(c);
    g_st64_u(c, 0xfffu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bf784; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bf738u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bf784; }
    g_ld64_r(c, 20, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bf754ull; f_42c212c(c);
    g_ldst_s(c, 0x340e9fu);
    g_st8_u(c, 0xc29fu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x953ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40bf778ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bf784ull; f_42c01cc(c);
L_40bf784:;
    g_ld64_r(c, 0, 0x46beb98u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x40bf794ull; f_42c70ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40bf7a0; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40bf818;
L_40bf7a0:;
    g_ld64_u(c, 0xfe0u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x40bf7bcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bf834; }
    g_ld32_u(c, 0x13e1u);
    g_ld8_u(c, 0x53e2u);
    g_addi64(c, 0x28260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bf7d8ull; f_42c323c(c);
    g_ld64_u(c, 0xfe0u);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0x13ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x58261u);
    rt_blr(c, 8, 0x40bf7f4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bf834; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x1268u);
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bf814; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x40bf814ull; f_42cae8c(c);
L_40bf814:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40bf818:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bf820ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40bf834:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bf854ull; f_42c0c6c(c);
    TAIL_CALL(f_40bf854(c));
}
void f_40bf854(Cpu *c) {
    FN_ENTER(0x40bf854ull);
L_40bf854:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bf870ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bf8ac; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bf880ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bf8a4; }
    c->x[30] = 0x40bf88cull; f_42bf4cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40bf894ull; f_42c2c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bf8dc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
L_40bf8a4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bf8acull; f_42bd2ec(c);
L_40bf8ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bf8b4ull; f_42c01fc(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    g_csel(c, 0x823f4u);
    c->x[30] = 0x40bf8c8ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40bf8dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bf8fcull; f_42c0c6c(c);
    TAIL_CALL(f_40bf8fc(c));
}
void f_40bf8fc(Cpu *c) {
    FN_ENTER(0x40bf8fcull);
L_40bf8fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bf914ull; f_42c54ec(c);
    g_addi64(c, 0x28274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bf920ull; f_42ce2bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bf948; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bf92cull; f_42cbb5c(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x58261u);
    rt_blr(c, 8, 0x40bf940u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bf95c; }
L_40bf948:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_40bf95c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bf97cull; f_42c0c6c(c);
    TAIL_CALL(f_40bf97c(c));
}
void f_40bf97c(Cpu *c) {
    FN_ENTER(0x40bf97cull);
L_40bf97c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bf990ull; f_42c54ec(c);
    g_ld32_u(c, 0x5a74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bf99cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bf9ac(Cpu *c) {
    FN_ENTER(0x40bf9acull);
L_40bf9ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x40bf9c4ull; f_42c54ec(c);
    g_ld64_u(c, 0x3e68u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x3a68u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x3668u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x3268u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bf9f4(Cpu *c) {
    FN_ENTER(0x40bf9f4ull);
L_40bf9f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x40bfa0cull; f_42c54ec(c);
    g_ld64_u(c, 0x4e68u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x4a68u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x4668u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x4268u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bfa3c(Cpu *c) {
    FN_ENTER(0x40bfa3cull);
L_40bfa3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfa50ull; f_42c54ec(c);
    g_ld64_u(c, 0x5274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfa5cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bfa6c(Cpu *c) {
    FN_ENTER(0x40bfa6cull);
L_40bfa6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfa80ull; f_42c54ec(c);
    g_ld64_u(c, 0x5674u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfa8cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bfa9c(Cpu *c) {
    FN_ENTER(0x40bfa9cull);
L_40bfa9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfab0ull; f_42c54ec(c);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x5a69u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[30] = 0x40bfac4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bfad4(Cpu *c) {
    FN_ENTER(0x40bfad4ull);
L_40bfad4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfae8ull; f_42c54ec(c);
    g_ld64_u(c, 0x5e74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfaf4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bfb04(Cpu *c) {
    FN_ENTER(0x40bfb04ull);
L_40bfb04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfb18ull; f_42c54ec(c);
    g_ld32_u(c, 0x5e74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfb24ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bfb34(Cpu *c) {
    FN_ENTER(0x40bfb34ull);
L_40bfb34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfb50ull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_st8_u(c, 0x1427fu);
    g_addi64(c, 0x58260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_40bfb70(Cpu *c) {
    FN_ENTER(0x40bfb70ull);
L_40bfb70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfb84ull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_40bfba4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bfb98u);
    g_addi64(c, 0x28260u);
    g_st64_u(c, 0x127fu);
    c->x[30] = 0x40bfba4ull; f_42c7c8c(c);
L_40bfba4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfbacull; f_42bd2ec(c);
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bfbbc; }
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40bfbbcull; f_42c7c8c(c);
L_40bfbbc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_40bfbcc(Cpu *c) {
    FN_ENTER(0x40bfbccull);
L_40bfbcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfbe0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_40bfc00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40bfbf4u);
    g_addi64(c, 0x28260u);
    g_st64_u(c, 0x127fu);
    c->x[30] = 0x40bfc00ull; f_42c7c8c(c);
L_40bfc00:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bfc10(Cpu *c) {
    FN_ENTER(0x40bfc10ull);
L_40bfc10:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfc30ull; f_42c54ec(c);
    g_st64_u(c, 0xfffu);
    g_ld64_r(c, 8, 0x46bddc8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40bfc9c; }
    g_ld64_r(c, 0, 0x46bddc8u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x40bfc50u); }
    if ((uint32_t)c->x[0] == 0) { goto L_40bfc9c; }
    g_ld64_r(c, 21, 0x46beb98u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bfc6cull; f_42c212c(c);
    g_ldst_s(c, 0x340ebfu);
    g_st8_u(c, 0xc2bfu);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x957ffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6dc00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40bfc90ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bddc8u);
    c->x[30] = 0x40bfc9cull; f_42c01cc(c);
L_40bfc9c:;
    g_ld64_r(c, 0, 0x46beb98u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40bfcb0ull; f_42c426c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40bfcbc; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40bfd34;
L_40bfcbc:;
    g_ld64_u(c, 0xfe0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40bfcd8u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bfd54; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x28260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40bfcf4ull; f_42c323c(c);
    g_ld64_u(c, 0xfe0u);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x58261u);
    rt_blr(c, 8, 0x40bfd10u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bfd54; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x1268u);
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40bfd30; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x40bfd30ull; f_42cae8c(c);
L_40bfd30:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40bfd34:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfd3cull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_40bfd54:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bfd74ull; f_42c0c6c(c);
    TAIL_CALL(f_40bfd74(c));
}
void f_40bfd74(Cpu *c) {
    FN_ENTER(0x40bfd74ull);
L_40bfd74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfd94ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bfdd0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfda4ull; f_42c54ec(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40bfdc8; }
    c->x[30] = 0x40bfdb0ull; f_42bf4cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x40bfdb8ull; f_42c2c9c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bfe04; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
L_40bfdc8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfdd0ull; f_42bd2ec(c);
L_40bfdd0:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40bfddcull; f_42cc32c(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    g_csel(c, 0x823f4u);
    c->x[30] = 0x40bfdf0ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_40bfe04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bfe24ull; f_42c0c6c(c);
    TAIL_CALL(f_40bfe24(c));
}
void f_40bfe24(Cpu *c) {
    FN_ENTER(0x40bfe24ull);
L_40bfe24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfe3cull; f_42c54ec(c);
    g_addi64(c, 0x28274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bfe48ull; f_42ce2bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40bfe70; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x40bfe54ull; f_42cbb5c(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x58261u);
    rt_blr(c, 8, 0x40bfe68u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40bfe84; }
L_40bfe70:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_40bfe84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40bfea4ull; f_42c0c6c(c);
    TAIL_CALL(f_40bfea4(c));
}
void f_40bfea4(Cpu *c) {
    FN_ENTER(0x40bfea4ull);
L_40bfea4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bfeb8ull; f_42c54ec(c);
    g_ld32_u(c, 0x5a74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bfec4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bfed4(Cpu *c) {
    FN_ENTER(0x40bfed4ull);
L_40bfed4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x40bfeecull; f_42c54ec(c);
    g_ld64_u(c, 0x3e68u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x3a68u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x3668u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x3268u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bff1c(Cpu *c) {
    FN_ENTER(0x40bff1cull);
L_40bff1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x40bff34ull; f_42c54ec(c);
    g_ld64_u(c, 0x4e68u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x4a68u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x4668u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x4268u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40bff64(Cpu *c) {
    FN_ENTER(0x40bff64ull);
L_40bff64:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bff78ull; f_42c54ec(c);
    g_ld64_u(c, 0x5274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bff84ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bff94(Cpu *c) {
    FN_ENTER(0x40bff94ull);
L_40bff94:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bffa8ull; f_42c54ec(c);
    g_ld64_u(c, 0x5674u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40bffb4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bffc4(Cpu *c) {
    FN_ENTER(0x40bffc4ull);
L_40bffc4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40bffd8ull; f_42c54ec(c);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x5a69u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[30] = 0x40bffecull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40bfffc(Cpu *c) {
    FN_ENTER(0x40bfffcull);
L_40bfffc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40c0010ull; f_42c54ec(c);
    g_ld64_u(c, 0x5e74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c001cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40c002c(Cpu *c) {
    FN_ENTER(0x40c002cull);
L_40c002c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40c0040ull; f_42c54ec(c);
    g_ld32_u(c, 0x5e74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c004cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40c005c(Cpu *c) {
    FN_ENTER(0x40c005cull);
L_40c005c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[19] = 0x4698070ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c0088ull; f_42c54ec(c);
    c->x[8] = 0x46971d0ull;
    c->x[24] = (uint64_t)(0x46be000ull);
    g_ldp64_d(c, 0x52149u);
    c->x[21] = (uint64_t)(0x4697000ull);
    g_ldp64_d(c, 0x1210bu);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57d49u);
    g_addi64(c, 0x3f6u);
    g_stp64_d(c, 0x17d0bu);
    g_ld64_u(c, 0x7ab18u);
    g_addi64(c, 0x1f02b5u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0x1015u);
    goto L_40c0128;
L_40c00c4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0x3fffffu);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_40c01bc; }
    g_addi64(c, 0x8294u);
    g_addsub_is(c, 0x40e9fu);
    if (COND_NE(c)) { goto L_40c0128; }
    goto L_40c01e0;
L_40c00e0:;
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x383e1u);
    g_st64_u(c, 0x1fffu);
    c->x[30] = 0x40c00f0ull; f_42c6dbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40c0110; }
    c->x[26] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_40c015c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c010cu);
    goto L_40c015c;
L_40c0110:;
    g_ld64_u(c, 0x1fe8u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x4a77u);
    g_stp64_d(c, 0x154eb8u);
    g_st64_u(c, 0x1268u);
    goto L_40c015c;
L_40c0128:;
    g_ldst_x(c, 0x1bd2c8u);
    g_addi64(c, 0x28260u);
    g_stp64_d(c, 0x97d15u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x40c013cull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_40c00e0; }
    g_ld64_u(c, 0x2a69u);
    if (c->x[9] != 0) { goto L_40c0150; }
    g_stp64_d(c, 0x154eb8u);
L_40c0150:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4a68u);
L_40c015c:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40c0164ull; f_42bd2ec(c);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_40c00c4; }
    g_addi64(c, 0x5282b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c0174ull; f_42c54ec(c);
    g_ld32_u(c, 0x522a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LE(c)) { goto L_40c01e0; }
    g_addi64(c, 0x4d02a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40c018cull; f_42bd4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c0194ull; f_42bd2ec(c);
    c->x[0] = 0x4698070ull;
    c->x[30] = 0x40c01a0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_40c01bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x203e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0x23fau);
    c->x[30] = 0x40c01e0ull; f_42c0c6c(c);
L_40c01e0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40c01f8ull; f_42c293c(c);
    TAIL_CALL(f_40c01f8(c));
}
void f_40c01f8(Cpu *c) {
    FN_ENTER(0x40c01f8ull);
L_40c01f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4698070ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c0214ull; f_42c54ec(c);
    g_addi64(c, 0x28274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40c0220ull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40c0258; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0240u);
    g_ld64_u(c, 0x2a68u);
    g_st64_u(c, 0x127fu);
    if (c->x[8] == 0) { goto L_40c0254; }
    g_ld64_u(c, 0x2e60u);
    rt_blr(c, 8, 0x40c0254u);
L_40c0254:;
    g_stp64_d(c, 0x154fffu);
L_40c0258:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40c0260ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40c0270(Cpu *c) {
    FN_ENTER(0x40c0270ull);
L_40c0270:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4698070ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40c0298ull; f_42c54ec(c);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_40c02b4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c02b4u);
L_40c02b4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40c02d4u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_40c02ec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c02ecu);
L_40c02ec:;
    if ((uint32_t)c->x[21] == 0) { goto L_40c030c; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_40c031c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0308u);
    goto L_40c031c;
L_40c030c:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_40c031c:;
    c->x[0] = 0x4698070ull;
    c->x[30] = 0x40c0328ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40c0340(Cpu *c) {
    FN_ENTER(0x40c0340ull);
L_40c0340:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4698070ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40c0368ull; f_42c54ec(c);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_40c0384; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c0384u);
L_40c0384:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40c03a4u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_40c03bc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c03bcu);
L_40c03bc:;
    if ((uint32_t)c->x[21] == 0) { goto L_40c03dc; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_40c03ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c03d8u);
    goto L_40c03ec;
L_40c03dc:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_40c03ec:;
    c->x[0] = 0x4698070ull;
    c->x[30] = 0x40c03f8ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40c0410(Cpu *c) {
    FN_ENTER(0x40c0410ull);
L_40c0410:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4698070ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x40c043cull; f_42c54ec(c);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_40c0458; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c0458u);
L_40c0458:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40c0478u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_40c0490; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c0490u);
L_40c0490:;
    if ((uint32_t)c->x[21] == 0) { goto L_40c04b0; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_40c04c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c04acu);
    goto L_40c04c0;
L_40c04b0:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_40c04c0:;
    c->x[0] = 0x4698070ull;
    c->x[30] = 0x40c04ccull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40c04e4(Cpu *c) {
    FN_ENTER(0x40c04e4ull);
L_40c04e4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4698070ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40c050cull; f_42c54ec(c);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_40c0528; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c0528u);
L_40c0528:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40c0548u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_40c0560; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c0560u);
L_40c0560:;
    if ((uint32_t)c->x[21] == 0) { goto L_40c0580; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_40c0590; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c057cu);
    goto L_40c0590;
L_40c0580:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_40c0590:;
    c->x[0] = 0x4698070ull;
    c->x[30] = 0x40c059cull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40c05b4(Cpu *c) {
    FN_ENTER(0x40c05b4ull);
L_40c05b4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4698070ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x40c05e0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_40c05fc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c05fcu);
L_40c05fc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40c061cu);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_40c0634; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40c0634u);
L_40c0634:;
    if ((uint32_t)c->x[21] == 0) { goto L_40c0654; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_40c0664; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0650u);
    goto L_40c0664;
L_40c0654:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_40c0664:;
    c->x[0] = 0x4698070ull;
    c->x[30] = 0x40c0670ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40c0688(Cpu *c) {
    FN_ENTER(0x40c0688ull);
L_40c0688:;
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
    c->x[30] = 0x40c06c0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_40c06d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_40c0708;
L_40c06d0:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x40c06f0ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40c0708:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x40c0714ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_40c0728; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_40c0728:;
    g_ld64_r(c, 28, 0x46be828u);
    g_addi64(c, 0x4e8374u);
    g_addi64(c, 0x548368u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x27368u);
    g_addi64(c, 0x10389u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4d0375u);
    g_st64_u(c, 0x26b69u);
    c->x[30] = 0x40c0758ull; f_42c212c(c);
    g_addi64(c, 0x508377u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40c0764ull; f_42cc91c(c);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x28b7fu);
    g_st64_u(c, 0x28f68u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0x27368u);
    g_addi64(c, 0x528379u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x29368u);
    c->x[30] = 0x40c0844ull; f_42c212c(c);
    g_st32_u(c, 0x54b7fu);
    g_st32_u(c, 0x55b7fu);
    g_st32_u(c, 0x56b7fu);
    g_st32_u(c, 0x57b7fu);
    g_st32_u(c, 0x58b7fu);
    g_st32_u(c, 0x59b7fu);
    g_st32_u(c, 0x5ab7fu);
    g_st32_u(c, 0x5bb7fu);
    g_st32_u(c, 0x5cb7fu);
    g_st32_u(c, 0x5db7fu);
    g_st32_u(c, 0x5eb7fu);
    g_st32_u(c, 0x5fb7fu);
    g_st32_u(c, 0x60b7fu);
    g_st32_u(c, 0x61b7fu);
    g_st32_u(c, 0x62b7fu);
    g_st32_u(c, 0x63b7fu);
    g_st64_u(c, 0x3ffu);
    g_ldp64_d(c, 0x3631au);
    c->x[30] = 0x40c0890ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40c08a0ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40c08ac; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40c08c4;
L_40c08ac:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x40c08c0ull; f_42c449c(c);
    g_mov64(c, 0x18u);
L_40c08c4:;
    c->x[30] = 0x40c08c8ull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_40c08d8; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_40c0900;
L_40c08d8:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2c0u);
    g_st64_u(c, 0x2c8u);
    if (c->x[0] == 0) { goto L_40c08f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c08f8u);
L_40c08f8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_40c0900:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40c0914; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0914u);
L_40c0914:;
    if ((uint32_t)c->x[26] != 0) { goto L_40c0984; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x26b68u);
    c->x[30] = 0x40c0928ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40c0934ull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40c093cull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40c0944ull; f_42c4cbc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40c094cull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40c0954ull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c095cull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40c097c; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40c0978ull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_40c097c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40c0984ull; f_42bd2ec(c);
L_40c0984:;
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
void f_40c09a8(Cpu *c) {
    FN_ENTER(0x40c09a8ull);
L_40c09a8:;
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
    c->x[30] = 0x40c09d8ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40c09e4; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40c0a98;
L_40c09e4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40c0a00u);
    if (c->x[0] == 0) { goto L_40c0a34; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46be768u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_40c0a34:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_40c0a50; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40c0a50u);
L_40c0a50:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40c0a5cull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_40c0a80; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40c0a80ull; f_42be6dc(c);
L_40c0a80:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40c0a88ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_40c0a98:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40c0aac(Cpu *c) {
    FN_ENTER(0x40c0aacull);
L_40c0aac:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40c0ab4(Cpu *c) {
    FN_ENTER(0x40c0ab4ull);
L_40c0ab4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40c0accull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40c0b00; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40c0adcull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40c0b00:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40c0b0c(Cpu *c) {
    FN_ENTER(0x40c0b0cull);
L_40c0b0c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40c0b14(Cpu *c) {
    FN_ENTER(0x40c0b14ull);
L_40c0b14:;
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
    c->x[30] = 0x40c0b50ull; f_42be18c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40c0b80; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40c0b7cull; f_42c9d3c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40c0b80:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40c0b94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0b94u);
L_40c0b94:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40c0bac(Cpu *c) {
    FN_ENTER(0x40c0bacull);
L_40c0bac:;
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
    c->x[30] = 0x40c0be8ull; f_42bfbdc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40c0c18; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40c0c14ull; f_42c9d3c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40c0c18:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40c0c2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0c2cu);
L_40c0c2c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40c0c44(Cpu *c) {
    FN_ENTER(0x40c0c44ull);
L_40c0c44:;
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
    c->x[30] = 0x40c0c80ull; f_42bfbdc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40c0cb0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40c0cacull; f_42cbbfc(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40c0cb0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40c0cc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0cc4u);
L_40c0cc4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40c0cdc(Cpu *c) {
    FN_ENTER(0x40c0cdcull);
L_40c0cdc:;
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
    c->x[30] = 0x40c0d18ull; f_42c201c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40c0d48; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40c0d44ull; f_42c9d3c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40c0d48:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40c0d5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0d5cu);
L_40c0d5c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40c0d74(Cpu *c) {
    FN_ENTER(0x40c0d74ull);
L_40c0d74:;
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
    c->x[30] = 0x40c0db0ull; f_42c201c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40c0de0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40c0ddcull; f_42cbbfc(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40c0de0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40c0df4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40c0df4u);
L_40c0df4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40c0e0c(Cpu *c) {
    FN_ENTER(0x40c0e0cull);
L_40c0e0c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40c0e1c(Cpu *c) {
    FN_ENTER(0x40c0e1cull);
L_40c0e1c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40c0e24(Cpu *c) {
    FN_ENTER(0x40c0e24ull);
L_40c0e24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40c0ec0; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40c0e60u);
    if (c->x[0] == 0) { goto L_40c0ebc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be268u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40c0ec0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40c0ebc:;
    g_st64_u(c, 0x69fu);
L_40c0ec0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40c0ed0(Cpu *c) {
    FN_ENTER(0x40c0ed0ull);
L_40c0ed0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40c0ed8(Cpu *c) {
    FN_ENTER(0x40c0ed8ull);
L_40c0ed8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40c0ef0ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40c0f24; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40c0f00ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40c0f24:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40c0f30(Cpu *c) {
    FN_ENTER(0x40c0f30ull);
L_40c0f30:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40c0f38(Cpu *c) {
    FN_ENTER(0x40c0f38ull);
L_40c0f38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x2774u);
    c->x[30] = 0x40c0f4cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40c0f58(Cpu *c) {
    FN_ENTER(0x40c0f58ull);
L_40c0f58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x4e84u);
    c->x[30] = 0x40c0f6cull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40c0f78(Cpu *c) {
    FN_ENTER(0x40c0f78ull);
L_40c0f78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x7594u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40c0f94ull; f_42c9a1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40c0fa0(Cpu *c) {
    FN_ENTER(0x40c0fa0ull);
L_40c0fa0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x7595u);
    c->x[30] = 0x40c0fb8ull; f_42be81c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40c0fc4(Cpu *c) {
    FN_ENTER(0x40c0fc4ull);
L_40c0fc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x7596u);
    c->x[30] = 0x40c0fd8ull; f_42c6eec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40c0fe4(Cpu *c) {
    FN_ENTER(0x40c0fe4ull);
L_40c0fe4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[4] = (uint32_t)(0x10000u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x5ff4u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40c1008ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40c1014(Cpu *c) {
    FN_ENTER(0x40c1014ull);
L_40c1014:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[4] = (uint32_t)(0x10000u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x6058u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40c1038ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40c1044(Cpu *c) {
    FN_ENTER(0x40c1044ull);
L_40c1044:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40c1054(Cpu *c) {
    FN_ENTER(0x40c1054ull);
L_40c1054:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40c105c(Cpu *c) {
    FN_ENTER(0x40c105cull);
L_40c105c:;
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
    rt_blr(c, 8, 0x40c10a4u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40c10b0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x457b000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0xfc4108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40c10f0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40c10f0:;
    c->x[8] = (uint32_t)(0x9u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40c111cull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40c112c; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40c11d8;
L_40c112c:;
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
    c->x[30] = 0x40c1180ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40c11d8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40c1194ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40c1210; }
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
L_40c11d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40c11ecu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40c1210:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40c1228ull; f_42c293c(c);
    TAIL_CALL(f_40c1228(c));
}
void f_40c1228(Cpu *c) {
    FN_ENTER(0x40c1228ull);
L_40c1228:;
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
    rt_blr(c, 8, 0x40c1268u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40c1270ull; f_42bf2bc(c);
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
    g_st64_u(c, 0xd37u);
    g_st32_u(c, 0x1136u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40c12d4ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40c132c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40c12e8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40c1360; }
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
L_40c132c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40c1340u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40c1360:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40c1378ull; f_42c293c(c);
    TAIL_CALL(f_40c1378(c));
}
void f_40c1378(Cpu *c) {
    FN_ENTER(0x40c1378ull);
L_40c1378:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40c1414; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40c13b4u);
    if (c->x[0] == 0) { goto L_40c1410; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be488u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40c1414; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40c1410:;
    g_st64_u(c, 0x69fu);
L_40c1414:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40c1424(Cpu *c) {
    FN_ENTER(0x40c1424ull);
L_40c1424:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
