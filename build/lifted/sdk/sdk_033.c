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
void f_41d8e14(Cpu *c);
void f_41d8f30(Cpu *c);
void f_41d905c(Cpu *c);
void f_41d9164(Cpu *c);
void f_41d927c(Cpu *c);
void f_41d945c(Cpu *c);
void f_41d95dc(Cpu *c);
void f_41d96dc(Cpu *c);
void f_41d97e8(Cpu *c);
void f_41d98f4(Cpu *c);
void f_41d9a14(Cpu *c);
void f_41d9b34(Cpu *c);
void f_41d9eec(Cpu *c);
void f_41daa50(Cpu *c);
void f_41dab60(Cpu *c);
void f_41dac78(Cpu *c);
void f_41dad84(Cpu *c);
void f_41dae80(Cpu *c);
void f_41db068(Cpu *c);
void f_41db168(Cpu *c);
void f_41db25c(Cpu *c);
void f_41db38c(Cpu *c);
void f_41db80c(Cpu *c);
void f_41db9c4(Cpu *c);
void f_41dbabc(Cpu *c);
void f_41dbb34(Cpu *c);
void f_41dbbb8(Cpu *c);
void f_41dbc94(Cpu *c);
void f_41dbca4(Cpu *c);
void f_41dc7c0(Cpu *c);
void f_41dcbb0(Cpu *c);
void f_41dcc94(Cpu *c);
void f_41dcd78(Cpu *c);
void f_41dcee4(Cpu *c);
void f_41dd648(Cpu *c);
void f_41dd738(Cpu *c);
void f_41dd918(Cpu *c);
void f_41ddb38(Cpu *c);
void f_41ddc88(Cpu *c);
void f_41ddee8(Cpu *c);
void f_41ddfd8(Cpu *c);
void f_41de1f8(Cpu *c);
void f_41de380(Cpu *c);
void f_41de4ec(Cpu *c);
void f_41de8f4(Cpu *c);
void f_41df004(Cpu *c);
void f_41df4bc(Cpu *c);
void f_41df578(Cpu *c);
void f_41df62c(Cpu *c);
void f_41df6e0(Cpu *c);
void f_41df774(Cpu *c);
void f_41e0660(Cpu *c);
void f_41e0c4c(Cpu *c);
void f_41e0cd0(Cpu *c);
void f_41e1160(Cpu *c);
void f_41e1214(Cpu *c);
void f_41e12a8(Cpu *c);
void f_41e2574(Cpu *c);
void f_41e3a6c(Cpu *c);
void f_41e3cc8(Cpu *c);
void f_41e3da0(Cpu *c);
void f_41e3df0(Cpu *c);
void f_41e3e58(Cpu *c);
void f_41e3ecc(Cpu *c);
void f_41e3f24(Cpu *c);
void f_41e4294(Cpu *c);
void f_41e441c(Cpu *c);
void f_41e467c(Cpu *c);
void f_41e46fc(Cpu *c);
void f_41e477c(Cpu *c);
void f_41e47f0(Cpu *c);
void f_41e4850(Cpu *c);
void f_41e48a0(Cpu *c);
void f_41e48f8(Cpu *c);
void f_41e4948(Cpu *c);
void f_41e49a0(Cpu *c);
void f_41e49f0(Cpu *c);
void f_41e4a48(Cpu *c);
void f_41e4a9c(Cpu *c);
void f_41e4af4(Cpu *c);
void f_41e4b4c(Cpu *c);
void f_41e4b9c(Cpu *c);
void f_41e4c78(Cpu *c);
void f_41e4cd0(Cpu *c);
void f_41e4d20(Cpu *c);
void f_41e4d78(Cpu *c);
void f_41e4de0(Cpu *c);
void f_41e4e40(Cpu *c);
void f_41e4ea4(Cpu *c);
void f_41e4f04(Cpu *c);
void f_41e4ff4(Cpu *c);
void f_41e54a4(Cpu *c);
void f_41e5950(Cpu *c);
void f_41e5ad8(Cpu *c);
void f_41e5b98(Cpu *c);
void f_41e5c54(Cpu *c);
void f_41e5d24(Cpu *c);
void f_41e5ea0(Cpu *c);
void f_41e62d4(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc63c(Cpu *c);
void f_42bc68c(Cpu *c);
void f_42bc88c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bd1dc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd43c(Cpu *c);
void f_42bd45c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bda3c(Cpu *c);
void f_42bdc0c(Cpu *c);
void f_42bdc5c(Cpu *c);
void f_42bdd6c(Cpu *c);
void f_42bdd8c(Cpu *c);
void f_42bde3c(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be34c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be88c(Cpu *c);
void f_42becac(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bee9c(Cpu *c);
void f_42bef6c(Cpu *c);
void f_42bef8c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf47c(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf8bc(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfb6c(Cpu *c);
void f_42bfbec(Cpu *c);
void f_42bfc1c(Cpu *c);
void f_42bfc2c(Cpu *c);
void f_42bffec(Cpu *c);
void f_42c015c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c023c(Cpu *c);
void f_42c080c(Cpu *c);
void f_42c0abc(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c2c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0d0c(Cpu *c);
void f_42c103c(Cpu *c);
void f_42c10bc(Cpu *c);
void f_42c175c(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c190c(Cpu *c);
void f_42c196c(Cpu *c);
void f_42c1c1c(Cpu *c);
void f_42c1cbc(Cpu *c);
void f_42c1dcc(Cpu *c);
void f_42c200c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c233c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c279c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c298c(Cpu *c);
void f_42c2d1c(Cpu *c);
void f_42c302c(Cpu *c);
void f_42c307c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c333c(Cpu *c);
void f_42c359c(Cpu *c);
void f_42c39ac(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3e5c(Cpu *c);
void f_42c3fac(Cpu *c);
void f_42c42cc(Cpu *c);
void f_42c438c(Cpu *c);
void f_42c44cc(Cpu *c);
void f_42c4c3c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4d0c(Cpu *c);
void f_42c4e2c(Cpu *c);
void f_42c514c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c553c(Cpu *c);
void f_42c55ec(Cpu *c);
void f_42c576c(Cpu *c);
void f_42c585c(Cpu *c);
void f_42c5a3c(Cpu *c);
void f_42c664c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c682c(Cpu *c);
void f_42c6ebc(Cpu *c);
void f_42c6f6c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c71ec(Cpu *c);
void f_42c735c(Cpu *c);
void f_42c73ac(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c742c(Cpu *c);
void f_42c767c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7d8c(Cpu *c);
void f_42c7ddc(Cpu *c);
void f_42c81dc(Cpu *c);
void f_42c826c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c891c(Cpu *c);
void f_42c89fc(Cpu *c);
void f_42c8c4c(Cpu *c);
void f_42c8ebc(Cpu *c);
void f_42c922c(Cpu *c);
void f_42c9b2c(Cpu *c);
void f_42c9e6c(Cpu *c);
void f_42ca2fc(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca89c(Cpu *c);
void f_42ca8dc(Cpu *c);
void f_42cacdc(Cpu *c);
void f_42cad0c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42caeec(Cpu *c);
void f_42cb3dc(Cpu *c);
void f_42cb95c(Cpu *c);
void f_42cba7c(Cpu *c);
void f_42cbb3c(Cpu *c);
void f_42cbb5c(Cpu *c);
void f_42cbc5c(Cpu *c);
void f_42cbd7c(Cpu *c);
void f_42cbe0c(Cpu *c);
void f_42cc03c(Cpu *c);
void f_42cc2ec(Cpu *c);
void f_42cc3dc(Cpu *c);
void f_42cc46c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42cc9ac(Cpu *c);
void f_42ccd1c(Cpu *c);
void f_42cd1dc(Cpu *c);
void f_42cd45c(Cpu *c);
void f_42cd4fc(Cpu *c);
void f_42cd5dc(Cpu *c);
void f_42cd73c(Cpu *c);
void f_42cd75c(Cpu *c);
void f_42cd7ac(Cpu *c);
void f_42cd9bc(Cpu *c);
void f_42cdc2c(Cpu *c);
void f_42cdc8c(Cpu *c);
void f_42cdf2c(Cpu *c);
void f_42ce0fc(Cpu *c);
void f_42ce49c(Cpu *c);
void f_42ce4ac(Cpu *c);
void f_41d8d04(Cpu *c) {
    FN_ENTER(0x41d8d04ull);
L_41d8d04:;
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
    c->x[30] = 0x41d8d34ull; f_42bf2bc(c);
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
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x52bffu);
    g_st64_u(c, 0xd57u);
    g_st32_u(c, 0x1556u);
    g_st8_u(c, 0x4155u);
    c->x[30] = 0x41d8d88ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8de0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d8d98ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d8dfc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d8dd8; }
    g_ld32_u(c, 0x900u);
    goto L_41d8de0;
L_41d8dd8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d8de0:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d8dfc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d8e14ull; f_42c293c(c);
    TAIL_CALL(f_41d8e14(c));
}
void f_41d8e14(Cpu *c) {
    FN_ENTER(0x41d8e14ull);
L_41d8e14:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x419u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x41d8e4cull; f_42bf2bc(c);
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
    g_mov64(c, 0x320u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x1118u);
    g_stp64_d(c, 0x523ffu);
    g_stp32_d(c, 0x922d7u);
    g_st32_u(c, 0x1915u);
    c->x[30] = 0x41d8ea0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d8ef8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d8eb0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d8f18; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d8ef0; }
    g_ld32_u(c, 0x900u);
    goto L_41d8ef8;
L_41d8ef0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d8ef8:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41d8f18:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d8f30ull; f_42c293c(c);
    TAIL_CALL(f_41d8f30(c));
}
void f_41d8f30(Cpu *c) {
    FN_ENTER(0x41d8f30ull);
L_41d8f30:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x419u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x41d8f68ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_stp32_d(c, 0x15528u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xaa8u);
    g_addi64(c, 0x232a8u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x523ffu);
    g_st64_u(c, 0xd18u);
    g_st32_u(c, 0x1117u);
    c->x[30] = 0x41d8fb8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9024; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d8fc8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d9044; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d901c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9024; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_41d9024;
L_41d901c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d9024:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41d9044:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d905cull; f_42c293c(c);
    TAIL_CALL(f_41d905c(c));
}
void f_41d905c(Cpu *c) {
    FN_ENTER(0x41d905cull);
L_41d905c:;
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
    c->x[30] = 0x41d908cull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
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
    g_st64_u(c, 0xd17u);
    g_stp32_d(c, 0x922b6u);
    c->x[30] = 0x41d90d8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9130; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d90e8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d914c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d9128; }
    g_ld32_u(c, 0x900u);
    goto L_41d9130;
L_41d9128:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d9130:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d914c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d9164ull; f_42c293c(c);
    TAIL_CALL(f_41d9164(c));
}
void f_41d9164(Cpu *c) {
    FN_ENTER(0x41d9164ull);
L_41d9164:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d9194ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x23288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x523ffu);
    g_st64_u(c, 0xd17u);
    g_st32_u(c, 0x1116u);
    c->x[30] = 0x41d91e4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9248; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d91f4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d9264; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d9240; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9248; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_41d9248;
L_41d9240:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d9248:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d9264:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d927cull; f_42c293c(c);
    TAIL_CALL(f_41d927c(c));
}
void f_41d927c(Cpu *c) {
    FN_ENTER(0x41d927cull);
L_41d927c:;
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
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d92ec; }
    g_mov64(c, 0x2f8u);
    g_ldst_s(c, 0x4db01u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41d92c8ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9424; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41d92f4;
L_41d92ec:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f8u);
L_41d92f4:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x318u);
    c->x[25] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41d9304ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45b9000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x54108u);
    g_stp64_d(c, 0x37ee8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41d9348; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41d9348:;
    c->x[8] = (uint32_t)(0x9u);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_ldst_s(c, 0x1c80ba8u);
    g_addi64(c, 0x387a3u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xed76b6u);
    c->x[30] = 0x41d9370ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9404; }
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
    g_st64_u(c, 0x913u);
    c->x[30] = 0x41d93acull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9404; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41d93bcull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d9444; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d93fc; }
    g_ld32_u(c, 0x900u);
    goto L_41d9404;
L_41d93fc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d9404:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_41d9424:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d9444ull; f_42c0c6c(c);
L_41d9444:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d945cull; f_42c293c(c);
    TAIL_CALL(f_41d945c(c));
}
void f_41d945c(Cpu *c) {
    FN_ENTER(0x41d945cull);
L_41d945c:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x419u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x41d9494ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    c->x[8] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2328au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x12928u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x52bffu);
    g_st32_u(c, 0x1157u);
    g_stp64_d(c, 0x72ad8u);
    c->x[30] = 0x41d94e4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d95a4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d94f4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d95c4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d959c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d95a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x387a3u);
    g_addi64(c, 0x3e4u);
    g_ldst_s(c, 0x1c80bbfu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1cc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x41d955cull; f_42c851c(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_ldst_s(c, 0x1cc13a9u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d9584; }
    c->x[30] = 0x41d9584ull; f_42cae8c(c);
L_41d9584:;
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d9594; }
    g_ldst_s(c, 0x1c81ba0u);
    c->x[30] = 0x41d9594ull; f_42cae8c(c);
L_41d9594:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41d95a4;
L_41d959c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d95a4:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41d95c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d95dcull; f_42c293c(c);
    TAIL_CALL(f_41d95dc(c));
}
void f_41d95dc(Cpu *c) {
    FN_ENTER(0x41d95dcull);
L_41d95dc:;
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
    c->x[30] = 0x41d9608ull; f_42bf2bc(c);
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
    c->x[30] = 0x41d9644ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d96a8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d9654ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d96c4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d96a0; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d96a8; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_41d96a8;
L_41d96a0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d96a8:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d96c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d96dcull; f_42c293c(c);
    TAIL_CALL(f_41d96dc(c));
}
void f_41d96dc(Cpu *c) {
    FN_ENTER(0x41d96dcull);
L_41d96dc:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x417u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x41d9708ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x23288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x916u);
    c->x[30] = 0x41d9750ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d97b4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d9760ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d97d0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d97ac; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d97b4; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_41d97b4;
L_41d97ac:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d97b4:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d97d0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d97e8ull; f_42c293c(c);
    TAIL_CALL(f_41d97e8(c));
}
void f_41d97e8(Cpu *c) {
    FN_ENTER(0x41d97e8ull);
L_41d97e8:;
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
    c->x[30] = 0x41d9818ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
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
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x52bffu);
    g_st32_u(c, 0x1156u);
    g_stp64_d(c, 0x72ab7u);
    c->x[30] = 0x41d9868ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d98c0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d9878ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d98dc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d98b8; }
    g_ld32_u(c, 0x900u);
    goto L_41d98c0;
L_41d98b8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d98c0:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d98dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d98f4ull; f_42c293c(c);
    TAIL_CALL(f_41d98f4(c));
}
void f_41d98f4(Cpu *c) {
    FN_ENTER(0x41d98f4ull);
L_41d98f4:;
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
    c->x[30] = 0x41d9924ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x10u);
    g_stp32_d(c, 0x14d28u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
    g_addi64(c, 0x23268u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1212au);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x923ffu);
    g_st64_u(c, 0x1517u);
    g_stp64_d(c, 0x523ffu);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x1116u);
    g_ld64_u(c, 0x6a9u);
    g_ldst_s(c, 0x1c0d09u);
    g_ld64_u(c, 0x2a9u);
    g_ldst_s(c, 0x140d09u);
    c->x[30] = 0x41d9988ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d99e0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d9998ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d99fc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d99d8; }
    g_ld32_u(c, 0x900u);
    goto L_41d99e0;
L_41d99d8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d99e0:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d99fc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d9a14ull; f_42c293c(c);
    TAIL_CALL(f_41d9a14(c));
}
void f_41d9a14(Cpu *c) {
    FN_ENTER(0x41d9a14ull);
L_41d9a14:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41d9a44ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x23288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x523ffu);
    g_st64_u(c, 0xd17u);
    g_st32_u(c, 0x1116u);
    c->x[30] = 0x41d9a94ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9b00; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d9aa4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d9b1c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d9af8; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9b00; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_41d9b00;
L_41d9af8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d9b00:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41d9b1c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d9b34ull; f_42c293c(c);
    TAIL_CALL(f_41d9b34(c));
}
void f_41d9b34(Cpu *c) {
    FN_ENTER(0x41d9b34ull);
L_41d9b34:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_41d9bdc; }
    g_ld64_r(c, 21, 0x46be750u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41d9b68ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41d9b74ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41d9b80ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_41d9bd8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1aa8u);
    g_st16_u(c, 0x12bfu);
    g_ld64_r(c, 8, 0x46be9b0u);
    g_st32_u(c, 0xebfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_41d9bdc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_41d9bd8:;
    g_st64_u(c, 0x69fu);
L_41d9bdc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41d9bec(Cpu *c) {
    FN_ENTER(0x41d9becull);
L_41d9bec:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41d9bf4(Cpu *c) {
    FN_ENTER(0x41d9bf4ull);
L_41d9bf4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41d9c14ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41d9ca0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d9ca0; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41d9c78; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41d9c30ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41d9c54ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41d9c60ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41d9c70ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d9c78ull; f_42caecc(c);
L_41d9c78:;
    g_ld64_r(c, 21, 0x46be750u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d9c8cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41d9c98ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41d9ca0ull; f_42bd2ec(c);
L_41d9ca0:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41d9cb4(Cpu *c) {
    FN_ENTER(0x41d9cb4ull);
L_41d9cb4:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41d9cbc(Cpu *c) {
    FN_ENTER(0x41d9cbcull);
L_41d9cbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d9cd4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41d9ce0(Cpu *c) {
    FN_ENTER(0x41d9ce0ull);
L_41d9ce0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41d9cf0(Cpu *c) {
    FN_ENTER(0x41d9cf0ull);
L_41d9cf0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41d9cf8(Cpu *c) {
    FN_ENTER(0x41d9cf8ull);
L_41d9cf8:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x1328u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d9d74; }
    g_mov64(c, 0x33au);
    g_ldst_s(c, 0x4db41u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x41d9d50ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9eb4; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2328u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1329u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41d9d7c;
L_41d9d74:;
    g_addi64(c, 0x2328u);
    g_addi64(c, 0x433au);
L_41d9d7c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x35au);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41d9d8cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45b9000ull);
    g_mov64(c, 0x19u);
    c->x[9] = (uint32_t)(0xau);
    g_addi64(c, 0x4e8108u);
    g_stp64_d(c, 0xe97728u);
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x328u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41d9dcc; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_41d9dcc:;
    c->x[8] = (uint64_t)(0x900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x9ull);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1b80fa8u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x37ef8u);
    g_stp64_d(c, 0x77eb6u);
    c->x[30] = 0x41d9dfcull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9e90; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x1212au);
    g_st64_u(c, 0x913u);
    c->x[30] = 0x41d9e38ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41d9e90; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x41d9e48ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41d9ed4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41d9e88; }
    g_ld32_u(c, 0x900u);
    goto L_41d9e90;
L_41d9e88:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41d9e90:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_41d9eb4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41d9ed4ull; f_42c0c6c(c);
L_41d9ed4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d9eecull; f_42c293c(c);
    TAIL_CALL(f_41d9eec(c));
}
void f_41d9eec(Cpu *c) {
    FN_ENTER(0x41d9eecull);
L_41d9eec:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x47467e0ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d9f48; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41d9f1cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41d9f48; }
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x84ebfu);
    g_ld64_u(c, 0x4ac00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41d9f40ull; f_400019c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41d9f48ull; f_42c01cc(c);
L_41d9f48:;
    c->x[21] = 0x47427a0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d9fac; }
    c->x[0] = 0x46a47b8ull;
    c->x[30] = 0x41d9f64ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41d9fa0; }
    g_ld64_r(c, 20, 0x46bde50u);
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d9f84ull; f_42c701c(c);
    g_ldst_s(c, 0x84e80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41d9f98ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[21], c->x[8]);
L_41d9fa0:;
    c->x[0] = 0x46a47b8ull;
    c->x[30] = 0x41d9facull; f_42bd2ec(c);
L_41d9fac:;
    c->x[22] = 0x47427a4ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41da098; }
    c->x[0] = 0x46a47b8ull;
    c->x[30] = 0x41d9fc8ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(lda8(c, c->x[22]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41da08c; }
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41d9fd8ull; f_42c0bcc(c);
    c->x[1] = 0x45b9520ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41d9fe8ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41d9ff0ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_41da008; }
    c->x[0] = 0x46a47b8ull;
    c->x[30] = 0x41da000ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_41da0d0;
L_41da008:;
    c->x[20] = (uint64_t)(0x46bd000ull);
    g_ld32_u(c, 0xbf7u);
    g_ld64_u(c, 0x72a94u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41da020ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41da02cull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41da038ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41da068; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x269fu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xe97u);
    g_ld64_u(c, 0x23908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x1e0108u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41da068:;
    c->x[8] = (uint64_t)(0x4746000ull);
    g_ld64_u(c, 0x3f100u);
    g_st64_u(c, 0x3f114u);
    if (c->x[0] == 0) { goto L_41da084; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41da084u);
L_41da084:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[22], c->x[8]);
L_41da08c:;
    c->x[0] = 0x46a47b8ull;
    c->x[30] = 0x41da098ull; f_42bd2ec(c);
L_41da098:;
    c->x[8] = (uint64_t)(0x4746000ull);
    g_ld64_u(c, 0x3f114u);
    if (c->x[20] == 0) { goto L_41da0b4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41da0b4u);
L_41da0b4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_41da0d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41da0ccu);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41da0d0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41da0e4(Cpu *c) {
    FN_ENTER(0x41da0e4ull);
L_41da0e4:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41da0f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41da0f8:;
    return;
}
void f_41da0fc(Cpu *c) {
    FN_ENTER(0x41da0fcull);
L_41da0fc:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41da104(Cpu *c) {
    FN_ENTER(0x41da104ull);
L_41da104:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41da124ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41da1b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41da1b0; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41da188; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41da140ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41da164ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41da170ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41da180ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41da188ull; f_42caecc(c);
L_41da188:;
    g_ld64_r(c, 21, 0x46bde50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41da19cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41da1a8ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41da1b0ull; f_42bd2ec(c);
L_41da1b0:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41da1c4(Cpu *c) {
    FN_ENTER(0x41da1c4ull);
L_41da1c4:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41da1cc(Cpu *c) {
    FN_ENTER(0x41da1ccull);
L_41da1cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x41da1e4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da1f0(Cpu *c) {
    FN_ENTER(0x41da1f0ull);
L_41da1f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x65u);
    c->x[30] = 0x41da204ull; f_42cd4fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da210(Cpu *c) {
    FN_ENTER(0x41da210ull);
L_41da210:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x6fu);
    c->x[30] = 0x41da224ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da230(Cpu *c) {
    FN_ENTER(0x41da230ull);
L_41da230:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x79u);
    c->x[30] = 0x41da244ull; f_42cd4fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da250(Cpu *c) {
    FN_ENTER(0x41da250ull);
L_41da250:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x83u);
    c->x[30] = 0x41da264ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da270(Cpu *c) {
    FN_ENTER(0x41da270ull);
L_41da270:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x8du);
    c->x[30] = 0x41da284ull; f_42cd4fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da290(Cpu *c) {
    FN_ENTER(0x41da290ull);
L_41da290:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x97u);
    c->x[30] = 0x41da2a4ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da2b0(Cpu *c) {
    FN_ENTER(0x41da2b0ull);
L_41da2b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xd2u);
    c->x[30] = 0x41da2c4ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da2d0(Cpu *c) {
    FN_ENTER(0x41da2d0ull);
L_41da2d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[4] = (uint32_t)(0xd3u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41da2f0ull; f_42c3fac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da2fc(Cpu *c) {
    FN_ENTER(0x41da2fcull);
L_41da2fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0xd4u);
    c->x[30] = 0x41da314ull; f_42bdc0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da320(Cpu *c) {
    FN_ENTER(0x41da320ull);
L_41da320:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[4] = (uint32_t)(0xd5u);
    c->x[30] = 0x41da33cull; f_42c015c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da348(Cpu *c) {
    FN_ENTER(0x41da348ull);
L_41da348:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0xe6u);
    c->x[30] = 0x41da360ull; f_42bdc0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da36c(Cpu *c) {
    FN_ENTER(0x41da36cull);
L_41da36c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[4] = (uint32_t)(0xe7u);
    c->x[30] = 0x41da388ull; f_42c015c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da394(Cpu *c) {
    FN_ENTER(0x41da394ull);
L_41da394:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)(0x142u);
    c->x[30] = 0x41da3acull; f_42c302c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da3b8(Cpu *c) {
    FN_ENTER(0x41da3b8ull);
L_41da3b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)(0x143u);
    c->x[30] = 0x41da3d0ull; f_42c302c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da3dc(Cpu *c) {
    FN_ENTER(0x41da3dcull);
L_41da3dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x12du);
    c->x[30] = 0x41da3f4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da400(Cpu *c) {
    FN_ENTER(0x41da400ull);
L_41da400:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x12fu);
    c->x[30] = 0x41da414ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da420(Cpu *c) {
    FN_ENTER(0x41da420ull);
L_41da420:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x41da434ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da440(Cpu *c) {
    FN_ENTER(0x41da440ull);
L_41da440:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x131u);
    c->x[30] = 0x41da454ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da460(Cpu *c) {
    FN_ENTER(0x41da460ull);
L_41da460:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x132u);
    c->x[30] = 0x41da474ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da480(Cpu *c) {
    FN_ENTER(0x41da480ull);
L_41da480:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0x133u);
    c->x[30] = 0x41da498ull; f_42c826c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da4a4(Cpu *c) {
    FN_ENTER(0x41da4a4ull);
L_41da4a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)(0x137u);
    c->x[30] = 0x41da4c0ull; f_42c44cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da4cc(Cpu *c) {
    FN_ENTER(0x41da4ccull);
L_41da4cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x1f4u);
    c->x[30] = 0x41da4e0ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da4ec(Cpu *c) {
    FN_ENTER(0x41da4ecull);
L_41da4ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x1f5u);
    c->x[30] = 0x41da504ull; f_42bda3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da510(Cpu *c) {
    FN_ENTER(0x41da510ull);
L_41da510:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x1f6u);
    c->x[30] = 0x41da524ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da530(Cpu *c) {
    FN_ENTER(0x41da530ull);
L_41da530:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x1f7u);
    c->x[30] = 0x41da548ull; f_42bda3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da554(Cpu *c) {
    FN_ENTER(0x41da554ull);
L_41da554:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1f8u);
    c->x[30] = 0x41da56cull; f_42bda3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da578(Cpu *c) {
    FN_ENTER(0x41da578ull);
L_41da578:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x1f9u);
    c->x[30] = 0x41da590ull; f_42bda3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da59c(Cpu *c) {
    FN_ENTER(0x41da59cull);
L_41da59c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1feu);
    c->x[30] = 0x41da5b4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da5c0(Cpu *c) {
    FN_ENTER(0x41da5c0ull);
L_41da5c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1ffu);
    c->x[30] = 0x41da5d4ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da5e0(Cpu *c) {
    FN_ENTER(0x41da5e0ull);
L_41da5e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x208u);
    c->x[30] = 0x41da5f4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da600(Cpu *c) {
    FN_ENTER(0x41da600ull);
L_41da600:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x209u);
    c->x[30] = 0x41da614ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da620(Cpu *c) {
    FN_ENTER(0x41da620ull);
L_41da620:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x21cu);
    c->x[30] = 0x41da634ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da640(Cpu *c) {
    FN_ENTER(0x41da640ull);
L_41da640:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[4] = (uint32_t)(0x21du);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41da660ull; f_42c3fac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da66c(Cpu *c) {
    FN_ENTER(0x41da66cull);
L_41da66c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x21eu);
    c->x[30] = 0x41da680ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da68c(Cpu *c) {
    FN_ENTER(0x41da68cull);
L_41da68c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    c->x[10] = (uint32_t)(0x28u);
    c->x[3] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x21fu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41da6b0ull; f_42c3fac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da6bc(Cpu *c) {
    FN_ENTER(0x41da6bcull);
L_41da6bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x2bcu);
    c->x[30] = 0x41da6d0ull; f_42bd43c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da6dc(Cpu *c) {
    FN_ENTER(0x41da6dcull);
L_41da6dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x2beu);
    c->x[30] = 0x41da6f0ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da6fc(Cpu *c) {
    FN_ENTER(0x41da6fcull);
L_41da6fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10928u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[4] = (uint32_t)(0x2bfu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41da71cull; f_42c3fac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da728(Cpu *c) {
    FN_ENTER(0x41da728ull);
L_41da728:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x2efu);
    c->x[30] = 0x41da73cull; f_42cd4fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da748(Cpu *c) {
    FN_ENTER(0x41da748ull);
L_41da748:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10949u);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x320u);
    g_mov64(c, 0x104u);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x122u);
    c->x[30] = 0x41da770ull; f_42bdc5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da77c(Cpu *c) {
    FN_ENTER(0x41da77cull);
L_41da77c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[3] = (uint32_t)(0x321u);
    c->x[30] = 0x41da794ull; f_42cba7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da7a0(Cpu *c) {
    FN_ENTER(0x41da7a0ull);
L_41da7a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x322u);
    c->x[30] = 0x41da7b8ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da7c4(Cpu *c) {
    FN_ENTER(0x41da7c4ull);
L_41da7c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x323u);
    c->x[30] = 0x41da7dcull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da7e8(Cpu *c) {
    FN_ENTER(0x41da7e8ull);
L_41da7e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x324u);
    c->x[30] = 0x41da800ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da80c(Cpu *c) {
    FN_ENTER(0x41da80cull);
L_41da80c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x335u);
    c->x[30] = 0x41da820ull; f_42c7ddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da82c(Cpu *c) {
    FN_ENTER(0x41da82cull);
L_41da82c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x336u);
    c->x[30] = 0x41da840ull; f_42c7ddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da84c(Cpu *c) {
    FN_ENTER(0x41da84cull);
L_41da84c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x337u);
    c->x[30] = 0x41da860ull; f_42c7ddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da86c(Cpu *c) {
    FN_ENTER(0x41da86cull);
L_41da86c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x338u);
    c->x[30] = 0x41da880ull; f_42c7ddc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da88c(Cpu *c) {
    FN_ENTER(0x41da88cull);
L_41da88c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x384u);
    c->x[30] = 0x41da8a0ull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da8ac(Cpu *c) {
    FN_ENTER(0x41da8acull);
L_41da8ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0x385u);
    c->x[30] = 0x41da8c4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41da8d0(Cpu *c) {
    FN_ENTER(0x41da8d0ull);
L_41da8d0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41da8e0(Cpu *c) {
    FN_ENTER(0x41da8e0ull);
L_41da8e0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41da8e8(Cpu *c) {
    FN_ENTER(0x41da8e8ull);
L_41da8e8:;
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
    c->x[30] = 0x41da914ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x23288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x916u);
    c->x[30] = 0x41da95cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41daa1c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41da96cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41daa38; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41daa14; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41daa1c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x287a3u);
    g_addi64(c, 0x3e4u);
    g_ldst_s(c, 0x1d80bbfu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1dc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x41da9d4ull; f_42c851c(c);
    g_ldst_s(c, 0x1d81ba8u);
    g_ldst_s(c, 0x1dc13a9u);
    g_ldst_s(c, 0x1d80bbfu);
    g_ldst_s(c, 0x1dc03bfu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_41da9fc; }
    c->x[30] = 0x41da9fcull; f_42cae8c(c);
L_41da9fc:;
    g_ldst_s(c, 0x1dc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41daa0c; }
    g_ldst_s(c, 0x1d81ba0u);
    c->x[30] = 0x41daa0cull; f_42cae8c(c);
L_41daa0c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41daa1c;
L_41daa14:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41daa1c:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41daa38:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41daa50ull; f_42c293c(c);
    TAIL_CALL(f_41daa50(c));
}
void f_41daa50(Cpu *c) {
    FN_ENTER(0x41daa50ull);
L_41daa50:;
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
    c->x[30] = 0x41daa80ull; f_42bf2bc(c);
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
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x52bffu);
    g_st32_u(c, 0x1557u);
    g_st8_u(c, 0x4156u);
    g_st64_u(c, 0xd55u);
    c->x[30] = 0x41daad4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dab2c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41daae4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dab48; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dab24; }
    g_ld32_u(c, 0x900u);
    goto L_41dab2c;
L_41dab24:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dab2c:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41dab48:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dab60ull; f_42c293c(c);
    TAIL_CALL(f_41dab60(c));
}
void f_41dab60(Cpu *c) {
    FN_ENTER(0x41dab60ull);
L_41dab60:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x41dab90ull; f_42bf2bc(c);
    c->x[9] = (uint32_t)(0x80000000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_stp32_d(c, 0x15128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x23288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1212au);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x523ffu);
    g_st32_u(c, 0x1117u);
    g_st64_u(c, 0xd16u);
    c->x[30] = 0x41dabe0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dac44; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41dabf0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dac60; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dac3c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dac44; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_41dac44;
L_41dac3c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dac44:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41dac60:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dac78ull; f_42c293c(c);
    TAIL_CALL(f_41dac78(c));
}
void f_41dac78(Cpu *c) {
    FN_ENTER(0x41dac78ull);
L_41dac78:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x418u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x41daca8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x172a8u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x1117u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41dace4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dad50; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41dacf4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dad6c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dad48; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dad50; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x289u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x268u);
    goto L_41dad50;
L_41dad48:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dad50:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41dad6c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dad84ull; f_42c293c(c);
    TAIL_CALL(f_41dad84(c));
}
void f_41dad84(Cpu *c) {
    FN_ENTER(0x41dad84ull);
L_41dad84:;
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
    c->x[30] = 0x41dadb0ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17269u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x1250au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x527ffu);
    g_st64_u(c, 0xd36u);
    g_st8_u(c, 0x4135u);
    c->x[30] = 0x41dadf4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dae4c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41dae04ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dae68; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dae44; }
    g_ld32_u(c, 0x900u);
    goto L_41dae4c;
L_41dae44:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dae4c:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41dae68:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dae80ull; f_42c293c(c);
    TAIL_CALL(f_41dae80(c));
}
void f_41dae80(Cpu *c) {
    FN_ENTER(0x41dae80ull);
L_41dae80:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41daef4; }
    g_mov64(c, 0x319u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41daed0ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41db030; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41daefc;
L_41daef4:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x4319u);
L_41daefc:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[26] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41daf0cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45b9000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0xc0bu);
    g_addi64(c, 0x97c108u);
    g_stp64_d(c, 0x17f08u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x308u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41daf48; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41daf48:;
    c->x[8] = (uint32_t)(0xau);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_ldst_s(c, 0x1a80ba8u);
    g_addi64(c, 0x587a3u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0xed76d7u);
    c->x[30] = 0x41daf70ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41db010; }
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
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1212au);
    g_st64_u(c, 0x914u);
    c->x[30] = 0x41dafacull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41db010; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41dafbcull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41db050; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41db008; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41db010; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_41db010;
L_41db008:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41db010:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41db030:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41db050ull; f_42c0c6c(c);
L_41db050:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41db068ull; f_42c293c(c);
    TAIL_CALL(f_41db068(c));
}
void f_41db068(Cpu *c) {
    FN_ENTER(0x41db068ull);
L_41db068:;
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
    c->x[30] = 0x41db094ull; f_42bf2bc(c);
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
    c->x[30] = 0x41db0d0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41db134; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41db0e0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41db150; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41db12c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41db134; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x268u);
    goto L_41db134;
L_41db12c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41db134:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41db150:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41db168ull; f_42c293c(c);
    TAIL_CALL(f_41db168(c));
}
void f_41db168(Cpu *c) {
    FN_ENTER(0x41db168ull);
L_41db168:;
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
    c->x[30] = 0x41db194ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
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
    g_stp64_d(c, 0x52ab6u);
    c->x[30] = 0x41db1d0ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41db228; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41db1e0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41db244; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41db220; }
    g_ld32_u(c, 0x900u);
    goto L_41db228;
L_41db220:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41db228:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41db244:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41db25cull; f_42c293c(c);
    TAIL_CALL(f_41db25c(c));
}
void f_41db25c(Cpu *c) {
    FN_ENTER(0x41db25cull);
L_41db25c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_st64_u(c, 0x27fu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41db290ull; f_42c73ac(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41db36c; }
    c->x[22] = (uint32_t)(0x180000u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x3acau);
    c->x[30] = 0x41db2acull; f_42c0c2c(c);
    g_ld8_u(c, 0x22a9u);
    g_ld8_u(c, 0x26a8u);
    g_addi64(c, 0x103e0u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[30] = 0x41db2d0ull; f_42c10bc(c);
    g_ld64_u(c, 0x17e1u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x41db2dcull; f_42bc88c(c);
    g_ld64_u(c, 0x17e0u);
    c->x[2] = (uint32_t)(0x14u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41db2ecull; f_42c55ec(c);
    g_ld64_u(c, 0x17e0u);
    c->x[2] = (uint32_t)(0x21cu);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41db2fcull; f_42c55ec(c);
    g_ld64_u(c, 0x17e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41db308ull; f_42bc68c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41db344; }
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x41db320ull; f_42cd45c(c);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x269u);
    g_ld32_u(c, 0xbe9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[9] == 0) { goto L_41db340; }
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_41db344; }
    g_addi64(c, 0x2002c8u);
L_41db340:;
    g_mov64(c, 0x116u);
L_41db344:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x41db34cull; f_42c1dcc(c);
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x41db354ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_41db36c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41db38cull; f_42c0c6c(c);
    TAIL_CALL(f_41db38c(c));
}
void f_41db38c(Cpu *c) {
    FN_ENTER(0x41db38cull);
L_41db38c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0x14u);
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0x21cu);
    g_mov64(c, 0x13u);
    g_st16_u(c, 0x23ffu);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x41db3b8ull; f_42c359c(c);
    g_st32_u(c, 0x17e0u);
    c->x[30] = 0x41db3c0ull; f_42bf47c(c);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41db3d4ull; f_42cbe0c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41db3e8(Cpu *c) {
    FN_ENTER(0x41db3e8ull);
L_41db3e8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0x14u);
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0x21cu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_st16_u(c, 0x23ffu);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x41db418ull; f_42c359c(c);
    g_st32_u(c, 0x17e0u);
    c->x[30] = 0x41db420ull; f_42bf47c(c);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41db434ull; f_42cbe0c(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41db448(Cpu *c) {
    FN_ENTER(0x41db448ull);
L_41db448:;
    g_ld32_u(c, 0x48u);
    if ((uint32_t)c->x[8] == 0) { goto L_41db4dc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0x5u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_addsub_is(c, 0xc91fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_addsub_is(c, 0xe91fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x4091fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    c->x[9] = (uint32_t)(0x9u);
    g_addsub_is(c, 0x2091fu);
    if (COND_EQ(c)) { goto L_41db4e0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41db4dcull; f_42c293c(c);
L_41db4dc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_41db4e0:;
    c->x[8] = (uint64_t)(c->x[9] + (c->x[9] << 7));
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x18169u);
    g_mov64(c, 0x28u);
L_41db4f4:;
    g_ldst_x(c, 0x1a282du);
    if ((uint32_t)c->x[13] == 0) { goto L_41db540; }
    c->x[12] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[14] = (uint64_t)(c->x[1] + c->x[10]);
    g_st8_u(c, 0x618du);
    g_ld8_u(c, 0x5cdu);
    if ((uint32_t)c->x[13] == 0) { goto L_41db538; }
    g_addi64(c, 0x2108u);
    g_addi64(c, 0x2129u);
    g_addi64(c, 0x214au);
    g_st8_u(c, 0x658du);
    g_addsub_is(c, 0x10095fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41db4f4; }
    c->x[9] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[8] = (uint64_t)(c->x[1] + c->x[10]);
    g_addi64(c, 0x18129u);
    goto L_41db540;
L_41db538:;
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x1129u);
L_41db540:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_41db558; }
    g_addi64(c, 0x1108u);
L_41db550:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41db550; }
L_41db558:;
    return;
}
void f_41db55c(Cpu *c) {
    FN_ENTER(0x41db55cull);
L_41db55c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = (uint32_t)(0x14u);
    g_mov64(c, 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st32_u(c, 0xbe9u);
    c->x[9] = (uint32_t)(0x21cu);
    g_st32_u(c, 0xfe9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x101u);
    g_stp32_d(c, 0xb7d3fu);
    g_st8_u(c, 0x43eau);
    g_st8_u(c, 0x47e9u);
    c->x[30] = 0x41db5a0ull; f_42cbe0c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41db5b0(Cpu *c) {
    FN_ENTER(0x41db5b0ull);
L_41db5b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0x14u);
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0x21cu);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x83e2u);
    g_st8_u(c, 0x43e9u);
    g_stp32_d(c, 0xb7d1fu);
    g_st8_u(c, 0x47e8u);
    c->x[30] = 0x41db5e8ull; f_42cbe0c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41db5f8(Cpu *c) {
    FN_ENTER(0x41db5f8ull);
L_41db5f8:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41db60c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41db60c:;
    return;
}
void f_41db610(Cpu *c) {
    FN_ENTER(0x41db610ull);
L_41db610:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41db624; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41db624:;
    return;
}
void f_41db628(Cpu *c) {
    FN_ENTER(0x41db628ull);
L_41db628:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41db63c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41db63c:;
    return;
}
void f_41db640(Cpu *c) {
    FN_ENTER(0x41db640ull);
L_41db640:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41db654; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41db654:;
    return;
}
void f_41db658(Cpu *c) {
    FN_ENTER(0x41db658ull);
L_41db658:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x41db670ull; f_42c682c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x41db690u);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0xbffu);
    if (c->x[0] == 0) { goto L_41db6a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db6a8u);
L_41db6a8:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41db6bcu);
    if ((uint32_t)c->x[0] == 0) { goto L_41db6c8; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41db734;
L_41db6c8:;
    g_ld64_u(c, 0x7f3u);
    if (c->x[19] == 0) { goto L_41db6e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41db6e0u);
L_41db6e0:;
    c->x[20] = 0x4746800ull;
    g_ld64_u(c, 0xe80u);
    g_st64_u(c, 0xe93u);
    if (c->x[0] == 0) { goto L_41db700; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db700u);
L_41db700:;
    g_ld64_u(c, 0x7f3u);
    if (c->x[19] == 0) { goto L_41db718; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41db718u);
L_41db718:;
    g_ld64_u(c, 0x1280u);
    g_st64_u(c, 0x1293u);
    if (c->x[0] == 0) { goto L_41db730; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db730u);
L_41db730:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41db734:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41db748; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db748u);
L_41db748:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_41db75c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db75cu);
L_41db75c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41db770(Cpu *c) {
    FN_ENTER(0x41db770ull);
L_41db770:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4746800ull;
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x41db794u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41db7ec; }
    g_ldp64_d(c, 0x74c08u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) { goto L_41db7c4; }
    g_st64_u(c, 0xe7fu);
    if (c->x[8] == 0) { goto L_41db7c4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41db7c0u);
    g_ld64_u(c, 0x1260u);
L_41db7c4:;
    g_st64_u(c, 0x127fu);
    if (c->x[0] == 0) { goto L_41db7e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_41db7e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41db7ec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41db80cull; f_42c0c6c(c);
    TAIL_CALL(f_41db80c(c));
}
void f_41db80c(Cpu *c) {
    FN_ENTER(0x41db80cull);
L_41db80c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x41db824ull; f_42bee9c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x41db844u);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0xbffu);
    if (c->x[0] == 0) { goto L_41db85c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db85cu);
L_41db85c:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41db870u);
    if ((uint32_t)c->x[0] == 0) { goto L_41db87c; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41db8e8;
L_41db87c:;
    g_ld64_u(c, 0x7f3u);
    if (c->x[19] == 0) { goto L_41db894; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41db894u);
L_41db894:;
    c->x[20] = 0x4746800ull;
    g_ld64_u(c, 0xe80u);
    g_st64_u(c, 0xe93u);
    if (c->x[0] == 0) { goto L_41db8b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db8b4u);
L_41db8b4:;
    g_ld64_u(c, 0x7f3u);
    if (c->x[19] == 0) { goto L_41db8cc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41db8ccu);
L_41db8cc:;
    g_ld64_u(c, 0x1680u);
    g_st64_u(c, 0x1693u);
    if (c->x[0] == 0) { goto L_41db8e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db8e4u);
L_41db8e4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_41db8e8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41db8fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db8fcu);
L_41db8fc:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_41db910; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41db910u);
L_41db910:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41db924(Cpu *c) {
    FN_ENTER(0x41db924ull);
L_41db924:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4746800ull;
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x41db948u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41db9a4; }
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x1660u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) { goto L_41db97c; }
    g_st64_u(c, 0xe7fu);
    if (c->x[8] == 0) { goto L_41db97c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41db978u);
    g_ld64_u(c, 0x1660u);
L_41db97c:;
    g_st64_u(c, 0x167fu);
    if (c->x[0] == 0) { goto L_41db998; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_41db998:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41db9a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41db9c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41db9c4(c));
}
void f_41db9c4(Cpu *c) {
    FN_ENTER(0x41db9c4ull);
L_41db9c4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x41db9dcull; f_42cd75c(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x41db9fcu);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_41dba14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41dba14u);
L_41dba14:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x41dba24u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dba98; }
    g_ld64_u(c, 0x3f3u);
    if (c->x[19] == 0) { goto L_41dba40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41dba40u);
L_41dba40:;
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0x900u);
    g_st64_u(c, 0x913u);
    if (c->x[0] == 0) { goto L_41dba60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41dba60u);
L_41dba60:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_41dba74; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41dba74u);
L_41dba74:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41dba88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41dba88u);
L_41dba88:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_41dba98:;
    g_ldst_s(c, 0x1f80ba0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dbabcull; f_42c0c6c(c);
    TAIL_CALL(f_41dbabc(c));
}
void f_41dbabc(Cpu *c) {
    FN_ENTER(0x41dbabcull);
L_41dbabc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4746800ull;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x41dbae0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dbb14; }
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    if (c->x[0] == 0) { goto L_41dbb08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_41dbb08:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41dbb14:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dbb34ull; f_42c0c6c(c);
    TAIL_CALL(f_41dbb34(c));
}
void f_41dbb34(Cpu *c) {
    FN_ENTER(0x41dbb34ull);
L_41dbb34:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x4746800ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xd00u);
    g_ldst_s(c, 0x1f80bbfu);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x87a1u);
    rt_blr(c, 8, 0x41dbb6cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dbb98; }
    g_ldst_s(c, 0x1f81ba1u);
    g_ldst_s(c, 0x1fc13a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41dbb88ull; f_42c323c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_41dbb98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dbbb8ull; f_42c0c6c(c);
    TAIL_CALL(f_41dbbb8(c));
}
void f_41dbbb8(Cpu *c) {
    FN_ENTER(0x41dbbb8ull);
L_41dbbb8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd13u);
    if (c->x[19] == 0) { goto L_41dbbe8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41dbbe8u);
L_41dbbe8:;
    g_ld64_r(c, 8, 0x46beb58u);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] == 0) { goto L_41dbc20; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41dbc10u);
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x7d14u);
    goto L_41dbc24;
L_41dbc20:;
    c->x[20] = (uint32_t)(0u | 0u);
L_41dbc24:;
    if (c->x[19] == 0) { goto L_41dbc38; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41dbc38u);
L_41dbc38:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41dbc4c(Cpu *c) {
    FN_ENTER(0x41dbc4cull);
L_41dbc4c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41dbc74u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dbc88; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41dbc88:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41dbc94ull; f_42bfbec(c);
    TAIL_CALL(f_41dbc94(c));
}
void f_41dbc94(Cpu *c) {
    FN_ENTER(0x41dbc94ull);
L_41dbc94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x41dbca4ull; f_42c2d1c(c);
    TAIL_CALL(f_41dbca4(c));
}
void f_41dbca4(Cpu *c) {
    FN_ENTER(0x41dbca4ull);
L_41dbca4:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1b7effu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x75u);
    g_stp64_d(c, 0x177fffu);
    g_stp64_d(c, 0x137fffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x2a2a1u);
    g_stp64_d(c, 0xf7fffu);
    c->x[2] = (uint32_t)(0x22u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_st64_u(c, 0x1bffu);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld32_u(c, 0x22a8u);
    g_st32_u(c, 0x33e8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x2a100u);
    hle_memcpy(c);
    g_ld32_u(c, 0x5ea8u);
    c->x[9] = (uint32_t)(0x37u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_st32_u(c, 0x6fe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d17u);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x247a2u);
    g_addi64(c, 0x103e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41dbd5cu);
    if ((uint32_t)c->x[0] == 0) { goto L_41dbd68; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41dbd74;
L_41dbd68:;
    g_ldst_s(c, 0x1dc37a8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41dbd74:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_41dbd8c(Cpu *c) {
    FN_ENTER(0x41dbd8cull);
L_41dbd8c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x17d21u);
    c->x[9] = 0x4746800ull;
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2d29u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41dbdc4u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41dbddc(Cpu *c) {
    FN_ENTER(0x41dbddcull);
L_41dbddc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x4746800ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41dbe04u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dbe18(Cpu *c) {
    FN_ENTER(0x41dbe18ull);
L_41dbe18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x4746800ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x920u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41dbe40u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dbe54(Cpu *c) {
    FN_ENTER(0x41dbe54ull);
L_41dbe54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = 0x4746800ull;
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0xd40u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x194au);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    rt_blr(c, 10, 0x41dbe84u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dbe98(Cpu *c) {
    FN_ENTER(0x41dbe98ull);
L_41dbe98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = 0x4746800ull;
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0x940u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x194au);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    rt_blr(c, 10, 0x41dbec8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dbedc(Cpu *c) {
    FN_ENTER(0x41dbedcull);
L_41dbedc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x41dbefcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dbf10(Cpu *c) {
    FN_ENTER(0x41dbf10ull);
L_41dbf10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x41dbf30u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dbf44(Cpu *c) {
    FN_ENTER(0x41dbf44ull);
L_41dbf44:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_stp64_d(c, 0xfd77ffu);
    g_ld16_u(c, 0x140au);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 48) & 0xffffffffffff0000ull);
    g_mov64(c, 0x28u);
    g_stp64_d(c, 0xf97549u);
    g_ld64_u(c, 0x809u);
    g_ldst_s(c, 0x1f007a9u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 16) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_stp64_d(c, 0x97fffu);
    g_ldst_s(c, 0x1f203aau);
    g_ldst_s(c, 0x1f407a9u);
    g_ld64_u(c, 0xc49u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x849u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x449u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x49u);
    g_st64_u(c, 0x3e9u);
    c->x[9] = 0x4746800ull;
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x4129u);
    g_addi64(c, 0x207a1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x102u);
    rt_blr(c, 9, 0x41dbfc8u);
    g_ldp64_d(c, 0x157fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_41dbfe0(Cpu *c) {
    FN_ENTER(0x41dbfe0ull);
L_41dbfe0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_stp64_d(c, 0xfd77ffu);
    g_ld16_u(c, 0x140bu);
    g_ld64_u(c, 0xau);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 48) & 0xffffffffffff0000ull);
    g_mov64(c, 0x48u);
    g_stp64_d(c, 0xf9756au);
    g_ld64_u(c, 0x80au);
    g_ldst_s(c, 0x1f007aau);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 16) & 0xffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_stp64_d(c, 0xd7fffu);
    g_ldst_s(c, 0x1f203abu);
    g_ldst_s(c, 0x1f407aau);
    g_ld64_u(c, 0xc6au);
    g_st64_u(c, 0x17eau);
    g_ld64_u(c, 0x86au);
    g_st64_u(c, 0x13eau);
    g_ld64_u(c, 0x46au);
    g_st64_u(c, 0xfeau);
    g_ld64_u(c, 0x6au);
    g_st64_u(c, 0xbeau);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[4] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[4] & 0xffffffffull));
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x29u);
    g_stp64_d(c, 0x17d45u);
    c->x[10] = 0x4746800ull;
    g_ld64_u(c, 0xd40u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x454au);
    g_addi64(c, 0x207a1u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    rt_blr(c, 10, 0x41dc078u);
    g_ldp64_d(c, 0x197fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41dc090(Cpu *c) {
    FN_ENTER(0x41dc090ull);
L_41dc090:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x41dc0b0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc0c4(Cpu *c) {
    FN_ENTER(0x41dc0c4ull);
L_41dc0c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x4746800ull;
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x41dc0f0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41dc108(Cpu *c) {
    FN_ENTER(0x41dc108ull);
L_41dc108:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x4746800ull;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5529u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x41dc130u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc144(Cpu *c) {
    FN_ENTER(0x41dc144ull);
L_41dc144:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x4d29u);
    c->x[1] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41dc16cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc180(Cpu *c) {
    FN_ENTER(0x41dc180ull);
L_41dc180:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd08u);
    g_ld16_u(c, 0x1009u);
    g_ld32_u(c, 0x401u);
    c->x[1] = (uint64_t)((c->x[1] & 0xffff000000000000ull) | (((c->x[1] & 0xffff0000ffffffffull) | (ROR64(c->x[9], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x5929u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41dc1b0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc1c4(Cpu *c) {
    FN_ENTER(0x41dc1c4ull);
L_41dc1c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x5929u);
    c->x[1] = (uint64_t)(c->x[0] & 0xffffffffffffull);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41dc1ecu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc200(Cpu *c) {
    FN_ENTER(0x41dc200ull);
L_41dc200:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    rt_blr(c, 8, 0x41dc220u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc234(Cpu *c) {
    FN_ENTER(0x41dc234ull);
L_41dc234:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x41dc254u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc268(Cpu *c) {
    FN_ENTER(0x41dc268ull);
L_41dc268:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x41dc288u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc29c(Cpu *c) {
    FN_ENTER(0x41dc29cull);
L_41dc29c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xb7ebfu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0xc4bu);
    g_st64_u(c, 0xfebu);
    g_ld64_u(c, 0x84bu);
    g_st64_u(c, 0xbebu);
    g_ld64_u(c, 0x44bu);
    g_st64_u(c, 0x7ebu);
    g_ld64_u(c, 0x4bu);
    g_st64_u(c, 0x3ebu);
    c->x[11] = 0x4746800ull;
    g_mov64(c, 0xau);
    g_ld64_u(c, 0xd60u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x696bu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x29u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 11, 0x41dc310u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_41dc33c; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xe0cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41dc33c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41dc33cull; f_42c576c(c);
L_41dc33c:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84fe0u);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_41dc358(Cpu *c) {
    FN_ENTER(0x41dc358ull);
L_41dc358:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_stp64_d(c, 0x97fffu);
    g_ld64_u(c, 0xc4bu);
    g_st64_u(c, 0xfebu);
    g_ld64_u(c, 0x84bu);
    g_st64_u(c, 0xbebu);
    g_ld64_u(c, 0x44bu);
    g_st64_u(c, 0x7ebu);
    g_ld64_u(c, 0x4bu);
    g_st64_u(c, 0x3ebu);
    c->x[11] = 0x4746800ull;
    g_mov64(c, 0xau);
    g_ld64_u(c, 0xd60u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x696bu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x29u);
    g_addi64(c, 0x3e3u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 11, 0x41dc3c4u);
    c->x[8] = (uint32_t)(0x3f0000u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xe0cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41dc3ec; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dc3ecull; f_42c576c(c);
L_41dc3ec:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41dc404(Cpu *c) {
    FN_ENTER(0x41dc404ull);
L_41dc404:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x137ebfu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_st64_u(c, 0x23ffu);
    g_ld16_u(c, 0x140cu);
    g_ld64_u(c, 0xbu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 48) & 0xffffffffffff0000ull);
    g_stp64_d(c, 0xd7d8bu);
    g_ld64_u(c, 0x80bu);
    g_st16_u(c, 0x83ebu);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 16) & 0xffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_st16_u(c, 0x8bebu);
    g_st8_u(c, 0x10becu);
    g_stp64_d(c, 0x97fffu);
    g_ld64_u(c, 0xc6bu);
    g_st64_u(c, 0xfebu);
    g_ld64_u(c, 0x86bu);
    g_st64_u(c, 0xbebu);
    g_ld64_u(c, 0x46bu);
    g_st64_u(c, 0x7ebu);
    g_ld64_u(c, 0x6bu);
    g_st64_u(c, 0x3ebu);
    c->x[11] = 0x4746800ull;
    g_ld64_u(c, 0xd60u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x6d6bu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x123u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 11, 0x41dc4a8u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_41dc4d4; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xe0cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41dc4d4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41dc4d4ull; f_42c576c(c);
L_41dc4d4:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x84fe0u);
    g_ld64_u(c, 0x2bf5u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_41dc4f0(Cpu *c) {
    FN_ENTER(0x41dc4f0ull);
L_41dc4f0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_stp64_d(c, 0x117fffu);
    g_ld16_u(c, 0x140cu);
    g_ld64_u(c, 0xbu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 48) & 0xffffffffffff0000ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_stp64_d(c, 0xd7d8bu);
    g_ld64_u(c, 0x80bu);
    g_st16_u(c, 0x83ebu);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 16) & 0xffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_stp64_d(c, 0x97fffu);
    g_st8_u(c, 0x10becu);
    g_st16_u(c, 0x8bebu);
    g_ld64_u(c, 0xc6bu);
    g_st64_u(c, 0xfebu);
    g_ld64_u(c, 0x86bu);
    g_st64_u(c, 0xbebu);
    g_ld64_u(c, 0x46bu);
    g_st64_u(c, 0x7ebu);
    g_ld64_u(c, 0x6bu);
    g_st64_u(c, 0x3ebu);
    c->x[11] = 0x4746800ull;
    g_ld64_u(c, 0xd60u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x6d6bu);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x3e4u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x123u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 11, 0x41dc58cu);
    c->x[8] = (uint32_t)(0x3f0000u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[19] & 0xffffffffull);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xe0cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_41dc5b4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dc5b4ull; f_42c576c(c);
L_41dc5b4:;
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x853e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_41dc5cc(Cpu *c) {
    FN_ENTER(0x41dc5ccull);
L_41dc5cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    rt_blr(c, 8, 0x41dc5ecu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc600(Cpu *c) {
    FN_ENTER(0x41dc600ull);
L_41dc600:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x4746800ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41dc628u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc63c(Cpu *c) {
    FN_ENTER(0x41dc63cull);
L_41dc63c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x4746800ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x41dc664u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc678(Cpu *c) {
    FN_ENTER(0x41dc678ull);
L_41dc678:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1b7effu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x75u);
    g_stp64_d(c, 0x177fffu);
    g_stp64_d(c, 0x137fffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x2a2a1u);
    g_stp64_d(c, 0xf7fffu);
    c->x[2] = (uint32_t)(0x22u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_st64_u(c, 0x1bffu);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld32_u(c, 0x22a8u);
    g_st32_u(c, 0x33e8u);
    g_ld16_u(c, 0x52a8u);
    g_st16_u(c, 0x73e8u);
    g_ld32_u(c, 0x26a8u);
    g_st32_u(c, 0x37e8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x2a100u);
    hle_memcpy(c);
    g_ld32_u(c, 0x5ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_st32_u(c, 0x6fe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_stp64_d(c, 0x17d17u);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x247a2u);
    g_addi64(c, 0x103e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41dc73cu);
    if ((uint32_t)c->x[0] == 0) { goto L_41dc748; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41dc754;
L_41dc748:;
    g_ldst_s(c, 0x1dc37a8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41dc754:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_41dc76c(Cpu *c) {
    FN_ENTER(0x41dc76cull);
L_41dc76c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x4746800ull;
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41dc794u);
    g_ldst_s(c, 0x1fc37a8u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107d00u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41dc7ac(Cpu *c) {
    FN_ENTER(0x41dc7acull);
L_41dc7ac:;
    return;
}
void f_41dc7b0(Cpu *c) {
    FN_ENTER(0x41dc7b0ull);
L_41dc7b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x41dc7c0ull; f_42cd7ac(c);
    TAIL_CALL(f_41dc7c0(c));
}
void f_41dc7c0(Cpu *c) {
    FN_ENTER(0x41dc7c0ull);
L_41dc7c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dc7e0ull; f_42c39ac(c);
    c->x[19] = 0x4746800ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x41dc800ull; f_42c39ac(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dc818ull; f_42c39ac(c);
    c->x[8] = 0x47467f0ull;
    c->x[9] = 0x47467f8ull;
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x92au);
    g_st32_u(c, 0x128u);
    g_ldst_s(c, 0x10cc3fu);
    c->x[0] = (uint64_t)(0x46bf000ull);
    c->x[20] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6800u);
    g_ld64_u(c, 0x44294u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41dc864ull; f_400019c(c);
    g_mov64(c, 0x261u);
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x282u);
    g_ldst_s(c, 0x18cc3fu);
    g_ld64_u(c, 0x6a000u);
    c->x[30] = 0x41dc87cull; f_400019c(c);
    g_mov64(c, 0x261u);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x282u);
    g_ldst_s(c, 0x20cc3fu);
    g_ld64_u(c, 0x54000u);
    c->x[30] = 0x41dc894ull; f_400019c(c);
    g_ldst_s(c, 0x28ce7fu);
    g_ld64_r(c, 0, 0x46be9d8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_400019c(c));
}
void f_41dc8b4(Cpu *c) {
    FN_ENTER(0x41dc8b4ull);
L_41dc8b4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffffff000000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffff000000ull) | (((c->x[8] & 0xffffffffff00ffffull) | (ROR64(c->x[9], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | (((c->x[8] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    return;
}
void f_41dc8d8(Cpu *c) {
    FN_ENTER(0x41dc8d8ull);
L_41dc8d8:;
    g_ld8_u(c, 0x8u);
    g_ld8_u(c, 0x409u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffffff000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffff000000ull) | (((c->x[8] & 0xffffffffff00ffffull) | (ROR64(c->x[9], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0x809u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | (((c->x[8] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0xc09u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    return;
}
void f_41dc8fc(Cpu *c) {
    FN_ENTER(0x41dc8fcull);
L_41dc8fc:;
    g_addsub_rs(c, 0x1041fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_41dc908(Cpu *c) {
    FN_ENTER(0x41dc908ull);
L_41dc908:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffffff000000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffff000000ull) | (((c->x[8] & 0xffffffffff00ffffull) | (ROR64(c->x[9], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | (((c->x[8] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    return;
}
void f_41dc92c(Cpu *c) {
    FN_ENTER(0x41dc92cull);
L_41dc92c:;
    g_ld8_u(c, 0x8u);
    g_ld8_u(c, 0x409u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffffff000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffff000000ull) | (((c->x[8] & 0xffffffffff00ffffull) | (ROR64(c->x[9], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0x809u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | (((c->x[8] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0xc09u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    return;
}
void f_41dc950(Cpu *c) {
    FN_ENTER(0x41dc950ull);
L_41dc950:;
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    return;
}
void f_41dc964(Cpu *c) {
    FN_ENTER(0x41dc964ull);
L_41dc964:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[1]);
    return;
}
void f_41dc96c(Cpu *c) {
    FN_ENTER(0x41dc96cull);
L_41dc96c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)~(uint32_t)c->x[1]);
    return;
}
void f_41dc974(Cpu *c) {
    FN_ENTER(0x41dc974ull);
L_41dc974:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffu);
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffu);
    c->x[8] = (uint64_t)(0x45b9000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xff000000u);
    g_addi64(c, 0x9b4108u);
    c->x[3] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x41dc9acull; f_42c298c(c);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dc9b8(Cpu *c) {
    FN_ENTER(0x41dc9b8ull);
L_41dc9b8:;
    c->x[0] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    return;
}
void f_41dc9c0(Cpu *c) {
    FN_ENTER(0x41dc9c0ull);
L_41dc9c0:;
    g_st16_u(c, 0x411fu);
    g_stp64_d(c, 0x523ffu);
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_41dc9d0(Cpu *c) {
    FN_ENTER(0x41dc9d0ull);
L_41dc9d0:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x1413fu);
    g_ld8_u(c, 0xau);
    if ((uint32_t)c->x[10] == 0) { goto L_41dca04; }
    c->x[11] = (uint32_t)(0u | 0u);
L_41dc9e4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st8_u(c, 0x12au);
    c->x[9] = (uint64_t)(c->x[11] & 0xffull);
    g_ldst_x(c, 0x1a240au);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_41dc9e4; }
    g_st8_u(c, 0x10bu);
L_41dca04:;
    g_st8_u(c, 0x13fu);
    return;
}
void f_41dca0c(Cpu *c) {
    FN_ENTER(0x41dca0cull);
L_41dca0c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x11fu);
    if (c->x[1] == 0) { goto L_41dca38; }
L_41dca18:;
    g_ldst_x(c, 0x1a240au);
    c->x[11] = (uint64_t)(c->x[8] + c->x[9]);
    g_st8_u(c, 0x56au);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint64_t)(c->x[10] & 0xffull);
    g_addsub_rs(c, 0x1853fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41dca18; }
    g_st8_u(c, 0x10au);
L_41dca38:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st8_u(c, 0x51fu);
    return;
}
void f_41dca44(Cpu *c) {
    FN_ENTER(0x41dca44ull);
L_41dca44:;
    g_ld8_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3e93fu);
    if (COND_LS(c)) { goto L_41dca60; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_41dca60:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld8_u(c, 0x508u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_41dca74(Cpu *c) {
    FN_ENTER(0x41dca74ull);
L_41dca74:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x4c5fu);
    if (COND_CC(c)) { goto L_41dcac0; }
    g_ld8_u(c, 0x9u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dcac0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1009u);
L_41dca90:;
    g_ldst_x(c, 0x1a212au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
    g_addsub_is(c, 0xbe97fu);
    g_addi64(c, 0x210bu);
    g_csel(c, 0x1fd4au);
    g_addsub_rs(c, 0x1897fu);
    g_ldst_x(c, 0x18202au);
    g_ld8_u(c, 0xau);
    g_addi64(c, 0x1108u);
    if (COND_CS(c)) { goto L_41dcac0; }
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41dca90; }
L_41dcac0:;
    g_ldst_x(c, 0x18203fu);
    g_ld8_u(c, 0x0u);
    return;
}
void f_41dcacc(Cpu *c) {
    FN_ENTER(0x41dcaccull);
L_41dcacc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41dcaf0ull; f_42c0bcc(c);
    c->x[1] = 0x45b99c0ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41dcb00ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41dcb08ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41dcb74; }
    c->x[20] = (uint64_t)(0x4746000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x840294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dcb24ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41dcb30ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dcb3cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41dcb6c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a4aa8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41dcb6c:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_41dcb74:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41dcb90; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41dcb90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dcbb0ull; f_42c0c6c(c);
    TAIL_CALL(f_41dcbb0(c));
}
void f_41dcbb0(Cpu *c) {
    FN_ENTER(0x41dcbb0ull);
L_41dcbb0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41dcbd4ull; f_42c0bcc(c);
    c->x[1] = 0x45b99c6ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41dcbe4ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41dcbecull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41dcc58; }
    c->x[20] = (uint64_t)(0x4746000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x840294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dcc08ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41dcc14ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dcc20ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41dcc50; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a4e78ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41dcc50:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_41dcc58:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41dcc74; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41dcc74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dcc94ull; f_42c0c6c(c);
    TAIL_CALL(f_41dcc94(c));
}
void f_41dcc94(Cpu *c) {
    FN_ENTER(0x41dcc94ull);
L_41dcc94:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41dccb8ull; f_42c0bcc(c);
    c->x[1] = 0x45b99ccull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41dccc8ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41dccd0ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41dcd3c; }
    c->x[20] = (uint64_t)(0x4746000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x840294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dccecull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41dccf8ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dcd04ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41dcd34; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a5158ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41dcd34:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_41dcd3c:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41dcd58; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41dcd58:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dcd78ull; f_42c0c6c(c);
    TAIL_CALL(f_41dcd78(c));
}
void f_41dcd78(Cpu *c) {
    FN_ENTER(0x41dcd78ull);
L_41dcd78:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41dcd80(Cpu *c) {
    FN_ENTER(0x41dcd80ull);
L_41dcd80:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41dcda0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41dce2c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41dce2c; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41dce04; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41dcdbcull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41dcde0ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41dcdecull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41dcdfcull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dce04ull; f_42caecc(c);
L_41dce04:;
    c->x[21] = 0x4746840ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dce18ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41dce24ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dce2cull; f_42bd2ec(c);
L_41dce2c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41dce40(Cpu *c) {
    FN_ENTER(0x41dce40ull);
L_41dce40:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41dce48(Cpu *c) {
    FN_ENTER(0x41dce48ull);
L_41dce48:;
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
    c->x[30] = 0x41dce74ull; f_41dcee4(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41dcea0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41dce9cull; f_42be88c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41dcea0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41dceb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41dceb4u);
L_41dceb4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41dcecc(Cpu *c) {
    FN_ENTER(0x41dceccull);
L_41dcecc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41dcedc(Cpu *c) {
    FN_ENTER(0x41dcedcull);
L_41dcedc:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41dcee4(Cpu *c) {
    FN_ENTER(0x41dcee4ull);
L_41dcee4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41dcf84; }
    c->x[20] = 0x4746840ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dcf14ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41dcf20ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41dcf2cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41dcf80; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a4be8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x120108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41dcf84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41dcf80:;
    g_st64_u(c, 0x67fu);
L_41dcf84:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41dcf94(Cpu *c) {
    FN_ENTER(0x41dcf94ull);
L_41dcf94:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41dcf9c(Cpu *c) {
    FN_ENTER(0x41dcf9cull);
L_41dcf9c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41dcfbcull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41dd048; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41dd048; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41dd020; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41dcfd8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41dcffcull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41dd008ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41dd018ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dd020ull; f_42caecc(c);
L_41dd020:;
    c->x[21] = 0x4746840ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dd034ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41dd040ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dd048ull; f_42bd2ec(c);
L_41dd048:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41dd05c(Cpu *c) {
    FN_ENTER(0x41dd05cull);
L_41dd05c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41dd064(Cpu *c) {
    FN_ENTER(0x41dd064ull);
L_41dd064:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dd078ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd084(Cpu *c) {
    FN_ENTER(0x41dd084ull);
L_41dd084:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x480u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41dd09cull; f_42cbc5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd0a8(Cpu *c) {
    FN_ENTER(0x41dd0a8ull);
L_41dd0a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41dd0bcull; f_42c5a3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd0c8(Cpu *c) {
    FN_ENTER(0x41dd0c8ull);
L_41dd0c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41dd0dcull; f_42caeec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd0e8(Cpu *c) {
    FN_ENTER(0x41dd0e8ull);
L_41dd0e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41dd0fcull; f_42c3e5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd108(Cpu *c) {
    FN_ENTER(0x41dd108ull);
L_41dd108:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x41dd11cull; f_42c175c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd128(Cpu *c) {
    FN_ENTER(0x41dd128ull);
L_41dd128:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x41dd13cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd148(Cpu *c) {
    FN_ENTER(0x41dd148ull);
L_41dd148:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10903u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[2] = (uint32_t)(0x480u);
    c->x[5] = (uint32_t)(0x65u);
    c->x[30] = 0x41dd168ull; f_42c735c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd174(Cpu *c) {
    FN_ENTER(0x41dd174ull);
L_41dd174:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x1056au);
    c->x[12] = (uint32_t)(0x480u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[6] = (uint32_t)(0x66u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x41dd1acull; f_42ca8dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd1b8(Cpu *c) {
    FN_ENTER(0x41dd1b8ull);
L_41dd1b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x1056au);
    c->x[12] = (uint32_t)(0x480u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[6] = (uint32_t)(0x67u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x41dd1f0ull; f_42ca8dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd1fc(Cpu *c) {
    FN_ENTER(0x41dd1fcull);
L_41dd1fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xc8u);
    c->x[30] = 0x41dd210ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd21c(Cpu *c) {
    FN_ENTER(0x41dd21cull);
L_41dd21c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xc9u);
    c->x[30] = 0x41dd230ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd23c(Cpu *c) {
    FN_ENTER(0x41dd23cull);
L_41dd23c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xcau);
    c->x[30] = 0x41dd250ull; f_42ce0fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd25c(Cpu *c) {
    FN_ENTER(0x41dd25cull);
L_41dd25c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x11528u);
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[6] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0xcbu);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41dd280ull; f_42c4e2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd28c(Cpu *c) {
    FN_ENTER(0x41dd28cull);
L_41dd28c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xccu);
    c->x[30] = 0x41dd2a0ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd2ac(Cpu *c) {
    FN_ENTER(0x41dd2acull);
L_41dd2ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0xcdu);
    c->x[30] = 0x41dd2c4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd2d0(Cpu *c) {
    FN_ENTER(0x41dd2d0ull);
L_41dd2d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xceu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41dd2ecull; f_42ca89c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd2f8(Cpu *c) {
    FN_ENTER(0x41dd2f8ull);
L_41dd2f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[2] = (uint32_t)(0xcfu);
    c->x[30] = 0x41dd310ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd31c(Cpu *c) {
    FN_ENTER(0x41dd31cull);
L_41dd31c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffffffull);
    c->x[2] = (uint32_t)(0xd0u);
    c->x[30] = 0x41dd334ull; f_42c71ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd340(Cpu *c) {
    FN_ENTER(0x41dd340ull);
L_41dd340:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xd1u);
    c->x[30] = 0x41dd354ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd360(Cpu *c) {
    FN_ENTER(0x41dd360ull);
L_41dd360:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x12cu);
    c->x[30] = 0x41dd374ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd380(Cpu *c) {
    FN_ENTER(0x41dd380ull);
L_41dd380:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x12du);
    c->x[30] = 0x41dd394ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd3a0(Cpu *c) {
    FN_ENTER(0x41dd3a0ull);
L_41dd3a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[2] = (uint32_t)(0x480u);
    c->x[7] = (uint32_t)(0x12eu);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x145u);
    c->x[30] = 0x41dd3d4ull; f_42cad0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd3e0(Cpu *c) {
    FN_ENTER(0x41dd3e0ull);
L_41dd3e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[7] = (uint32_t)(0x12fu);
    c->x[30] = 0x41dd3fcull; f_42ce49c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd408(Cpu *c) {
    FN_ENTER(0x41dd408ull);
L_41dd408:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x130u);
    c->x[30] = 0x41dd41cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd428(Cpu *c) {
    FN_ENTER(0x41dd428ull);
L_41dd428:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x190u);
    c->x[30] = 0x41dd43cull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd448(Cpu *c) {
    FN_ENTER(0x41dd448ull);
L_41dd448:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x191u);
    c->x[30] = 0x41dd45cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dd468(Cpu *c) {
    FN_ENTER(0x41dd468ull);
L_41dd468:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41dd478(Cpu *c) {
    FN_ENTER(0x41dd478ull);
L_41dd478:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41dd480(Cpu *c) {
    FN_ENTER(0x41dd480ull);
L_41dd480:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x12c8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41dd4e8; }
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x4dae1u);
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x41dd4c4ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd610; }
    g_ldst_s(c, 0x1c017a9u);
    g_addi64(c, 0x22c8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12c9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41dd4f0;
L_41dd4e8:;
    g_addi64(c, 0x22c8u);
    g_addi64(c, 0x42d7u);
L_41dd4f0:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x2f7u);
    c->x[24] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41dd500ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45ba000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0xc08u);
    g_addi64(c, 0x664108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dd53c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41dd53c:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xf17695u);
    c->x[30] = 0x41dd564ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd5f4; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41dd59cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd5f4; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41dd5acull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dd630; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dd5ec; }
    g_ld32_u(c, 0x900u);
    goto L_41dd5f4;
L_41dd5ec:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dd5f4:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41dd610:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dd630ull; f_42c0c6c(c);
L_41dd630:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dd648ull; f_42c293c(c);
    TAIL_CALL(f_41dd648(c));
}
void f_41dd648(Cpu *c) {
    FN_ENTER(0x41dd648ull);
L_41dd648:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x41dd66cull; f_42bf2bc(c);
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
    c->x[30] = 0x41dd6a4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd708; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41dd6b4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dd720; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dd700; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd708; }
    g_ld16_u(c, 0x2108u);
    g_st16_u(c, 0x268u);
    goto L_41dd708;
L_41dd700:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dd708:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_41dd720:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dd738ull; f_42c293c(c);
    TAIL_CALL(f_41dd738(c));
}
void f_41dd738(Cpu *c) {
    FN_ENTER(0x41dd738ull);
L_41dd738:;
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
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41dd7ac; }
    g_mov64(c, 0x319u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x41dd788ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd8e0; }
    g_ldst_s(c, 0x1b017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41dd7b4;
L_41dd7ac:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x4319u);
L_41dd7b4:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[26] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41dd7c4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45ba000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0x1009u);
    g_addi64(c, 0x69c108u);
    g_stp64_d(c, 0xed7708u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x308u);
    g_ldst_s(c, 0x1b81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dd800; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1b81fa9u);
    g_st32_u(c, 0x928u);
L_41dd800:;
    c->x[8] = (uint64_t)(0xa00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1aull);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x587a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x17ed7u);
    g_stp64_d(c, 0x57e95u);
    c->x[30] = 0x41dd830ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd8c0; }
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
    c->x[30] = 0x41dd868ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dd8c0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41dd878ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dd900; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dd8b8; }
    g_ld32_u(c, 0x900u);
    goto L_41dd8c0;
L_41dd8b8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dd8c0:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41dd8e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dd900ull; f_42c0c6c(c);
L_41dd900:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dd918ull; f_42c293c(c);
    TAIL_CALL(f_41dd918(c));
}
void f_41dd918(Cpu *c) {
    FN_ENTER(0x41dd918ull);
L_41dd918:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x12e8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3au);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41dd994; }
    g_mov64(c, 0x2f8u);
    g_ldst_s(c, 0x4db01u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x41dd970ull; f_42c4c3c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41ddb00; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41dd99c;
L_41dd994:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f8u);
L_41dd99c:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x318u);
    c->x[27] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41dd9acull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45ba000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0xc23u);
    g_addi64(c, 0x6d4108u);
    g_stp64_d(c, 0x37ee8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dd9ec; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_41dd9ec:;
    c->x[8] = (uint32_t)(0x22u);
    c->x[5] = (uint32_t)(0x88u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9773au);
    c->x[30] = 0x41dda14ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41ddadc; }
    g_ldp64_d(c, 0x37d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0x68u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x359u);
    g_addi64(c, 0x10340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x184f2au);
    g_st64_u(c, 0x748u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_st16_u(c, 0x2354u);
    c->x[30] = 0x41dda78ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41ddadc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41dda88ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41ddb20; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41ddad4; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41ddadc; }
    g_ld16_u(c, 0x2108u);
    g_st16_u(c, 0x268u);
    goto L_41ddadc;
L_41ddad4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41ddadc:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_41ddb00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41ddb20ull; f_42c0c6c(c);
L_41ddb20:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41ddb38ull; f_42c293c(c);
    TAIL_CALL(f_41ddb38(c));
}
void f_41ddb38(Cpu *c) {
    FN_ENTER(0x41ddb38ull);
L_41ddb38:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x418u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x41ddb6cull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x2eu);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10334u);
    g_stp64_d(c, 0x16509u);
    c->x[2] = (uint32_t)(0x98u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xee8u);
    g_st64_u(c, 0x5328u);
    g_ld64_u(c, 0xae8u);
    g_st64_u(c, 0x4f28u);
    g_ld64_u(c, 0x6e8u);
    g_st64_u(c, 0x4b28u);
    g_ld64_u(c, 0x2e8u);
    c->x[2] = (uint32_t)(0x44u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x4728u);
    hle_memcpy(c);
    g_addi64(c, 0x54320u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41ddbf8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41ddc50; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41ddc08ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41ddc70; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41ddc48; }
    g_ld32_u(c, 0x900u);
    goto L_41ddc50;
L_41ddc48:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41ddc50:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41ddc70:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41ddc88ull; f_42c293c(c);
    TAIL_CALL(f_41ddc88(c));
}
void f_41ddc88(Cpu *c) {
    FN_ENTER(0x41ddc88ull);
L_41ddc88:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x12e8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xdau);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41ddd08; }
    g_mov64(c, 0x2f9u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x41ddce4ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41ddeb0; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x22e8u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x12e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41ddd10;
L_41ddd08:;
    g_addi64(c, 0x22e8u);
    g_addi64(c, 0x42f9u);
L_41ddd10:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41ddd20ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45ba000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0x36u);
    g_addi64(c, 0x70c108u);
    g_stp64_d(c, 0x17ee8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41ddd60; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41ddd60:;
    c->x[8] = (uint32_t)(0x9u);
    c->x[5] = (uint32_t)(0xd8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9775bu);
    c->x[30] = 0x41ddd88ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dde8c; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addi64(c, 0x10358u);
    c->x[2] = (uint32_t)(0xb8u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x16909u);
    hle_memset(c);
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0x6348u);
    g_ld64_u(c, 0xac8u);
    g_st64_u(c, 0x5f48u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x5b48u);
    g_ld64_u(c, 0x2c8u);
    c->x[2] = (uint32_t)(0x44u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x5748u);
    hle_memcpy(c);
    g_ld64_u(c, 0xe88u);
    g_ldst_s(c, 0x6c0f48u);
    g_ld64_u(c, 0xa88u);
    g_ldst_s(c, 0x640f48u);
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x5c0f48u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x74340u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x540f48u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41dde34ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41dde8c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41dde44ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41dded0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41dde84; }
    g_ld32_u(c, 0x900u);
    goto L_41dde8c;
L_41dde84:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41dde8c:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_41ddeb0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41dded0ull; f_42c0c6c(c);
L_41dded0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41ddee8ull; f_42c293c(c);
    TAIL_CALL(f_41ddee8(c));
}
void f_41ddee8(Cpu *c) {
    FN_ENTER(0x41ddee8ull);
L_41ddee8:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x416u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41ddf0cull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x14d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1726au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_st16_u(c, 0x2948u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x1155u);
    c->x[30] = 0x41ddf50ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41ddfa8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41ddf60ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41ddfc0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41ddfa0; }
    g_ld32_u(c, 0x900u);
    goto L_41ddfa8;
L_41ddfa0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41ddfa8:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_41ddfc0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41ddfd8ull; f_42c293c(c);
    TAIL_CALL(f_41ddfd8(c));
}
void f_41ddfd8(Cpu *c) {
    FN_ENTER(0x41ddfd8ull);
L_41ddfd8:;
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
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41de058; }
    g_mov64(c, 0x319u);
    g_ldst_s(c, 0x4db21u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x41de034ull; f_42c4c3c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41de1c0; }
    g_ldst_s(c, 0x1a017a9u);
    g_addi64(c, 0x2308u);
    stl16(c, c->x[8], c->x[9]);
    g_addi64(c, 0x1309u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[9], c->x[10]);
    goto L_41de060;
L_41de058:;
    g_addi64(c, 0x2308u);
    g_addi64(c, 0x4319u);
L_41de060:;
    c->x[8] = (uint64_t)(lda16(c, c->x[8]));
    g_ld32_u(c, 0x339u);
    c->x[28] = (uint64_t)(c->x[8] & 0xffffull);
    c->x[30] = 0x41de070ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45ba000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0x27u);
    g_addi64(c, 0x744108u);
    g_stp64_d(c, 0x17f08u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x308u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41de0b0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41de0b0:;
    c->x[8] = (uint32_t)(0x19u);
    c->x[5] = (uint32_t)(0x9cu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe9775bu);
    c->x[30] = 0x41de0d8ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41de19c; }
    g_ldp64_d(c, 0x17d28u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x15d49u);
    c->x[2] = (uint32_t)(0x44u);
    g_ldst_s(c, 0x54ceffu);
    g_addi64(c, 0x446e0u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xb5fffu);
    g_stp64_d(c, 0x75fffu);
    g_stp64_d(c, 0x35fffu);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_stp32_d(c, 0x195e74u);
    c->x[30] = 0x41de144ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41de19c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41de154ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41de1e0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41de194; }
    g_ld32_u(c, 0x900u);
    goto L_41de19c;
L_41de194:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41de19c:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_41de1c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41de1e0ull; f_42c0c6c(c);
L_41de1e0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41de1f8ull; f_42c293c(c);
    TAIL_CALL(f_41de1f8(c));
}
void f_41de1f8(Cpu *c) {
    FN_ENTER(0x41de1f8ull);
L_41de1f8:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x415u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    c->x[30] = 0x41de23cull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x38u);
    g_stp32_d(c, 0x14d28u);
    g_addi64(c, 0x17268u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x10397u);
    g_stp64_d(c, 0x17109u);
    c->x[2] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xf68u);
    g_st64_u(c, 0x6788u);
    g_ld64_u(c, 0xb68u);
    g_st64_u(c, 0x6388u);
    g_ld64_u(c, 0x768u);
    g_st64_u(c, 0x5f88u);
    g_ld64_u(c, 0x368u);
    c->x[2] = (uint32_t)(0x44u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    g_st64_u(c, 0x5b88u);
    hle_memcpy(c);
    g_ld64_u(c, 0xf28u);
    g_ldst_s(c, 0x6c0f88u);
    g_ld64_u(c, 0xb28u);
    g_ldst_s(c, 0x640f88u);
    g_ld64_u(c, 0x728u);
    g_ldst_s(c, 0x5c0f88u);
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x74380u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x301u);
    g_ldst_s(c, 0x540f88u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_stp32_d(c, 0x537296u);
    c->x[30] = 0x41de2ecull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41de344; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41de2fcull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41de368; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41de33c; }
    g_ld32_u(c, 0x900u);
    goto L_41de344;
L_41de33c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41de344:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_41de368:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41de380ull; f_42c293c(c);
    TAIL_CALL(f_41de380(c));
}
void f_41de380(Cpu *c) {
    FN_ENTER(0x41de380ull);
L_41de380:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41de388(Cpu *c) {
    FN_ENTER(0x41de388ull);
L_41de388:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41de3a8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41de434; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41de434; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41de40c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41de3c4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41de3e8ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41de3f4ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41de404ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de40cull; f_42caecc(c);
L_41de40c:;
    c->x[21] = 0x4746840ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de420ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41de42cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de434ull; f_42bd2ec(c);
L_41de434:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41de448(Cpu *c) {
    FN_ENTER(0x41de448ull);
L_41de448:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41de450(Cpu *c) {
    FN_ENTER(0x41de450ull);
L_41de450:;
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
    c->x[30] = 0x41de47cull; f_41de4ec(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41de4a8; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41de4a4ull; f_42be88c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41de4a8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41de4bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41de4bcu);
L_41de4bc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41de4d4(Cpu *c) {
    FN_ENTER(0x41de4d4ull);
L_41de4d4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41de4e4(Cpu *c) {
    FN_ENTER(0x41de4e4ull);
L_41de4e4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41de4ec(Cpu *c) {
    FN_ENTER(0x41de4ecull);
L_41de4ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41de58c; }
    c->x[20] = 0x4746840ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41de51cull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41de528ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41de534ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41de588; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a4fb8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x88108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41de58c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41de588:;
    g_st64_u(c, 0x67fu);
L_41de58c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41de59c(Cpu *c) {
    FN_ENTER(0x41de59cull);
L_41de59c:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41de5a4(Cpu *c) {
    FN_ENTER(0x41de5a4ull);
L_41de5a4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41de5c4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41de650; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41de650; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41de628; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41de5e0ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41de604ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41de610ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41de620ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de628ull; f_42caecc(c);
L_41de628:;
    c->x[21] = 0x4746840ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de63cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41de648ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de650ull; f_42bd2ec(c);
L_41de650:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41de664(Cpu *c) {
    FN_ENTER(0x41de664ull);
L_41de664:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41de66c(Cpu *c) {
    FN_ENTER(0x41de66cull);
L_41de66c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41de680ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de68c(Cpu *c) {
    FN_ENTER(0x41de68cull);
L_41de68c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x480u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41de6a4ull; f_42cbc5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de6b0(Cpu *c) {
    FN_ENTER(0x41de6b0ull);
L_41de6b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41de6c4ull; f_42c5a3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de6d0(Cpu *c) {
    FN_ENTER(0x41de6d0ull);
L_41de6d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41de6e4ull; f_42caeec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de6f0(Cpu *c) {
    FN_ENTER(0x41de6f0ull);
L_41de6f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41de704ull; f_42c3e5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de710(Cpu *c) {
    FN_ENTER(0x41de710ull);
L_41de710:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x41de724ull; f_42c175c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de730(Cpu *c) {
    FN_ENTER(0x41de730ull);
L_41de730:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x64u);
    c->x[30] = 0x41de744ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de750(Cpu *c) {
    FN_ENTER(0x41de750ull);
L_41de750:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x65u);
    c->x[30] = 0x41de764ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41de770(Cpu *c) {
    FN_ENTER(0x41de770ull);
L_41de770:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41de780(Cpu *c) {
    FN_ENTER(0x41de780ull);
L_41de780:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41de788(Cpu *c) {
    FN_ENTER(0x41de788ull);
L_41de788:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41de790(Cpu *c) {
    FN_ENTER(0x41de790ull);
L_41de790:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41de7b0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41de83c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41de83c; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41de814; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41de7ccull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41de7f0ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41de7fcull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41de80cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de814ull; f_42caecc(c);
L_41de814:;
    c->x[21] = 0x4746840ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de828ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41de834ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41de83cull; f_42bd2ec(c);
L_41de83c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41de850(Cpu *c) {
    FN_ENTER(0x41de850ull);
L_41de850:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41de858(Cpu *c) {
    FN_ENTER(0x41de858ull);
L_41de858:;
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
    c->x[30] = 0x41de884ull; f_41de8f4(c);
    g_ld64_u(c, 0x7e8u);
    c->x[19] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41de8b0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41de8acull; f_42be88c(c);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41de8b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41de8c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41de8c4u);
L_41de8c4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41de8dc(Cpu *c) {
    FN_ENTER(0x41de8dcull);
L_41de8dc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41de8ec(Cpu *c) {
    FN_ENTER(0x41de8ecull);
L_41de8ec:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41de8f4(Cpu *c) {
    FN_ENTER(0x41de8f4ull);
L_41de8f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41de994; }
    c->x[20] = 0x4746840ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41de924ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41de930ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41de93cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41de990; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a5298ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x120108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41de994; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41de990:;
    g_st64_u(c, 0x67fu);
L_41de994:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41de9a4(Cpu *c) {
    FN_ENTER(0x41de9a4ull);
L_41de9a4:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41de9ac(Cpu *c) {
    FN_ENTER(0x41de9acull);
L_41de9ac:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41de9ccull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41dea58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41dea58; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41dea30; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41de9e8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41dea0cull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41dea18ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41dea28ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dea30ull; f_42caecc(c);
L_41dea30:;
    c->x[21] = 0x4746840ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dea44ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41dea50ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dea58ull; f_42bd2ec(c);
L_41dea58:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41dea6c(Cpu *c) {
    FN_ENTER(0x41dea6cull);
L_41dea6c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41dea74(Cpu *c) {
    FN_ENTER(0x41dea74ull);
L_41dea74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41dea88ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dea94(Cpu *c) {
    FN_ENTER(0x41dea94ull);
L_41dea94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x480u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41deaacull; f_42cbc5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41deab8(Cpu *c) {
    FN_ENTER(0x41deab8ull);
L_41deab8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41deaccull; f_42c5a3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dead8(Cpu *c) {
    FN_ENTER(0x41dead8ull);
L_41dead8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41deaecull; f_42caeec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41deaf8(Cpu *c) {
    FN_ENTER(0x41deaf8ull);
L_41deaf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41deb0cull; f_42c3e5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41deb18(Cpu *c) {
    FN_ENTER(0x41deb18ull);
L_41deb18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x41deb2cull; f_42c175c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41deb38(Cpu *c) {
    FN_ENTER(0x41deb38ull);
L_41deb38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x41deb4cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41deb58(Cpu *c) {
    FN_ENTER(0x41deb58ull);
L_41deb58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10903u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[2] = (uint32_t)(0x480u);
    c->x[5] = (uint32_t)(0x65u);
    c->x[30] = 0x41deb78ull; f_42c735c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41deb84(Cpu *c) {
    FN_ENTER(0x41deb84ull);
L_41deb84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x1056au);
    c->x[12] = (uint32_t)(0x480u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[6] = (uint32_t)(0x66u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x41debbcull; f_42ca8dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41debc8(Cpu *c) {
    FN_ENTER(0x41debc8ull);
L_41debc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x1056au);
    c->x[12] = (uint32_t)(0x480u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[6] = (uint32_t)(0x67u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x41dec00ull; f_42ca8dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dec0c(Cpu *c) {
    FN_ENTER(0x41dec0cull);
L_41dec0c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xc8u);
    c->x[30] = 0x41dec20ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dec2c(Cpu *c) {
    FN_ENTER(0x41dec2cull);
L_41dec2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xc9u);
    c->x[30] = 0x41dec40ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dec4c(Cpu *c) {
    FN_ENTER(0x41dec4cull);
L_41dec4c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xcau);
    c->x[30] = 0x41dec60ull; f_42ce0fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dec6c(Cpu *c) {
    FN_ENTER(0x41dec6cull);
L_41dec6c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x11528u);
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[6] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addi64(c, 0x8000u);
    c->x[7] = (uint32_t)(0xcbu);
    g_mov64(c, 0x105u);
    c->x[30] = 0x41dec90ull; f_42c4e2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dec9c(Cpu *c) {
    FN_ENTER(0x41dec9cull);
L_41dec9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xccu);
    c->x[30] = 0x41decb0ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41decbc(Cpu *c) {
    FN_ENTER(0x41decbcull);
L_41decbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0xcdu);
    c->x[30] = 0x41decd4ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dece0(Cpu *c) {
    FN_ENTER(0x41dece0ull);
L_41dece0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xceu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41decfcull; f_42ca89c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41ded08(Cpu *c) {
    FN_ENTER(0x41ded08ull);
L_41ded08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[2] = (uint32_t)(0xcfu);
    c->x[30] = 0x41ded20ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41ded2c(Cpu *c) {
    FN_ENTER(0x41ded2cull);
L_41ded2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffffffull);
    c->x[2] = (uint32_t)(0xd0u);
    c->x[30] = 0x41ded44ull; f_42c71ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41ded50(Cpu *c) {
    FN_ENTER(0x41ded50ull);
L_41ded50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xd1u);
    c->x[30] = 0x41ded64ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41ded70(Cpu *c) {
    FN_ENTER(0x41ded70ull);
L_41ded70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x12cu);
    c->x[30] = 0x41ded84ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41ded90(Cpu *c) {
    FN_ENTER(0x41ded90ull);
L_41ded90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x12du);
    c->x[30] = 0x41deda4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dedb0(Cpu *c) {
    FN_ENTER(0x41dedb0ull);
L_41dedb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x49u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[2] = (uint32_t)(0x480u);
    c->x[7] = (uint32_t)(0x12eu);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x145u);
    c->x[30] = 0x41dede4ull; f_42cad0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dedf0(Cpu *c) {
    FN_ENTER(0x41dedf0ull);
L_41dedf0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[7] = (uint32_t)(0x12fu);
    c->x[30] = 0x41dee0cull; f_42ce49c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dee18(Cpu *c) {
    FN_ENTER(0x41dee18ull);
L_41dee18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x130u);
    c->x[30] = 0x41dee2cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dee38(Cpu *c) {
    FN_ENTER(0x41dee38ull);
L_41dee38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x190u);
    c->x[30] = 0x41dee4cull; f_42bfb6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dee58(Cpu *c) {
    FN_ENTER(0x41dee58ull);
L_41dee58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x191u);
    c->x[30] = 0x41dee6cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dee78(Cpu *c) {
    FN_ENTER(0x41dee78ull);
L_41dee78:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41dee88(Cpu *c) {
    FN_ENTER(0x41dee88ull);
L_41dee88:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41dee90(Cpu *c) {
    FN_ENTER(0x41dee90ull);
L_41dee90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41deeb0ull; f_42c39ac(c);
    c->x[19] = 0x474a870ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x41deed0ull; f_42c39ac(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41deee8ull; f_42c39ac(c);
    c->x[8] = 0x4746830ull;
    g_st16_u(c, 0x91fu);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint64_t)(0x4746000ull);
    g_stp32_d(c, 0x54fe0u);
    c->x[19] = 0x4746840ull;
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x838108u);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x909u);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x109u);
    c->x[30] = 0x41def2cull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41def48(Cpu *c) {
    FN_ENTER(0x41def48ull);
L_41def48:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41def74ull; f_42c73ac(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41defe4; }
    g_ld64_u(c, 0x7f5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_ldst_s(c, 0x1e80fb5u);
    c->x[30] = 0x41def90ull; f_42c0c2c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41def9cull; f_42bc88c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41defa8ull; f_42cc46c(c);
    c->x[1] = (uint32_t)(0x1010u);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41defb8ull; f_42c023c(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0x2d2u);
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x823f3u);
    c->x[30] = 0x41defccull; f_42c1dcc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_41defe4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41df004ull; f_42c0c6c(c);
    TAIL_CALL(f_41df004(c));
}
void f_41df004(Cpu *c) {
    FN_ENTER(0x41df004ull);
L_41df004:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2260u);
    c->x[2] = (uint32_t)(0u | 0x1ffeu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x668u);
    c->x[8] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x1268u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x1668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x74d1fu);
    g_st16_u(c, 0x268u);
    g_ld32_u(c, 0xa68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addsub_is(c, 0x1c93fu);
    if (COND_NE(c)) { goto L_41df070; }
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_41df07c; }
    g_ld16_u(c, 0x268u);
    g_stp64_d(c, 0x54fffu);
    goto L_41df0b0;
L_41df070:;
    g_addi64(c, 0x20109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] == 0) { goto L_41df084; }
L_41df07c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_41df0bc;
L_41df084:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_st16_u(c, 0x2109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x2509u);
    g_st32_u(c, 0x251fu);
    g_ldst_s(c, 0x1c0d1fu);
    g_ldst_s(c, 0x140d1fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
L_41df0b0:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_41df100; }
L_41df0bc:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41df0c8:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x289dfu);
    if (COND_EQ(c)) { goto L_41df12c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df0c8; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41df140; }
L_41df100:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x14u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41df140;
L_41df12c:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41df140; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41df140:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41df18c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41df154:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x2a9dfu);
    if (COND_EQ(c)) { goto L_41df1b8; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df154; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41df1cc; }
L_41df18c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x15u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41df1cc;
L_41df1b8:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41df1cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41df1cc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41df218; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41df1e0:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x2e9bfu);
    if (COND_EQ(c)) { goto L_41df240; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df1e0; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41df250; }
L_41df218:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x17u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3213fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41df250;
L_41df240:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41df250; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x968u);
L_41df250:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41df25c(Cpu *c) {
    FN_ENTER(0x41df25cull);
L_41df25c:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41df2a8; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41df270:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x1c9bfu);
    if (COND_EQ(c)) { goto L_41df2e0; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df270; }
    g_addi64(c, 0x10109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41df2fc; }
L_41df2a8:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x509u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41df2fc;
L_41df2e0:;
    g_addsub_is(c, 0x2099fu);
    if (COND_NE(c)) { goto L_41df2fc; }
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x968u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x568u);
    return;
L_41df2fc:;
    return;
}
void f_41df300(Cpu *c) {
    FN_ENTER(0x41df300ull);
L_41df300:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_is(c, 0x200e9fu);
    if (COND_HI(c)) { goto L_41df3f4; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41df378; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41df340:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x489bfu);
    if (COND_EQ(c)) { goto L_41df3b0; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df340; }
    g_addi64(c, 0x100109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41df3f4; }
L_41df378:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0x24u);
    c->x[10] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41df3f4;
L_41df3b0:;
    g_addsub_is(c, 0x20099fu);
    if (COND_NE(c)) { goto L_41df3f4; }
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x8175u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_is(c, 0x1fee9fu);
    g_csel(c, 0xc23e2u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
L_41df3f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41df404(Cpu *c) {
    FN_ENTER(0x41df404ull);
L_41df404:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x1010u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41df420(Cpu *c) {
    FN_ENTER(0x41df420ull);
L_41df420:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_41df428(Cpu *c) {
    FN_ENTER(0x41df428ull);
L_41df428:;
    g_addi64(c, 0x8000u);
    return;
}
void f_41df430(Cpu *c) {
    FN_ENTER(0x41df430ull);
L_41df430:;
    g_ld64_u(c, 0x80400u);
    return;
}
void f_41df438(Cpu *c) {
    FN_ENTER(0x41df438ull);
L_41df438:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x41df45cull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41df49c; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41df478ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41df49c; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41df48cull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41df49c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41df4bcull; f_42c0c6c(c);
    TAIL_CALL(f_41df4bc(c));
}
void f_41df4bc(Cpu *c) {
    FN_ENTER(0x41df4bcull);
L_41df4bc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x17u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41df4e8ull; f_42c73ac(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41df558; }
    g_ld64_u(c, 0x7f5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_ldst_s(c, 0x1e80fb5u);
    c->x[30] = 0x41df504ull; f_42c0c2c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41df510ull; f_42bc88c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41df51cull; f_42bde3c(c);
    c->x[1] = (uint32_t)(0x1010u);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41df52cull; f_42c023c(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0x2d2u);
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x823f3u);
    c->x[30] = 0x41df540ull; f_42c1dcc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_41df558:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41df578ull; f_42c0c6c(c);
    TAIL_CALL(f_41df578(c));
}
void f_41df578(Cpu *c) {
    FN_ENTER(0x41df578ull);
L_41df578:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x17u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41df5a4ull; f_42c73ac(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41df60c; }
    g_ld64_u(c, 0x7f5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_ldst_s(c, 0x1e80fb5u);
    c->x[30] = 0x41df5c0ull; f_42c0c2c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41df5ccull; f_42bc88c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41df5d8ull; f_42c0abc(c);
    c->x[1] = (uint32_t)(0x1010u);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41df5e8ull; f_42c023c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41df5f4ull; f_42c1dcc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_41df60c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41df62cull; f_42c0c6c(c);
    TAIL_CALL(f_41df62c(c));
}
void f_41df62c(Cpu *c) {
    FN_ENTER(0x41df62cull);
L_41df62c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x17u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41df658ull; f_42c73ac(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41df6c0; }
    g_ld64_u(c, 0x7f5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_ldst_s(c, 0x1e80fb5u);
    c->x[30] = 0x41df674ull; f_42c0c2c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41df680ull; f_42bc88c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41df68cull; f_42ccd1c(c);
    c->x[1] = (uint32_t)(0x1010u);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41df69cull; f_42c023c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41df6a8ull; f_42c1dcc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_41df6c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41df6e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41df6e0(c));
}
void f_41df6e0(Cpu *c) {
    FN_ENTER(0x41df6e0ull);
L_41df6e0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x41df700ull; f_42c0d0c(c);
    c->x[8] = (uint32_t)(0x1010u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_41df73c; }
    g_ld64_u(c, 0x280u);
    c->x[3] = (uint32_t)(0x1010u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41df720ull; f_42be34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41df754; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41df73c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41df754ull; f_42c293c(c);
L_41df754:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41df774ull; f_42c0c6c(c);
    TAIL_CALL(f_41df774(c));
}
void f_41df774(Cpu *c) {
    FN_ENTER(0x41df774ull);
L_41df774:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2260u);
    c->x[2] = (uint32_t)(0u | 0x1ffeu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x668u);
    c->x[8] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x1268u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x1668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x74d1fu);
    g_st16_u(c, 0x268u);
    g_ld32_u(c, 0xa68u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addsub_is(c, 0x3c95fu);
    if (COND_NE(c)) { goto L_41df7e0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41df824; }
    g_ld16_u(c, 0x268u);
    g_st8_u(c, 0x427fu);
    goto L_41df814;
L_41df7e0:;
    g_addi64(c, 0x1112au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41df828; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x1eu);
    g_st16_u(c, 0x212au);
    g_st16_u(c, 0x2528u);
    g_st32_u(c, 0x153fu);
    g_st8_u(c, 0x613fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
L_41df814:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_41df828; }
    goto L_41df86c;
L_41df824:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41df828:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41df834:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x349dfu);
    if (COND_EQ(c)) { goto L_41df898; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df834; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41df8ac; }
L_41df86c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x1au);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41df8ac;
L_41df898:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41df8ac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41df8ac:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41df8f8; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41df8c0:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x289dfu);
    if (COND_EQ(c)) { goto L_41df924; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df8c0; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41df938; }
L_41df8f8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x14u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41df938;
L_41df924:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41df938; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41df938:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41df984; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41df94c:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x2a9dfu);
    if (COND_EQ(c)) { goto L_41df9b0; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df94c; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41df9c4; }
L_41df984:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x15u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41df9c4;
L_41df9b0:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41df9c4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41df9c4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41dfa10; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41df9d8:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x189dfu);
    if (COND_EQ(c)) { goto L_41dfa3c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41df9d8; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41dfa50; }
L_41dfa10:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41dfa50;
L_41dfa3c:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41dfa50; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41dfa50:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dfa9c; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41dfa64:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x249bfu);
    if (COND_EQ(c)) { goto L_41dfac8; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfa64; }
    g_addi64(c, 0x1109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41dfad8; }
L_41dfa9c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x12u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41dfad8;
L_41dfac8:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41dfad8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2168u);
L_41dfad8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41dfae4(Cpu *c) {
    FN_ENTER(0x41dfae4ull);
L_41dfae4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41dfb00ull; f_42cdc8c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x41dfb14ull; f_42c279c(c);
    c->x[1] = 0x45bbe58ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dfb24ull; f_42c103c(c);
    c->x[1] = (uint32_t)(0u | 0xc00u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41dfb34ull; f_42ca2fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41dfb44(Cpu *c) {
    FN_ENTER(0x41dfb44ull);
L_41dfb44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41dfb60ull; f_42cdc8c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x41dfb74ull; f_42c279c(c);
    c->x[1] = 0x45bbe60ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41dfb84ull; f_42c103c(c);
    c->x[1] = (uint32_t)(0u | 0xc00u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41dfb94ull; f_42ca2fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41dfba4(Cpu *c) {
    FN_ENTER(0x41dfba4ull);
L_41dfba4:;
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    TAIL_CALL(f_42cc3dc(c));
}
void f_41dfbac(Cpu *c) {
    FN_ENTER(0x41dfbacull);
L_41dfbac:;
    TAIL_CALL(f_42cbd7c(c));
}
void f_41dfbb0(Cpu *c) {
    FN_ENTER(0x41dfbb0ull);
L_41dfbb0:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41dfc00; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41dfbc8:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x329dfu);
    if (COND_EQ(c)) { goto L_41dfc2c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfbc8; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41dfc3c; }
L_41dfc00:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x19u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41dfc3c;
L_41dfc2c:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41dfc3c; }
    g_st8_u(c, 0x2188u);
    return;
L_41dfc3c:;
    return;
}
void f_41dfc40(Cpu *c) {
    FN_ENTER(0x41dfc40ull);
L_41dfc40:;
    g_ld32_u(c, 0x28u);
    g_ld16_u(c, 0xau);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41dfc90; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41dfc58:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x309dfu);
    if (COND_EQ(c)) { goto L_41dfcb8; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfc58; }
    g_addi64(c, 0x412au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41dfcc8; }
L_41dfc90:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x18u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x52au);
    g_stp32_d(c, 0x3251fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41dfcc8;
L_41dfcb8:;
    g_addsub_is(c, 0x89bfu);
    if (COND_NE(c)) { goto L_41dfcc8; }
    g_st32_u(c, 0x988u);
    return;
L_41dfcc8:;
    return;
}
void f_41dfccc(Cpu *c) {
    FN_ENTER(0x41dfcccull);
L_41dfccc:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dfd18; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41dfce0:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x2e9bfu);
    if (COND_EQ(c)) { goto L_41dfd40; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfce0; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41dfd50; }
L_41dfd18:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0x17u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41dfd50;
L_41dfd40:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41dfd50; }
    g_st32_u(c, 0x961u);
    return;
L_41dfd50:;
    return;
}
void f_41dfd54(Cpu *c) {
    FN_ENTER(0x41dfd54ull);
L_41dfd54:;
    g_ld16_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41dfda0; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41dfd68:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x389bfu);
    if (COND_EQ(c)) { goto L_41dfdc8; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfd68; }
    g_addi64(c, 0x412au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41dfdd8; }
L_41dfda0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41dfdd8;
L_41dfdc8:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41dfdd8; }
    g_st32_u(c, 0x961u);
    g_ld16_u(c, 0x8u);
L_41dfdd8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dfe24; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41dfdec:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x3a9bfu);
    if (COND_EQ(c)) { goto L_41dfe4c; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfdec; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41dfe5c; }
L_41dfe24:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0x1du);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3205fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41dfe5c;
L_41dfe4c:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41dfe5c; }
    g_st32_u(c, 0x962u);
    return;
L_41dfe5c:;
    return;
}
void f_41dfe60(Cpu *c) {
    FN_ENTER(0x41dfe60ull);
L_41dfe60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x1010u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41dfe7c(Cpu *c) {
    FN_ENTER(0x41dfe7cull);
L_41dfe7c:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_41dfe84(Cpu *c) {
    FN_ENTER(0x41dfe84ull);
L_41dfe84:;
    g_addi64(c, 0x8000u);
    return;
}
void f_41dfe8c(Cpu *c) {
    FN_ENTER(0x41dfe8cull);
L_41dfe8c:;
    g_ld64_u(c, 0x80400u);
    return;
}
void f_41dfe94(Cpu *c) {
    FN_ENTER(0x41dfe94ull);
L_41dfe94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41dfea8ull; f_42bf8bc(c);
    g_ld16_u(c, 0x269u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41dfef4; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41dfebc:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x269bfu);
    if (COND_EQ(c)) { goto L_41dff20; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfebc; }
    g_addi64(c, 0x1109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41dff30; }
L_41dfef4:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x13u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41dff30;
L_41dff20:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41dff30; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2168u);
L_41dff30:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41dff3c(Cpu *c) {
    FN_ENTER(0x41dff3cull);
L_41dff3c:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41dff8c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41dff54:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x269dfu);
    if (COND_EQ(c)) { goto L_41dffb8; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dff54; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41dffc8; }
L_41dff8c:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x13u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41dffc8;
L_41dffb8:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41dffc8; }
    g_st8_u(c, 0x2188u);
    return;
L_41dffc8:;
    return;
}
void f_41dffcc(Cpu *c) {
    FN_ENTER(0x41dffccull);
L_41dffcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41dffe0ull; f_42cb95c(c);
    g_ld16_u(c, 0x269u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e002c; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41dfff4:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x269bfu);
    if (COND_EQ(c)) { goto L_41e0058; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41dfff4; }
    g_addi64(c, 0x1109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e0068; }
L_41e002c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x13u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0068;
L_41e0058:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41e0068; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2168u);
L_41e0068:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e0074(Cpu *c) {
    FN_ENTER(0x41e0074ull);
L_41e0074:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2260u);
    c->x[2] = (uint32_t)(0u | 0x1ffeu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x668u);
    c->x[8] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x1268u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x1668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x74d1fu);
    g_st16_u(c, 0x268u);
    g_ld32_u(c, 0xa68u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addsub_is(c, 0x3c95fu);
    if (COND_NE(c)) { goto L_41e00e0; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41e0124; }
    g_ld16_u(c, 0x268u);
    g_st8_u(c, 0x427fu);
    goto L_41e0114;
L_41e00e0:;
    g_addi64(c, 0x1112au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0128; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x1eu);
    g_st16_u(c, 0x212au);
    g_st16_u(c, 0x2528u);
    g_st32_u(c, 0x153fu);
    g_st8_u(c, 0x613fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
L_41e0114:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_41e0128; }
    goto L_41e016c;
L_41e0124:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41e0128:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0134:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x349dfu);
    if (COND_EQ(c)) { goto L_41e0198; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0134; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e01a8; }
L_41e016c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x1au);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x211fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e01a8;
L_41e0198:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e01a8; }
    g_st8_u(c, 0x219fu);
    g_ld16_u(c, 0x268u);
L_41e01a8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e01f4; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e01bc:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x329dfu);
    if (COND_EQ(c)) { goto L_41e0220; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e01bc; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0234; }
L_41e01f4:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x19u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0234;
L_41e0220:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e0234; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e0234:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0280; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0248:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x309dfu);
    if (COND_EQ(c)) { goto L_41e02a8; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0248; }
    g_addi64(c, 0x412au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e02b8; }
L_41e0280:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x323ffu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e02b8;
L_41e02a8:;
    g_addsub_is(c, 0x89bfu);
    if (COND_NE(c)) { goto L_41e02b8; }
    g_st32_u(c, 0x99fu);
    g_ld16_u(c, 0x268u);
L_41e02b8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0304; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e02cc:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x289dfu);
    if (COND_EQ(c)) { goto L_41e0330; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e02cc; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0344; }
L_41e0304:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x14u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0344;
L_41e0330:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e0344; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e0344:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0390; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0358:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x2a9dfu);
    if (COND_EQ(c)) { goto L_41e03bc; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0358; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e03d0; }
L_41e0390:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x15u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e03d0;
L_41e03bc:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e03d0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e03d0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e041c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e03e4:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x2e9dfu);
    if (COND_EQ(c)) { goto L_41e0448; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e03e4; }
    g_addi64(c, 0x412au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e045c; }
L_41e041c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x17u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x3213fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e045c;
L_41e0448:;
    g_addsub_is(c, 0x89bfu);
    if (COND_NE(c)) { goto L_41e045c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x988u);
    g_ld16_u(c, 0x268u);
L_41e045c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e04a8; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0470:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x189dfu);
    if (COND_EQ(c)) { goto L_41e04d4; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0470; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e04e8; }
L_41e04a8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e04e8;
L_41e04d4:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e04e8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e04e8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e0534; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e04fc:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x229bfu);
    if (COND_EQ(c)) { goto L_41e0560; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e04fc; }
    g_addi64(c, 0x1109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e0570; }
L_41e0534:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x11u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0570;
L_41e0560:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41e0570; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2168u);
L_41e0570:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e057c(Cpu *c) {
    FN_ENTER(0x41e057cull);
L_41e057c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41e059cull; f_42c4d0c(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x41e05b0ull; f_42c279c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41e05bcull; f_42c103c(c);
    c->x[1] = (uint32_t)(0u | 0xc00u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41e05ccull; f_42ca2fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e05dc(Cpu *c) {
    FN_ENTER(0x41e05dcull);
L_41e05dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x41e0600ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e0640; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41e061cull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e0640; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e0630ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41e0640:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e0660ull; f_42c0c6c(c);
    TAIL_CALL(f_41e0660(c));
}
void f_41e0660(Cpu *c) {
    FN_ENTER(0x41e0660ull);
L_41e0660:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2260u);
    c->x[2] = (uint32_t)(0u | 0x1ffeu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x668u);
    c->x[8] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x1268u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x1668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x74d1fu);
    g_st16_u(c, 0x268u);
    g_ld32_u(c, 0xa68u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addsub_is(c, 0x3c95fu);
    if (COND_NE(c)) { goto L_41e06cc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41e0710; }
    g_ld16_u(c, 0x268u);
    g_st8_u(c, 0x427fu);
    goto L_41e0700;
L_41e06cc:;
    g_addi64(c, 0x1112au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0714; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x1eu);
    g_st16_u(c, 0x212au);
    g_st16_u(c, 0x2528u);
    g_st32_u(c, 0x153fu);
    g_st8_u(c, 0x613fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
L_41e0700:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_41e0714; }
    goto L_41e0758;
L_41e0710:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41e0714:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0720:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x349dfu);
    if (COND_EQ(c)) { goto L_41e0784; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0720; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0794; }
L_41e0758:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x1au);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x211fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0794;
L_41e0784:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e0794; }
    g_st8_u(c, 0x219fu);
    g_ld16_u(c, 0x268u);
L_41e0794:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e07e0; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e07a8:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x329dfu);
    if (COND_EQ(c)) { goto L_41e080c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e07a8; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0820; }
L_41e07e0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x19u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0820;
L_41e080c:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e0820; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e0820:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e086c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0834:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x309dfu);
    if (COND_EQ(c)) { goto L_41e0894; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0834; }
    g_addi64(c, 0x412au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e08a4; }
L_41e086c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x323ffu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e08a4;
L_41e0894:;
    g_addsub_is(c, 0x89bfu);
    if (COND_NE(c)) { goto L_41e08a4; }
    g_st32_u(c, 0x99fu);
    g_ld16_u(c, 0x268u);
L_41e08a4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e08f0; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e08b8:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x2e9dfu);
    if (COND_EQ(c)) { goto L_41e091c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e08b8; }
    g_addi64(c, 0x412au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0930; }
L_41e08f0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x17u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x3213fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0930;
L_41e091c:;
    g_addsub_is(c, 0x89bfu);
    if (COND_NE(c)) { goto L_41e0930; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x988u);
    g_ld16_u(c, 0x268u);
L_41e0930:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e097c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0944:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x289dfu);
    if (COND_EQ(c)) { goto L_41e09a8; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0944; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e09bc; }
L_41e097c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x14u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e09bc;
L_41e09a8:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e09bc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e09bc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0a08; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e09d0:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x2a9dfu);
    if (COND_EQ(c)) { goto L_41e0a34; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e09d0; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0a48; }
L_41e0a08:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x15u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0a48;
L_41e0a34:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e0a48; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e0a48:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0a94; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0a5c:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x189dfu);
    if (COND_EQ(c)) { goto L_41e0ac0; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0a5c; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0ad4; }
L_41e0a94:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0ad4;
L_41e0ac0:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e0ad4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e0ad4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e0b20; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e0ae8:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x229bfu);
    if (COND_EQ(c)) { goto L_41e0b4c; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0ae8; }
    g_addi64(c, 0x1109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e0b5c; }
L_41e0b20:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x11u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e0b5c;
L_41e0b4c:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41e0b5c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2168u);
L_41e0b5c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e0b68(Cpu *c) {
    FN_ENTER(0x41e0b68ull);
L_41e0b68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41e0b88ull; f_42cc03c(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x41e0b9cull; f_42c279c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41e0ba8ull; f_42c080c(c);
    c->x[1] = (uint32_t)(0u | 0xc00u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41e0bb8ull; f_42ca2fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e0bc8(Cpu *c) {
    FN_ENTER(0x41e0bc8ull);
L_41e0bc8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x41e0becull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e0c2c; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41e0c08ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e0c2c; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e0c1cull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41e0c2c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e0c4cull; f_42c0c6c(c);
    TAIL_CALL(f_41e0c4c(c));
}
void f_41e0c4c(Cpu *c) {
    FN_ENTER(0x41e0c4cull);
L_41e0c4c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x41e0c70ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e0cb0; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41e0c8cull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e0cb0; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e0ca0ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41e0cb0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e0cd0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e0cd0(c));
}
void f_41e0cd0(Cpu *c) {
    FN_ENTER(0x41e0cd0ull);
L_41e0cd0:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0d20; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0ce8:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0xa9dfu);
    if (COND_EQ(c)) { goto L_41e0d4c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0ce8; }
    g_addi64(c, 0x812au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0d60; }
L_41e0d20:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x5u);
    g_st16_u(c, 0x12au);
    g_st16_u(c, 0x528u);
    g_st32_u(c, 0x53fu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x528u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e0d60;
L_41e0d4c:;
    g_addsub_is(c, 0x109bfu);
    if (COND_NE(c)) { goto L_41e0d60; }
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x588u);
    return;
L_41e0d60:;
    return;
}
void f_41e0d64(Cpu *c) {
    FN_ENTER(0x41e0d64ull);
L_41e0d64:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x36u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_HI(c)) { goto L_41e0e54; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e0dd4; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e0da8:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0xc9bfu);
    if (COND_EQ(c)) { goto L_41e0e14; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0da8; }
L_41e0dd4:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e0e54; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x109u);
    g_st16_u(c, 0x516u);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41e0e54;
L_41e0e14:;
    g_addsub_rs(c, 0x1d99fu);
    if (COND_NE(c)) { goto L_41e0e54; }
    g_addi64(c, 0x8175u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    g_addsub_rs(c, 0x1da9fu);
    g_csel(c, 0x923e2u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(hle_memcpy(c));
L_41e0e54:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41e0e64(Cpu *c) {
    FN_ENTER(0x41e0e64ull);
L_41e0e64:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e0eb0; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e0e78:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0xe9bfu);
    if (COND_EQ(c)) { goto L_41e0ee0; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0e78; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e0ef4; }
L_41e0eb0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_ld32_u(c, 0x29u);
    g_st32_u(c, 0x909u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e0ef4;
L_41e0ee0:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41e0ef4; }
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x968u);
    return;
L_41e0ef4:;
    return;
}
void f_41e0ef8(Cpu *c) {
    FN_ENTER(0x41e0ef8ull);
L_41e0ef8:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0f48; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0f10:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x109dfu);
    if (COND_EQ(c)) { goto L_41e0f70; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0f10; }
    g_addi64(c, 0x812au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e0f84; }
L_41e0f48:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    g_st16_u(c, 0x128u);
    g_st16_u(c, 0x528u);
    g_st32_u(c, 0x53fu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x528u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e0f84;
L_41e0f70:;
    g_addsub_is(c, 0x109bfu);
    if (COND_NE(c)) { goto L_41e0f84; }
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x588u);
    return;
L_41e0f84:;
    return;
}
void f_41e0f88(Cpu *c) {
    FN_ENTER(0x41e0f88ull);
L_41e0f88:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e0fd8; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e0fa0:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x349dfu);
    if (COND_EQ(c)) { goto L_41e1004; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e0fa0; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e1014; }
L_41e0fd8:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x1au);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e1014;
L_41e1004:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e1014; }
    g_st8_u(c, 0x2188u);
    return;
L_41e1014:;
    return;
}
void f_41e1018(Cpu *c) {
    FN_ENTER(0x41e1018ull);
L_41e1018:;
    g_ld32_u(c, 0x28u);
    g_ld16_u(c, 0xau);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e1068; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e1030:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x369dfu);
    if (COND_EQ(c)) { goto L_41e1090; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1030; }
    g_addi64(c, 0x412au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e10a0; }
L_41e1068:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x52au);
    g_stp32_d(c, 0x3251fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e10a0;
L_41e1090:;
    g_addsub_is(c, 0x89bfu);
    if (COND_NE(c)) { goto L_41e10a0; }
    g_st32_u(c, 0x988u);
    return;
L_41e10a0:;
    return;
}
void f_41e10a4(Cpu *c) {
    FN_ENTER(0x41e10a4ull);
L_41e10a4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x13u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e10d0ull; f_42c73ac(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e1140; }
    g_ld64_u(c, 0x7f5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_ldst_s(c, 0x1e80fb5u);
    c->x[30] = 0x41e10ecull; f_42c0c2c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e10f8ull; f_42bc88c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e1104ull; f_42c8c4c(c);
    c->x[1] = (uint32_t)(0x1010u);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e1114ull; f_42c023c(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0x2d2u);
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x823f3u);
    c->x[30] = 0x41e1128ull; f_42c1dcc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_41e1140:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e1160ull; f_42c0c6c(c);
    TAIL_CALL(f_41e1160(c));
}
void f_41e1160(Cpu *c) {
    FN_ENTER(0x41e1160ull);
L_41e1160:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x13u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e118cull; f_42c73ac(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e11f4; }
    g_ld64_u(c, 0x7f5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_ldst_s(c, 0x1e80fb5u);
    c->x[30] = 0x41e11a8ull; f_42c0c2c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e11b4ull; f_42bc88c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e11c0ull; f_42cdc2c(c);
    c->x[1] = (uint32_t)(0x1010u);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e11d0ull; f_42c023c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41e11dcull; f_42c1dcc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_41e11f4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e1214ull; f_42c0c6c(c);
    TAIL_CALL(f_41e1214(c));
}
void f_41e1214(Cpu *c) {
    FN_ENTER(0x41e1214ull);
L_41e1214:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x41e1234ull; f_42c0d0c(c);
    c->x[8] = (uint32_t)(0x1010u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_41e1270; }
    g_ld64_u(c, 0x280u);
    c->x[3] = (uint32_t)(0x1010u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41e1254ull; f_42be34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e1288; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41e1270:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e1288ull; f_42c293c(c);
L_41e1288:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e12a8ull; f_42c0c6c(c);
    TAIL_CALL(f_41e12a8(c));
}
void f_41e12a8(Cpu *c) {
    FN_ENTER(0x41e12a8ull);
L_41e12a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2260u);
    c->x[2] = (uint32_t)(0u | 0x1ffeu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x668u);
    c->x[8] = (uint32_t)(0xdu);
    g_st16_u(c, 0x1268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1668u);
    g_st8_u(c, 0x4268u);
    g_st16_u(c, 0x268u);
    g_ld32_u(c, 0xa68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st32_u(c, 0xe7fu);
    g_addsub_is(c, 0x2493fu);
    if (COND_NE(c)) { goto L_41e1314; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_41e1348; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4268u);
    goto L_41e1348;
L_41e1314:;
    g_addi64(c, 0x11109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1348; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x12u);
    g_st16_u(c, 0x2109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2509u);
    g_st32_u(c, 0x151fu);
    g_st8_u(c, 0x6109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
L_41e1348:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e1354(Cpu *c) {
    FN_ENTER(0x41e1354ull);
L_41e1354:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    c->x[2] = (uint32_t)(0u | 0x1ffeu);
    g_addi64(c, 0x2280u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x688u);
    c->x[8] = (uint32_t)(0xdu);
    g_st16_u(c, 0x1288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1688u);
    g_ld32_u(c, 0xa98u);
    g_st8_u(c, 0x4288u);
    g_st16_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[24], 16) & 0xffffu);
    g_st32_u(c, 0xe9fu);
    g_addsub_is(c, 0x2491fu);
    if (COND_NE(c)) { goto L_41e13cc; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_41e13fc; }
    g_st8_u(c, 0x4297u);
    goto L_41e13fc;
L_41e13cc:;
    g_addi64(c, 0x112c8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 13) & 0x7ffffffffffffull);
    if (c->x[8] != 0) { goto L_41e13fc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[9] = (uint32_t)(0x12u);
    g_st16_u(c, 0x2517u);
    g_st8_u(c, 0x6117u);
    c->x[23] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x2109u);
    g_st32_u(c, 0x151fu);
    g_st16_u(c, 0x297u);
L_41e13fc:;
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1015u);
    g_addsub_is(c, 0x1800ebfu);
    if (COND_HI(c)) { goto L_41e14dc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_41e1450; }
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e1428:;
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[22]);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_GE(c)) { goto L_41e149c; }
    g_ldst_x(c, 0x1b228au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1428; }
L_41e1450:;
    g_addsub_is(c, 0x1800adfu);
    if (COND_NE(c)) { goto L_41e14dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x8114u);
    c->x[8] = (uint32_t)(0xbffu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_is(c, 0x17feebfu);
    g_csel(c, 0xc23e2u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[21]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(hle_memcpy(c));
L_41e149c:;
    g_addi64(c, 0xc00109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e14dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0xc00u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x2a2u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x288u);
L_41e14dc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_41e14f0(Cpu *c) {
    FN_ENTER(0x41e14f0ull);
L_41e14f0:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e1540; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e1508:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x429dfu);
    if (COND_EQ(c)) { goto L_41e156c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1508; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e157c; }
L_41e1540:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x21u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e157c;
L_41e156c:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e157c; }
    g_st8_u(c, 0x2188u);
    return;
L_41e157c:;
    return;
}
void f_41e1580(Cpu *c) {
    FN_ENTER(0x41e1580ull);
L_41e1580:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_is(c, 0x800e9fu);
    if (COND_HI(c)) { goto L_41e1674; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e15f8; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e15c0:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x69bfu);
    if (COND_EQ(c)) { goto L_41e1630; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e15c0; }
    g_addi64(c, 0x400109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1674; }
L_41e15f8:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)(0u | 0x400u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41e1674;
L_41e1630:;
    g_addsub_is(c, 0x80099fu);
    if (COND_NE(c)) { goto L_41e1674; }
    c->x[8] = (uint32_t)(0u | 0x3ffu);
    g_addi64(c, 0x8175u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_is(c, 0x7fee9fu);
    g_csel(c, 0xc23e2u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
L_41e1674:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e1684(Cpu *c) {
    FN_ENTER(0x41e1684ull);
L_41e1684:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_is(c, 0x800e9fu);
    if (COND_HI(c)) { goto L_41e1778; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e16fc; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e16c4:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x89bfu);
    if (COND_EQ(c)) { goto L_41e1734; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e16c4; }
    g_addi64(c, 0x400109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1778; }
L_41e16fc:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)(0u | 0x400u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41e1778;
L_41e1734:;
    g_addsub_is(c, 0x80099fu);
    if (COND_NE(c)) { goto L_41e1778; }
    c->x[8] = (uint32_t)(0u | 0x3ffu);
    g_addi64(c, 0x8175u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_is(c, 0x7fee9fu);
    g_csel(c, 0xc23e2u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
L_41e1778:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e1788(Cpu *c) {
    FN_ENTER(0x41e1788ull);
L_41e1788:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e17d4; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e179c:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x369bfu);
    if (COND_EQ(c)) { goto L_41e17fc; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e179c; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e180c; }
L_41e17d4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e180c;
L_41e17fc:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41e180c; }
    g_st32_u(c, 0x961u);
    return;
L_41e180c:;
    return;
}
void f_41e1810(Cpu *c) {
    FN_ENTER(0x41e1810ull);
L_41e1810:;
    g_ld16_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e185c; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e1824:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x1c9bfu);
    if (COND_EQ(c)) { goto L_41e1894; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1824; }
    g_addi64(c, 0x1012au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e18b0; }
L_41e185c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x509u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e18b0;
L_41e1894:;
    g_addsub_is(c, 0x2099fu);
    if (COND_NE(c)) { goto L_41e18b0; }
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x968u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x568u);
    g_ld16_u(c, 0x8u);
L_41e18b0:;
    g_ldp64_d(c, 0x10549u);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e190c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e18d4:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x1a9dfu);
    if (COND_EQ(c)) { goto L_41e1938; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8108u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e18d4; }
    g_addi64(c, 0x110au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e1948; }
L_41e190c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[10] = (uint32_t)(0xdu);
    g_st16_u(c, 0x10au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e1948;
L_41e1938:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e1948; }
    g_st8_u(c, 0x2189u);
    return;
L_41e1948:;
    return;
}
void f_41e194c(Cpu *c) {
    FN_ENTER(0x41e194cull);
L_41e194c:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e1998; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e1960:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x309bfu);
    if (COND_EQ(c)) { goto L_41e19c0; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1960; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e19d0; }
L_41e1998:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e19d0;
L_41e19c0:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41e19d0; }
    g_st32_u(c, 0x961u);
    return;
L_41e19d0:;
    return;
}
void f_41e19d4(Cpu *c) {
    FN_ENTER(0x41e19d4ull);
L_41e19d4:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e1a20; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e19e8:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x2e9bfu);
    if (COND_EQ(c)) { goto L_41e1a48; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e19e8; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1a58; }
L_41e1a20:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0x17u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e1a58;
L_41e1a48:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41e1a58; }
    g_st32_u(c, 0x961u);
    return;
L_41e1a58:;
    return;
}
void f_41e1a5c(Cpu *c) {
    FN_ENTER(0x41e1a5cull);
L_41e1a5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x1010u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e1a78(Cpu *c) {
    FN_ENTER(0x41e1a78ull);
L_41e1a78:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_41e1a80(Cpu *c) {
    FN_ENTER(0x41e1a80ull);
L_41e1a80:;
    g_addi64(c, 0x8000u);
    return;
}
void f_41e1a88(Cpu *c) {
    FN_ENTER(0x41e1a88ull);
L_41e1a88:;
    g_ld64_u(c, 0x80400u);
    return;
}
void f_41e1a90(Cpu *c) {
    FN_ENTER(0x41e1a90ull);
L_41e1a90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2260u);
    c->x[2] = (uint32_t)(0u | 0x1ffeu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x668u);
    c->x[8] = (uint32_t)(0xdu);
    g_st16_u(c, 0x1268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1668u);
    g_st8_u(c, 0x4268u);
    g_st16_u(c, 0x268u);
    g_ld32_u(c, 0xa68u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st32_u(c, 0xe7fu);
    g_addsub_is(c, 0x1695fu);
    if (COND_NE(c)) { goto L_41e1b00; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_41e1b40; }
    g_st8_u(c, 0x4268u);
    g_ld16_u(c, 0x268u);
    goto L_41e1b34;
L_41e1b00:;
    g_addi64(c, 0x1112au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e1b40; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[10] = (uint32_t)(0xbu);
    g_st16_u(c, 0x212au);
    g_st16_u(c, 0x2528u);
    g_st32_u(c, 0x153fu);
    g_st8_u(c, 0x6128u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
L_41e1b34:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_41e1b84; }
L_41e1b40:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e1b4c:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x229dfu);
    if (COND_EQ(c)) { goto L_41e1bb0; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1b4c; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e1bc4; }
L_41e1b84:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0x11u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e1bc4;
L_41e1bb0:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e1bc4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_41e1bc4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e1c10; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e1bd8:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x449bfu);
    if (COND_EQ(c)) { goto L_41e1c3c; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1bd8; }
    g_addi64(c, 0x1109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1c4c; }
L_41e1c10:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x22u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_41e1c4c;
L_41e1c3c:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_41e1c4c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2168u);
L_41e1c4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e1c58(Cpu *c) {
    FN_ENTER(0x41e1c58ull);
L_41e1c58:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41e1c74ull; f_42c200c(c);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_is(c, 0x1800e9fu);
    if (COND_HI(c)) { goto L_41e1d50; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e1cd4; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e1c9c:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x29bfu);
    if (COND_EQ(c)) { goto L_41e1d0c; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1c9c; }
    g_addi64(c, 0xc00109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1d50; }
L_41e1cd4:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0xc00u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41e1d50;
L_41e1d0c:;
    g_addsub_is(c, 0x180099fu);
    if (COND_NE(c)) { goto L_41e1d50; }
    c->x[8] = (uint32_t)(0xbffu);
    g_addi64(c, 0x8175u);
    g_addsub_is(c, 0x17fee9fu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    g_csel(c, 0xc23e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
L_41e1d50:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e1d60(Cpu *c) {
    FN_ENTER(0x41e1d60ull);
L_41e1d60:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e1db0; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e1d78:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x429dfu);
    if (COND_EQ(c)) { goto L_41e1ddc; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1d78; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e1dec; }
L_41e1db0:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x21u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e1dec;
L_41e1ddc:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e1dec; }
    g_st8_u(c, 0x2188u);
    return;
L_41e1dec:;
    return;
}
void f_41e1df0(Cpu *c) {
    FN_ENTER(0x41e1df0ull);
L_41e1df0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_is(c, 0x300e9fu);
    if (COND_HI(c)) { goto L_41e1ee4; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e1e68; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e1e30:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x69bfu);
    if (COND_EQ(c)) { goto L_41e1ea0; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1e30; }
    g_addi64(c, 0x180109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1ee4; }
L_41e1e68:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint32_t)(0u | 0x180u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41e1ee4;
L_41e1ea0:;
    g_addsub_is(c, 0x30099fu);
    if (COND_NE(c)) { goto L_41e1ee4; }
    c->x[8] = (uint32_t)(0x17fu);
    g_addi64(c, 0x8175u);
    g_addsub_is(c, 0x2fee9fu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    g_csel(c, 0xc23e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
L_41e1ee4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e1ef4(Cpu *c) {
    FN_ENTER(0x41e1ef4ull);
L_41e1ef4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_is(c, 0x300e9fu);
    if (COND_HI(c)) { goto L_41e1fe8; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e1f6c; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e1f34:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x89bfu);
    if (COND_EQ(c)) { goto L_41e1fa4; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e1f34; }
    g_addi64(c, 0x180109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e1fe8; }
L_41e1f6c:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)(0u | 0x180u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41e1fe8;
L_41e1fa4:;
    g_addsub_is(c, 0x30099fu);
    if (COND_NE(c)) { goto L_41e1fe8; }
    c->x[8] = (uint32_t)(0x17fu);
    g_addi64(c, 0x8175u);
    g_addsub_is(c, 0x2fee9fu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    g_csel(c, 0xc23e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
L_41e1fe8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e1ff8(Cpu *c) {
    FN_ENTER(0x41e1ff8ull);
L_41e1ff8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1014u);
    g_addsub_is(c, 0x3e9fu);
    if (COND_HI(c)) { goto L_41e20ec; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e2070; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e2038:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x149bfu);
    if (COND_EQ(c)) { goto L_41e20a8; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e2038; }
    g_addi64(c, 0x1909u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e20ec; }
L_41e2070:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[9] = (uint32_t)(0xau);
    c->x[10] = (uint32_t)(0u | 0x1000u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x109u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    hle_memcpy(c);
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2a8u);
    goto L_41e20ec;
L_41e20a8:;
    g_addsub_is(c, 0x399fu);
    if (COND_NE(c)) { goto L_41e20ec; }
    c->x[8] = (uint32_t)(0u | 0xfffu);
    g_addi64(c, 0x8175u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_is(c, 0x1ffee9fu);
    g_csel(c, 0xc23e2u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memcpy(c));
L_41e20ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e20fc(Cpu *c) {
    FN_ENTER(0x41e20fcull);
L_41e20fc:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e2148; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e2110:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x369bfu);
    if (COND_EQ(c)) { goto L_41e2170; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e2110; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e2180; }
L_41e2148:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e2180;
L_41e2170:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41e2180; }
    g_st32_u(c, 0x961u);
    return;
L_41e2180:;
    return;
}
void f_41e2184(Cpu *c) {
    FN_ENTER(0x41e2184ull);
L_41e2184:;
    g_ld16_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e21d0; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e2198:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x1c9bfu);
    if (COND_EQ(c)) { goto L_41e2208; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e2198; }
    g_addi64(c, 0x1012au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e2224; }
L_41e21d0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x509u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e2224;
L_41e2208:;
    g_addsub_is(c, 0x2099fu);
    if (COND_NE(c)) { goto L_41e2224; }
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x968u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x568u);
    g_ld16_u(c, 0x8u);
L_41e2224:;
    g_ldp64_d(c, 0x10549u);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e2280; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e2248:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x1a9dfu);
    if (COND_EQ(c)) { goto L_41e22ac; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8108u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e2248; }
    g_addi64(c, 0x110au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e22bc; }
L_41e2280:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[10] = (uint32_t)(0xdu);
    g_st16_u(c, 0x10au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x50au);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x2109u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e22bc;
L_41e22ac:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e22bc; }
    g_st8_u(c, 0x2189u);
    return;
L_41e22bc:;
    return;
}
void f_41e22c0(Cpu *c) {
    FN_ENTER(0x41e22c0ull);
L_41e22c0:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e2310; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e22d8:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x329dfu);
    if (COND_EQ(c)) { goto L_41e233c; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e22d8; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e234c; }
L_41e2310:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x19u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e234c;
L_41e233c:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e234c; }
    g_st8_u(c, 0x2188u);
    return;
L_41e234c:;
    return;
}
void f_41e2350(Cpu *c) {
    FN_ENTER(0x41e2350ull);
L_41e2350:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e239c; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e2364:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x309bfu);
    if (COND_EQ(c)) { goto L_41e23c4; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e2364; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e23d4; }
L_41e239c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e23d4;
L_41e23c4:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41e23d4; }
    g_st32_u(c, 0x961u);
    return;
L_41e23d4:;
    return;
}
void f_41e23d8(Cpu *c) {
    FN_ENTER(0x41e23d8ull);
L_41e23d8:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e2424; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_41e23ec:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x2e9bfu);
    if (COND_EQ(c)) { goto L_41e244c; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e23ec; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_41e245c; }
L_41e2424:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0x17u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e245c;
L_41e244c:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_41e245c; }
    g_st32_u(c, 0x961u);
    return;
L_41e245c:;
    return;
}
void f_41e2460(Cpu *c) {
    FN_ENTER(0x41e2460ull);
L_41e2460:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e24b0; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e2478:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x209dfu);
    if (COND_EQ(c)) { goto L_41e24dc; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e2478; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e24ec; }
L_41e24b0:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e24ec;
L_41e24dc:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e24ec; }
    g_st8_u(c, 0x2188u);
    return;
L_41e24ec:;
    return;
}
void f_41e24f0(Cpu *c) {
    FN_ENTER(0x41e24f0ull);
L_41e24f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x41e2514ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e2554; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41e2530ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e2554; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e2544ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41e2554:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e2574ull; f_42c0c6c(c);
    TAIL_CALL(f_41e2574(c));
}
void f_41e2574(Cpu *c) {
    FN_ENTER(0x41e2574ull);
L_41e2574:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e25c4; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e258c:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x209dfu);
    if (COND_EQ(c)) { goto L_41e25f0; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e258c; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e2600; }
L_41e25c4:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e2600;
L_41e25f0:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e2600; }
    g_st8_u(c, 0x2188u);
    return;
L_41e2600:;
    return;
}
void f_41e2604(Cpu *c) {
    FN_ENTER(0x41e2604ull);
L_41e2604:;
    g_ld16_u(c, 0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_41e2654; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_41e261c:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x469dfu);
    if (COND_EQ(c)) { goto L_41e2680; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41e261c; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_41e2690; }
L_41e2654:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[10] = (uint32_t)(0x23u);
    g_st16_u(c, 0x12au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x52au);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x2128u);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_41e2690;
L_41e2680:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_41e2690; }
    g_st8_u(c, 0x2188u);
    return;
L_41e2690:;
    return;
}
void f_41e2694(Cpu *c) {
    FN_ENTER(0x41e2694ull);
L_41e2694:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x41e26b8ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e26f8; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x41e26d4ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e26f8; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e26e8ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_41e26f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e2718ull; f_42c0c6c(c);
L_41e2718:;
    rt_udf(c, 0x41e2718ull); /* literal b . */
}
void f_41e271c(Cpu *c) {
    FN_ENTER(0x41e271cull);
L_41e271c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x474a890ull;
    c->x[8] = (uint32_t)(0x1a28u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x41e273cull; f_42c4cbc(c);
    g_addi64(c, 0xd18260u);
    c->x[30] = 0x41e2744ull; f_42c4cbc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_41e2754(Cpu *c) {
    FN_ENTER(0x41e2754ull);
L_41e2754:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x474a890ull;
    c->x[8] = (uint64_t)(0x474a000ull);
    g_st32_u(c, 0x8811fu);
    g_addi64(c, 0x82a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2bfu);
    c->x[30] = 0x41e2790ull; f_42c212c(c);
    c->x[8] = (uint64_t)(0x45bb000ull);
    c->x[24] = (uint32_t)(0x18740000u);
    c->x[20] = (uint32_t)(0xb10u);
    g_addi64(c, 0xe68108u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x5abfu);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x5354u);
    g_addi64(c, 0x802a0u);
    g_st32_u(c, 0x72b8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_stp64_d(c, 0x1357ffu);
    g_stp64_d(c, 0xf57ffu);
    g_st8_u(c, 0xe2b6u);
    g_stp64_d(c, 0xb57e8u);
    g_st8_u(c, 0xe6bfu);
    g_stp64_d(c, 0x1957ffu);
    hle_memset(c);
    c->x[23] = (uint32_t)(0x16350000u);
    c->x[19] = (uint32_t)(0x178u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x4534u);
    g_addi64(c, 0xb902a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x222b6u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x226bfu);
    g_st32_u(c, 0xaeb7u);
    hle_memset(c);
    c->x[25] = (uint32_t)(0x14510000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x4768u);
    g_addi64(c, 0xd182a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xd12bfu);
    g_st32_u(c, 0xd0ab9u);
    c->x[30] = 0x41e2820ull; f_42c212c(c);
    c->x[8] = 0x45bbe6eull;
    g_addi64(c, 0xd902a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x6b2bfu);
    g_st64_u(c, 0x6aebfu);
    g_st64_u(c, 0x69ea8u);
    g_st64_u(c, 0x6aabfu);
    g_st64_u(c, 0x6a6bfu);
    g_st64_u(c, 0x6a2bfu);
    g_st8_u(c, 0x3522b6u);
    g_st8_u(c, 0x3526bfu);
    g_st32_u(c, 0xd6abfu);
    g_st64_u(c, 0x6bebfu);
    g_st64_u(c, 0x6babfu);
    g_st32_u(c, 0xd82b8u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x18a0u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x3662b6u);
    g_st8_u(c, 0x3666bfu);
    g_st32_u(c, 0xdbeb7u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x1a28u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1a1ab9u);
    g_st32_u(c, 0x1a22bfu);
    c->x[30] = 0x41e28a4ull; f_42c212c(c);
    c->x[8] = 0x45bbe72ull;
    g_st64_u(c, 0xd26a8u);
    c->x[8] = (uint32_t)(0x1a58u);
    g_st64_u(c, 0xd3abfu);
    g_st64_u(c, 0xd36bfu);
    g_st64_u(c, 0xd32bfu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xd2ebfu);
    g_st64_u(c, 0xd2abfu);
    g_ldst_x(c, 0x1822b6u);
    c->x[8] = (uint32_t)(0x1a59u);
    g_ldst_x(c, 0x1822bfu);
    c->x[8] = (uint32_t)(0x1aa0u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[8]);
    g_st32_u(c, 0x1a7abfu);
    g_st64_u(c, 0xd46bfu);
    g_st64_u(c, 0xd42bfu);
    g_st32_u(c, 0x1a92b8u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x1aa8u);
    g_ldst_x(c, 0x1822b6u);
    c->x[8] = (uint32_t)(0x1aa9u);
    g_ldst_x(c, 0x1822bfu);
    c->x[8] = (uint32_t)(0x25b0u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x1aceb7u);
    hle_memset(c);
    g_st32_u(c, 0x272ab9u);
    g_ld64_r(c, 2, 0x46be880u);
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(0x41e2000ull);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x71c000u);
    g_ldp64_d(c, 0x97eb6u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_400019c(c));
}
void f_41e2950(Cpu *c) {
    FN_ENTER(0x41e2950ull);
L_41e2950:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3ffu);
    g_ld64_r(c, 8, 0x46bea28u);
    g_ld64_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    c->x[20] = (uint32_t)(0x1275u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_41e2b0c; }
    if ((uint32_t)c->x[2] == 0) { goto L_41e29bc; }
    g_addsub_is(c, 0x1085fu);
    if (COND_NE(c)) { goto L_41e29c4; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_41e29d4;
L_41e29bc:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_41e29d4;
L_41e29c4:;
    c->x[20] = (uint32_t)(0x1675u);
    g_addsub_is(c, 0x1285fu);
    if (COND_NE(c)) { goto L_41e2b0c; }
    c->x[24] = (uint32_t)(0u | 0x2u);
L_41e29d4:;
    c->x[25] = 0x474a890ull;
    c->x[8] = (uint32_t)(0xd10u);
    c->x[19] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[24] * (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e29f0ull; f_42bffec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41e2b0c; }
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xff5u);
    rt_blr(c, 8, 0x41e2a10u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41e2a3c; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41e2a34u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_41e2b50; }
L_41e2a3c:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_41e2a54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2a54u);
L_41e2a54:;
    g_ld64_u(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    if (c->x[0] == 0) { goto L_41e2a6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2a6cu);
L_41e2a6c:;
    c->x[8] = (uint32_t)(0xd10u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24] * c->x[8]);
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[30] = 0x41e2a84ull; f_42c54ec(c);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_41e2afc; }
    c->x[8] = (uint32_t)(0xd10u);
    c->x[23] = (uint64_t)(c->x[25] + c->x[24] * c->x[8]);
    g_addi64(c, 0x382f6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41e2aa4ull; f_42c54ec(c);
    g_ld32_u(c, 0x5ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x5ae8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e2af0; }
    g_addi64(c, 0x302f7u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2ac8u);
    c->x[8] = (uint32_t)(0xd10u);
    g_st64_u(c, 0x2ffu);
    c->x[23] = (uint64_t)(c->x[25] + c->x[24] * c->x[8]);
    g_ldst_s(c, 0x60dee8u);
    if (c->x[8] == 0) { goto L_41e2aec; }
    c->x[9] = (uint32_t)(0xd10u);
    c->x[9] = (uint64_t)(c->x[25] + c->x[24] * c->x[9]);
    g_ld64_u(c, 0x3520u);
    rt_blr(c, 8, 0x41e2aecu);
L_41e2aec:;
    g_stp64_d(c, 0x15fffu);
L_41e2af0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41e2af8ull; f_42bd2ec(c);
    g_ld32_u(c, 0x268u);
L_41e2afc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x41e2b0cull; f_42bd2ec(c);
L_41e2b0c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_41e2b20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2b20u);
L_41e2b20:;
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e2b30; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x41e2b30ull; f_42cae8c(c);
L_41e2b30:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_41e2b50:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x82a0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41e2b64ull; f_42c323c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    g_st32_u(c, 0x3ab8u);
    __asm__ volatile("" ::: "memory"); goto L_41e2b0c;
}
void f_41e2b78(Cpu *c) {
    FN_ENTER(0x41e2b78ull);
L_41e2b78:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x82b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x41e2ba4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e2c00; }
    g_ld64_u(c, 0x16a8u);
    g_addi64(c, 0x382b6u);
    g_addi64(c, 0x802b8u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x17d18u);
    c->x[30] = 0x41e2bc8ull; f_42c54ec(c);
    g_ld32_u(c, 0x5aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e2c60; }
    g_ld64_u(c, 0x32a9u);
    if (c->x[9] != 0) { goto L_41e2be4; }
    g_ld64_r(c, 9, 0x46be4f0u);
    g_stp64_d(c, 0x195709u);
L_41e2be4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5aa8u);
L_41e2bf0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41e2bf8ull; f_42bd2ec(c);
    if (c->x[23] != 0) { goto L_41e2c3c; }
    g_ld32_u(c, 0x2a8u);
L_41e2c00:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x1ab5u);
    if (c->x[21] == 0) { goto L_41e2c20; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x41e2c20u);
L_41e2c20:;
    g_ld64_u(c, 0x280u);
    g_st64_u(c, 0x295u);
    if (c->x[0] == 0) { goto L_41e2c38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2c38u);
L_41e2c38:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_41e2c3c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e2c44ull; f_42bd2ec(c);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_41e2c60:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x41e2c70ull; f_42c89fc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41e2c90; }
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_41e2bf0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2c8cu);
    __asm__ volatile("" ::: "memory"); goto L_41e2bf0;
L_41e2c90:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x5aa8u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x27929u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1aa8u);
    g_stp64_d(c, 0x195709u);
    __asm__ volatile("" ::: "memory"); goto L_41e2bf0;
}
void f_41e2cb4(Cpu *c) {
    FN_ENTER(0x41e2cb4ull);
L_41e2cb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e2cc4ull; f_42cc9ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e2cd0(Cpu *c) {
    FN_ENTER(0x41e2cd0ull);
L_41e2cd0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 8, 0x46bea28u);
    g_ld64_u(c, 0x260u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_41e2dd0; }
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_41e2d20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2d20u);
L_41e2d20:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41e2d28ull; f_42c7c8c(c);
    g_lds_u(c, 0x1803a76u);
    c->x[23] = 0x474a890ull;
    c->x[8] = (uint32_t)(0xd10u);
    c->x[21] = (uint64_t)(c->x[23] + c->x[22] * c->x[8]);
    g_addi64(c, 0x82b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e2d48ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_41e2dc0; }
    c->x[8] = (uint32_t)(0xd10u);
    c->x[24] = (uint64_t)(c->x[23] + c->x[22] * c->x[8]);
    g_addi64(c, 0x38314u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e2d68ull; f_42c54ec(c);
    g_ld32_u(c, 0x5b08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x5b08u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e2db4; }
    g_addi64(c, 0x30318u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e2d8cu);
    c->x[8] = (uint32_t)(0xd10u);
    g_st64_u(c, 0x31fu);
    c->x[24] = (uint64_t)(c->x[23] + c->x[22] * c->x[8]);
    g_ldst_s(c, 0x60df08u);
    if (c->x[8] == 0) { goto L_41e2db0; }
    c->x[9] = (uint32_t)(0xd10u);
    c->x[9] = (uint64_t)(c->x[23] + c->x[22] * c->x[9]);
    g_ld64_u(c, 0x3520u);
    rt_blr(c, 8, 0x41e2db0u);
L_41e2db0:;
    g_stp64_d(c, 0x163ffu);
L_41e2db4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e2dbcull; f_42bd2ec(c);
    g_ld32_u(c, 0x2a8u);
L_41e2dc0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2a8u);
    c->x[30] = 0x41e2dd0ull; f_42bd2ec(c);
L_41e2dd0:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_41e2de8(Cpu *c) {
    FN_ENTER(0x41e2de8ull);
L_41e2de8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x1475u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_r(c, 9, 0x46bea28u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    if (c->x[8] != 0) { goto L_41e2e28; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e2e4c; }
L_41e2e28:;
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x41e2e30ull; f_42cbb5c(c);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x41e2e48u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e2e4c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e2e5c(Cpu *c) {
    FN_ENTER(0x41e2e5cull);
L_41e2e5c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x1475u);
    g_ld64_u(c, 0x268u);
    g_ld64_r(c, 22, 0x46bea28u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fec8u);
    if (c->x[8] != 0) { goto L_41e2e9c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e2ef4; }
L_41e2e9c:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41e2ea4ull; f_42cbb5c(c);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e2ebcu);
    if ((uint32_t)c->x[0] != 0) { goto L_41e2ef4; }
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0xd1fu);
    c->x[0] = (uint32_t)(0x1475u);
    g_csel(c, 0x8fec8u);
    if (c->x[8] != 0) { goto L_41e2edc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e2ef4; }
L_41e2edc:;
    g_addi64(c, 0x8273u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e2ee8ull; f_42cb3dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e2ef0ull; f_42cbb5c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41e2ef4:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41e2f08(Cpu *c) {
    FN_ENTER(0x41e2f08ull);
L_41e2f08:;
    g_ld64_u(c, 0x8u);
    g_ld64_r(c, 9, 0x46bea28u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0x1475u);
    g_csel(c, 0x8fd29u);
    if (c->x[9] != 0) { goto L_41e2f2c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41e2f58; }
L_41e2f2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e2f44ull; f_42cb3dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e2f4cull; f_42cbb5c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
L_41e2f58:;
    g_mov64(c, 0x100u);
    return;
}
void f_41e2f60(Cpu *c) {
    FN_ENTER(0x41e2f60ull);
L_41e2f60:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x1475u);
    g_ld64_u(c, 0x288u);
    g_ld64_r(c, 23, 0x46bea28u);
    g_mov64(c, 0x73u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fee8u);
    if (c->x[8] != 0) { goto L_41e2fa8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e3010; }
L_41e2fa8:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x41e2fb0ull; f_42cbb5c(c);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x41e2fc8u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e3010; }
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0xd1fu);
    c->x[0] = (uint32_t)(0x1475u);
    g_csel(c, 0x8fee8u);
    if (c->x[8] != 0) { goto L_41e2fe8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e3010; }
L_41e2fe8:;
    g_addi64(c, 0x8294u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e2ff8ull; f_42c891c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xe75u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_41e3010; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e300cull; f_42cbb5c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41e3010:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41e3028(Cpu *c) {
    FN_ENTER(0x41e3028ull);
L_41e3028:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x1475u);
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 10, 0x46bea28u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd49u);
    if (c->x[9] != 0) { goto L_41e305c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41e3080; }
L_41e305c:;
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e3068ull; f_42c891c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xe75u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_41e3080; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e307cull; f_42cbb5c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41e3080:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e308c(Cpu *c) {
    FN_ENTER(0x41e308cull);
L_41e308c:;
    g_ld64_u(c, 0x0u);
    g_ld64_r(c, 8, 0x46bea28u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd09u);
    c->x[8] = (uint32_t)(0x1475u);
    if (c->x[9] != 0) { goto L_41e30b0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41e30cc; }
L_41e30b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41e30c4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41e30cc:;
    g_mov64(c, 0x100u);
    return;
}
void f_41e30d4(Cpu *c) {
    FN_ENTER(0x41e30d4ull);
L_41e30d4:;
    g_addi64(c, 0x8000u);
    return;
}
void f_41e30dc(Cpu *c) {
    FN_ENTER(0x41e30dcull);
L_41e30dc:;
    g_ld64_r(c, 8, 0x46bea28u);
    g_ld64_u(c, 0x9u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_41e3108; }
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_42cbb5c(c));
L_41e3108:;
    return;
}
void f_41e310c(Cpu *c) {
    FN_ENTER(0x41e310cull);
L_41e310c:;
    g_ld64_u(c, 0x0u);
    g_ld64_r(c, 8, 0x46bea28u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd09u);
    c->x[8] = (uint32_t)(0x1475u);
    if (c->x[9] != 0) { goto L_41e3130; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_41e314c; }
L_41e3130:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x41e3144u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_41e314c:;
    g_mov64(c, 0x100u);
    return;
}
void f_41e3154(Cpu *c) {
    FN_ENTER(0x41e3154ull);
L_41e3154:;
    g_st64_u(c, 0x1fu);
    g_st8_u(c, 0xc01fu);
    g_st32_u(c, 0x381fu);
    g_st64_u(c, 0x201fu);
    return;
}
void f_41e3168(Cpu *c) {
    FN_ENTER(0x41e3168ull);
L_41e3168:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41e317cull; f_42c553c(c);
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e318c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41e318cull; f_42c7c8c(c);
L_41e318c:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_41e31a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_41e31a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e31b4(Cpu *c) {
    FN_ENTER(0x41e31b4ull);
L_41e31b4:;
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
    c->x[30] = 0x41e31ecull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e31fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_41e3234;
L_41e31fc:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0xa40u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x41e321cull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_41e3234:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x41e3240ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_41e3254; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_41e3254:;
    g_ld64_r(c, 28, 0x46be828u);
    g_addi64(c, 0xb28374u);
    g_addi64(c, 0xb88368u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x59368u);
    g_addi64(c, 0x10389u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb10375u);
    g_st64_u(c, 0x58b69u);
    c->x[30] = 0x41e3284ull; f_42c212c(c);
    g_addi64(c, 0xb48377u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41e3290ull; f_42cc91c(c);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x5ab7fu);
    g_st64_u(c, 0x5af68u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0x59368u);
    g_addi64(c, 0xb68379u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x5b368u);
    c->x[30] = 0x41e3370ull; f_42c212c(c);
    g_st32_u(c, 0xb8b7fu);
    g_st32_u(c, 0xb9b7fu);
    g_st32_u(c, 0xbab7fu);
    g_st32_u(c, 0xbbb7fu);
    g_st32_u(c, 0xbcb7fu);
    g_st32_u(c, 0xbdb7fu);
    g_st32_u(c, 0xbeb7fu);
    g_st32_u(c, 0xbfb7fu);
    g_st32_u(c, 0xc0b7fu);
    g_st32_u(c, 0xc1b7fu);
    g_st32_u(c, 0xc2b7fu);
    g_st32_u(c, 0xc3b7fu);
    g_st32_u(c, 0xc4b7fu);
    g_st32_u(c, 0xc5b7fu);
    g_st32_u(c, 0xc6b7fu);
    g_st32_u(c, 0xc7b7fu);
    g_st64_u(c, 0x3ffu);
    g_ldp64_d(c, 0x3631au);
    c->x[30] = 0x41e33bcull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41e33ccull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41e33d8; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41e33f0;
L_41e33d8:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x41e33ecull; f_42bef6c(c);
    g_mov64(c, 0x18u);
L_41e33f0:;
    c->x[30] = 0x41e33f4ull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_41e3404; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_41e342c;
L_41e3404:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2c0u);
    g_st64_u(c, 0x2c8u);
    if (c->x[0] == 0) { goto L_41e3424; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e3424u);
L_41e3424:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_41e342c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_41e3440; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e3440u);
L_41e3440:;
    if ((uint32_t)c->x[26] != 0) { goto L_41e34b0; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x58b68u);
    c->x[30] = 0x41e3454ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3460ull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x41e3468ull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x41e3470ull; f_42c4cbc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41e3478ull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e3480ull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e3488ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e34a8; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e34a4ull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_41e34a8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e34b0ull; f_42bd2ec(c);
L_41e34b0:;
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
void f_41e34d4(Cpu *c) {
    FN_ENTER(0x41e34d4ull);
L_41e34d4:;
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
    c->x[30] = 0x41e3504ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41e3510; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41e35c4;
L_41e3510:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x41e352cu);
    if (c->x[0] == 0) { goto L_41e3560; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46bf080u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_41e3560:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_41e357c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41e357cu);
L_41e357c:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e3588ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_41e35ac; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x41e35acull; f_42be6dc(c);
L_41e35ac:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e35b4ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_41e35c4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41e35d8(Cpu *c) {
    FN_ENTER(0x41e35d8ull);
L_41e35d8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e35e0(Cpu *c) {
    FN_ENTER(0x41e35e0ull);
L_41e35e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x41e35f8ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41e362c; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41e3608ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_41e362c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41e3638(Cpu *c) {
    FN_ENTER(0x41e3638ull);
L_41e3638:;
    g_addi64(c, 0x20000u);
    return;
}
void f_41e3640(Cpu *c) {
    FN_ENTER(0x41e3640ull);
L_41e3640:;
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
    c->x[30] = 0x41e367cull; f_42bc63c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e36a8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x41e36a4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e36a8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e36bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e36bcu);
L_41e36bc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41e36d4(Cpu *c) {
    FN_ENTER(0x41e36d4ull);
L_41e36d4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e36e4(Cpu *c) {
    FN_ENTER(0x41e36e4ull);
L_41e36e4:;
    g_addi64(c, 0x18400u);
    return;
}
void f_41e36ec(Cpu *c) {
    FN_ENTER(0x41e36ecull);
L_41e36ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_41e3788; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x41e3728u);
    if (c->x[0] == 0) { goto L_41e3784; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be390u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_41e3788; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41e3784:;
    g_st64_u(c, 0x69fu);
L_41e3788:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e3798(Cpu *c) {
    FN_ENTER(0x41e3798ull);
L_41e3798:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e37a0(Cpu *c) {
    FN_ENTER(0x41e37a0ull);
L_41e37a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x41e37b8ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_41e37ec; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41e37c8ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_41e37ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41e37f8(Cpu *c) {
    FN_ENTER(0x41e37f8ull);
L_41e37f8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_41e3800(Cpu *c) {
    FN_ENTER(0x41e3800ull);
L_41e3800:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3818ull; f_42c42cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e3824(Cpu *c) {
    FN_ENTER(0x41e3824ull);
L_41e3824:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41e3840ull; f_42c9e6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e384c(Cpu *c) {
    FN_ENTER(0x41e384cull);
L_41e384c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e3860ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e386c(Cpu *c) {
    FN_ENTER(0x41e386cull);
L_41e386c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41e3880ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e388c(Cpu *c) {
    FN_ENTER(0x41e388cull);
L_41e388c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e389c(Cpu *c) {
    FN_ENTER(0x41e389cull);
L_41e389c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_41e38a4(Cpu *c) {
    FN_ENTER(0x41e38a4ull);
L_41e38a4:;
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
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x41e38e8u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x41e38f0ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x80000000u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x10u);
    g_addi64(c, 0x332cau);
    g_stp32_d(c, 0x15928u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xac8u);
    c->x[11] = (uint32_t)(0x49430000u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f00148u);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    g_ldst_s(c, 0x1f1015fu);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldst_s(c, 0x1f20548u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f4095au);
    g_stp64_d(c, 0x1292bu);
    g_ldst_s(c, 0x1f80d5fu);
    g_stp64_d(c, 0x52bffu);
    g_st32_u(c, 0x1158u);
    g_st64_u(c, 0xd57u);
    c->x[30] = 0x41e395cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_41e3a20; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e3970ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e3a54; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e3a18; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_41e3a20; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    g_st32_u(c, 0x13ffu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x41e39d8ull; f_42c851c(c);
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x280u);
    g_st32_u(c, 0x288u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0x1289u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e3a00; }
    c->x[30] = 0x41e3a00ull; f_42cae8c(c);
L_41e3a00:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e3a10; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x41e3a10ull; f_42cae8c(c);
L_41e3a10:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_41e3a20;
L_41e3a18:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_41e3a20:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x41e3a34u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41e3a54:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3a6cull; f_42c293c(c);
    TAIL_CALL(f_41e3a6c(c));
}
void f_41e3a6c(Cpu *c) {
    FN_ENTER(0x41e3a6cull);
L_41e3a6c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb68275u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0xb10274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x58a68u);
    c->x[30] = 0x41e3aa0ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3aacull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e3ab4ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e3abcull; f_42c4cbc(c);
    g_addi64(c, 0xb48260u);
    c->x[30] = 0x41e3ac4ull; f_42c681c(c);
    g_addi64(c, 0xb28260u);
    c->x[30] = 0x41e3accull; f_42c4cbc(c);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e3ad8ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e3af8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x41e3af4ull; f_42c297c(c);
    g_st64_u(c, 0x27fu);
L_41e3af8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e3b0c(Cpu *c) {
    FN_ENTER(0x41e3b0cull);
L_41e3b0c:;
    return;
}
void f_41e3b10(Cpu *c) {
    FN_ENTER(0x41e3b10ull);
L_41e3b10:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld64_r(c, 8, 0x46be328u);
    g_ld64_u(c, 0x289u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x8fd08u);
    if (c->x[8] != 0) { goto L_41e3cb0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_41e3cb0; }
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x41e3b6cull; f_42c0bcc(c);
    c->x[1] = 0x45bc716ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x41e3b7cull; f_42ca45c(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41e3b84ull; f_42c79fc(c);
    if ((uint32_t)c->x[23] != 0) { goto L_41e3c80; }
    c->x[23] = (uint64_t)(0x46be000ull);
    g_ld32_u(c, 0x13f9u);
    g_ld64_u(c, 0x5d6f7u);
    g_addi64(c, 0x82f8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x41e3ba0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41e3bacull; f_42bfa1c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x41e3bb8ull; f_42bd2ec(c);
    if (c->x[23] == 0) { goto L_41e3be8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1ae8u);
    g_st8_u(c, 0x22e8u);
    g_st8_u(c, 0x26ffu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0xef9u);
    g_ld64_u(c, 0x25908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0xae8u);
L_41e3be8:;
    g_ld64_u(c, 0x280u);
    g_st64_u(c, 0x297u);
    if (c->x[0] == 0) { goto L_41e3c00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e3c00u);
L_41e3c00:;
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3c14ull; f_42cd73c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x41e3c1cull; f_42cdf2c(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbe0u);
    g_st8_u(c, 0x33e9u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1129u);
    g_addi64(c, 0x387a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 9, 0x41e3c48u);
    g_ld8_u(c, 0x33e8u);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e3c5c; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x41e3c5cull; f_42cae8c(c);
L_41e3c5c:;
    if ((uint32_t)c->x[23] != 0) { goto L_41e3c80; }
    g_ldst_s(c, 0x1c81ba1u);
    g_ldst_s(c, 0x1cc13a2u);
    g_addi64(c, 0x8280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41e3c74ull; f_42c323c(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1cc03bfu);
    g_ldst_s(c, 0x1c80bbfu);
L_41e3c80:;
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e3c90; }
    g_ldst_s(c, 0x1c81ba0u);
    c->x[30] = 0x41e3c90ull; f_42cae8c(c);
L_41e3c90:;
    c->x[0] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
L_41e3cb0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3cc8ull; f_42c293c(c);
    TAIL_CALL(f_41e3cc8(c));
}
void f_41e3cc8(Cpu *c) {
    FN_ENTER(0x41e3cc8ull);
L_41e3cc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3cd8ull; f_42c81dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e3ce4(Cpu *c) {
    FN_ENTER(0x41e3ce4ull);
L_41e3ce4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41e3cfcull; f_42c7c8c(c);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_41e3d14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e3d14u);
L_41e3d14:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e3d24(Cpu *c) {
    FN_ENTER(0x41e3d24ull);
L_41e3d24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_r(c, 8, 0x46be328u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41e3d88; }
    c->x[8] = (uint32_t)(0x50u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[2] * (uint64_t)(uint32_t)c->x[8]);
    g_mov64(c, 0x62u);
    g_stp64_d(c, 0x17d01u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x83u);
    g_mov64(c, 0xa4u);
    rt_blr(c, 8, 0x41e3d78u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
L_41e3d88:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3da0ull; f_42c293c(c);
    TAIL_CALL(f_41e3da0(c));
}
void f_41e3da0(Cpu *c) {
    FN_ENTER(0x41e3da0ull);
L_41e3da0:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_42cbb5c(c));
}
void f_41e3da8(Cpu *c) {
    FN_ENTER(0x41e3da8ull);
L_41e3da8:;
    g_ld64_u(c, 0x8u);
    g_ld64_r(c, 9, 0x46be328u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41e3dd0; }
    g_addi64(c, 0x8000u);
    return;
L_41e3dd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3df0ull; f_42c293c(c);
    TAIL_CALL(f_41e3df0(c));
}
void f_41e3df0(Cpu *c) {
    FN_ENTER(0x41e3df0ull);
L_41e3df0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_r(c, 9, 0x46be328u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41e3e40; }
    g_addi64(c, 0x8013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e3e28ull; f_42cb3dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e3e30ull; f_42cbb5c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41e3e40:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3e58ull; f_42c293c(c);
    TAIL_CALL(f_41e3e58(c));
}
void f_41e3e58(Cpu *c) {
    FN_ENTER(0x41e3e58ull);
L_41e3e58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_r(c, 9, 0x46be328u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8fd28u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41e3eb4; }
    g_addi64(c, 0x8013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e3e90ull; f_42c891c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xe75u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_41e3ea8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41e3ea4ull; f_42cbb5c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_41e3ea8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41e3eb4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3eccull; f_42c293c(c);
    TAIL_CALL(f_41e3ecc(c));
}
void f_41e3ecc(Cpu *c) {
    FN_ENTER(0x41e3eccull);
L_41e3ecc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_r(c, 8, 0x46be328u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x8fd08u);
    g_addsub_is(c, 0xd1fu);
    if (COND_EQ(c)) (void)subs32(c, 0u, 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_41e3f0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41e3f00u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_41e3f0c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e3f24ull; f_42c293c(c);
    TAIL_CALL(f_41e3f24(c));
}
void f_41e3f24(Cpu *c) {
    FN_ENTER(0x41e3f24ull);
L_41e3f24:;
    g_st64_u(c, 0x1fu);
    g_st8_u(c, 0xc01fu);
    return;
}
void f_41e3f30(Cpu *c) {
    FN_ENTER(0x41e3f30ull);
L_41e3f30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_41e3f58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e3f58u);
L_41e3f58:;
    g_ld8_u(c, 0xc268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e3f68; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x41e3f68ull; f_42c7c8c(c);
L_41e3f68:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_41e3f84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_41e3f84:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e3f90(Cpu *c) {
    FN_ENTER(0x41e3f90ull);
L_41e3f90:;
    return;
}
void f_41e3f94(Cpu *c) {
    FN_ENTER(0x41e3f94ull);
L_41e3f94:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e3f9c(Cpu *c) {
    FN_ENTER(0x41e3f9cull);
L_41e3f9c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e3fbcull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41e4048; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e4048; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e4020; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41e3fd8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e3ffcull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e4008ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e4018ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e4020ull; f_42caecc(c);
L_41e4020:;
    g_ld64_r(c, 21, 0x46beba8u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e4034ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e4040ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e4048ull; f_42bd2ec(c);
L_41e4048:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e405c(Cpu *c) {
    FN_ENTER(0x41e405cull);
L_41e405c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e4064(Cpu *c) {
    FN_ENTER(0x41e4064ull);
L_41e4064:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e4078ull; f_42cc2ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e4084(Cpu *c) {
    FN_ENTER(0x41e4084ull);
L_41e4084:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x4au);
    g_ldp64_d(c, 0x1044bu);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x143u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    g_mov64(c, 0x161u);
    c->x[30] = 0x41e40b8ull; f_42cbb3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e40c4(Cpu *c) {
    FN_ENTER(0x41e40c4ull);
L_41e40c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e40d8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e40e4(Cpu *c) {
    FN_ENTER(0x41e40e4ull);
L_41e40e4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e40f4(Cpu *c) {
    FN_ENTER(0x41e40f4ull);
L_41e40f4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e40fc(Cpu *c) {
    FN_ENTER(0x41e40fcull);
L_41e40fc:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x418u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x41e4130ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xa00000000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1f2aau);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xaa8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld32_u(c, 0x2f3u);
    g_ld8_u(c, 0x12f9u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x2ffu);
    g_st8_u(c, 0x12ffu);
    g_st32_u(c, 0xeb3u);
    g_st64_u(c, 0x956u);
    g_stp64_d(c, 0x12909u);
    c->x[30] = 0x41e418cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_41e4250; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e41a0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e427c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e4248; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_41e4250; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x387a3u);
    g_addi64(c, 0x3e4u);
    g_ldst_s(c, 0x1c80bbfu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1cc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x41e4208ull; f_42c851c(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_ldst_s(c, 0x1cc13a9u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld32_u(c, 0x280u);
    g_st32_u(c, 0x288u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0x1289u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e4230; }
    c->x[30] = 0x41e4230ull; f_42cae8c(c);
L_41e4230:;
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e4240; }
    g_ldst_s(c, 0x1c81ba0u);
    c->x[30] = 0x41e4240ull; f_42cae8c(c);
L_41e4240:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_41e4250;
L_41e4248:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_41e4250:;
    if ((uint32_t)c->x[25] == 0) { goto L_41e425c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41e425cull; f_42cae8c(c);
L_41e425c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41e427c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e4294ull; f_42c293c(c);
    TAIL_CALL(f_41e4294(c));
}
void f_41e4294(Cpu *c) {
    FN_ENTER(0x41e4294ull);
L_41e4294:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x417u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x3au);
    c->x[30] = 0x41e42d0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45bc000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x720108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41e4310; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41e4310:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xed773au);
    c->x[30] = 0x41e4338ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e43e4; }
    g_ldp64_d(c, 0x17d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41e4370ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e43e4; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41e4380ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e4404; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e43dc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e43e4; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x268u);
    goto L_41e43e4;
L_41e43dc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e43e4:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_41e4404:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e441cull; f_42c293c(c);
    TAIL_CALL(f_41e441c(c));
}
void f_41e441c(Cpu *c) {
    FN_ENTER(0x41e441cull);
L_41e441c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x474c000ull);
    g_st32_u(c, 0xfc11fu);
    g_ld64_r(c, 19, 0x46beba8u);
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41e4448ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41e4464(Cpu *c) {
    FN_ENTER(0x41e4464ull);
L_41e4464:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_41e4478; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_41e4478:;
    return;
}
void f_41e447c(Cpu *c) {
    FN_ENTER(0x41e447cull);
L_41e447c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x46a57f0ull;
    c->x[30] = 0x41e4494ull; f_42c54ec(c);
    c->x[19] = (uint64_t)(0x4751000ull);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e44e8; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x41e44a8ull; f_42c190c(c);
    c->x[9] = 0x4751000ull;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x528u);
    if (c->x[0] == 0) { goto L_41e44e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e44d0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41e44e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e44e4u);
L_41e44e4:;
    g_ld32_u(c, 0x268u);
L_41e44e8:;
    c->x[0] = (uint64_t)(0x46a5000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x7f0000u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x41e44fcull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41e4508(Cpu *c) {
    FN_ENTER(0x41e4508ull);
L_41e4508:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46a57f0ull;
    c->x[30] = 0x41e4524ull; f_42c54ec(c);
    g_ld64_u(c, 0x273u);
    if (c->x[19] == 0) { goto L_41e453c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e453cu);
L_41e453c:;
    c->x[8] = 0x4751000ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x513u);
    if (c->x[0] == 0) { goto L_41e455c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e455cu);
L_41e455c:;
    c->x[8] = (uint64_t)(0x4751000ull);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x46a57f0ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e4580(Cpu *c) {
    FN_ENTER(0x41e4580ull);
L_41e4580:;
    c->x[9] = 0x4751000ull;
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_41e45a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 1));
L_41e45a0:;
    return;
}
void f_41e45a4(Cpu *c) {
    FN_ENTER(0x41e45a4ull);
L_41e45a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x46a57f0ull;
    c->x[30] = 0x41e45b8ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x4751000ull);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x109u);
    if ((uint32_t)c->x[9] != 0) { goto L_41e45ec; }
    c->x[8] = 0x4751000ull;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x51fu);
    if (c->x[0] == 0) { goto L_41e45ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e45ecu);
L_41e45ec:;
    c->x[0] = 0x46a57f0ull;
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41e45fc(Cpu *c) {
    FN_ENTER(0x41e45fcull);
L_41e45fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = 0x4751000ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83eau);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f80faau);
    rt_blr(c, 9, 0x41e463cu);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e465c; }
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x14fe8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_41e465c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e467cull; f_42c0c6c(c);
    TAIL_CALL(f_41e467c(c));
}
void f_41e467c(Cpu *c) {
    FN_ENTER(0x41e467cull);
L_41e467c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = 0x4751000ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83eau);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f80faau);
    rt_blr(c, 9, 0x41e46bcu);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e46dc; }
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x14fe8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_41e46dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e46fcull; f_42c0c6c(c);
    TAIL_CALL(f_41e46fc(c));
}
void f_41e46fc(Cpu *c) {
    FN_ENTER(0x41e46fcull);
L_41e46fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = 0x4751000ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83eau);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f80faau);
    rt_blr(c, 9, 0x41e473cu);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e475c; }
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x14fe8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_41e475c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e477cull; f_42c0c6c(c);
    TAIL_CALL(f_41e477c(c));
}
void f_41e477c(Cpu *c) {
    FN_ENTER(0x41e477cull);
L_41e477c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41e47b8; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x41e47a4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e47d0; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x41e47b4ull; f_42c7c8c(c);
    g_st64_u(c, 0x67fu);
L_41e47b8:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_41e47d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e47f0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e47f0(c));
}
void f_41e47f0(Cpu *c) {
    FN_ENTER(0x41e47f0ull);
L_41e47f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x41e4810u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4830; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x41e4820ull; f_42c7c8c(c);
    g_st64_u(c, 0x67fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41e4830:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4850ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4850(c));
}
void f_41e4850(Cpu *c) {
    FN_ENTER(0x41e4850ull);
L_41e4850:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x41e486cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4880; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4880:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e48a0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e48a0(c));
}
void f_41e48a0(Cpu *c) {
    FN_ENTER(0x41e48a0ull);
L_41e48a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e48c0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e48d8; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e48d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e48f8ull; f_42c0c6c(c);
    TAIL_CALL(f_41e48f8(c));
}
void f_41e48f8(Cpu *c) {
    FN_ENTER(0x41e48f8ull);
L_41e48f8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x41e4914u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4928; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4928:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4948ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4948(c));
}
void f_41e4948(Cpu *c) {
    FN_ENTER(0x41e4948ull);
L_41e4948:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e4968u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4980; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4980:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e49a0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e49a0(c));
}
void f_41e49a0(Cpu *c) {
    FN_ENTER(0x41e49a0ull);
L_41e49a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x41e49bcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e49d0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e49d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e49f0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e49f0(c));
}
void f_41e49f0(Cpu *c) {
    FN_ENTER(0x41e49f0ull);
L_41e49f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e4a10u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4a28; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4a28:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4a48ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4a48(c));
}
void f_41e4a48(Cpu *c) {
    FN_ENTER(0x41e4a48ull);
L_41e4a48:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x41e4a68u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4a7c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4a7c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4a9cull; f_42c0c6c(c);
    TAIL_CALL(f_41e4a9c(c));
}
void f_41e4a9c(Cpu *c) {
    FN_ENTER(0x41e4a9cull);
L_41e4a9c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e4abcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4ad4; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4ad4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4af4ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4af4(c));
}
void f_41e4af4(Cpu *c) {
    FN_ENTER(0x41e4af4ull);
L_41e4af4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e4b14u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4b2c; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4b2c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4b4cull; f_42c0c6c(c);
    TAIL_CALL(f_41e4b4c(c));
}
void f_41e4b4c(Cpu *c) {
    FN_ENTER(0x41e4b4cull);
L_41e4b4c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x41e4b68u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4b7c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4b7c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4b9cull; f_42c0c6c(c);
    TAIL_CALL(f_41e4b9c(c));
}
void f_41e4b9c(Cpu *c) {
    FN_ENTER(0x41e4b9cull);
L_41e4b9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41e4bd0u);
    if ((uint32_t)c->x[0] == 0) { goto L_41e4bec; }
    g_ld8_u(c, 0x33e8u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_41e4c10; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x41e4be8ull; f_42cae8c(c);
    goto L_41e4c10;
L_41e4bec:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e4c00ull; f_42c323c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
    g_st64_u(c, 0x674u);
L_41e4c10:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e4c24(Cpu *c) {
    FN_ENTER(0x41e4c24ull);
L_41e4c24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x41e4c44u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4c58; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4c58:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4c78ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4c78(c));
}
void f_41e4c78(Cpu *c) {
    FN_ENTER(0x41e4c78ull);
L_41e4c78:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e4c98u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4cb0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4cb0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4cd0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4cd0(c));
}
void f_41e4cd0(Cpu *c) {
    FN_ENTER(0x41e4cd0ull);
L_41e4cd0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x41e4cecu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4d00; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4d00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4d20ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4d20(c));
}
void f_41e4d20(Cpu *c) {
    FN_ENTER(0x41e4d20ull);
L_41e4d20:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41e4d40u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4d58; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4d58:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4d78ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4d78(c));
}
void f_41e4d78(Cpu *c) {
    FN_ENTER(0x41e4d78ull);
L_41e4d78:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = 0x4751000ull;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d29u);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x41e4da8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4dc0; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4dc0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4de0ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4de0(c));
}
void f_41e4de0(Cpu *c) {
    FN_ENTER(0x41e4de0ull);
L_41e4de0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x4751000ull;
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x41e4e08u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4e20; }
    g_ldp64_d(c, 0x57c20u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_41e4e20:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4e40ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4e40(c));
}
void f_41e4e40(Cpu *c) {
    FN_ENTER(0x41e4e40ull);
L_41e4e40:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = 0x4751000ull;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2529u);
    c->x[2] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x41e4e70u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4e84; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4e84:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4ea4ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4ea4(c));
}
void f_41e4ea4(Cpu *c) {
    FN_ENTER(0x41e4ea4ull);
L_41e4ea4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x4751000ull;
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x2929u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x41e4ed0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e4ee4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41e4ee4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e4f04ull; f_42c0c6c(c);
    TAIL_CALL(f_41e4f04(c));
}
void f_41e4f04(Cpu *c) {
    FN_ENTER(0x41e4f04ull);
L_41e4f04:;
    c->x[1] = 0x4751000ull;
    c->x[0] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x8cc3fu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x30000u);
    g_ld64_u(c, 0x44042u);
    TAIL_CALL(f_400019c(c));
}
void f_41e4f24(Cpu *c) {
    FN_ENTER(0x41e4f24ull);
L_41e4f24:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41e4f48ull; f_42c0bcc(c);
    c->x[1] = 0x45bc758ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41e4f58ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41e4f60ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_41e4fdc; }
    c->x[20] = (uint64_t)(0x4751000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x20294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e4f7cull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41e4f88ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e4f94ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41e4fc4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a5810ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41e4fc4:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41e4fdc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e4ff4ull; f_42c293c(c);
    TAIL_CALL(f_41e4ff4(c));
}
void f_41e4ff4(Cpu *c) {
    FN_ENTER(0x41e4ff4ull);
L_41e4ff4:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e4ffc(Cpu *c) {
    FN_ENTER(0x41e4ffcull);
L_41e4ffc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e501cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41e50a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e50a8; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e5080; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41e5038ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e505cull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e5068ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e5078ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e5080ull; f_42caecc(c);
L_41e5080:;
    c->x[21] = 0x4751020ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e5094ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e50a0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e50a8ull; f_42bd2ec(c);
L_41e50a8:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e50bc(Cpu *c) {
    FN_ENTER(0x41e50bcull);
L_41e50bc:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e50c4(Cpu *c) {
    FN_ENTER(0x41e50c4ull);
L_41e50c4:;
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
    c->x[30] = 0x41e50f8ull; f_41e54a4(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e5128; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41e5124ull; f_42becac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e5128:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e513c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e513cu);
L_41e513c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41e5154(Cpu *c) {
    FN_ENTER(0x41e5154ull);
L_41e5154:;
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
    c->x[30] = 0x41e5188ull; f_41e54a4(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e51b8; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41e51b4ull; f_42becac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e51b8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e51cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e51ccu);
L_41e51cc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41e51e4(Cpu *c) {
    FN_ENTER(0x41e51e4ull);
L_41e51e4:;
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
    c->x[30] = 0x41e5218ull; f_41e54a4(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e5248; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41e5244ull; f_42becac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e5248:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e525c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e525cu);
L_41e525c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41e5274(Cpu *c) {
    FN_ENTER(0x41e5274ull);
L_41e5274:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41e528cull; f_42cba7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5298(Cpu *c) {
    FN_ENTER(0x41e5298ull);
L_41e5298:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41e52acull; f_42bef8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e52b8(Cpu *c) {
    FN_ENTER(0x41e52b8ull);
L_41e52b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x5u);
    c->x[30] = 0x41e52d4ull; f_42c6f6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e52e0(Cpu *c) {
    FN_ENTER(0x41e52e0ull);
L_41e52e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x41e52f8ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5304(Cpu *c) {
    FN_ENTER(0x41e5304ull);
L_41e5304:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e5314(Cpu *c) {
    FN_ENTER(0x41e5314ull);
L_41e5314:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e531c(Cpu *c) {
    FN_ENTER(0x41e531cull);
L_41e531c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x38u);
    g_ld32_u(c, 0x417u);
    g_mov64(c, 0x93u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    c->x[30] = 0x41e534cull; f_42bf2bc(c);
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
    c->x[30] = 0x41e5388ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e542c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41e5398ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e548c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e5424; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e542c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x41e53e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x41e53f4u);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e5448; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41e5464; }
    goto L_41e544c;
L_41e5424:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e542c:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41e5448:;
    g_st8_u(c, 0x1fu);
L_41e544c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_41e5464; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e5464u);
L_41e5464:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x308u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_41e542c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e5484u);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_41e542c;
L_41e548c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e54a4ull; f_42c293c(c);
    TAIL_CALL(f_41e54a4(c));
}
void f_41e54a4(Cpu *c) {
    FN_ENTER(0x41e54a4ull);
L_41e54a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41e5544; }
    c->x[20] = 0x4751020ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e54d4ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41e54e0ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e54ecull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41e5540; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a5988ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xc8108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41e5544; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41e5540:;
    g_st64_u(c, 0x67fu);
L_41e5544:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41e5554(Cpu *c) {
    FN_ENTER(0x41e5554ull);
L_41e5554:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e555c(Cpu *c) {
    FN_ENTER(0x41e555cull);
L_41e555c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e557cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41e5608; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e5608; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e55e0; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41e5598ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e55bcull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e55c8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e55d8ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e55e0ull; f_42caecc(c);
L_41e55e0:;
    c->x[21] = 0x4751020ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e55f4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e5600ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e5608ull; f_42bd2ec(c);
L_41e5608:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e561c(Cpu *c) {
    FN_ENTER(0x41e561cull);
L_41e561c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e5624(Cpu *c) {
    FN_ENTER(0x41e5624ull);
L_41e5624:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e563cull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5648(Cpu *c) {
    FN_ENTER(0x41e5648ull);
L_41e5648:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41e565cull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5668(Cpu *c) {
    FN_ENTER(0x41e5668ull);
L_41e5668:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e5680ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e568c(Cpu *c) {
    FN_ENTER(0x41e568cull);
L_41e568c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41e56a0ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e56ac(Cpu *c) {
    FN_ENTER(0x41e56acull);
L_41e56ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x41e56c4ull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e56d0(Cpu *c) {
    FN_ENTER(0x41e56d0ull);
L_41e56d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x41e56e4ull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e56f0(Cpu *c) {
    FN_ENTER(0x41e56f0ull);
L_41e56f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x41e5704ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5710(Cpu *c) {
    FN_ENTER(0x41e5710ull);
L_41e5710:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x41e5724ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5730(Cpu *c) {
    FN_ENTER(0x41e5730ull);
L_41e5730:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41e5748ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5754(Cpu *c) {
    FN_ENTER(0x41e5754ull);
L_41e5754:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x41e5768ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5774(Cpu *c) {
    FN_ENTER(0x41e5774ull);
L_41e5774:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x41e5788ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e5794(Cpu *c) {
    FN_ENTER(0x41e5794ull);
L_41e5794:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[30] = 0x41e57a8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e57b4(Cpu *c) {
    FN_ENTER(0x41e57b4ull);
L_41e57b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x41e57ccull; f_42bfc1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e57d8(Cpu *c) {
    FN_ENTER(0x41e57d8ull);
L_41e57d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x41e57ecull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e57f8(Cpu *c) {
    FN_ENTER(0x41e57f8ull);
L_41e57f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x41e5810ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e581c(Cpu *c) {
    FN_ENTER(0x41e581cull);
L_41e581c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x41e5830ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e583c(Cpu *c) {
    FN_ENTER(0x41e583cull);
L_41e583c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41e584c(Cpu *c) {
    FN_ENTER(0x41e584cull);
L_41e584c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41e5854(Cpu *c) {
    FN_ENTER(0x41e5854ull);
L_41e5854:;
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
    c->x[30] = 0x41e5880ull; f_42bf2bc(c);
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
    g_st64_u(c, 0x95fu);
    g_st32_u(c, 0x1556u);
    g_st8_u(c, 0x4155u);
    c->x[30] = 0x41e58c4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41e591c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e58d4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41e5938; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41e5914; }
    g_ld32_u(c, 0x900u);
    goto L_41e591c;
L_41e5914:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41e591c:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41e5938:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e5950ull; f_42c293c(c);
    TAIL_CALL(f_41e5950(c));
}
void f_41e5950(Cpu *c) {
    FN_ENTER(0x41e5950ull);
L_41e5950:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4751020ull;
    c->x[8] = (uint64_t)(0x4751000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x111fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41e597cull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41e5998(Cpu *c) {
    FN_ENTER(0x41e5998ull);
L_41e5998:;
    TAIL_CALL(f_42bdd8c(c));
}
void f_41e599c(Cpu *c) {
    FN_ENTER(0x41e599cull);
L_41e599c:;
    TAIL_CALL(f_42cd9bc(c));
}
void f_41e59a0(Cpu *c) {
    FN_ENTER(0x41e59a0ull);
L_41e59a0:;
    TAIL_CALL(f_42c196c(c));
}
void f_41e59a4(Cpu *c) {
    FN_ENTER(0x41e59a4ull);
L_41e59a4:;
    TAIL_CALL(f_42bd45c(c));
}
void f_41e59a8(Cpu *c) {
    FN_ENTER(0x41e59a8ull);
L_41e59a8:;
    TAIL_CALL(f_42c585c(c));
}
void f_41e59ac(Cpu *c) {
    FN_ENTER(0x41e59acull);
L_41e59ac:;
    TAIL_CALL(f_42c664c(c));
}
void f_41e59b0(Cpu *c) {
    FN_ENTER(0x41e59b0ull);
L_41e59b0:;
    TAIL_CALL(f_42c333c(c));
}
void f_41e59b4(Cpu *c) {
    FN_ENTER(0x41e59b4ull);
L_41e59b4:;
    TAIL_CALL(f_42cd1dc(c));
}
void f_41e59b8(Cpu *c) {
    FN_ENTER(0x41e59b8ull);
L_41e59b8:;
    TAIL_CALL(f_42c1c1c(c));
}
void f_41e59bc(Cpu *c) {
    FN_ENTER(0x41e59bcull);
L_41e59bc:;
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    TAIL_CALL(f_42c514c(c));
}
void f_41e59c4(Cpu *c) {
    FN_ENTER(0x41e59c4ull);
L_41e59c4:;
    TAIL_CALL(f_42cd5dc(c));
}
void f_41e59c8(Cpu *c) {
    FN_ENTER(0x41e59c8ull);
L_41e59c8:;
    TAIL_CALL(f_42bfc2c(c));
}
void f_41e59cc(Cpu *c) {
    FN_ENTER(0x41e59ccull);
L_41e59cc:;
    TAIL_CALL(f_42c307c(c));
}
void f_41e59d0(Cpu *c) {
    FN_ENTER(0x41e59d0ull);
L_41e59d0:;
    TAIL_CALL(f_42cacdc(c));
}
void f_41e59d4(Cpu *c) {
    FN_ENTER(0x41e59d4ull);
L_41e59d4:;
    TAIL_CALL(f_42c6ebc(c));
}
void f_41e59d8(Cpu *c) {
    FN_ENTER(0x41e59d8ull);
L_41e59d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41e59e4ull; f_42bdd6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41e59f0(Cpu *c) {
    FN_ENTER(0x41e59f0ull);
L_41e59f0:;
    TAIL_CALL(f_42c742c(c));
}
void f_41e59f4(Cpu *c) {
    FN_ENTER(0x41e59f4ull);
L_41e59f4:;
    return;
}
void f_41e59f8(Cpu *c) {
    FN_ENTER(0x41e59f8ull);
L_41e59f8:;
    return;
}
void f_41e59fc(Cpu *c) {
    FN_ENTER(0x41e59fcull);
L_41e59fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(0x45bd000ull);
    c->x[9] = (uint64_t)(0x45bd000ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x8b1fu);
    g_addi64(c, 0x70108u);
    g_addi64(c, 0x68129u);
    g_csel(c, 0x82120u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x41e5a48ull; f_42c1cbc(c);
    g_ld64_u(c, 0x7f4u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x41e5a7cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e5ab8; }
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_41e5aa0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41e5aa0u);
L_41e5aa0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_41e5ab8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e5ad8ull; f_42c0c6c(c);
    TAIL_CALL(f_41e5ad8(c));
}
void f_41e5ad8(Cpu *c) {
    FN_ENTER(0x41e5ad8ull);
L_41e5ad8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x5u);
    c->x[9] = (uint64_t)(0x45bd000ull);
    c->x[10] = (uint64_t)(0x45bd000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x70129u);
    g_addi64(c, 0x6814au);
    g_addsub_is(c, 0x891fu);
    g_addi64(c, 0x183e8u);
    g_csel(c, 0x9a540u);
    c->x[30] = 0x41e5b18ull; f_42c1cbc(c);
    g_ld64_u(c, 0xff4u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x41e5b40u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e5b78; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_41e5b64; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41e5b64u);
L_41e5b64:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_41e5b78:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e5b98ull; f_42c0c6c(c);
    TAIL_CALL(f_41e5b98(c));
}
void f_41e5b98(Cpu *c) {
    FN_ENTER(0x41e5b98ull);
L_41e5b98:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_41e5ba8(Cpu *c) {
    FN_ENTER(0x41e5ba8ull);
L_41e5ba8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(0x45bd000ull);
    c->x[9] = (uint64_t)(0x45bd000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - 0x5u);
    g_addi64(c, 0x70108u);
    g_addi64(c, 0x68129u);
    g_addsub_is(c, 0x895fu);
    g_csel(c, 0x9a120u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x41e5be0ull; f_42c1cbc(c);
    g_ld64_u(c, 0xbf3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x147a1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e5bfcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e5c34; }
    g_ldst_s(c, 0x1ec13b4u);
    if (c->x[19] == 0) { goto L_41e5c1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e5c1cu);
L_41e5c1c:;
    g_addsub_is(c, 0xa9fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x403ffu);
    return;
L_41e5c34:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e5c54ull; f_42c0c6c(c);
    TAIL_CALL(f_41e5c54(c));
}
void f_41e5c54(Cpu *c) {
    FN_ENTER(0x41e5c54ull);
L_41e5c54:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(0x45bd000ull);
    c->x[9] = (uint64_t)(0x45bd000ull);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x70108u);
    g_addi64(c, 0x68129u);
    g_addsub_is(c, 0x8affu);
    g_csel(c, 0x82120u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x41e5c9cull; f_42c1cbc(c);
    g_ld64_u(c, 0x7f3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x1c3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41e5cc4u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41e5d04; }
    g_ld8_u(c, 0x73f4u);
    if (c->x[19] == 0) { goto L_41e5ce4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x41e5ce4u);
L_41e5ce4:;
    g_addsub_is(c, 0xa9fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x503ffu);
    return;
L_41e5d04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41e5d24ull; f_42c0c6c(c);
    TAIL_CALL(f_41e5d24(c));
}
void f_41e5d24(Cpu *c) {
    FN_ENTER(0x41e5d24ull);
L_41e5d24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    rt_blr(c, 8, 0x41e5d4cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41e5d5c(Cpu *c) {
    FN_ENTER(0x41e5d5cull);
L_41e5d5c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_stp64_d(c, 0x17c40u);
    g_ld64_u(c, 0x20u);
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    rt_blr(c, 8, 0x41e5d84u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41e5d94(Cpu *c) {
    FN_ENTER(0x41e5d94ull);
L_41e5d94:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_stp64_d(c, 0x57c20u);
    g_addi64(c, 0x103e1u);
    g_stp64_d(c, 0x17c83u);
    g_ld64_u(c, 0x40u);
    g_addi64(c, 0x3e2u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x41e5dc0u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41e5dd0(Cpu *c) {
    FN_ENTER(0x41e5dd0ull);
L_41e5dd0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xbffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x41e5df8ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41e5e04ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41e5e0cull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_41e5e88; }
    c->x[20] = (uint64_t)(0x4755000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x60294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e5e28ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41e5e34ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41e5e40ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41e5e70; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a5b48ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41e5e70:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41e5e88:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e5ea0ull; f_42c293c(c);
    TAIL_CALL(f_41e5ea0(c));
}
void f_41e5ea0(Cpu *c) {
    FN_ENTER(0x41e5ea0ull);
L_41e5ea0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41e5ea8(Cpu *c) {
    FN_ENTER(0x41e5ea8ull);
L_41e5ea8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41e5ec8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41e5f54; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41e5f54; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41e5f2c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41e5ee4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41e5f08ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e5f14ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41e5f24ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e5f2cull; f_42caecc(c);
L_41e5f2c:;
    c->x[21] = 0x4755060ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e5f40ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41e5f4cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41e5f54ull; f_42bd2ec(c);
L_41e5f54:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41e5f68(Cpu *c) {
    FN_ENTER(0x41e5f68ull);
L_41e5f68:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41e5f70(Cpu *c) {
    FN_ENTER(0x41e5f70ull);
L_41e5f70:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_st64_u(c, 0xfffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x38u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x41e5fb8ull; f_41e62d4(c);
    g_ld64_u(c, 0x7e8u);
    c->x[23] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e5ff4; }
    g_ld64_u(c, 0x308u);
    g_addi64(c, 0x8320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e7u);
    g_st64_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41e5ff0ull; f_42c233c(c);
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e5ff4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e6008; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e6008u);
L_41e6008:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_41e6028(Cpu *c) {
    FN_ENTER(0x41e6028ull);
L_41e6028:;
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
    c->x[30] = 0x41e605cull; f_41e62d4(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41e608c; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41e6088ull; f_42becac(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41e608c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41e60a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41e60a0u);
L_41e60a0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41e60b8(Cpu *c) {
    FN_ENTER(0x41e60b8ull);
L_41e60b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41e60d0ull; f_42cba7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
