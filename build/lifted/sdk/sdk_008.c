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
void f_40a6e08(Cpu *c);
void f_40a6ff8(Cpu *c);
void f_40a8060(Cpu *c);
void f_40a821c(Cpu *c);
void f_40a8468(Cpu *c);
void f_40a8644(Cpu *c);
void f_40a87fc(Cpu *c);
void f_40a89d4(Cpu *c);
void f_40a9350(Cpu *c);
void f_40a944c(Cpu *c);
void f_40a9504(Cpu *c);
void f_40a96dc(Cpu *c);
void f_40aa62c(Cpu *c);
void f_40aa790(Cpu *c);
void f_40aa994(Cpu *c);
void f_40aafc4(Cpu *c);
void f_40ab384(Cpu *c);
void f_40aba7c(Cpu *c);
void f_40abc00(Cpu *c);
void f_40accf8(Cpu *c);
void f_40acff8(Cpu *c);
void f_40ad054(Cpu *c);
void f_40ae690(Cpu *c);
void f_40aecb4(Cpu *c);
void f_40aefa8(Cpu *c);
void f_40af3b8(Cpu *c);
void f_40af7d4(Cpu *c);
void f_40afb9c(Cpu *c);
void f_40aff08(Cpu *c);
void f_40b09ec(Cpu *c);
void f_40b1740(Cpu *c);
void f_40b1898(Cpu *c);
void f_40b1be8(Cpu *c);
void f_40b1d64(Cpu *c);
void f_40b22e4(Cpu *c);
void f_40b2440(Cpu *c);
void f_40b2adc(Cpu *c);
void f_40b303c(Cpu *c);
void f_40b3214(Cpu *c);
void f_40b3364(Cpu *c);
void f_40b351c(Cpu *c);
void f_40b3878(Cpu *c);
void f_42bc12c(Cpu *c);
void f_42bc3ac(Cpu *c);
void f_42bc6bc(Cpu *c);
void f_42bc6dc(Cpu *c);
void f_42bca5c(Cpu *c);
void f_42bca6c(Cpu *c);
void f_42bcadc(Cpu *c);
void f_42bcb9c(Cpu *c);
void f_42bce9c(Cpu *c);
void f_42bd25c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd49c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bda2c(Cpu *c);
void f_42bddfc(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be07c(Cpu *c);
void f_42be1bc(Cpu *c);
void f_42be27c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be7ac(Cpu *c);
void f_42be98c(Cpu *c);
void f_42bea0c(Cpu *c);
void f_42bea2c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bed1c(Cpu *c);
void f_42bf2ac(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf2dc(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfd7c(Cpu *c);
void f_42bfeec(Cpu *c);
void f_42c008c(Cpu *c);
void f_42c01dc(Cpu *c);
void f_42c03ac(Cpu *c);
void f_42c03cc(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c06dc(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c0c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0e9c(Cpu *c);
void f_42c0efc(Cpu *c);
void f_42c107c(Cpu *c);
void f_42c12cc(Cpu *c);
void f_42c13dc(Cpu *c);
void f_42c13fc(Cpu *c);
void f_42c165c(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c17bc(Cpu *c);
void f_42c1bfc(Cpu *c);
void f_42c1c6c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c21dc(Cpu *c);
void f_42c222c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c255c(Cpu *c);
void f_42c269c(Cpu *c);
void f_42c26ac(Cpu *c);
void f_42c281c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c2b8c(Cpu *c);
void f_42c2cdc(Cpu *c);
void f_42c2cfc(Cpu *c);
void f_42c2e0c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c34ac(Cpu *c);
void f_42c34cc(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c376c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3c1c(Cpu *c);
void f_42c3cfc(Cpu *c);
void f_42c3e1c(Cpu *c);
void f_42c407c(Cpu *c);
void f_42c43dc(Cpu *c);
void f_42c456c(Cpu *c);
void f_42c488c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c535c(Cpu *c);
void f_42c536c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c5d7c(Cpu *c);
void f_42c5f8c(Cpu *c);
void f_42c614c(Cpu *c);
void f_42c63bc(Cpu *c);
void f_42c64ec(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c69bc(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c715c(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c75cc(Cpu *c);
void f_42c75ec(Cpu *c);
void f_42c75fc(Cpu *c);
void f_42c78fc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7d2c(Cpu *c);
void f_42c7e6c(Cpu *c);
void f_42c82bc(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c8b6c(Cpu *c);
void f_42c8bcc(Cpu *c);
void f_42c95cc(Cpu *c);
void f_42c95fc(Cpu *c);
void f_42c993c(Cpu *c);
void f_42c9d3c(Cpu *c);
void f_42c9e6c(Cpu *c);
void f_42c9f1c(Cpu *c);
void f_42c9f3c(Cpu *c);
void f_42ca06c(Cpu *c);
void f_42ca27c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42caadc(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42cb18c(Cpu *c);
void f_42cb32c(Cpu *c);
void f_42cb35c(Cpu *c);
void f_42cb49c(Cpu *c);
void f_42cb54c(Cpu *c);
void f_42cb76c(Cpu *c);
void f_42cb9ac(Cpu *c);
void f_42cbc4c(Cpu *c);
void f_42cc50c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42ccb3c(Cpu *c);
void f_42cd2fc(Cpu *c);
void f_42cd72c(Cpu *c);
void f_42cd73c(Cpu *c);
void f_42cd96c(Cpu *c);
void f_42cda3c(Cpu *c);
void f_42cdc7c(Cpu *c);
void f_42cdf2c(Cpu *c);
void f_42ce39c(Cpu *c);
void f_40a6bf0(Cpu *c) {
    FN_ENTER(0x40a6bf0ull);
L_40a6bf0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0x65u);
    c->x[3] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x40a6c0cull; f_42c43dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6c18(Cpu *c) {
    FN_ENTER(0x40a6c18ull);
L_40a6c18:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a6c28(Cpu *c) {
    FN_ENTER(0x40a6c28ull);
L_40a6c28:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a6c30(Cpu *c) {
    FN_ENTER(0x40a6c30ull);
L_40a6c30:;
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
    rt_blr(c, 8, 0x40a6c78u);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a6c84ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456e000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x1au);
    g_addi64(c, 0x988108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a6cc4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40a6cc4:;
    c->x[8] = (uint32_t)(0x19u);
    c->x[5] = (uint32_t)(0x68u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9771au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a6cf0ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a6d00; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a6db8;
L_40a6d00:;
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0x10300u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x16109u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[8] = (uint32_t)(0x48u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f0031au);
    g_ldst_s(c, 0x1f1031fu);
    g_ldst_s(c, 0x1f20708u);
    g_ldst_s(c, 0x1f40b1bu);
    g_ldst_s(c, 0x1f80f1fu);
    c->x[30] = 0x40a6d60ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a6db8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a6d74ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a6df0; }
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
L_40a6db8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a6dccu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40a6df0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a6e08ull; f_42c293c(c);
    TAIL_CALL(f_40a6e08(c));
}
void f_40a6e08(Cpu *c) {
    FN_ENTER(0x40a6e08ull);
L_40a6e08:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld32_u(c, 0x1008u);
    g_ld64_u(c, 0x413u);
    g_st32_u(c, 0xfe8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5cu);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x40a6e5cu);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a6e68ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456e000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x1au);
    g_addi64(c, 0x9c0108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x110000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a6ea8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40a6ea8:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x19ull);
    c->x[5] = (uint32_t)(0x68u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x57f5cu);
    g_stp64_d(c, 0x97f19u);
    c->x[30] = 0x40a6ed8ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a6ee8; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a6fa8;
L_40a6ee8:;
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0x10300u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x16109u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x48u);
    g_ldst_s(c, 0x1f1031fu);
    g_ldst_s(c, 0x1f00308u);
    g_ldst_s(c, 0x1f20709u);
    g_ld32_u(c, 0xfe8u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f40b08u);
    g_ldst_s(c, 0x1f80f1fu);
    c->x[30] = 0x40a6f50ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a6fa8; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a6f64ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a6fe0; }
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
L_40a6fa8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a6fbcu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40a6fe0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a6ff8ull; f_42c293c(c);
    TAIL_CALL(f_40a6ff8(c));
}
void f_40a6ff8(Cpu *c) {
    FN_ENTER(0x40a6ff8ull);
L_40a6ff8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a709c; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a702cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a7038ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a7044ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a7098; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46beaa0u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x110108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a709c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a7098:;
    g_st64_u(c, 0x69fu);
L_40a709c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a70ac(Cpu *c) {
    FN_ENTER(0x40a70acull);
L_40a70ac:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a70b4(Cpu *c) {
    FN_ENTER(0x40a70b4ull);
L_40a70b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a70d0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a7118; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a7118; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a70e4ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a70f8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a7104ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a7118:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a7128(Cpu *c) {
    FN_ENTER(0x40a7128ull);
L_40a7128:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a7130(Cpu *c) {
    FN_ENTER(0x40a7130ull);
L_40a7130:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a7144ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7150(Cpu *c) {
    FN_ENTER(0x40a7150ull);
L_40a7150:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a7164ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7170(Cpu *c) {
    FN_ENTER(0x40a7170ull);
L_40a7170:;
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
    c->x[30] = 0x40a71a0ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a71cc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a71c8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a71cc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a71e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a71e0u);
L_40a71e0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a71f8(Cpu *c) {
    FN_ENTER(0x40a71f8ull);
L_40a71f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a7214ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7220(Cpu *c) {
    FN_ENTER(0x40a7220ull);
L_40a7220:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x64u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a7240ull; f_42bd49c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a724c(Cpu *c) {
    FN_ENTER(0x40a724cull);
L_40a724c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x40a7260ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a726c(Cpu *c) {
    FN_ENTER(0x40a726cull);
L_40a726c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x24bu);
    c->x[6] = (uint32_t)(0x82u);
    c->x[30] = 0x40a7288ull; f_42c2e0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7294(Cpu *c) {
    FN_ENTER(0x40a7294ull);
L_40a7294:;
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
    c->x[30] = 0x40a72c4ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a72f0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x83u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a72ecull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a72f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7304; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7304u);
L_40a7304:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a731c(Cpu *c) {
    FN_ENTER(0x40a731cull);
L_40a731c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x40a7358ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a738c; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0x84u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a7388ull; f_42bda2c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a738c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a73a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a73a0u);
L_40a73a0:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a73bc(Cpu *c) {
    FN_ENTER(0x40a73bcull);
L_40a73bc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x283fau);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xfffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_stp64_d(c, 0x97ffau);
    c->x[30] = 0x40a7408ull; f_42c715c(c);
    g_ld64_u(c, 0x13e8u);
    c->x[24] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7450; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x8320u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0x108u);
    g_addi64(c, 0x183e1u);
    c->x[5] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x284u);
    g_st64_u(c, 0x7fau);
    g_mov64(c, 0x266u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0x96u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x40a744cull; f_42c75ec(c);
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7450:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_40a7464; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7464u);
L_40a7464:;
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_40a7484(Cpu *c) {
    FN_ENTER(0x40a7484ull);
L_40a7484:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xc8u);
    c->x[30] = 0x40a7498ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a74a4(Cpu *c) {
    FN_ENTER(0x40a74a4ull);
L_40a74a4:;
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
    c->x[30] = 0x40a74d4ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7500; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xc9u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a74fcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7500:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7514; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7514u);
L_40a7514:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a752c(Cpu *c) {
    FN_ENTER(0x40a752cull);
L_40a752c:;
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
    c->x[30] = 0x40a755cull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7588; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xcau);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a7584ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7588:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a759c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a759cu);
L_40a759c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a75b4(Cpu *c) {
    FN_ENTER(0x40a75b4ull);
L_40a75b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xcbu);
    c->x[30] = 0x40a75c8ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a75d4(Cpu *c) {
    FN_ENTER(0x40a75d4ull);
L_40a75d4:;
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
    c->x[30] = 0x40a7604ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7630; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xdcu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a762cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7630:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7644; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7644u);
L_40a7644:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a765c(Cpu *c) {
    FN_ENTER(0x40a765cull);
L_40a765c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x40a7698ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a76cc; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0xdeu);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a76c8ull; f_42bda2c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a76cc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a76e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a76e0u);
L_40a76e0:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a76fc(Cpu *c) {
    FN_ENTER(0x40a76fcull);
L_40a76fc:;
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
    c->x[30] = 0x40a772cull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7758; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xddu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a7754ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7758:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a776c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a776cu);
L_40a776c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a7784(Cpu *c) {
    FN_ENTER(0x40a7784ull);
L_40a7784:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xfau);
    c->x[30] = 0x40a7798ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a77a4(Cpu *c) {
    FN_ENTER(0x40a77a4ull);
L_40a77a4:;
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
    c->x[30] = 0x40a77d4ull; f_42c7d2c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7800; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xfbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a77fcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7800:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7814; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7814u);
L_40a7814:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a782c(Cpu *c) {
    FN_ENTER(0x40a782cull);
L_40a782c:;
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
    c->x[30] = 0x40a7864ull; f_42c7d2c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7894; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0xfcu);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a7890ull; f_42c64ec(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7894:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a78a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a78a8u);
L_40a78a8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a78c0(Cpu *c) {
    FN_ENTER(0x40a78c0ull);
L_40a78c0:;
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
    c->x[30] = 0x40a78f0ull; f_42bc6bc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a791c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a7918ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a791c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7930; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7930u);
L_40a7930:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a7948(Cpu *c) {
    FN_ENTER(0x40a7948ull);
L_40a7948:;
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
    c->x[30] = 0x40a7980ull; f_42bc6bc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a79b0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a79acull; f_42c64ec(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a79b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a79c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a79c4u);
L_40a79c4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a79dc(Cpu *c) {
    FN_ENTER(0x40a79dcull);
L_40a79dc:;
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
    c->x[30] = 0x40a7a14ull; f_42bc6bc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7a44; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x118u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a7a40ull; f_42c64ec(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7a44:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7a58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7a58u);
L_40a7a58:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a7a70(Cpu *c) {
    FN_ENTER(0x40a7a70ull);
L_40a7a70:;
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
    c->x[30] = 0x40a7aa0ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7acc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x3e5u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a7ac8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7acc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7ae0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7ae0u);
L_40a7ae0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a7af8(Cpu *c) {
    FN_ENTER(0x40a7af8ull);
L_40a7af8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x3e6u);
    c->x[30] = 0x40a7b10ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7b1c(Cpu *c) {
    FN_ENTER(0x40a7b1cull);
L_40a7b1c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a7b2c(Cpu *c) {
    FN_ENTER(0x40a7b2cull);
L_40a7b2c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a7b34(Cpu *c) {
    FN_ENTER(0x40a7b34ull);
L_40a7b34:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a7bd8; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a7b68ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a7b74ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a7b80ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a7bd4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bdda0u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x88108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a7bd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a7bd4:;
    g_st64_u(c, 0x69fu);
L_40a7bd8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a7be8(Cpu *c) {
    FN_ENTER(0x40a7be8ull);
L_40a7be8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a7bf0(Cpu *c) {
    FN_ENTER(0x40a7bf0ull);
L_40a7bf0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a7c0cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a7c54; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a7c54; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a7c20ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a7c34ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a7c40ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a7c54:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a7c64(Cpu *c) {
    FN_ENTER(0x40a7c64ull);
L_40a7c64:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a7c6c(Cpu *c) {
    FN_ENTER(0x40a7c6cull);
L_40a7c6c:;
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
    c->x[30] = 0x40a7c9cull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7cc8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a7cc4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7cc8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7cdc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7cdcu);
L_40a7cdc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a7cf4(Cpu *c) {
    FN_ENTER(0x40a7cf4ull);
L_40a7cf4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    c->x[4] = (uint32_t)(0u | 0x100u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a7d18ull; f_42c7e6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7d24(Cpu *c) {
    FN_ENTER(0x40a7d24ull);
L_40a7d24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a7d40ull; f_42c165c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7d4c(Cpu *c) {
    FN_ENTER(0x40a7d4cull);
L_40a7d4c:;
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
    c->x[30] = 0x40a7d84ull; f_42c06dc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a7db4; }
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x82c0u);
    g_ldp64_d(c, 0x14c62u);
    g_addi64(c, 0x83e1u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e5u);
    c->x[30] = 0x40a7db0ull; f_42cb18c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a7db4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a7dc8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a7dc8u);
L_40a7dc8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a7de0(Cpu *c) {
    FN_ENTER(0x40a7de0ull);
L_40a7de0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40a7df4ull; f_42c63bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7e00(Cpu *c) {
    FN_ENTER(0x40a7e00ull);
L_40a7e00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[6] = (uint32_t)(0x64u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    c->x[4] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a7e28ull; f_42cc50c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7e34(Cpu *c) {
    FN_ENTER(0x40a7e34ull);
L_40a7e34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x65u);
    c->x[30] = 0x40a7e48ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7e54(Cpu *c) {
    FN_ENTER(0x40a7e54ull);
L_40a7e54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0xc7u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    c->x[30] = 0x40a7e6cull; f_42c26ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a7e78(Cpu *c) {
    FN_ENTER(0x40a7e78ull);
L_40a7e78:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a7e88(Cpu *c) {
    FN_ENTER(0x40a7e88ull);
L_40a7e88:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a7e90(Cpu *c) {
    FN_ENTER(0x40a7e90ull);
L_40a7e90:;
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
    rt_blr(c, 8, 0x40a7edcu);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a7ee8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456f000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x100cu);
    g_addi64(c, 0xae4108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a7f24; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40a7f24:;
    c->x[8] = (uint64_t)(0x1a00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1aull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x37e8u);
    g_addi64(c, 0x683e3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0x17f5bu);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x40a7f54ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40a7f64; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a8010;
L_40a7f64:;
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
    c->x[30] = 0x40a7fb8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a8010; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a7fccull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a8048; }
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
L_40a8010:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a8024u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40a8048:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a8060ull; f_42c293c(c);
    TAIL_CALL(f_40a8060(c));
}
void f_40a8060(Cpu *c) {
    FN_ENTER(0x40a8060ull);
L_40a8060:;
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
    rt_blr(c, 8, 0x40a80a0u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40a80acull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456f000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xb1c108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a80ec; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40a80ec:;
    c->x[8] = (uint32_t)(0x9u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e4u);
    g_stp64_d(c, 0xed7719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a8118ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40a8128; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40a81d0;
L_40a8128:;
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
    c->x[30] = 0x40a8178ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a81d0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a818cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a8204; }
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
L_40a81d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a81e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40a8204:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a821cull; f_42c293c(c);
    TAIL_CALL(f_40a821c(c));
}
void f_40a821c(Cpu *c) {
    FN_ENTER(0x40a821cull);
L_40a821c:;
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
    rt_blr(c, 8, 0x40a8268u);
    g_ld16_u(c, 0x1299u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a8274ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456f000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xb54108u);
    g_stp64_d(c, 0x17ec8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a82b4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40a82b4:;
    c->x[8] = (uint32_t)(0x9u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x683e3u);
    g_st32_u(c, 0x6be8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x324u);
    g_stp64_d(c, 0xe9771au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a82e0ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a82f0; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
L_40a82ec:;
    goto L_40a8398;
L_40a82f0:;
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
    c->x[30] = 0x40a8340ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a8398; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a8354ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a8450; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a8444; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a8398; }
    g_ld32_u(c, 0x1116u);
L_40a8398:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a83acu);
    if ((uint32_t)c->x[24] != 0) { goto L_40a8420; }
    if ((uint32_t)c->x[22] == 0) { goto L_40a83e4; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40a83c4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40a83d0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1016u);
    goto L_40a83fc;
L_40a83e4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40a83fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a83fcu);
L_40a83fc:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x360u);
    g_st64_u(c, 0x368u);
    if (c->x[0] == 0) { goto L_40a841c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a841cu);
L_40a841c:;
    c->x[24] = (uint32_t)(0u | 0u);
L_40a8420:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40a8444:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
    __asm__ volatile("" ::: "memory"); goto L_40a82ec;
L_40a8450:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a8468ull; f_42c293c(c);
    TAIL_CALL(f_40a8468(c));
}
void f_40a8468(Cpu *c) {
    FN_ENTER(0x40a8468ull);
L_40a8468:;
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
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3cu);
    rt_blr(c, 8, 0x40a84b8u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a84c4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456f000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x100du);
    g_addi64(c, 0xb8c108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a8500; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40a8500:;
    c->x[8] = (uint64_t)(0x1a00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1aull);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0x57f5cu);
    g_stp64_d(c, 0x97f19u);
    c->x[30] = 0x40a8530ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a8540; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_40a85f4;
L_40a8540:;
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
    g_st32_u(c, 0x1109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f40915u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0x14u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x40a859cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a85f4; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a85b0ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a862c; }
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
L_40a85f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a8608u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40a862c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a8644ull; f_42c293c(c);
    TAIL_CALL(f_40a8644(c));
}
void f_40a8644(Cpu *c) {
    FN_ENTER(0x40a8644ull);
L_40a8644:;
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
    rt_blr(c, 8, 0x40a8684u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40a8690ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456f000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0xbc4108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a86cc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40a86cc:;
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
    c->x[30] = 0x40a86f8ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40a8708; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40a87b0;
L_40a8708:;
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
    c->x[30] = 0x40a8758ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a87b0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a876cull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a87e4; }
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
L_40a87b0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a87c4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40a87e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a87fcull; f_42c293c(c);
    TAIL_CALL(f_40a87fc(c));
}
void f_40a87fc(Cpu *c) {
    FN_ENTER(0x40a87fcull);
L_40a87fc:;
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
    rt_blr(c, 8, 0x40a8840u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a8848ull; f_42bf2bc(c);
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
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2c9u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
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
    c->x[30] = 0x40a88b0ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a8914; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40a88c4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a89bc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a890c; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a8914; }
    g_ld32_u(c, 0x1117u);
    goto L_40a8914;
L_40a890c:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_40a8914:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a8928u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a899c; }
    if ((uint32_t)c->x[23] == 0) { goto L_40a8960; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40a8940u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40a894cu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_40a8978;
L_40a8960:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40a8978; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a8978u);
L_40a8978:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x328u);
    if (c->x[0] == 0) { goto L_40a8998; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a8998u);
L_40a8998:;
    c->x[22] = (uint32_t)(0u | 0u);
L_40a899c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_40a89bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a89d4ull; f_42c293c(c);
    TAIL_CALL(f_40a89d4(c));
}
void f_40a89d4(Cpu *c) {
    FN_ENTER(0x40a89d4ull);
L_40a89d4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a8a78; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a8a08ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a8a14ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a8a20ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a8a74; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bef90u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a8a78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a8a74:;
    g_st64_u(c, 0x69fu);
L_40a8a78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a8a88(Cpu *c) {
    FN_ENTER(0x40a8a88ull);
L_40a8a88:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a8a90(Cpu *c) {
    FN_ENTER(0x40a8a90ull);
L_40a8a90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a8aacull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a8af4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a8af4; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a8ac0ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a8ad4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a8ae0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a8af4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a8b04(Cpu *c) {
    FN_ENTER(0x40a8b04ull);
L_40a8b04:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a8b0c(Cpu *c) {
    FN_ENTER(0x40a8b0cull);
L_40a8b0c:;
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
    c->x[30] = 0x40a8b3cull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a8b68; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a8b64ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a8b68:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a8b7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a8b7cu);
L_40a8b7c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a8b94(Cpu *c) {
    FN_ENTER(0x40a8b94ull);
L_40a8b94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    c->x[4] = (uint32_t)(0u | 0x100u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a8bb8ull; f_42c7e6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8bc4(Cpu *c) {
    FN_ENTER(0x40a8bc4ull);
L_40a8bc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a8be0ull; f_42c165c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8bec(Cpu *c) {
    FN_ENTER(0x40a8becull);
L_40a8bec:;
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
    c->x[30] = 0x40a8c24ull; f_42c06dc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a8c54; }
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x82c0u);
    g_ldp64_d(c, 0x14c62u);
    g_addi64(c, 0x83e1u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e5u);
    c->x[30] = 0x40a8c50ull; f_42cb18c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a8c54:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a8c68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a8c68u);
L_40a8c68:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a8c80(Cpu *c) {
    FN_ENTER(0x40a8c80ull);
L_40a8c80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40a8c94ull; f_42c63bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8ca0(Cpu *c) {
    FN_ENTER(0x40a8ca0ull);
L_40a8ca0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a8cb0(Cpu *c) {
    FN_ENTER(0x40a8cb0ull);
L_40a8cb0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a8cb8(Cpu *c) {
    FN_ENTER(0x40a8cb8ull);
L_40a8cb8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a8d5c; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a8cecull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a8cf8ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a8d04ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a8d58; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bee78u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a8d5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a8d58:;
    g_st64_u(c, 0x69fu);
L_40a8d5c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a8d6c(Cpu *c) {
    FN_ENTER(0x40a8d6cull);
L_40a8d6c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a8d74(Cpu *c) {
    FN_ENTER(0x40a8d74ull);
L_40a8d74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a8d90ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a8dd8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a8dd8; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a8da4ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a8db8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a8dc4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a8dd8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a8de8(Cpu *c) {
    FN_ENTER(0x40a8de8ull);
L_40a8de8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a8df0(Cpu *c) {
    FN_ENTER(0x40a8df0ull);
L_40a8df0:;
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
    c->x[30] = 0x40a8e20ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a8e4c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a8e48ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a8e4c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a8e60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a8e60u);
L_40a8e60:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a8e78(Cpu *c) {
    FN_ENTER(0x40a8e78ull);
L_40a8e78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    c->x[4] = (uint32_t)(0u | 0x100u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a8e9cull; f_42c7e6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8ea8(Cpu *c) {
    FN_ENTER(0x40a8ea8ull);
L_40a8ea8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a8ec4ull; f_42c165c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8ed0(Cpu *c) {
    FN_ENTER(0x40a8ed0ull);
L_40a8ed0:;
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
    c->x[30] = 0x40a8f08ull; f_42c06dc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a8f38; }
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x82c0u);
    g_ldp64_d(c, 0x14c62u);
    g_addi64(c, 0x83e1u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e5u);
    c->x[30] = 0x40a8f34ull; f_42cb18c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a8f38:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a8f4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a8f4cu);
L_40a8f4c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a8f64(Cpu *c) {
    FN_ENTER(0x40a8f64ull);
L_40a8f64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40a8f78ull; f_42c63bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8f84(Cpu *c) {
    FN_ENTER(0x40a8f84ull);
L_40a8f84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x40a8f98ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8fa4(Cpu *c) {
    FN_ENTER(0x40a8fa4ull);
L_40a8fa4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x65u);
    c->x[30] = 0x40a8fb8ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8fc4(Cpu *c) {
    FN_ENTER(0x40a8fc4ull);
L_40a8fc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x66u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a8fe0ull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a8fec(Cpu *c) {
    FN_ENTER(0x40a8fecull);
L_40a8fec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x67u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a9008ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a9014(Cpu *c) {
    FN_ENTER(0x40a9014ull);
L_40a9014:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a9024(Cpu *c) {
    FN_ENTER(0x40a9024ull);
L_40a9024:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a902c(Cpu *c) {
    FN_ENTER(0x40a902cull);
L_40a902c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a90d0; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a9060ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a906cull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a9078ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a90cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bdf60u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a90d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a90cc:;
    g_st64_u(c, 0x69fu);
L_40a90d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a90e0(Cpu *c) {
    FN_ENTER(0x40a90e0ull);
L_40a90e0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a90e8(Cpu *c) {
    FN_ENTER(0x40a90e8ull);
L_40a90e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a9104ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a914c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a914c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a9118ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a912cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a9138ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a914c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a915c(Cpu *c) {
    FN_ENTER(0x40a915cull);
L_40a915c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a9164(Cpu *c) {
    FN_ENTER(0x40a9164ull);
L_40a9164:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x3e7u);
    c->x[30] = 0x40a9178ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a9184(Cpu *c) {
    FN_ENTER(0x40a9184ull);
L_40a9184:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a9194(Cpu *c) {
    FN_ENTER(0x40a9194ull);
L_40a9194:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a919c(Cpu *c) {
    FN_ENTER(0x40a919cull);
L_40a919c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x46cc9a0ull;
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x29fu);
    c->x[30] = 0x40a91c0ull; f_42c269c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x6f800u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a91d8ull; f_400019c(c);
    g_ldp64_d(c, 0x57fddu);
    g_stp64_d(c, 0x353ffu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40a91e8(Cpu *c) {
    FN_ENTER(0x40a91e8ull);
L_40a91e8:;
    g_addi64(c, 0x107ffu);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x828u);
    g_ldst_s(c, 0x105fe8u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xc29u);
    g_st64_u(c, 0xc09u);
    g_st64_u(c, 0xc28u);
    return;
}
void f_40a9230(Cpu *c) {
    FN_ENTER(0x40a9230ull);
L_40a9230:;
    g_ld64_r(c, 8, 0x46bec50u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0xc28u);
    g_st64_u(c, 0xc08u);
    g_stp64_d(c, 0x507ffu);
    g_st64_u(c, 0x43fu);
    return;
}
void f_40a9264(Cpu *c) {
    FN_ENTER(0x40a9264ull);
L_40a9264:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x43fu);
    g_ld64_u(c, 0xc28u);
    g_stp64_d(c, 0x507ffu);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x17e9u);
    g_ld64_u(c, 0x7e9u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0xa69u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x669u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x17e9u);
    g_ld64_u(c, 0xe74u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0x13e9u);
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0xe68u);
    if (c->x[20] == 0) { goto L_40a9304; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x1c3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40a92e4u);
    g_st32_u(c, 0x23e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40a9318; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40a92fcu);
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a9338; }
L_40a9304:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_40a9318:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x203e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40a9338ull; f_42c0c6c(c);
L_40a9338:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a9350ull; f_42c293c(c);
    TAIL_CALL(f_40a9350(c));
}
void f_40a9350(Cpu *c) {
    FN_ENTER(0x40a9350ull);
L_40a9350:;
    g_st64_u(c, 0x41fu);
    g_ld64_r(c, 8, 0x46bec50u);
    g_stp64_d(c, 0x5003fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_40a936c(Cpu *c) {
    FN_ENTER(0x40a936cull);
L_40a936c:;
    g_ld64_r(c, 8, 0x46bec50u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x448u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0xc01u);
    return;
}
void f_40a9394(Cpu *c) {
    FN_ENTER(0x40a9394ull);
L_40a9394:;
    g_ld64_r(c, 8, 0x46bec50u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_40a93ac(Cpu *c) {
    FN_ENTER(0x40a93acull);
L_40a93ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x62908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40a9408; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x40a93e4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40a9414; }
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a93fcu);
    g_st64_u(c, 0xe7fu);
    g_ldst_s(c, 0x1fc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a9434; }
L_40a9408:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_40a9414:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40a9434ull; f_42c0c6c(c);
L_40a9434:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a944cull; f_42c293c(c);
    TAIL_CALL(f_40a944c(c));
}
void f_40a944c(Cpu *c) {
    FN_ENTER(0x40a944cull);
L_40a944c:;
    g_ld64_u(c, 0xc08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_40a945c(Cpu *c) {
    FN_ENTER(0x40a945cull);
L_40a945c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x62908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40a94b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x40a9494u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40a94cc; }
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a94acu);
    g_st64_u(c, 0xe7fu);
    g_ldst_s(c, 0x1fc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a94ec; }
L_40a94b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a94c0ull; f_42c054c(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_40a94cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40a94ecull; f_42c0c6c(c);
L_40a94ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a9504ull; f_42c293c(c);
    TAIL_CALL(f_40a9504(c));
}
void f_40a9504(Cpu *c) {
    FN_ENTER(0x40a9504ull);
L_40a9504:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40a9530u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a954c; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_40a956c; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x40a9548ull; f_42cae8c(c);
    goto L_40a956c;
L_40a954c:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a9560ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_40a956c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40a957c(Cpu *c) {
    FN_ENTER(0x40a957cull);
L_40a957c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x40a9594u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a95a0(Cpu *c) {
    FN_ENTER(0x40a95a0ull);
L_40a95a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x40a95b8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a95c4(Cpu *c) {
    FN_ENTER(0x40a95c4ull);
L_40a95c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x40a95dcu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a95e8(Cpu *c) {
    FN_ENTER(0x40a95e8ull);
L_40a95e8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x4691000ull);
    c->x[21] = (uint64_t)(0x4691000ull);
    c->x[8] = (uint64_t)(0x4570000ull);
    g_addi64(c, 0x820294u);
    g_addi64(c, 0x1902b5u);
    g_addi64(c, 0xf6c108u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x40a9620ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a966c; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] != 0) { goto L_40a963c; }
    g_ld64_r(c, 9, 0x46bdc00u);
    g_stp64_d(c, 0xd52a9u);
L_40a963c:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a88u);
L_40a9648:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40a9650ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40a96bc; }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_40a966c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40a967cull; f_42c107c(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40a969c; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40a9648; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a9698u);
    __asm__ volatile("" ::: "memory"); goto L_40a9648;
L_40a969c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[9] = (uint64_t)(0x46bd000ull);
    g_ldst_s(c, 0x1e81fa8u);
    g_ld64_u(c, 0x60129u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0xd52a9u);
    __asm__ volatile("" ::: "memory"); goto L_40a9648;
L_40a96bc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40a96dcull; f_42c0c6c(c);
    TAIL_CALL(f_40a96dc(c));
}
void f_40a96dc(Cpu *c) {
    FN_ENTER(0x40a96dcull);
L_40a96dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x13u);
    g_st64_u(c, 0x1fu);
    if (c->x[19] == 0) { goto L_40a9708; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40a9708u);
L_40a9708:;
    c->x[22] = 0x4691820ull;
    g_addi64(c, 0x82d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a971cull; f_42c54ec(c);
    g_ld32_u(c, 0x2ac8u);
    g_mov64(c, 0x274u);
    if ((uint32_t)c->x[8] != 0) { goto L_40a9734; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0x4691000ull);
    g_st64_u(c, 0x41133u);
L_40a9734:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x2ac8u);
    c->x[30] = 0x40a9744ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_40a9758; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40a9758u);
L_40a9758:;
    if (c->x[19] == 0) { goto L_40a9778; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a9778:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a9788(Cpu *c) {
    FN_ENTER(0x40a9788ull);
L_40a9788:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x4691820ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a97a8ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40a97e0; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a97c8u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40a97dc; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40a97dcu);
L_40a97dc:;
    g_stp64_d(c, 0xd53ffu);
L_40a97e0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40a97f0(Cpu *c) {
    FN_ENTER(0x40a97f0ull);
L_40a97f0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[8] = (uint64_t)(0x4691000ull);
    g_ld64_u(c, 0x41115u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x17ffu);
    if (c->x[21] == 0) { goto L_40a982c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40a982cu);
L_40a982c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40a984cu);
    g_mov64(c, 0x16u);
    if (c->x[21] == 0) { goto L_40a9864; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40a9864u);
L_40a9864:;
    if ((uint32_t)c->x[22] == 0) { goto L_40a9870; }
    c->x[19] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a989c;
L_40a9870:;
    g_ld64_u(c, 0x17e1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40a9884ull; f_42cda3c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a9890ull; f_42c008c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40a9898ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a989c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_40a98b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a98b0u);
L_40a98b0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40a98c8(Cpu *c) {
    FN_ENTER(0x40a98c8ull);
L_40a98c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(0x4691000ull);
    g_ld64_u(c, 0x41114u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_40a990c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40a990cu);
L_40a990c:;
    g_stp64_d(c, 0x17ed7u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x40a992cu);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_40a9944; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40a9944u);
L_40a9944:;
    if ((uint32_t)c->x[21] == 0) { goto L_40a9950; }
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40a995c;
L_40a9950:;
    g_ld32_u(c, 0x1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40a995c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a9974(Cpu *c) {
    FN_ENTER(0x40a9974ull);
L_40a9974:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x4691000ull);
    g_ld64_u(c, 0x41113u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_40a99a8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40a99a8u);
L_40a99a8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x40a99c0u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if (c->x[19] == 0) { goto L_40a99d8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40a99d8u);
L_40a99d8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a99ec(Cpu *c) {
    FN_ENTER(0x40a99ecull);
L_40a99ec:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[8] = (uint64_t)(0x4691000ull);
    g_ld64_u(c, 0x41115u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x17ffu);
    if (c->x[21] == 0) { goto L_40a9a2c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40a9a2cu);
L_40a9a2c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2c3u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40a9a50u);
    g_mov64(c, 0x16u);
    if (c->x[21] == 0) { goto L_40a9a68; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40a9a68u);
L_40a9a68:;
    if ((uint32_t)c->x[22] == 0) { goto L_40a9a74; }
    c->x[19] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a9aa0;
L_40a9a74:;
    g_ld64_u(c, 0x17e1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40a9a88ull; f_42cda3c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a9a94ull; f_42c008c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40a9a9cull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a9aa0:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_40a9ab4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a9ab4u);
L_40a9ab4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40a9acc(Cpu *c) {
    FN_ENTER(0x40a9accull);
L_40a9acc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[8] = (uint64_t)(0x4691000ull);
    g_ld64_u(c, 0x41115u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x17ffu);
    if (c->x[21] == 0) { goto L_40a9b08; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40a9b08u);
L_40a9b08:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40a9b28u);
    g_mov64(c, 0x16u);
    if (c->x[21] == 0) { goto L_40a9b40; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40a9b40u);
L_40a9b40:;
    if ((uint32_t)c->x[22] == 0) { goto L_40a9b4c; }
    c->x[19] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a9b78;
L_40a9b4c:;
    g_ld64_u(c, 0x17e1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40a9b60ull; f_42cda3c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a9b6cull; f_42c008c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40a9b74ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a9b78:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_40a9b8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a9b8cu);
L_40a9b8c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40a9ba4(Cpu *c) {
    FN_ENTER(0x40a9ba4ull);
L_40a9ba4:;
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
    c->x[30] = 0x40a9bdcull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a9bec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_40a9c24;
L_40a9bec:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0x440u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x40a9c0cull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40a9c24:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x40a9c30ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_40a9c44; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_40a9c44:;
    g_ld64_r(c, 28, 0x46be828u);
    g_addi64(c, 0x528374u);
    g_addi64(c, 0x588368u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x29368u);
    g_addi64(c, 0x10389u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x510375u);
    g_st64_u(c, 0x28b69u);
    c->x[30] = 0x40a9c74ull; f_42c212c(c);
    g_addi64(c, 0x548377u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a9c80ull; f_42cc91c(c);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x2ab7fu);
    g_st64_u(c, 0x2af68u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0x29368u);
    g_addi64(c, 0x568379u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2b368u);
    c->x[30] = 0x40a9d60ull; f_42c212c(c);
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
    g_st32_u(c, 0x64b7fu);
    g_st32_u(c, 0x65b7fu);
    g_st32_u(c, 0x66b7fu);
    g_st32_u(c, 0x67b7fu);
    g_st64_u(c, 0x3ffu);
    g_ldp64_d(c, 0x3631au);
    c->x[30] = 0x40a9dacull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40a9dbcull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a9dc8; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a9de0;
L_40a9dc8:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x40a9ddcull; f_42bcb9c(c);
    g_mov64(c, 0x18u);
L_40a9de0:;
    c->x[30] = 0x40a9de4ull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_40a9df4; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_40a9e1c;
L_40a9df4:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2c0u);
    g_st64_u(c, 0x2c8u);
    if (c->x[0] == 0) { goto L_40a9e14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a9e14u);
L_40a9e14:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_40a9e1c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40a9e30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a9e30u);
L_40a9e30:;
    if ((uint32_t)c->x[26] != 0) { goto L_40a9ea0; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x28b68u);
    c->x[30] = 0x40a9e44ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a9e50ull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40a9e58ull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40a9e60ull; f_42c4cbc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a9e68ull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a9e70ull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a9e78ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40a9e98; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40a9e94ull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_40a9e98:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a9ea0ull; f_42bd2ec(c);
L_40a9ea0:;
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
void f_40a9ec4(Cpu *c) {
    FN_ENTER(0x40a9ec4ull);
L_40a9ec4:;
    TAIL_CALL(f_42c054c(c));
}
void f_40a9ec8(Cpu *c) {
    FN_ENTER(0x40a9ec8ull);
L_40a9ec8:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_42bcadc(c));
}
void f_40a9ed0(Cpu *c) {
    FN_ENTER(0x40a9ed0ull);
L_40a9ed0:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_42bf2dc(c));
}
void f_40a9ed8(Cpu *c) {
    FN_ENTER(0x40a9ed8ull);
L_40a9ed8:;
    g_addsub_rs(c, 0x1841fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_40a9ee4(Cpu *c) {
    FN_ENTER(0x40a9ee4ull);
L_40a9ee4:;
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
    c->x[30] = 0x40a9f14ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a9f20; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a9fd4;
L_40a9f20:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40a9f3cu);
    if (c->x[0] == 0) { goto L_40a9f70; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46be930u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_40a9f70:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_40a9f8c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40a9f8cu);
L_40a9f8c:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a9f98ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_40a9fbc; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40a9fbcull; f_42be6dc(c);
L_40a9fbc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a9fc4ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_40a9fd4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40a9fe8(Cpu *c) {
    FN_ENTER(0x40a9fe8ull);
L_40a9fe8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a9ff0(Cpu *c) {
    FN_ENTER(0x40a9ff0ull);
L_40a9ff0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40aa008ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40aa03c; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40aa018ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40aa03c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aa048(Cpu *c) {
    FN_ENTER(0x40aa048ull);
L_40aa048:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40aa050(Cpu *c) {
    FN_ENTER(0x40aa050ull);
L_40aa050:;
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
    c->x[30] = 0x40aa08cull; f_42c614c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40aa0bc; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40aa0b8ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40aa0bc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40aa0d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aa0d0u);
L_40aa0d0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40aa0e8(Cpu *c) {
    FN_ENTER(0x40aa0e8ull);
L_40aa0e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x68u);
    g_ldp64_d(c, 0x10869u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x40aa10cull; f_42c3e1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40aa118(Cpu *c) {
    FN_ENTER(0x40aa118ull);
L_40aa118:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40aa12cull; f_42ccb3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40aa138(Cpu *c) {
    FN_ENTER(0x40aa138ull);
L_40aa138:;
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
    c->x[30] = 0x40aa180ull; f_42c614c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40aa1b4; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0x32u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40aa1b0ull; f_42c75fc(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40aa1b4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40aa1c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aa1c8u);
L_40aa1c8:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40aa1e4(Cpu *c) {
    FN_ENTER(0x40aa1e4ull);
L_40aa1e4:;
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
    c->x[30] = 0x40aa220ull; f_42c614c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40aa250; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x33u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40aa24cull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40aa250:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40aa264; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aa264u);
L_40aa264:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40aa27c(Cpu *c) {
    FN_ENTER(0x40aa27cull);
L_40aa27c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40aa28c(Cpu *c) {
    FN_ENTER(0x40aa28cull);
L_40aa28c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40aa294(Cpu *c) {
    FN_ENTER(0x40aa294ull);
L_40aa294:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40aa330; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40aa2d0u);
    if (c->x[0] == 0) { goto L_40aa32c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be3f0u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40aa330; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40aa32c:;
    g_st64_u(c, 0x69fu);
L_40aa330:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40aa340(Cpu *c) {
    FN_ENTER(0x40aa340ull);
L_40aa340:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40aa348(Cpu *c) {
    FN_ENTER(0x40aa348ull);
L_40aa348:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40aa360ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40aa394; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40aa370ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40aa394:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aa3a0(Cpu *c) {
    FN_ENTER(0x40aa3a0ull);
L_40aa3a0:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40aa3a8(Cpu *c) {
    FN_ENTER(0x40aa3a8ull);
L_40aa3a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40aa3bcull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40aa3c8(Cpu *c) {
    FN_ENTER(0x40aa3c8ull);
L_40aa3c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40aa3dcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40aa3e8(Cpu *c) {
    FN_ENTER(0x40aa3e8ull);
L_40aa3e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40aa3fcull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40aa408(Cpu *c) {
    FN_ENTER(0x40aa408ull);
L_40aa408:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40aa41cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40aa428(Cpu *c) {
    FN_ENTER(0x40aa428ull);
L_40aa428:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40aa438(Cpu *c) {
    FN_ENTER(0x40aa438ull);
L_40aa438:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40aa440(Cpu *c) {
    FN_ENTER(0x40aa440ull);
L_40aa440:;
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
    rt_blr(c, 8, 0x40aa48cu);
    g_ld16_u(c, 0x1279u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40aa498ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4571000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x8b4108u);
    g_stp64_d(c, 0x17ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40aa4d8; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40aa4d8:;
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
    c->x[30] = 0x40aa504ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_40aa514; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_40aa5dc;
L_40aa514:;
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
    c->x[30] = 0x40aa574ull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_40aa5dc; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40aa588ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40aa614; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40aa5d4; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_40aa5dc; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_40aa5dc;
L_40aa5d4:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
L_40aa5dc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40aa5f0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40aa614:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40aa62cull; f_42c293c(c);
    TAIL_CALL(f_40aa62c(c));
}
void f_40aa62c(Cpu *c) {
    FN_ENTER(0x40aa62cull);
L_40aa62c:;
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
    rt_blr(c, 8, 0x40aa66cu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40aa674ull; f_42bf2bc(c);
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
    c->x[30] = 0x40aa6dcull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40aa744; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40aa6f0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40aa778; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40aa73c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40aa744; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40aa744;
L_40aa73c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40aa744:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40aa758u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40aa778:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40aa790ull; f_42c293c(c);
    TAIL_CALL(f_40aa790(c));
}
void f_40aa790(Cpu *c) {
    FN_ENTER(0x40aa790ull);
L_40aa790:;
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
    g_ld64_u(c, 0x3bu);
    g_ld32_u(c, 0x101cu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x40aa7dcu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40aa7e4ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x1au);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c8u);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x16909u);
    c->x[2] = (uint32_t)(0x28u);
    g_ldst_s(c, 0x10cf5fu);
    g_stp64_d(c, 0xb6bffu);
    g_mov64(c, 0x340u);
    g_stp64_d(c, 0x76bffu);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x36bffu);
    g_ld64_u(c, 0x708u);
    g_st64_u(c, 0x1b48u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x1748u);
    hle_memcpy(c);
    c->x[21] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1e1035fu);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1e00348u);
    g_ldst_s(c, 0x1e20749u);
    g_ldst_s(c, 0x1e40b5cu);
    g_ldst_s(c, 0x1e80f5fu);
    c->x[30] = 0x40aa86cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40aa8d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40aa880ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40aa97c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40aa8c8; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40aa8d0; }
    g_ld32_u(c, 0x1116u);
    goto L_40aa8d0;
L_40aa8c8:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40aa8d0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40aa8e4u);
    if ((uint32_t)c->x[23] != 0) { goto L_40aa958; }
    if ((uint32_t)c->x[22] == 0) { goto L_40aa91c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40aa8fcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40aa908u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1016u);
    goto L_40aa934;
L_40aa91c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40aa934; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aa934u);
L_40aa934:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x360u);
    g_st64_u(c, 0x368u);
    if (c->x[0] == 0) { goto L_40aa954; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aa954u);
L_40aa954:;
    c->x[23] = (uint32_t)(0u | 0u);
L_40aa958:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_40aa97c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40aa994ull; f_42c293c(c);
    TAIL_CALL(f_40aa994(c));
}
void f_40aa994(Cpu *c) {
    FN_ENTER(0x40aa994ull);
L_40aa994:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be828u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x568275u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x510274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x28a68u);
    c->x[30] = 0x40aa9c8ull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40aa9d4ull; f_42bd4ac(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40aa9dcull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40aa9e4ull; f_42c4cbc(c);
    g_addi64(c, 0x548260u);
    c->x[30] = 0x40aa9ecull; f_42c681c(c);
    g_addi64(c, 0x528260u);
    c->x[30] = 0x40aa9f4ull; f_42c4cbc(c);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aaa00ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aaa20; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40aaa1cull; f_42c297c(c);
    g_st64_u(c, 0x27fu);
L_40aaa20:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40aaa34(Cpu *c) {
    FN_ENTER(0x40aaa34ull);
L_40aaa34:;
    return;
}
void f_40aaa38(Cpu *c) {
    FN_ENTER(0x40aaa38ull);
L_40aaa38:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x40aaa54ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aaa6c(Cpu *c) {
    FN_ENTER(0x40aaa6cull);
L_40aaa6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x10014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aaa8cull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aaaa4(Cpu *c) {
    FN_ENTER(0x40aaaa4ull);
L_40aaaa4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x20014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aaac4ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aaadc(Cpu *c) {
    FN_ENTER(0x40aaadcull);
L_40aaadc:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_40aaae4(Cpu *c) {
    FN_ENTER(0x40aaae4ull);
L_40aaae4:;
    return;
}
void f_40aaae8(Cpu *c) {
    FN_ENTER(0x40aaae8ull);
L_40aaae8:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_40aaaf0(Cpu *c) {
    FN_ENTER(0x40aaaf0ull);
L_40aaaf0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x9014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aab10ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aab28(Cpu *c) {
    FN_ENTER(0x40aab28ull);
L_40aab28:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x89014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aab48ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aab60(Cpu *c) {
    FN_ENTER(0x40aab60ull);
L_40aab60:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x189014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aab80ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aab98(Cpu *c) {
    FN_ENTER(0x40aab98ull);
L_40aab98:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x1e9014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aabb8ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aabd0(Cpu *c) {
    FN_ENTER(0x40aabd0ull);
L_40aabd0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x1f9014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aabf0ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aac08(Cpu *c) {
    FN_ENTER(0x40aac08ull);
L_40aac08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x20b014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aac28ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aac40(Cpu *c) {
    FN_ENTER(0x40aac40ull);
L_40aac40:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x20f014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aac60ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aac78(Cpu *c) {
    FN_ENTER(0x40aac78ull);
L_40aac78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x203014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40aac98ull; f_42c9f3c(c);
    g_addi64(c, 0x1008u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40aacb0(Cpu *c) {
    FN_ENTER(0x40aacb0ull);
L_40aacb0:;
    g_ld8_u(c, 0x80800u);
    return;
}
void f_40aacb8(Cpu *c) {
    FN_ENTER(0x40aacb8ull);
L_40aacb8:;
    g_ld64_u(c, 0x9u);
    if (c->x[9] == 0) { goto L_40aad14; }
    c->x[11] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[12] = (uint32_t)(0xau);
L_40aacd4:;
    c->x[13] = (uint64_t)(umulh64(c->x[9], c->x[11]));
    c->x[13] = (uint64_t)(ROR64(c->x[13], 3) & 0x1fffffffffffffffull);
    c->x[14] = (uint64_t)(c->x[9] - c->x[13] * c->x[12]);
    c->x[15] = (uint64_t)(c->x[14] + (c->x[14] << 1));
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ 0x1u);
    g_csel(c, 0x8b9eeu);
    g_addsub_is(c, 0x12d3fu);
    c->x[8] = (uint64_t)(c->x[14] + c->x[8]);
    g_mov64(c, 0x1a9u);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_40aacd4; }
    c->x[9] = (uint64_t)(umulh64(c->x[8], c->x[11]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)(0xau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_40aad18;
L_40aad14:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_40aad18:;
    c->x[9] = (uint32_t)(0xau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x27e0u);
    return;
}
void f_40aad2c(Cpu *c) {
    FN_ENTER(0x40aad2cull);
L_40aad2c:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_40aad34(Cpu *c) {
    FN_ENTER(0x40aad34ull);
L_40aad34:;
    g_st64_u(c, 0x1u);
    return;
}
void f_40aad3c(Cpu *c) {
    FN_ENTER(0x40aad3cull);
L_40aad3c:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x3fu);
    return;
}
void f_40aad4c(Cpu *c) {
    FN_ENTER(0x40aad4cull);
L_40aad4c:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_40aad60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_40aad60:;
    return;
}
void f_40aad64(Cpu *c) {
    FN_ENTER(0x40aad64ull);
L_40aad64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3fu);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40aad94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aad94u);
L_40aad94:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40aada4(Cpu *c) {
    FN_ENTER(0x40aada4ull);
L_40aada4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x28u);
    return;
}
void f_40aadb8(Cpu *c) {
    FN_ENTER(0x40aadb8ull);
L_40aadb8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    c->x[8] = (uint32_t)(0x21u);
    g_stp64_d(c, 0x17d01u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x40aade0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_40aadf8(Cpu *c) {
    FN_ENTER(0x40aadf8ull);
L_40aadf8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40aae28u);
    if ((uint32_t)c->x[0] == 0) { goto L_40aae34; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40aae40;
L_40aae34:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40aae40:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40aae50(Cpu *c) {
    FN_ENTER(0x40aae50ull);
L_40aae50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x40aae68u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40aae7c(Cpu *c) {
    FN_ENTER(0x40aae7cull);
L_40aae7c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x0u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40aaeacu);
    if ((uint32_t)c->x[0] == 0) { goto L_40aaeb8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40aaec4;
L_40aaeb8:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40aaec4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40aaed4(Cpu *c) {
    FN_ENTER(0x40aaed4ull);
L_40aaed4:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x40aaefcull; f_42bddfc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40aafa4; }
    g_ldst_s(c, 0x1ec2ba8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40aaf48; }
    g_ldp64_d(c, 0x1516au);
    g_addi64(c, 0x83ecu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x818cu);
L_40aaf20:;
    g_ldst_s(c, 0x1f81d8du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_40aaf38; }
    g_ld64_u(c, 0x18du);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_EQ(c)) { goto L_40aaf60; }
L_40aaf38:;
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x1018cu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40aaf20; }
L_40aaf48:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40aaf60ull; f_42c293c(c);
L_40aaf60:;
    c->x[2] = (uint32_t)(0x88u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0xc7940000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x97cau);
    g_st32_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1268u);
    g_ld64_u(c, 0x688u);
    g_ldp64_d(c, 0x297fddu);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
L_40aafa4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40aafc4ull; f_42c0c6c(c);
    TAIL_CALL(f_40aafc4(c));
}
void f_40aafc4(Cpu *c) {
    FN_ENTER(0x40aafc4ull);
L_40aafc4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x40aafe8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab050; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xf891fu);
    if (COND_NE(c)) { goto L_40ab048; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x8c91fu);
    if (COND_CS(c)) { goto L_40ab048; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40ab014ull; f_42c2cdc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40ab048; }
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x2bffu);
    g_st32_u(c, 0x13e8u);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x103e0u);
    g_stp64_d(c, 0x77d28u);
    c->x[30] = 0x40ab048ull; f_42c5f8c(c);
L_40ab048:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab054;
L_40ab050:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40ab054:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_40ab064(Cpu *c) {
    FN_ENTER(0x40ab064ull);
L_40ab064:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x820u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x40ab084u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab0a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xf891fu);
    if (COND_NE(c)) { goto L_40ab0b8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x8c91fu);
    if (COND_CS(c)) { goto L_40ab0b8; }
L_40ab0a4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe9u);
    g_st8_u(c, 0x269u);
    goto L_40ab0bc;
L_40ab0b8:;
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40ab0bc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ab0cc(Cpu *c) {
    FN_ENTER(0x40ab0ccull);
L_40ab0cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x820u);
    g_mov64(c, 0x101u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    rt_blr(c, 9, 0x40ab0ecu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ab0f8(Cpu *c) {
    FN_ENTER(0x40ab0f8ull);
L_40ab0f8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ab118ull; f_42be1bc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_40ab1a4; }
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xaa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40ab140u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab14c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab190;
L_40ab14c:;
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40ab158ull; f_42c2cdc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab164; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab190;
L_40ab164:;
    g_ldst_s(c, 0x1e81fa1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x203e2u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40ab178ull; f_42cda3c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ab184ull; f_42c008c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ab18cull; f_42bea0c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40ab190:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40ab1a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ab1a4u);
L_40ab1a4:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40ab1bc(Cpu *c) {
    FN_ENTER(0x40ab1bcull);
L_40ab1bc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x860u);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40ab1ecu);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab1f8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab204;
L_40ab1f8:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40ab204:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40ab214(Cpu *c) {
    FN_ENTER(0x40ab214ull);
L_40ab214:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ab244ull; f_42be1bc(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40ab348; }
    g_addi64(c, 0x603e0u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40ab260ull; f_42cd73c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40ab364; }
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40ab274ull; f_42c2cdc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab280; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab338;
L_40ab280:;
    g_st64_u(c, 0x27ffu);
    g_ld64_u(c, 0xaf6u);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x40ab290ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x43e0u);
    g_addi64(c, 0x483e9u);
    g_st8_u(c, 0x113e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x403e3u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40ab2c4u);
    g_ld8_u(c, 0x113e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ab2d8; }
    g_ld32_u(c, 0x43e0u);
    c->x[30] = 0x40ab2d8ull; f_42cae8c(c);
L_40ab2d8:;
    if ((uint32_t)c->x[20] == 0) { goto L_40ab2e4; }
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_40ab324;
L_40ab2e4:;
    g_ld64_u(c, 0x27e1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x503e2u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x40ab2f8ull; f_42cb35c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40ab300ull; f_42caadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab30c; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab31c;
L_40ab30c:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ab318ull; f_42c17bc(c);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_40ab31c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40ab324ull; f_42ca06c(c);
L_40ab324:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_40ab338; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ab338u);
L_40ab338:;
    g_ld8_u(c, 0x183e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ab348; }
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x40ab348ull; f_42c3c1c(c);
L_40ab348:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_addi64(c, 0xe03ffu);
    return;
L_40ab364:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40ab384ull; f_42c0c6c(c);
    TAIL_CALL(f_40ab384(c));
}
void f_40ab384(Cpu *c) {
    FN_ENTER(0x40ab384ull);
L_40ab384:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x834u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x40ab3b8u);
    if ((uint32_t)c->x[0] != 0) { goto L_40ab3dc; }
    g_stp64_d(c, 0x37eb6u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x40ab3dcu);
L_40ab3dc:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40ab3f4(Cpu *c) {
    FN_ENTER(0x40ab3f4ull);
L_40ab3f4:;
    g_ld64_r(c, 8, 0x46bdd08u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_40ab40c(Cpu *c) {
    FN_ENTER(0x40ab40cull);
L_40ab40c:;
    g_ld64_r(c, 8, 0x46bdd08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0xc02u);
    return;
}
void f_40ab434(Cpu *c) {
    FN_ENTER(0x40ab434ull);
L_40ab434:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x68508u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40ab468; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ab468u);
L_40ab468:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40ab478(Cpu *c) {
    FN_ENTER(0x40ab478ull);
L_40ab478:;
    g_addi64(c, 0x107ffu);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x828u);
    g_ldst_s(c, 0x105fe8u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xc29u);
    g_st64_u(c, 0xc09u);
    g_st64_u(c, 0xc28u);
    return;
}
void f_40ab4c0(Cpu *c) {
    FN_ENTER(0x40ab4c0ull);
L_40ab4c0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x40ab4e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab544; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xf891fu);
    if (COND_NE(c)) { goto L_40ab53c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x8c91fu);
    if (COND_CS(c)) { goto L_40ab53c; }
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x1bf3u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40ab53cull; f_42c5f8c(c);
L_40ab53c:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab548;
L_40ab544:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40ab548:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_40ab558(Cpu *c) {
    FN_ENTER(0x40ab558ull);
L_40ab558:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x40ab570u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ab57c(Cpu *c) {
    FN_ENTER(0x40ab57cull);
L_40ab57c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x40ab59cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab5bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xf891fu);
    if (COND_NE(c)) { goto L_40ab5d0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x8c91fu);
    if (COND_CS(c)) { goto L_40ab5d0; }
L_40ab5bc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe9u);
    g_st8_u(c, 0x269u);
    goto L_40ab5d4;
L_40ab5d0:;
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40ab5d4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ab5e4(Cpu *c) {
    FN_ENTER(0x40ab5e4ull);
L_40ab5e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x40ab5fcu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ab608(Cpu *c) {
    FN_ENTER(0x40ab608ull);
L_40ab608:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x40ab620u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ab62c(Cpu *c) {
    FN_ENTER(0x40ab62cull);
L_40ab62c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc00u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2929u);
    g_addi64(c, 0x8028u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x102u);
    rt_blr(c, 9, 0x40ab658u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_40ab668(Cpu *c) {
    FN_ENTER(0x40ab668ull);
L_40ab668:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40ab6a0u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab6ac; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab6d8;
L_40ab6ac:;
    g_ldst_s(c, 0x1e81fa1u);
    g_addi64(c, 0x8282u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40ab6c0ull; f_42cda3c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ab6ccull; f_42c008c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40ab6d4ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ab6d8:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40ab6ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ab6ecu);
L_40ab6ec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40ab700(Cpu *c) {
    FN_ENTER(0x40ab700ull);
L_40ab700:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint32_t)(0x26d60000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x94b3u);
    c->x[10] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[3], 32) & 0xffffffffull));
    c->x[9] = (uint32_t)(0x112e0000u);
    c->x[12] = (uint64_t)(0ull + c->x[11] * c->x[8]);
    c->x[8] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbe8u);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[9] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0xau);
    c->x[8] = (uint64_t)(c->x[12] + (c->x[8] >> 32));
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[11] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[11] = (uint64_t)(ROR64(c->x[3], 63) & 0x1ull);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] >> 32));
    g_addi64(c, 0x187a9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 26) & 0x3fffffffffull);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_ld64_u(c, 0x3148u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40ab784u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab790; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab7d0;
L_40ab790:;
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ab7b0; }
    g_ldst_s(c, 0x1e81fa1u);
    g_addi64(c, 0x8282u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40ab7acull; f_42cda3c(c);
    goto L_40ab7b8;
L_40ab7b0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ab7b8ull; f_42c34cc(c);
L_40ab7b8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ab7c4ull; f_42c008c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ab7ccull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ab7d0:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40ab7e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ab7e4u);
L_40ab7e4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40ab7fc(Cpu *c) {
    FN_ENTER(0x40ab7fcull);
L_40ab7fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40ab834u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab840; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab86c;
L_40ab840:;
    g_ldst_s(c, 0x1e81fa1u);
    g_addi64(c, 0x8282u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40ab854ull; f_42cda3c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ab860ull; f_42c008c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40ab868ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ab86c:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40ab880; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ab880u);
L_40ab880:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40ab894(Cpu *c) {
    FN_ENTER(0x40ab894ull);
L_40ab894:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc00u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40ab8c4u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab8d0; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ab8dc;
L_40ab8d0:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40ab8dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40ab8ec(Cpu *c) {
    FN_ENTER(0x40ab8ecull);
L_40ab8ec:;
    g_addi64(c, 0x1f07ffu);
    g_st64_u(c, 0xcbfcu);
    g_stp64_d(c, 0x697f3au);
    g_stp64_d(c, 0x6d7ef8u);
    g_stp64_d(c, 0x717eb6u);
    g_stp64_d(c, 0x757e74u);
    g_stp64_d(c, 0x797fddu);
    g_addi64(c, 0x1e03fdu);
    g_addi64(c, 0x883e8u);
    g_addi64(c, 0x811au);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x78u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x47f9u);
    c->x[30] = 0x40ab954ull; f_42c6c2c(c);
    g_addi64(c, 0x483e0u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_st8_u(c, 0x63fffu);
    c->x[30] = 0x40ab96cull; f_42cd73c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40aba5c; }
    g_ldst_s(c, 0x1b80fbfu);
    g_ld64_u(c, 0xe97u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x40ab984ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x43e0u);
    g_addi64(c, 0x487a9u);
    g_st8_u(c, 0x113e8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x883e2u);
    g_addi64(c, 0x403e4u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c3u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40ab9bcu);
    g_ld8_u(c, 0x113e8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ab9d0; }
    g_ld32_u(c, 0x43e0u);
    c->x[30] = 0x40ab9d0ull; f_42cae8c(c);
L_40ab9d0:;
    if ((uint32_t)c->x[21] != 0) { goto L_40aba14; }
    g_ldst_s(c, 0x1b81fa1u);
    g_addi64(c, 0x8282u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[30] = 0x40ab9e8ull; f_42cb35c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40ab9f0ull; f_42caadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40ab9fc; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40aba0c;
L_40ab9fc:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aba08ull; f_42c17bc(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40aba0c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40aba14ull; f_42ca06c(c);
L_40aba14:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_40aba28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aba28u);
L_40aba28:;
    g_ld8_u(c, 0x123e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40aba38; }
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x40aba38ull; f_42c3c1c(c);
L_40aba38:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x797fddu);
    g_ldp64_d(c, 0x757e74u);
    g_ld64_u(c, 0xcbfcu);
    g_ldp64_d(c, 0x717eb6u);
    g_ldp64_d(c, 0x6d7ef8u);
    g_ldp64_d(c, 0x697f3au);
    g_addi64(c, 0x1f03ffu);
    return;
L_40aba5c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40aba7cull; f_42c0c6c(c);
    TAIL_CALL(f_40aba7c(c));
}
void f_40aba7c(Cpu *c) {
    FN_ENTER(0x40aba7cull);
L_40aba7c:;
    g_addi64(c, 0x1f07ffu);
    g_st64_u(c, 0xcbfcu);
    g_stp64_d(c, 0x697f3au);
    g_stp64_d(c, 0x6d7ef8u);
    g_stp64_d(c, 0x717eb6u);
    g_stp64_d(c, 0x757e74u);
    g_stp64_d(c, 0x797fddu);
    g_addi64(c, 0x1e03fdu);
    g_addi64(c, 0x883e8u);
    g_addi64(c, 0x811au);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x78u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x47f9u);
    c->x[30] = 0x40abae4ull; f_42c6c2c(c);
    g_addi64(c, 0x483e0u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_st8_u(c, 0x63fffu);
    c->x[30] = 0x40abafcull; f_42cd73c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40abbe0; }
    g_ldst_s(c, 0x1b80fbfu);
    g_ld64_u(c, 0xe97u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x40abb14ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x43e0u);
    g_addi64(c, 0x487a9u);
    g_st8_u(c, 0x113e8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x883e2u);
    g_addi64(c, 0x403e4u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c3u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40abb4cu);
    g_ld8_u(c, 0x113e8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_40abb60; }
    g_ld32_u(c, 0x43e0u);
    c->x[30] = 0x40abb60ull; f_42cae8c(c);
L_40abb60:;
    if ((uint32_t)c->x[21] == 0) { goto L_40abb6c; }
    c->x[19] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40abb98;
L_40abb6c:;
    g_ldst_s(c, 0x1b81fa1u);
    g_addi64(c, 0x8282u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[30] = 0x40abb80ull; f_42cb35c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40abb8cull; f_42c17bc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40abb94ull; f_42ca06c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40abb98:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_40abbac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40abbacu);
L_40abbac:;
    g_ld8_u(c, 0x123e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40abbbc; }
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x40abbbcull; f_42c3c1c(c);
L_40abbbc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x797fddu);
    g_ldp64_d(c, 0x757e74u);
    g_ld64_u(c, 0xcbfcu);
    g_ldp64_d(c, 0x717eb6u);
    g_ldp64_d(c, 0x6d7ef8u);
    g_ldp64_d(c, 0x697f3au);
    g_addi64(c, 0x1f03ffu);
    return;
L_40abbe0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40abc00ull; f_42c0c6c(c);
    TAIL_CALL(f_40abc00(c));
}
void f_40abc00(Cpu *c) {
    FN_ENTER(0x40abc00ull);
L_40abc00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x40abc1cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40abc28(Cpu *c) {
    FN_ENTER(0x40abc28ull);
L_40abc28:;
    g_stp64_d(c, 0x503ffu);
    g_ld64_r(c, 8, 0x46be808u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_40abc40(Cpu *c) {
    FN_ENTER(0x40abc40ull);
L_40abc40:;
    g_ld64_r(c, 8, 0x46bdd08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x808u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x40529u);
    g_st64_u(c, 0xc02u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10109u);
    return;
}
void f_40abc74(Cpu *c) {
    FN_ENTER(0x40abc74ull);
L_40abc74:;
    g_addi64(c, 0x107ffu);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x828u);
    g_ldst_s(c, 0x105fe8u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xc29u);
    g_st64_u(c, 0xc09u);
    g_st64_u(c, 0xc28u);
    return;
}
void f_40abcbc(Cpu *c) {
    FN_ENTER(0x40abcbcull);
L_40abcbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x40abcd4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40abce0(Cpu *c) {
    FN_ENTER(0x40abce0ull);
L_40abce0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40abd18u);
    if ((uint32_t)c->x[0] == 0) { goto L_40abd24; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40abd58;
L_40abd24:;
    g_ldst_s(c, 0x1e81fa1u);
    g_ldst_s(c, 0x1e80fbfu);
    g_addi64(c, 0x183e0u);
    g_ldp64_d(c, 0x35128u);
    g_addi64(c, 0x83e2u);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40abd40ull; f_42cda3c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40abd4cull; f_42c008c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40abd54ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40abd58:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40abd6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40abd6cu);
L_40abd6c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40abd80(Cpu *c) {
    FN_ENTER(0x40abd80ull);
L_40abd80:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40abdb8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40abdc4; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40abdf8;
L_40abdc4:;
    g_ldst_s(c, 0x1e81fa1u);
    g_ldst_s(c, 0x1e80fbfu);
    g_addi64(c, 0x183e0u);
    g_ldp64_d(c, 0x35128u);
    g_addi64(c, 0x83e2u);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40abde0ull; f_42cda3c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40abdecull; f_42c008c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40abdf4ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40abdf8:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40abe0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40abe0cu);
L_40abe0c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40abe20(Cpu *c) {
    FN_ENTER(0x40abe20ull);
L_40abe20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x40abe38u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40abe44(Cpu *c) {
    FN_ENTER(0x40abe44ull);
L_40abe44:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40abe7cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40abe88; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40abebc;
L_40abe88:;
    g_ldst_s(c, 0x1e81fa1u);
    g_ldst_s(c, 0x1e80fbfu);
    g_addi64(c, 0x183e0u);
    g_ldp64_d(c, 0x35128u);
    g_addi64(c, 0x83e2u);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40abea4ull; f_42cda3c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40abeb0ull; f_42c008c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40abeb8ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40abebc:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40abed0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40abed0u);
L_40abed0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40abee4(Cpu *c) {
    FN_ENTER(0x40abee4ull);
L_40abee4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[8] = (uint32_t)(0x26d60000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x94b3u);
    c->x[10] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[3], 32) & 0xffffffffull));
    c->x[9] = (uint32_t)(0x112e0000u);
    c->x[12] = (uint64_t)(0ull + c->x[11] * c->x[8]);
    c->x[8] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbe8u);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[9] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0xau);
    c->x[8] = (uint64_t)(c->x[12] + (c->x[8] >> 32));
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[11] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[11] = (uint64_t)(ROR64(c->x[3], 63) & 0x1ull);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] >> 32));
    g_addi64(c, 0x187a9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 26) & 0x3fffffffffull);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_ld64_u(c, 0x4d48u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0xbe9u);
    rt_blr(c, 8, 0x40abf68u);
    if ((uint32_t)c->x[0] == 0) { goto L_40abf74; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40abfbc;
L_40abf74:;
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40abf9c; }
    g_ldst_s(c, 0x1e81fa1u);
    g_ldst_s(c, 0x1e80fbfu);
    g_addi64(c, 0x103e0u);
    g_ldp64_d(c, 0x35128u);
    g_addi64(c, 0x3e2u);
    g_stp64_d(c, 0x17d28u);
    c->x[30] = 0x40abf98ull; f_42cda3c(c);
    goto L_40abfa4;
L_40abf9c:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x40abfa4ull; f_42c34cc(c);
L_40abfa4:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40abfb0ull; f_42c008c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x40abfb8ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40abfbc:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40abfd0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40abfd0u);
L_40abfd0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40abfe8(Cpu *c) {
    FN_ENTER(0x40abfe8ull);
L_40abfe8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x40ac000u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ac00c(Cpu *c) {
    FN_ENTER(0x40ac00cull);
L_40ac00c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ac044u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac050; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac084;
L_40ac050:;
    g_ldp64_d(c, 0x35128u);
    g_ldst_s(c, 0x1e81fa2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1e80fbfu);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40ac06cull; f_42c75cc(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ac078ull; f_42c13dc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40ac080ull; f_42c0e9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ac084:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40ac098; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac098u);
L_40ac098:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40ac0ac(Cpu *c) {
    FN_ENTER(0x40ac0acull);
L_40ac0ac:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_u(c, 0x448u);
    g_ldst_s(c, 0x1e80fa8u);
    g_ld64_u(c, 0x48u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x287a9u);
    g_mov64(c, 0x33u);
    g_stp64_d(c, 0xf7751fu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x207a2u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ac0f4u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac100; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac134;
L_40ac100:;
    g_ldp64_d(c, 0x35128u);
    g_ldst_s(c, 0x1d81fa2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1d80fbfu);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40ac11cull; f_42c75cc(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ac128ull; f_42c13dc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40ac130ull; f_42c0e9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ac134:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_40ac148; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac148u);
L_40ac148:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40ac15c(Cpu *c) {
    FN_ENTER(0x40ac15cull);
L_40ac15c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ac194u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac1a0; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac1d4;
L_40ac1a0:;
    g_ldp64_d(c, 0x35128u);
    g_ldst_s(c, 0x1e81fa2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1e80fbfu);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40ac1bcull; f_42c21dc(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ac1c8ull; f_42c993c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40ac1d0ull; f_42c0e9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ac1d4:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40ac1e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac1e8u);
L_40ac1e8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40ac1fc(Cpu *c) {
    FN_ENTER(0x40ac1fcull);
L_40ac1fc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_u(c, 0x448u);
    g_ldst_s(c, 0x1e80fa8u);
    g_ld64_u(c, 0x48u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x287a9u);
    g_mov64(c, 0x33u);
    g_stp64_d(c, 0xf7751fu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x207a2u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ac244u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac250; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac284;
L_40ac250:;
    g_ldp64_d(c, 0x35128u);
    g_ldst_s(c, 0x1d81fa2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1d80fbfu);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40ac26cull; f_42c21dc(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ac278ull; f_42c993c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40ac280ull; f_42c0e9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ac284:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_40ac298; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac298u);
L_40ac298:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40ac2ac(Cpu *c) {
    FN_ENTER(0x40ac2acull);
L_40ac2ac:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_u(c, 0x448u);
    g_ldst_s(c, 0x1e80fa8u);
    g_ld64_u(c, 0x48u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x287a9u);
    g_mov64(c, 0x33u);
    g_stp64_d(c, 0xf7751fu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x207a2u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ac2f4u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac300; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac334;
L_40ac300:;
    g_ldp64_d(c, 0x35128u);
    g_ldst_s(c, 0x1d81fa2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1d80fbfu);
    g_stp64_d(c, 0x37d28u);
    c->x[30] = 0x40ac31cull; f_42bfeec(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ac328ull; f_42c456c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40ac330ull; f_42c0e9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ac334:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_40ac348; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac348u);
L_40ac348:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40ac35c(Cpu *c) {
    FN_ENTER(0x40ac35cull);
L_40ac35c:;
    c->x[8] = (uint32_t)(0x167cu);
    if ((uint32_t)c->x[1] == 0) { goto L_40ac47c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1ffu);
    g_addsub_is(c, 0xf893fu);
    if (COND_NE(c)) { goto L_40ac47c; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa400u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x3ffe00u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_40ac38c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_40ac45c;
L_40ac38c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ac3a0; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    goto L_40ac45c;
L_40ac3a0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x400u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_40ac3b4; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    goto L_40ac45c;
L_40ac3b4:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcc00u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_40ac3cc; }
    c->x[1] = (uint32_t)(0x101u);
    goto L_40ac45c;
L_40ac3cc:;
    g_addsub_is(c, 0x3d93fu);
    if (COND_NE(c)) { goto L_40ac3dc; }
    c->x[1] = (uint32_t)(0x201u);
    goto L_40ac45c;
L_40ac3dc:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe200u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_40ac3f4; }
    c->x[1] = (uint32_t)(0x202u);
    goto L_40ac45c;
L_40ac3f4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ac408; }
    c->x[1] = (uint32_t)(0x203u);
    goto L_40ac45c;
L_40ac408:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ac41c; }
    c->x[1] = (uint32_t)(0x204u);
    goto L_40ac45c;
L_40ac41c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x600u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ac430; }
    c->x[1] = (uint32_t)(0x205u);
    goto L_40ac45c;
L_40ac430:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x800u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_40ac444; }
    c->x[1] = (uint32_t)(0x206u);
    goto L_40ac45c;
L_40ac444:;
    c->x[10] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(0x167cu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x600u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40ac47c; }
    c->x[1] = (uint32_t)(0x207u);
L_40ac45c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    rt_blr(c, 8, 0x40ac474u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_40ac47c:;
    g_mov64(c, 0x100u);
    return;
}
void f_40ac484(Cpu *c) {
    FN_ENTER(0x40ac484ull);
L_40ac484:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x103e1u);
    g_st64_u(c, 0xbe9u);
    rt_blr(c, 8, 0x40ac4c0u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac4cc; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac510;
L_40ac4cc:;
    g_ldst_s(c, 0x1e81fa8u);
    c->x[21] = (uint32_t)(0x20000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x5c7cu);
    if (c->x[8] == 0) { goto L_40ac514; }
    g_ldst_s(c, 0x1e80fbfu);
    g_ldp64_d(c, 0x35149u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x101u);
    g_stp64_d(c, 0x17d49u);
    c->x[30] = 0x40ac4f8ull; f_42cda3c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ac504ull; f_42c008c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x40ac50cull; f_42bea0c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40ac510:;
    g_ldst_s(c, 0x1e81fa8u);
L_40ac514:;
    if (c->x[8] == 0) { goto L_40ac528; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40ac528u);
L_40ac528:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40ac540(Cpu *c) {
    FN_ENTER(0x40ac540ull);
L_40ac540:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x103e1u);
    g_st64_u(c, 0xbe9u);
    rt_blr(c, 8, 0x40ac57cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac588; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac5cc;
L_40ac588:;
    g_ldst_s(c, 0x1e81fa8u);
    c->x[21] = (uint32_t)(0x20000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x5c7cu);
    if (c->x[8] == 0) { goto L_40ac5d0; }
    g_ldst_s(c, 0x1e80fbfu);
    g_ldp64_d(c, 0x35149u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x101u);
    g_stp64_d(c, 0x17d49u);
    c->x[30] = 0x40ac5b4ull; f_42cda3c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ac5c0ull; f_42c008c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x40ac5c8ull; f_42bea0c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40ac5cc:;
    g_ldst_s(c, 0x1e81fa8u);
L_40ac5d0:;
    if (c->x[8] == 0) { goto L_40ac5e4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40ac5e4u);
L_40ac5e4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40ac5fc(Cpu *c) {
    FN_ENTER(0x40ac5fcull);
L_40ac5fc:;
    g_ld64_r(c, 8, 0x46bdd08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_40ac620; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_40ac620:;
    return;
}
void f_40ac624(Cpu *c) {
    FN_ENTER(0x40ac624ull);
L_40ac624:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x68508u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40ac658; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac658u);
L_40ac658:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40ac668(Cpu *c) {
    FN_ENTER(0x40ac668ull);
L_40ac668:;
    g_addi64(c, 0x18008u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_42c34cc(c));
}
void f_40ac67c(Cpu *c) {
    FN_ENTER(0x40ac67cull);
L_40ac67c:;
    g_ld64_u(c, 0x448u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x801u);
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42c34cc(c));
}
void f_40ac698(Cpu *c) {
    FN_ENTER(0x40ac698ull);
L_40ac698:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x808u);
    g_addi64(c, 0x18000u);
    g_addi64(c, 0x18261u);
    c->x[30] = 0x40ac6ccull; f_42be27c(c);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ac6e0(Cpu *c) {
    FN_ENTER(0x40ac6e0ull);
L_40ac6e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_40ac708; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac704u);
    g_st64_u(c, 0xa7fu);
L_40ac708:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bea0c(c));
}
void f_40ac718(Cpu *c) {
    FN_ENTER(0x40ac718ull);
L_40ac718:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x18114u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x182a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40ac760ull; f_42be27c(c);
    g_stp64_d(c, 0x357ffu);
    g_addi64(c, 0x403e0u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x27e8u);
    g_ld64_u(c, 0xa69u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xfe9u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x40ac7b8ull; f_42be27c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40ac7c4ull; f_42c008c(c);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40ac7d0ull; f_42c008c(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x40ac7d8ull; f_42bea0c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40ac7f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac7ecu);
    g_st64_u(c, 0xfffu);
L_40ac7f0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40ac7f8ull; f_42bea0c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x33f5u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_40ac810(Cpu *c) {
    FN_ENTER(0x40ac810ull);
L_40ac810:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x28u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x829u);
    g_addi64(c, 0x18034u);
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x828u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40ac878ull; f_42be27c(c);
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40ac888ull; f_42c008c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40ac894ull; f_42c008c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ac89cull; f_42bea0c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40ac8b4(Cpu *c) {
    FN_ENTER(0x40ac8b4ull);
L_40ac8b4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40ac8e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ac8f4; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ac924;
L_40ac8f4:;
    g_ldst_s(c, 0x1e81fa1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0x18274u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40ac90cull; f_42cda3c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40ac918ull; f_42c008c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40ac920ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40ac924:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40ac938; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ac938u);
L_40ac938:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40ac94c(Cpu *c) {
    FN_ENTER(0x40ac94cull);
L_40ac94c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x18000u);
    c->x[30] = 0x40ac95cull; f_42cb32c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ac968(Cpu *c) {
    FN_ENTER(0x40ac968ull);
L_40ac968:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x18000u);
    c->x[30] = 0x40ac978ull; f_42cb9ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ac984(Cpu *c) {
    FN_ENTER(0x40ac984ull);
L_40ac984:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x18000u);
    c->x[30] = 0x40ac994ull; f_42bce9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ac9a0(Cpu *c) {
    FN_ENTER(0x40ac9a0ull);
L_40ac9a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x40ac9b8ull; f_42cbc4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40aca14; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xf891fu);
    if (COND_NE(c)) { goto L_40aca18; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x4791fu);
    if (COND_EQ(c)) { goto L_40ac9e4; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_HI(c)) { goto L_40aca18; }
L_40ac9e4:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x40ac9f8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40aca04; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40aca18;
L_40aca04:;
    g_ldst_s(c, 0x1fc13a8u);
    c->x[0] = (uint32_t)(0x20000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x307cu);
    if ((uint32_t)c->x[8] == 0) { goto L_40aca18; }
L_40aca14:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40aca18:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40aca28(Cpu *c) {
    FN_ENTER(0x40aca28ull);
L_40aca28:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x20000u);
    g_addi64(c, 0x18260u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x307cu);
    c->x[30] = 0x40aca4cull; f_42cbc4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40acaa4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0xf891fu);
    if (COND_NE(c)) { goto L_40acaa8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x4791fu);
    if (COND_EQ(c)) { goto L_40aca78; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xc8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_HI(c)) { goto L_40acaa8; }
L_40aca78:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40aca8cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40aca98; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40acaa8;
L_40aca98:;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x280u);
    if ((uint32_t)c->x[8] == 0) { goto L_40acaa8; }
L_40acaa4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40acaa8:;
    if ((uint32_t)c->x[0] == 0) { goto L_40acb3c; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_40acb40; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x147a1u);
    rt_blr(c, 8, 0x40acaccu);
    if ((uint32_t)c->x[0] != 0) { goto L_40acb34; }
    g_ldst_s(c, 0x1ec13a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40acb3c; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x287a1u);
    rt_blr(c, 8, 0x40acaecu);
    if ((uint32_t)c->x[0] != 0) { goto L_40acb34; }
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0xbe8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e01fa9u);
    g_st64_u(c, 0x17e9u);
    g_st64_u(c, 0xbe8u);
    g_ldst_s(c, 0x1d81fa8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x40acb30ull; f_42c5f8c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40acb3c; }
L_40acb34:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40acb40;
L_40acb3c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40acb40:;
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x317e74u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_40acb54(Cpu *c) {
    FN_ENTER(0x40acb54ull);
L_40acb54:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x800u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40acb84u);
    if ((uint32_t)c->x[0] == 0) { goto L_40acb90; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40acb9c;
L_40acb90:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40acb9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40acbac(Cpu *c) {
    FN_ENTER(0x40acbacull);
L_40acbac:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x800u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40acbdcu);
    if ((uint32_t)c->x[0] == 0) { goto L_40acbe8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40acbf4;
L_40acbe8:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40acbf4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40acc04(Cpu *c) {
    FN_ENTER(0x40acc04ull);
L_40acc04:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x43f5u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x40acc38u);
    if ((uint32_t)c->x[0] == 0) { goto L_40acc44; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40acc74;
L_40acc44:;
    g_addsub_is(c, 0x100e9fu);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_csel(c, 0xc5102u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40acc5cull; f_42c6c2c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40acc68ull; f_42c9f3c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40acc74:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x43f5u);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_40acc88(Cpu *c) {
    FN_ENTER(0x40acc88ull);
L_40acc88:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x40accb0u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40accd8; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40accd8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40accf8ull; f_42c0c6c(c);
    TAIL_CALL(f_40accf8(c));
}
void f_40accf8(Cpu *c) {
    FN_ENTER(0x40accf8ull);
L_40accf8:;
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x409u);
    g_st64_u(c, 0x428u);
    return;
}
void f_40acd0c(Cpu *c) {
    FN_ENTER(0x40acd0cull);
L_40acd0c:;
    g_st64_u(c, 0x401u);
    g_ld64_r(c, 8, 0x46bdd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_40acd24(Cpu *c) {
    FN_ENTER(0x40acd24ull);
L_40acd24:;
    g_ld64_r(c, 8, 0x46bdd88u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_40acd38(Cpu *c) {
    FN_ENTER(0x40acd38ull);
L_40acd38:;
    g_ld64_r(c, 8, 0x46bdd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0x43fu);
    return;
}
void f_40acd58(Cpu *c) {
    FN_ENTER(0x40acd58ull);
L_40acd58:;
    g_ld64_r(c, 8, 0x46bdd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_40acd7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_40acd7c:;
    return;
}
void f_40acd80(Cpu *c) {
    FN_ENTER(0x40acd80ull);
L_40acd80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c508u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40acdb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40acdb4u);
L_40acdb4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40acdc4(Cpu *c) {
    FN_ENTER(0x40acdc4ull);
L_40acdc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x43fu);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x668u);
    if (c->x[0] == 0) { goto L_40acdf4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40acdf4u);
L_40acdf4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ace04(Cpu *c) {
    FN_ENTER(0x40ace04ull);
L_40ace04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40ace30u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ace4c; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_40ace6c; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x40ace48ull; f_42cae8c(c);
    goto L_40ace6c;
L_40ace4c:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40ace60ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_40ace6c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ace7c(Cpu *c) {
    FN_ENTER(0x40ace7cull);
L_40ace7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ace90ull; f_42c12cc(c);
    g_ld64_r(c, 8, 0x46bdf68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40aceac(Cpu *c) {
    FN_ENTER(0x40aceacull);
L_40aceac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40acec0ull; f_42c03cc(c);
    g_ld64_r(c, 8, 0x46bdf68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40acedc(Cpu *c) {
    FN_ENTER(0x40acedcull);
L_40acedc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40acef0ull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46bdf68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40acf0c(Cpu *c) {
    FN_ENTER(0x40acf0cull);
L_40acf0c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40acf28ull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46bdf68u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40acf44ull; f_42c95fc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40acf4cull; f_42c0e9c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40acf60(Cpu *c) {
    FN_ENTER(0x40acf60ull);
L_40acf60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40acf74ull; f_42c95fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40acf84(Cpu *c) {
    FN_ENTER(0x40acf84ull);
L_40acf84:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xec0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x40acfacull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40acfe0; }
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x40acfccu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_40acfe0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40acff8ull; f_42c293c(c);
    TAIL_CALL(f_40acff8(c));
}
void f_40acff8(Cpu *c) {
    FN_ENTER(0x40acff8ull);
L_40acff8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe80u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x40ad014ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40ad03c; }
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x40ad02cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_40ad03c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40ad054ull; f_42c293c(c);
    TAIL_CALL(f_40ad054(c));
}
void f_40ad054(Cpu *c) {
    FN_ENTER(0x40ad054ull);
L_40ad054:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x40ad06cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ad078(Cpu *c) {
    FN_ENTER(0x40ad078ull);
L_40ad078:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad08cull; f_42c12cc(c);
    g_ld64_r(c, 8, 0x46bead8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad0a8(Cpu *c) {
    FN_ENTER(0x40ad0a8ull);
L_40ad0a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad0bcull; f_42c03cc(c);
    g_ld64_r(c, 8, 0x46bead8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad0d8(Cpu *c) {
    FN_ENTER(0x40ad0d8ull);
L_40ad0d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad0ecull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46bead8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad108(Cpu *c) {
    FN_ENTER(0x40ad108ull);
L_40ad108:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ad124ull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46bead8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40ad140ull; f_42c95fc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ad148ull; f_42c0e9c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40ad15c(Cpu *c) {
    FN_ENTER(0x40ad15cull);
L_40ad15c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad170ull; f_42c95fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad180(Cpu *c) {
    FN_ENTER(0x40ad180ull);
L_40ad180:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad194ull; f_42c12cc(c);
    g_ld64_r(c, 8, 0x46be500u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad1b0(Cpu *c) {
    FN_ENTER(0x40ad1b0ull);
L_40ad1b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad1c4ull; f_42c03cc(c);
    g_ld64_r(c, 8, 0x46be500u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad1e0(Cpu *c) {
    FN_ENTER(0x40ad1e0ull);
L_40ad1e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad1f4ull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46be500u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad210(Cpu *c) {
    FN_ENTER(0x40ad210ull);
L_40ad210:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ad22cull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46be500u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40ad248ull; f_42c95fc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ad250ull; f_42c0e9c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40ad264(Cpu *c) {
    FN_ENTER(0x40ad264ull);
L_40ad264:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad278ull; f_42c95fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad288(Cpu *c) {
    FN_ENTER(0x40ad288ull);
L_40ad288:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad29cull; f_42c12cc(c);
    g_ld64_r(c, 8, 0x46be8b8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad2b8(Cpu *c) {
    FN_ENTER(0x40ad2b8ull);
L_40ad2b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    c->x[1] = 0x4571978ull;
    g_mov64(c, 0x102u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad2dcull; f_42c03cc(c);
    g_ld64_r(c, 8, 0x46be8b8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad2f8(Cpu *c) {
    FN_ENTER(0x40ad2f8ull);
L_40ad2f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad30cull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46be8b8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad328(Cpu *c) {
    FN_ENTER(0x40ad328ull);
L_40ad328:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ad344ull; f_42bca6c(c);
    g_ld64_r(c, 8, 0x46be8b8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40ad360ull; f_42c95fc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40ad368ull; f_42c0e9c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40ad37c(Cpu *c) {
    FN_ENTER(0x40ad37cull);
L_40ad37c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad390ull; f_42c95fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad3a0(Cpu *c) {
    FN_ENTER(0x40ad3a0ull);
L_40ad3a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc00u);
    c->x[8] = (uint32_t)(0x21u);
    g_stp64_d(c, 0x17d01u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x40ad3c8u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_40ad3d8(Cpu *c) {
    FN_ENTER(0x40ad3d8ull);
L_40ad3d8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc00u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40ad408u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ad414; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ad420;
L_40ad414:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40ad420:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40ad430(Cpu *c) {
    FN_ENTER(0x40ad430ull);
L_40ad430:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x40ad448u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ad454(Cpu *c) {
    FN_ENTER(0x40ad454ull);
L_40ad454:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x40ad46cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ad478(Cpu *c) {
    FN_ENTER(0x40ad478ull);
L_40ad478:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad48cull; f_42c0e9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40ad49c(Cpu *c) {
    FN_ENTER(0x40ad49cull);
L_40ad49c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad4b0ull; f_42c0e9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40ad4c0(Cpu *c) {
    FN_ENTER(0x40ad4c0ull);
L_40ad4c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad4d4ull; f_42c0e9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40ad4e4(Cpu *c) {
    FN_ENTER(0x40ad4e4ull);
L_40ad4e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40ad4f8ull; f_42c0e9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40ad508(Cpu *c) {
    FN_ENTER(0x40ad508ull);
L_40ad508:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x20275u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x20296u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0xe69u);
    g_st64_u(c, 0xe88u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2c0u);
    hle_memcpy(c);
    g_addi64(c, 0x58275u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0x58294u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_40ad5ec(Cpu *c) {
    FN_ENTER(0x40ad5ecull);
L_40ad5ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bf000u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x28u);
    c->x[1] = (uint64_t)(0x46cc000ull);
    g_st64_u(c, 0xe62u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0xb50021u);
    g_st64_u(c, 0x668u);
    hle_memcpy(c);
    g_addi64(c, 0x58260u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad650(Cpu *c) {
    FN_ENTER(0x40ad650ull);
L_40ad650:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x40ad674u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ad680; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ad68c;
L_40ad680:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40ad68c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad698(Cpu *c) {
    FN_ENTER(0x40ad698ull);
L_40ad698:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bf000u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint64_t)(0x46cc000ull);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0xb50021u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    hle_memcpy(c);
    g_addi64(c, 0x58260u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad6ec(Cpu *c) {
    FN_ENTER(0x40ad6ecull);
L_40ad6ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bf000u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20280u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x20275u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0xe88u);
    hle_memcpy(c);
    g_addi64(c, 0x58280u);
    g_addi64(c, 0x58274u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    c->x[1] = 0x46ccb50ull;
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x54fffu);
    g_st64_u(c, 0x67fu);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40ad790(Cpu *c) {
    FN_ENTER(0x40ad790ull);
L_40ad790:;
    g_ld64_r(c, 8, 0x46bf000u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_40ad7b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_40ad7b4:;
    return;
}
void f_40ad7b8(Cpu *c) {
    FN_ENTER(0x40ad7b8ull);
L_40ad7b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_40ad7ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ad7ecu);
L_40ad7ec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_40ad7fc(Cpu *c) {
    FN_ENTER(0x40ad7fcull);
L_40ad7fc:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x557efcu);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x67e8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x63e8u);
    g_ld64_u(c, 0xe97u);
    g_addi64(c, 0x20295u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x883e0u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0x58296u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    c->x[1] = 0x46ccb50ull;
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x553ffu);
    g_st64_u(c, 0x69fu);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x67e8u);
    g_ldst_s(c, 0x1580fa8u);
    g_ld64_u(c, 0x63e8u);
    g_ldst_s(c, 0x1500fa8u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x67e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x63e8u);
    g_ldst_s(c, 0x1581fa8u);
    g_ld64_u(c, 0xe74u);
    g_st64_u(c, 0xa68u);
    g_ldst_s(c, 0x1501fa8u);
    g_addi64(c, 0xb07a0u);
    g_addi64(c, 0x883e1u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_st64_u(c, 0x668u);
    g_st64_u(c, 0xe77u);
    g_addi64(c, 0x20275u);
    hle_memcpy(c);
    g_addi64(c, 0x883e0u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0xb07a1u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    g_addi64(c, 0xb07a0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    hle_memcpy(c);
    g_addi64(c, 0x58275u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0xb07a1u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    if (c->x[20] == 0) { goto L_40ad938; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40ad938u);
L_40ad938:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557efcu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_40ad954(Cpu *c) {
    FN_ENTER(0x40ad954ull);
L_40ad954:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1129u);
    g_addi64(c, 0x20001u);
    g_addi64(c, 0x58002u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40ad978u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40ad98c(Cpu *c) {
    FN_ENTER(0x40ad98cull);
L_40ad98c:;
    g_ld64_u(c, 0x1008u);
    g_ld64_u(c, 0x409u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_40ad9b0; }
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
L_40ad9b0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_40ad9b8(Cpu *c) {
    FN_ENTER(0x40ad9b8ull);
L_40ad9b8:;
    g_ld64_u(c, 0x1800u);
    return;
}
void f_40ad9c0(Cpu *c) {
    FN_ENTER(0x40ad9c0ull);
L_40ad9c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x38001u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ad9e0ull; f_42c6c2c(c);
    g_st8_u(c, 0x827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ad9f0(Cpu *c) {
    FN_ENTER(0x40ad9f0ull);
L_40ad9f0:;
    g_addi64(c, 0x58008u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(hle_memcpy(c));
}
void f_40ada04(Cpu *c) {
    FN_ENTER(0x40ada04ull);
L_40ada04:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    if (c->x[2] == 0) { goto L_40ada44; }
    g_ld64_u(c, 0xc00u);
    g_stp64_d(c, 0x17c62u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40ada38u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ada64; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ada78;
L_40ada44:;
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x40ada58u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ada6c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40ada78;
L_40ada64:;
    g_ldst_s(c, 0x1fc1ba8u);
    goto L_40ada70;
L_40ada6c:;
    g_ld32_u(c, 0x3e8u);
L_40ada70:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40ada78:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40ada88(Cpu *c) {
    FN_ENTER(0x40ada88ull);
L_40ada88:;
    g_addi64(c, 0x38000u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    TAIL_CALL(f_42c6c2c(c));
}
void f_40ada94(Cpu *c) {
    FN_ENTER(0x40ada94ull);
L_40ada94:;
    g_addi64(c, 0x58000u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    TAIL_CALL(hle_memcpy(c));
}
void f_40adaa0(Cpu *c) {
    FN_ENTER(0x40adaa0ull);
L_40adaa0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x2129u);
    g_addi64(c, 0x20001u);
    g_addi64(c, 0x58002u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40adac4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40adad0(Cpu *c) {
    FN_ENTER(0x40adad0ull);
L_40adad0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc08u);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x256bu);
    g_addi64(c, 0x20009u);
    g_addi64(c, 0x5800au);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x142u);
    rt_blr(c, 11, 0x40adb08u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_40adb18(Cpu *c) {
    FN_ENTER(0x40adb18ull);
L_40adb18:;
    c->x[8] = 0x46ccb50ull;
    g_st64_u(c, 0x11fu);
    g_stp64_d(c, 0xb23ffu);
    g_stp64_d(c, 0x723ffu);
    g_stp64_d(c, 0x323ffu);
    return;
}
void f_40adb34(Cpu *c) {
    FN_ENTER(0x40adb34ull);
L_40adb34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x2513u);
    if (c->x[19] == 0) { goto L_40adb70; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adb60u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adb70u);
L_40adb70:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adb80(Cpu *c) {
    FN_ENTER(0x40adb80ull);
L_40adb80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x4913u);
    if (c->x[19] == 0) { goto L_40adbbc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adbacu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adbbcu);
L_40adbbc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adbcc(Cpu *c) {
    FN_ENTER(0x40adbccull);
L_40adbcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x6d13u);
    if (c->x[19] == 0) { goto L_40adc08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adbf8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adc08u);
L_40adc08:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adc18(Cpu *c) {
    FN_ENTER(0x40adc18ull);
L_40adc18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x9113u);
    if (c->x[19] == 0) { goto L_40adc54; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adc44u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adc54u);
L_40adc54:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adc64(Cpu *c) {
    FN_ENTER(0x40adc64ull);
L_40adc64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0xb513u);
    if (c->x[19] == 0) { goto L_40adca0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adc90u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adca0u);
L_40adca0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adcb0(Cpu *c) {
    FN_ENTER(0x40adcb0ull);
L_40adcb0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0xd913u);
    if (c->x[19] == 0) { goto L_40adcec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adcdcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adcecu);
L_40adcec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adcfc(Cpu *c) {
    FN_ENTER(0x40adcfcull);
L_40adcfc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0xfd13u);
    if (c->x[19] == 0) { goto L_40add38; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40add28u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40add38u);
L_40add38:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40add48(Cpu *c) {
    FN_ENTER(0x40add48ull);
L_40add48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x14513u);
    if (c->x[19] == 0) { goto L_40add84; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40add74u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40add84u);
L_40add84:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40add94(Cpu *c) {
    FN_ENTER(0x40add94ull);
L_40add94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x16913u);
    if (c->x[19] == 0) { goto L_40addd0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40addc0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40addd0u);
L_40addd0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adde0(Cpu *c) {
    FN_ENTER(0x40adde0ull);
L_40adde0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x113u);
    if (c->x[19] == 0) { goto L_40ade1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ade0cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ade1cu);
L_40ade1c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ade2c(Cpu *c) {
    FN_ENTER(0x40ade2cull);
L_40ade2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x18d13u);
    if (c->x[19] == 0) { goto L_40ade68; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ade58u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ade68u);
L_40ade68:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ade78(Cpu *c) {
    FN_ENTER(0x40ade78ull);
L_40ade78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x12113u);
    if (c->x[19] == 0) { goto L_40adeb4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adea4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adeb4u);
L_40adeb4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adec4(Cpu *c) {
    FN_ENTER(0x40adec4ull);
L_40adec4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x1b113u);
    if (c->x[19] == 0) { goto L_40adf00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adef0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adf00u);
L_40adf00:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adf10(Cpu *c) {
    FN_ENTER(0x40adf10ull);
L_40adf10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x1d513u);
    if (c->x[19] == 0) { goto L_40adf4c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adf3cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adf4cu);
L_40adf4c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adf5c(Cpu *c) {
    FN_ENTER(0x40adf5cull);
L_40adf5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x1f913u);
    if (c->x[19] == 0) { goto L_40adf98; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adf88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adf98u);
L_40adf98:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adfa8(Cpu *c) {
    FN_ENTER(0x40adfa8ull);
L_40adfa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x21d13u);
    if (c->x[19] == 0) { goto L_40adfe4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adfd4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40adfe4u);
L_40adfe4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40adff4(Cpu *c) {
    FN_ENTER(0x40adff4ull);
L_40adff4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x24113u);
    if (c->x[19] == 0) { goto L_40ae030; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae020u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae030u);
L_40ae030:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ae040(Cpu *c) {
    FN_ENTER(0x40ae040ull);
L_40ae040:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x26513u);
    if (c->x[19] == 0) { goto L_40ae07c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae06cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae07cu);
L_40ae07c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ae08c(Cpu *c) {
    FN_ENTER(0x40ae08cull);
L_40ae08c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x113u);
    if (c->x[19] == 0) { goto L_40ae0c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae0b8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae0c8u);
L_40ae0c8:;
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ae0dc(Cpu *c) {
    FN_ENTER(0x40ae0dcull);
L_40ae0dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x4913u);
    if (c->x[19] == 0) { goto L_40ae118; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae108u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae118u);
L_40ae118:;
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ae12c(Cpu *c) {
    FN_ENTER(0x40ae12cull);
L_40ae12c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0xd913u);
    if (c->x[19] == 0) { goto L_40ae168; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae158u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae168u);
L_40ae168:;
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ae17c(Cpu *c) {
    FN_ENTER(0x40ae17cull);
L_40ae17c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bed98u);
    g_ld64_u(c, 0x14513u);
    if (c->x[19] == 0) { goto L_40ae1b8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae1a8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40ae1b8u);
L_40ae1b8:;
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_40ae1cc(Cpu *c) {
    FN_ENTER(0x40ae1ccull);
L_40ae1cc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x46bed98u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3202a0u);
    c->x[30] = 0x40ae1f4ull; f_42c54ec(c);
    g_ld32_u(c, 0x342a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ae2d8; }
    g_ld64_u(c, 0x1a6a9u);
    if (c->x[9] != 0) { goto L_40ae20c; }
    g_st64_u(c, 0x1aabfu);
    g_st64_u(c, 0x1a6bfu);
L_40ae20c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x342a8u);
L_40ae218:;
    g_addi64(c, 0x3202a0u);
    c->x[30] = 0x40ae220ull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40ae670; }
    g_addi64(c, 0x3682a0u);
    c->x[30] = 0x40ae230ull; f_42c54ec(c);
    g_ld32_u(c, 0x38aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ae318; }
    g_ld64_u(c, 0x1caa9u);
    if (c->x[9] != 0) { goto L_40ae248; }
    g_st64_u(c, 0x1cebfu);
    g_st64_u(c, 0x1cabfu);
L_40ae248:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x38aa8u);
L_40ae254:;
    g_addi64(c, 0x3682a0u);
    c->x[30] = 0x40ae25cull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40ae670; }
    g_addi64(c, 0x3b02a0u);
    c->x[30] = 0x40ae26cull; f_42c54ec(c);
    g_ld32_u(c, 0x3d2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ae358; }
    g_ld64_u(c, 0x1eea9u);
    if (c->x[9] != 0) { goto L_40ae284; }
    g_st64_u(c, 0x1f2bfu);
    g_st64_u(c, 0x1eebfu);
L_40ae284:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3d2a8u);
L_40ae290:;
    g_addi64(c, 0x3b02a0u);
    c->x[30] = 0x40ae298ull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40ae670; }
    g_addi64(c, 0x4882a0u);
    c->x[30] = 0x40ae2a8ull; f_42c54ec(c);
    g_ld32_u(c, 0x4aaa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ae398; }
    g_ld64_u(c, 0x25aa9u);
    if (c->x[9] != 0) { goto L_40ae2c8; }
    c->x[9] = 0x40affd8ull;
    g_st64_u(c, 0x25aa9u);
    g_st64_u(c, 0x25ebfu);
L_40ae2c8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4aaa8u);
    goto L_40ae484;
L_40ae2d8:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ae2f8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ae3e0; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae218; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae314u);
    __asm__ volatile("" ::: "memory"); goto L_40ae218;
L_40ae318:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ae338u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ae400; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae254; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae354u);
    __asm__ volatile("" ::: "memory"); goto L_40ae254;
L_40ae358:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ae378u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ae420; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae290; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae394u);
    __asm__ volatile("" ::: "memory"); goto L_40ae290;
L_40ae398:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ae3b8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40ae440; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40ae3d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae3d4u);
L_40ae3d4:;
    if (c->x[20] != 0) { goto L_40ae484; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_40ae464;
L_40ae3e0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x342a8u);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1aabfu);
    g_st64_u(c, 0x1a6bfu);
    g_st64_u(c, 0x18ea8u);
    __asm__ volatile("" ::: "memory"); goto L_40ae218;
L_40ae400:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x38aa8u);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1cebfu);
    g_st64_u(c, 0x1cabfu);
    g_st64_u(c, 0x1b2a8u);
    __asm__ volatile("" ::: "memory"); goto L_40ae254;
L_40ae420:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3d2a8u);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1f2bfu);
    g_st64_u(c, 0x1eebfu);
    g_st64_u(c, 0x1d6a8u);
    __asm__ volatile("" ::: "memory"); goto L_40ae290;
L_40ae440:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x1508u);
    g_ld64_u(c, 0x65421u);
    rt_blr(c, 8, 0x40ae458u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40ae670; }
    g_ld64_u(c, 0x7e8u);
L_40ae464:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4aaa9u);
    c->x[9] = 0x40affd8ull;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x242a8u);
    g_st64_u(c, 0x25ebfu);
    g_st64_u(c, 0x25aa9u);
L_40ae484:;
    g_addi64(c, 0x4882a0u);
    c->x[30] = 0x40ae48cull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40ae670; }
    g_addi64(c, 0x3f82a0u);
    c->x[30] = 0x40ae49cull; f_42c54ec(c);
    g_ld32_u(c, 0x41aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ae55c; }
    g_ld64_u(c, 0x212a9u);
    if (c->x[9] != 0) { goto L_40ae4b4; }
    g_st64_u(c, 0x216bfu);
    g_st64_u(c, 0x212bfu);
L_40ae4b4:;
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x41aa8u);
L_40ae4c0:;
    g_addi64(c, 0x3f82a0u);
    c->x[30] = 0x40ae4c8ull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40ae670; }
    g_addi64(c, 0x4402a0u);
    c->x[30] = 0x40ae4d8ull; f_42c54ec(c);
    g_ld32_u(c, 0x462a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ae59c; }
    g_ld64_u(c, 0x236a9u);
    if (c->x[9] != 0) { goto L_40ae4f0; }
    g_st64_u(c, 0x23abfu);
    g_st64_u(c, 0x236bfu);
L_40ae4f0:;
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x462a8u);
L_40ae4fc:;
    g_addi64(c, 0x4402a0u);
    c->x[30] = 0x40ae504ull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40ae670; }
    g_addi64(c, 0x4d02a0u);
    c->x[30] = 0x40ae514ull; f_42c54ec(c);
    g_ld32_u(c, 0x4f2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ae5dc; }
    g_ld64_u(c, 0x27ea9u);
    if (c->x[9] != 0) { goto L_40ae52c; }
    g_st64_u(c, 0x282bfu);
    g_st64_u(c, 0x27ebfu);
L_40ae52c:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4f2a8u);
L_40ae538:;
    g_addi64(c, 0x4d02a0u);
    c->x[30] = 0x40ae540ull; f_42bd2ec(c);
    g_st32_u(c, 0x1bf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40ae670; }
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40ae55c:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ae57cu);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_40ae61c; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae4c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae598u);
    __asm__ volatile("" ::: "memory"); goto L_40ae4c0;
L_40ae59c:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ae5bcu);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_40ae638; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae4fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae5d8u);
    __asm__ volatile("" ::: "memory"); goto L_40ae4fc;
L_40ae5dc:;
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40ae5fcu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40ae654; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae538; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae618u);
    __asm__ volatile("" ::: "memory"); goto L_40ae538;
L_40ae61c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x41aa8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1faa8u);
    g_st64_u(c, 0x216bfu);
    g_st64_u(c, 0x212bfu);
    __asm__ volatile("" ::: "memory"); goto L_40ae4c0;
L_40ae638:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x462a8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x21ea8u);
    g_st64_u(c, 0x23abfu);
    g_st64_u(c, 0x236bfu);
    __asm__ volatile("" ::: "memory"); goto L_40ae4fc;
L_40ae654:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4f2a8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x266a8u);
    g_st64_u(c, 0x282bfu);
    g_st64_u(c, 0x27ebfu);
    __asm__ volatile("" ::: "memory"); goto L_40ae538;
L_40ae670:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40ae690ull; f_42c0c6c(c);
    TAIL_CALL(f_40ae690(c));
}
void f_40ae690(Cpu *c) {
    FN_ENTER(0x40ae690ull);
L_40ae690:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x46bed98u);
    g_addi64(c, 0x4d0293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae6b0ull; f_42c54ec(c);
    g_ld32_u(c, 0x4f288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x4f288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ae6ec; }
    g_ld64_u(c, 0x26680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae6d0u);
    g_ld64_u(c, 0x27e88u);
    g_st64_u(c, 0x2669fu);
    if (c->x[8] == 0) { goto L_40ae6e4; }
    g_ld64_u(c, 0x28280u);
    rt_blr(c, 8, 0x40ae6e4u);
L_40ae6e4:;
    g_st64_u(c, 0x2829fu);
    g_st64_u(c, 0x27e9fu);
L_40ae6ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae6f4ull; f_42bd2ec(c);
    g_addi64(c, 0x488293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae700ull; f_42c54ec(c);
    g_ld32_u(c, 0x4aa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x4aa88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ae73c; }
    g_ld64_u(c, 0x24280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae720u);
    g_ld64_u(c, 0x25a88u);
    g_st64_u(c, 0x2429fu);
    if (c->x[8] == 0) { goto L_40ae734; }
    g_ld64_u(c, 0x25e80u);
    rt_blr(c, 8, 0x40ae734u);
L_40ae734:;
    g_st64_u(c, 0x25e9fu);
    g_st64_u(c, 0x25a9fu);
L_40ae73c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae744ull; f_42bd2ec(c);
    g_addi64(c, 0x440293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae750ull; f_42c54ec(c);
    g_ld32_u(c, 0x46288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x46288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ae78c; }
    g_ld64_u(c, 0x21e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae770u);
    g_ld64_u(c, 0x23688u);
    g_st64_u(c, 0x21e9fu);
    if (c->x[8] == 0) { goto L_40ae784; }
    g_ld64_u(c, 0x23a80u);
    rt_blr(c, 8, 0x40ae784u);
L_40ae784:;
    g_st64_u(c, 0x23a9fu);
    g_st64_u(c, 0x2369fu);
L_40ae78c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae794ull; f_42bd2ec(c);
    g_addi64(c, 0x3f8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae7a0ull; f_42c54ec(c);
    g_ld32_u(c, 0x41a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x41a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ae7dc; }
    g_ld64_u(c, 0x1fa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae7c0u);
    g_ld64_u(c, 0x21288u);
    g_st64_u(c, 0x1fa9fu);
    if (c->x[8] == 0) { goto L_40ae7d4; }
    g_ld64_u(c, 0x21680u);
    rt_blr(c, 8, 0x40ae7d4u);
L_40ae7d4:;
    g_st64_u(c, 0x2169fu);
    g_st64_u(c, 0x2129fu);
L_40ae7dc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae7e4ull; f_42bd2ec(c);
    g_addi64(c, 0x3b0293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae7f0ull; f_42c54ec(c);
    g_ld32_u(c, 0x3d288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x3d288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ae82c; }
    g_ld64_u(c, 0x1d680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae810u);
    g_ld64_u(c, 0x1ee88u);
    g_st64_u(c, 0x1d69fu);
    if (c->x[8] == 0) { goto L_40ae824; }
    g_ld64_u(c, 0x1f280u);
    rt_blr(c, 8, 0x40ae824u);
L_40ae824:;
    g_st64_u(c, 0x1f29fu);
    g_st64_u(c, 0x1ee9fu);
L_40ae82c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae834ull; f_42bd2ec(c);
    g_addi64(c, 0x368293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae840ull; f_42c54ec(c);
    g_ld32_u(c, 0x38a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x38a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ae87c; }
    g_ld64_u(c, 0x1b280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae860u);
    g_ld64_u(c, 0x1ca88u);
    g_st64_u(c, 0x1b29fu);
    if (c->x[8] == 0) { goto L_40ae874; }
    g_ld64_u(c, 0x1ce80u);
    rt_blr(c, 8, 0x40ae874u);
L_40ae874:;
    g_st64_u(c, 0x1ce9fu);
    g_st64_u(c, 0x1ca9fu);
L_40ae87c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae884ull; f_42bd2ec(c);
    g_addi64(c, 0x320293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40ae890ull; f_42c54ec(c);
    g_ld32_u(c, 0x34288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x34288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40ae8cc; }
    g_ld64_u(c, 0x18e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40ae8b0u);
    g_ld64_u(c, 0x1a688u);
    g_st64_u(c, 0x18e9fu);
    if (c->x[8] == 0) { goto L_40ae8c4; }
    g_ld64_u(c, 0x1aa80u);
    rt_blr(c, 8, 0x40ae8c4u);
L_40ae8c4:;
    g_st64_u(c, 0x1aa9fu);
    g_st64_u(c, 0x1a69fu);
L_40ae8cc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40ae8dc(Cpu *c) {
    FN_ENTER(0x40ae8dcull);
L_40ae8dc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint64_t)(0x4693000ull);
    c->x[20] = (uint64_t)(0x4692000ull);
    c->x[8] = (uint64_t)(0x4571000ull);
    g_addi64(c, 0xdd0273u);
    g_addi64(c, 0x280294u);
    g_st64_u(c, 0xfffu);
    g_addi64(c, 0xaad108u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x37d14u);
    c->x[30] = 0x40ae91cull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_40aea84; }
    g_ld64_u(c, 0x1a69u);
    if (c->x[9] != 0) { goto L_40ae938; }
    g_ld64_r(c, 9, 0x46bf1f0u);
    g_stp64_d(c, 0xd4e89u);
L_40ae938:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a68u);
L_40ae944:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40ae94cull; f_42bd2ec(c);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_40aec94; }
    g_ld64_r(c, 21, 0x46bed98u);
    g_addi64(c, 0x982a0u);
    c->x[30] = 0x40ae964ull; f_42c54ec(c);
    g_ld32_u(c, 0xbaa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40aeab4; }
    g_ld64_u(c, 0x62a9u);
    if (c->x[9] != 0) { goto L_40ae978; }
    g_stp64_d(c, 0x3157ffu);
L_40ae978:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xbaa8u);
L_40ae984:;
    g_addi64(c, 0x982a0u);
    c->x[30] = 0x40ae98cull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40aec94; }
    g_addi64(c, 0xe02a0u);
    c->x[30] = 0x40ae99cull; f_42c54ec(c);
    g_ld32_u(c, 0x102a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40aeb4c; }
    g_ld64_u(c, 0x86a9u);
    if (c->x[9] != 0) { goto L_40ae9b0; }
    g_stp64_d(c, 0x4357ffu);
L_40ae9b0:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x102a8u);
L_40ae9bc:;
    g_addi64(c, 0xe02a0u);
    c->x[30] = 0x40ae9c4ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40aec94; }
    g_addi64(c, 0x1282a0u);
    c->x[30] = 0x40ae9d4ull; f_42c54ec(c);
    g_ld32_u(c, 0x14aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40aeb8c; }
    g_ld64_u(c, 0xaaa9u);
    if (c->x[9] != 0) { goto L_40ae9e8; }
    g_stp64_d(c, 0x5557ffu);
L_40ae9e8:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x14aa8u);
L_40ae9f4:;
    g_addi64(c, 0x1282a0u);
    c->x[30] = 0x40ae9fcull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40aec94; }
    g_addi64(c, 0x1702a0u);
    c->x[30] = 0x40aea0cull; f_42c54ec(c);
    g_ld32_u(c, 0x192a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40aebcc; }
    g_ld64_u(c, 0xcea9u);
    if (c->x[9] != 0) { goto L_40aea20; }
    g_stp64_d(c, 0x6757ffu);
L_40aea20:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x192a8u);
L_40aea2c:;
    g_addi64(c, 0x1702a0u);
    c->x[30] = 0x40aea34ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40aec94; }
    g_ld64_u(c, 0x4ab3u);
    if (c->x[19] == 0) { goto L_40aea64; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40aea54u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40aea64u);
L_40aea64:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aea6cull; f_42c5d7c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_40aea84:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40aea94ull; f_42c3cfc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40aec0c; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae944; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aeab0u);
    __asm__ volatile("" ::: "memory"); goto L_40ae944;
L_40aeab4:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[19] = (uint32_t)(0x980000u);
    c->x[22] = (uint64_t)(0x4693000ull);
    g_addi64(c, 0x203f7u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x9280u);
    g_st64_u(c, 0x13ffu);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x9680u);
    goto L_40aeadc;
L_40aead4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aeadcull; f_42bfd7c(c);
L_40aeadc:;
    g_ld64_u(c, 0x6ead4u);
    c->x[30] = 0x40aeae4ull; f_42cd72c(c);
    g_st32_u(c, 0x2be0u);
    g_st8_u(c, 0xb3ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7f7u);
    rt_blr(c, 8, 0x40aeb0cu);
    g_ld8_u(c, 0xb3e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40aeb20; }
    g_ld32_u(c, 0x2be0u);
    c->x[30] = 0x40aeb20ull; f_42cae8c(c);
L_40aeb20:;
    c->x[8] = (uint64_t)(c->x[20] & 0x3fffffull);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40aead4; }
    if ((uint32_t)c->x[20] == 0) { goto L_40aec30; }
    g_ld64_u(c, 0x13e0u);
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae984; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aeb48u);
    __asm__ volatile("" ::: "memory"); goto L_40ae984;
L_40aeb4c:;
    g_ld64_u(c, 0x4aa0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40aeb6cu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40aec4c; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae9bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aeb88u);
    __asm__ volatile("" ::: "memory"); goto L_40ae9bc;
L_40aeb8c:;
    g_ld64_u(c, 0x4aa0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40aebacu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40aec64; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40ae9f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aebc8u);
    __asm__ volatile("" ::: "memory"); goto L_40ae9f4;
L_40aebcc:;
    g_ld64_u(c, 0x4aa0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40aebecu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40aec7c; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40aea2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aec08u);
    __asm__ volatile("" ::: "memory"); goto L_40aea2c;
L_40aec0c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a68u);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0xf929u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xd4e89u);
    __asm__ volatile("" ::: "memory"); goto L_40ae944;
L_40aec30:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbaa8u);
    g_ld64_u(c, 0x13e8u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x4aa8u);
    g_stp64_d(c, 0x3157ffu);
    __asm__ volatile("" ::: "memory"); goto L_40ae984;
L_40aec4c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x102a8u);
    g_ld64_u(c, 0x17e8u);
    g_stp64_d(c, 0x4357ffu);
    g_st64_u(c, 0x6ea8u);
    __asm__ volatile("" ::: "memory"); goto L_40ae9bc;
L_40aec64:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x14aa8u);
    g_ld64_u(c, 0x17e8u);
    g_stp64_d(c, 0x5557ffu);
    g_st64_u(c, 0x92a8u);
    __asm__ volatile("" ::: "memory"); goto L_40ae9f4;
L_40aec7c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x192a8u);
    g_ld64_u(c, 0x17e8u);
    g_stp64_d(c, 0x6757ffu);
    g_st64_u(c, 0xb6a8u);
    __asm__ volatile("" ::: "memory"); goto L_40aea2c;
L_40aec94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40aecb4ull; f_42c0c6c(c);
    TAIL_CALL(f_40aecb4(c));
}
void f_40aecb4(Cpu *c) {
    FN_ENTER(0x40aecb4ull);
L_40aecb4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x40aecc4ull; f_42ca27c(c);
    g_ld64_r(c, 20, 0x46bed98u);
    g_addi64(c, 0x170293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aecd8ull; f_42c54ec(c);
    g_ld32_u(c, 0x19288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x19288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aed10; }
    g_ld64_u(c, 0xb680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aecf8u);
    g_ld64_u(c, 0xce88u);
    g_st64_u(c, 0xb69fu);
    if (c->x[8] == 0) { goto L_40aed0c; }
    g_ld64_u(c, 0xd280u);
    rt_blr(c, 8, 0x40aed0cu);
L_40aed0c:;
    g_stp64_d(c, 0x6753ffu);
L_40aed10:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aed18ull; f_42bd2ec(c);
    g_addi64(c, 0x128293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aed24ull; f_42c54ec(c);
    g_ld32_u(c, 0x14a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x14a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aed5c; }
    g_ld64_u(c, 0x9280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aed44u);
    g_ld64_u(c, 0xaa88u);
    g_st64_u(c, 0x929fu);
    if (c->x[8] == 0) { goto L_40aed58; }
    g_ld64_u(c, 0xae80u);
    rt_blr(c, 8, 0x40aed58u);
L_40aed58:;
    g_stp64_d(c, 0x5553ffu);
L_40aed5c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aed64ull; f_42bd2ec(c);
    g_addi64(c, 0xe0293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aed70ull; f_42c54ec(c);
    g_ld32_u(c, 0x10288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x10288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aeda8; }
    g_ld64_u(c, 0x6e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aed90u);
    g_ld64_u(c, 0x8688u);
    g_st64_u(c, 0x6e9fu);
    if (c->x[8] == 0) { goto L_40aeda4; }
    g_ld64_u(c, 0x8a80u);
    rt_blr(c, 8, 0x40aeda4u);
L_40aeda4:;
    g_stp64_d(c, 0x4353ffu);
L_40aeda8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aedb0ull; f_42bd2ec(c);
    g_addi64(c, 0x98293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aedbcull; f_42c54ec(c);
    g_ld32_u(c, 0xba88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xba88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aedf4; }
    g_ld64_u(c, 0x4a80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aeddcu);
    g_ld64_u(c, 0x6288u);
    g_st64_u(c, 0x4a9fu);
    if (c->x[8] == 0) { goto L_40aedf0; }
    g_ld64_u(c, 0x6680u);
    rt_blr(c, 8, 0x40aedf0u);
L_40aedf0:;
    g_stp64_d(c, 0x3153ffu);
L_40aedf4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aedfcull; f_42bd2ec(c);
    c->x[20] = 0x4693dd0ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aee10ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aee48; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aee30u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40aee44; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40aee44u);
L_40aee44:;
    g_stp64_d(c, 0xd53ffu);
L_40aee48:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40aee58(Cpu *c) {
    FN_ENTER(0x40aee58ull);
L_40aee58:;
    c->x[8] = (uint64_t)(0x46cc000ull);
    g_st64_u(c, 0x5c900u);
    return;
}
void f_40aee64(Cpu *c) {
    FN_ENTER(0x40aee64ull);
L_40aee64:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x4693000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6e900u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40aeea4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40aef88; }
    g_ld64_u(c, 0x3f4u);
    if (c->x[20] == 0) { goto L_40aeec4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40aeec4u);
L_40aeec4:;
    g_ld64_r(c, 22, 0x46bed98u);
    g_addi64(c, 0x3202d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40aeed8ull; f_42c54ec(c);
    g_ld32_u(c, 0x342c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aeee8; }
    g_st64_u(c, 0x18ed4u);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40aeee8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x342c8u);
    c->x[30] = 0x40aeef8ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_40aef0c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x40aef0cu);
L_40aef0c:;
    rt_blr(c, 19, 0x40aef10u);
    g_addi64(c, 0x3202d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aef1cull; f_42c54ec(c);
    g_ld32_u(c, 0x342c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x342c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aef58; }
    g_ld64_u(c, 0x18ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aef3cu);
    g_ld64_u(c, 0x1a6c8u);
    g_st64_u(c, 0x18edfu);
    if (c->x[8] == 0) { goto L_40aef50; }
    g_ld64_u(c, 0x1aac0u);
    rt_blr(c, 8, 0x40aef50u);
L_40aef50:;
    g_st64_u(c, 0x1aadfu);
    g_st64_u(c, 0x1a6dfu);
L_40aef58:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aef60ull; f_42bd2ec(c);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40aef74; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aef74u);
L_40aef74:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40aef88:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40aefa8ull; f_42c0c6c(c);
    TAIL_CALL(f_40aefa8(c));
}
void f_40aefa8(Cpu *c) {
    FN_ENTER(0x40aefa8ull);
L_40aefa8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint64_t)(0x4693000ull);
    c->x[20] = (uint64_t)(0x4692000ull);
    c->x[8] = (uint64_t)(0x4571000ull);
    g_addi64(c, 0xdd0273u);
    g_addi64(c, 0x280294u);
    g_st64_u(c, 0xbffu);
    g_addi64(c, 0xaad108u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x17d14u);
    c->x[30] = 0x40aefecull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af058; }
    g_ld64_u(c, 0x1a69u);
    if (c->x[9] != 0) { goto L_40af008; }
    g_ld64_r(c, 9, 0x46bf1f0u);
    g_stp64_d(c, 0xd4e89u);
L_40af008:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a68u);
L_40af014:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40af01cull; f_42bd2ec(c);
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_40af380; }
    g_ld64_r(c, 21, 0x46bed98u);
    g_addi64(c, 0x1b82a0u);
    c->x[30] = 0x40af034ull; f_42c54ec(c);
    g_ld32_u(c, 0x1daa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af088; }
    g_ld64_u(c, 0xf2a9u);
    if (c->x[9] != 0) { goto L_40af048; }
    g_stp64_d(c, 0x7957ffu);
L_40af048:;
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1daa8u);
    goto L_40af1d0;
L_40af058:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40af068ull; f_42c3cfc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40af324; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af014; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af084u);
    __asm__ volatile("" ::: "memory"); goto L_40af014;
L_40af088:;
    g_st64_u(c, 0xfffu);
    c->x[0] = rt_ticks();
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x3b9a0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xca00u);
    c->x[30] = 0x40af0a0ull; f_42c8b6c(c);
    c->x[24] = (uint64_t)(c->x[0] + c->x[19]);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[19] = (uint32_t)(0x980000u);
    c->x[22] = (uint64_t)(0x4693000ull);
    g_addi64(c, 0x183f9u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x9280u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x9680u);
    goto L_40af0c8;
L_40af0c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af0c8ull; f_42bfd7c(c);
L_40af0c8:;
    g_ld64_u(c, 0x6ead4u);
    c->x[30] = 0x40af0d0ull; f_42cd72c(c);
    g_st32_u(c, 0x2be0u);
    g_st8_u(c, 0xb3ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3f9u);
    rt_blr(c, 8, 0x40af0f8u);
    g_ld8_u(c, 0xb3e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af10c; }
    g_ld32_u(c, 0x2be0u);
    c->x[30] = 0x40af10cull; f_42cae8c(c);
L_40af10c:;
    if ((uint32_t)c->x[20] == 0) { goto L_40af1b8; }
    c->x[8] = (uint64_t)(c->x[20] & 0x3fffffull);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_40af19c; }
    c->x[0] = rt_ticks();
    g_addsub_rs(c, 0x1e01fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40af0c0; }
    g_ld64_r(c, 8, 0x46ccb90u);
    if (c->x[8] == 0) { goto L_40af3a0; }
    rt_blr(c, 8, 0x40af138u);
    g_addi64(c, 0x183f8u);
    goto L_40af148;
L_40af140:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af148ull; f_42bfd7c(c);
L_40af148:;
    g_ld64_u(c, 0x6ead4u);
    c->x[30] = 0x40af150ull; f_42cd72c(c);
    g_st32_u(c, 0x2be0u);
    g_st8_u(c, 0xb3ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3f8u);
    rt_blr(c, 8, 0x40af178u);
    g_ld8_u(c, 0xb3e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af18c; }
    g_ld32_u(c, 0x2be0u);
    c->x[30] = 0x40af18cull; f_42cae8c(c);
L_40af18c:;
    if ((uint32_t)c->x[20] == 0) { goto L_40af1b8; }
    c->x[8] = (uint64_t)(c->x[20] & 0x3fffffull);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40af140; }
L_40af19c:;
    if ((uint32_t)c->x[20] == 0) { goto L_40af1b8; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40af1d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af1b4u);
    goto L_40af1d0;
L_40af1b8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1daa8u);
    g_ld64_u(c, 0xfe8u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xdaa8u);
    g_stp64_d(c, 0x7957ffu);
L_40af1d0:;
    g_addi64(c, 0x1b82a0u);
    c->x[30] = 0x40af1d8ull; f_42bd2ec(c);
    g_st32_u(c, 0x3f4u);
    if ((uint32_t)c->x[20] != 0) { goto L_40af380; }
    g_addi64(c, 0x2002a0u);
    c->x[30] = 0x40af1e8ull; f_42c54ec(c);
    g_ld32_u(c, 0x222a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af2a4; }
    g_ld64_u(c, 0x116a9u);
    if (c->x[9] != 0) { goto L_40af200; }
    g_st64_u(c, 0x11abfu);
    g_st64_u(c, 0x116bfu);
L_40af200:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x222a8u);
L_40af20c:;
    g_addi64(c, 0x2002a0u);
    c->x[30] = 0x40af214ull; f_42bd2ec(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40af380; }
    g_addi64(c, 0x2482a0u);
    c->x[30] = 0x40af224ull; f_42c54ec(c);
    g_ld32_u(c, 0x26aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af2e4; }
    g_ld64_u(c, 0x13aa9u);
    if (c->x[9] != 0) { goto L_40af23c; }
    g_st64_u(c, 0x13ebfu);
    g_st64_u(c, 0x13abfu);
L_40af23c:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x26aa8u);
L_40af248:;
    g_addi64(c, 0x2482a0u);
    c->x[30] = 0x40af250ull; f_42bd2ec(c);
    g_st32_u(c, 0x3f3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40af380; }
    g_ld64_u(c, 0xdab3u);
    if (c->x[19] == 0) { goto L_40af280; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40af270u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40af280u);
L_40af280:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af288ull; f_42c5d7c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_40af2a4:;
    g_ld64_u(c, 0xdaa0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40af2c4u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40af348; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af20c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af2e0u);
    __asm__ volatile("" ::: "memory"); goto L_40af20c;
L_40af2e4:;
    g_ld64_u(c, 0xdaa0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40af304u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40af364; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af248; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af320u);
    __asm__ volatile("" ::: "memory"); goto L_40af248;
L_40af324:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a68u);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0xf929u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xd4e89u);
    __asm__ volatile("" ::: "memory"); goto L_40af014;
L_40af348:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x222a8u);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0xfea8u);
    g_st64_u(c, 0x11abfu);
    g_st64_u(c, 0x116bfu);
    __asm__ volatile("" ::: "memory"); goto L_40af20c;
L_40af364:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x26aa8u);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0x122a8u);
    g_st64_u(c, 0x13ebfu);
    g_st64_u(c, 0x13abfu);
    __asm__ volatile("" ::: "memory"); goto L_40af248;
L_40af380:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40af3a0ull; f_42c0c6c(c);
L_40af3a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40af3b8ull; f_42c293c(c);
    TAIL_CALL(f_40af3b8(c));
}
void f_40af3b8(Cpu *c) {
    FN_ENTER(0x40af3b8ull);
L_40af3b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x40af3c8ull; f_42ca27c(c);
    g_ld64_r(c, 20, 0x46bed98u);
    g_addi64(c, 0x248293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af3dcull; f_42c54ec(c);
    g_ld32_u(c, 0x26a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x26a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40af418; }
    g_ld64_u(c, 0x12280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af3fcu);
    g_ld64_u(c, 0x13a88u);
    g_st64_u(c, 0x1229fu);
    if (c->x[8] == 0) { goto L_40af410; }
    g_ld64_u(c, 0x13e80u);
    rt_blr(c, 8, 0x40af410u);
L_40af410:;
    g_st64_u(c, 0x13e9fu);
    g_st64_u(c, 0x13a9fu);
L_40af418:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af420ull; f_42bd2ec(c);
    g_addi64(c, 0x200293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af42cull; f_42c54ec(c);
    g_ld32_u(c, 0x22288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x22288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40af468; }
    g_ld64_u(c, 0xfe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af44cu);
    g_ld64_u(c, 0x11688u);
    g_st64_u(c, 0xfe9fu);
    if (c->x[8] == 0) { goto L_40af460; }
    g_ld64_u(c, 0x11a80u);
    rt_blr(c, 8, 0x40af460u);
L_40af460:;
    g_st64_u(c, 0x11a9fu);
    g_st64_u(c, 0x1169fu);
L_40af468:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af470ull; f_42bd2ec(c);
    g_addi64(c, 0x1b8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af47cull; f_42c54ec(c);
    g_ld32_u(c, 0x1da88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x1da88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40af4b4; }
    g_ld64_u(c, 0xda80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af49cu);
    g_ld64_u(c, 0xf288u);
    g_st64_u(c, 0xda9fu);
    if (c->x[8] == 0) { goto L_40af4b0; }
    g_ld64_u(c, 0xf680u);
    rt_blr(c, 8, 0x40af4b0u);
L_40af4b0:;
    g_stp64_d(c, 0x7953ffu);
L_40af4b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af4bcull; f_42bd2ec(c);
    c->x[20] = 0x4693dd0ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af4d0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40af508; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af4f0u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40af504; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40af504u);
L_40af504:;
    g_stp64_d(c, 0xd53ffu);
L_40af508:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40af518(Cpu *c) {
    FN_ENTER(0x40af518ull);
L_40af518:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = (uint64_t)(0x4693000ull);
    c->x[21] = (uint64_t)(0x4692000ull);
    c->x[8] = (uint64_t)(0x4571000ull);
    g_addi64(c, 0xdd0294u);
    g_addi64(c, 0x2802b5u);
    g_st64_u(c, 0xfffu);
    g_addi64(c, 0xaad108u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x40af558ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af658; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] != 0) { goto L_40af574; }
    g_ld64_r(c, 9, 0x46bf1f0u);
    g_stp64_d(c, 0xd52a9u);
L_40af574:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a88u);
L_40af580:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40af588ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40af7b4; }
    g_ld64_r(c, 21, 0x46bed98u);
    g_addi64(c, 0x2902a0u);
    c->x[30] = 0x40af5a0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af688; }
    g_ld64_u(c, 0x15ea9u);
    if (c->x[9] != 0) { goto L_40af5b8; }
    g_st64_u(c, 0x162bfu);
    g_st64_u(c, 0x15ebfu);
L_40af5b8:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2b2a8u);
L_40af5c4:;
    g_addi64(c, 0x2902a0u);
    c->x[30] = 0x40af5ccull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40af7b4; }
    g_addi64(c, 0x2d82a0u);
    c->x[30] = 0x40af5dcull; f_42c54ec(c);
    g_ld32_u(c, 0x2faa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af71c; }
    g_ld64_u(c, 0x182a9u);
    if (c->x[9] != 0) { goto L_40af5f4; }
    g_st64_u(c, 0x186bfu);
    g_st64_u(c, 0x182bfu);
L_40af5f4:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2faa8u);
L_40af600:;
    g_addi64(c, 0x2d82a0u);
    c->x[30] = 0x40af608ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40af7b4; }
    g_ld64_u(c, 0x146b3u);
    if (c->x[19] == 0) { goto L_40af638; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40af628u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40af638u);
L_40af638:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af640ull; f_42c5d7c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_40af658:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40af668ull; f_42c3cfc(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40af75c; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af580; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af684u);
    __asm__ volatile("" ::: "memory"); goto L_40af580;
L_40af688:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0x980000u);
    c->x[22] = (uint64_t)(0x4693000ull);
    g_addi64(c, 0x203f7u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x9280u);
    g_st64_u(c, 0x13ffu);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x9680u);
    goto L_40af6b0;
L_40af6a8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40af6b0ull; f_42bfd7c(c);
L_40af6b0:;
    g_ld64_u(c, 0x6ead3u);
    c->x[30] = 0x40af6b8ull; f_42cd72c(c);
    g_st32_u(c, 0x2be0u);
    g_st8_u(c, 0xb3ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7f7u);
    rt_blr(c, 8, 0x40af6e0u);
    g_ld8_u(c, 0xb3e8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_40af6f4; }
    g_ld32_u(c, 0x2be0u);
    c->x[30] = 0x40af6f4ull; f_42cae8c(c);
L_40af6f4:;
    c->x[8] = (uint64_t)(c->x[19] & 0x3fffffull);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40af6a8; }
    if ((uint32_t)c->x[19] == 0) { goto L_40af77c; }
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af5c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af718u);
    __asm__ volatile("" ::: "memory"); goto L_40af5c4;
L_40af71c:;
    g_ld64_u(c, 0x146a0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40af73cu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40af798; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af600; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af758u);
    __asm__ volatile("" ::: "memory"); goto L_40af600;
L_40af75c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0xf929u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0xd52a9u);
    __asm__ volatile("" ::: "memory"); goto L_40af580;
L_40af77c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2b2a8u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x146a8u);
    g_st64_u(c, 0x162bfu);
    g_st64_u(c, 0x15ebfu);
    __asm__ volatile("" ::: "memory"); goto L_40af5c4;
L_40af798:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2faa8u);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0x16aa8u);
    g_st64_u(c, 0x186bfu);
    g_st64_u(c, 0x182bfu);
    __asm__ volatile("" ::: "memory"); goto L_40af600;
L_40af7b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40af7d4ull; f_42c0c6c(c);
    TAIL_CALL(f_40af7d4(c));
}
void f_40af7d4(Cpu *c) {
    FN_ENTER(0x40af7d4ull);
L_40af7d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x40af7e4ull; f_42ca27c(c);
    g_ld64_r(c, 20, 0x46bed98u);
    g_addi64(c, 0x2d8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af7f8ull; f_42c54ec(c);
    g_ld32_u(c, 0x2fa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2fa88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40af834; }
    g_ld64_u(c, 0x16a80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af818u);
    g_ld64_u(c, 0x18288u);
    g_st64_u(c, 0x16a9fu);
    if (c->x[8] == 0) { goto L_40af82c; }
    g_ld64_u(c, 0x18680u);
    rt_blr(c, 8, 0x40af82cu);
L_40af82c:;
    g_st64_u(c, 0x1869fu);
    g_st64_u(c, 0x1829fu);
L_40af834:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af83cull; f_42bd2ec(c);
    g_addi64(c, 0x290293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af848ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40af884; }
    g_ld64_u(c, 0x14680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af868u);
    g_ld64_u(c, 0x15e88u);
    g_st64_u(c, 0x1469fu);
    if (c->x[8] == 0) { goto L_40af87c; }
    g_ld64_u(c, 0x16280u);
    rt_blr(c, 8, 0x40af87cu);
L_40af87c:;
    g_st64_u(c, 0x1629fu);
    g_st64_u(c, 0x15e9fu);
L_40af884:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af88cull; f_42bd2ec(c);
    c->x[20] = 0x4693dd0ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af8a0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40af8d8; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40af8c0u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40af8d4; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40af8d4u);
L_40af8d4:;
    g_stp64_d(c, 0xd53ffu);
L_40af8d8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40af8e8(Cpu *c) {
    FN_ENTER(0x40af8e8ull);
L_40af8e8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint64_t)(0x4693000ull);
    c->x[20] = (uint64_t)(0x4692000ull);
    c->x[8] = (uint64_t)(0x4571000ull);
    g_addi64(c, 0xe18273u);
    g_addi64(c, 0x280294u);
    g_st64_u(c, 0xfffu);
    g_addi64(c, 0xab6108u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x37d14u);
    c->x[30] = 0x40af928ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afa18; }
    g_ld64_u(c, 0x1a69u);
    if (c->x[9] != 0) { goto L_40af944; }
    g_ld64_r(c, 9, 0x46be9b8u);
    g_stp64_d(c, 0xd4e89u);
L_40af944:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a68u);
L_40af94c:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40af954ull; f_42bd2ec(c);
L_40af954:;
    g_ld64_r(c, 21, 0x46bed98u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x40af964ull; f_42c54ec(c);
    g_ld32_u(c, 0x2aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afa58; }
    g_ld64_u(c, 0x1aa9u);
    if (c->x[9] != 0) { goto L_40af978; }
    g_stp64_d(c, 0xd57ffu);
L_40af978:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2aa8u);
L_40af984:;
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x40af98cull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40afb7c; }
    g_addi64(c, 0x502a0u);
    c->x[30] = 0x40af99cull; f_42c54ec(c);
    g_ld32_u(c, 0x72a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afaec; }
    g_ld64_u(c, 0x3ea9u);
    if (c->x[9] != 0) { goto L_40af9b0; }
    g_stp64_d(c, 0x1f57ffu);
L_40af9b0:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x72a8u);
L_40af9bc:;
    g_addi64(c, 0x502a0u);
    c->x[30] = 0x40af9c4ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40afb7c; }
    g_ld64_u(c, 0x2b3u);
    if (c->x[19] == 0) { goto L_40af9f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40af9e4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40af9f4u);
L_40af9f4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40af9fcull; f_42c5d7c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40afa00:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_40afa18:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40afa28ull; f_42cb76c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40afb2c; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_40afa44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afa44u);
L_40afa44:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40afa4cull; f_42bd2ec(c);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af954; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_40afa00;
L_40afa58:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0x980000u);
    c->x[22] = (uint64_t)(0x4693000ull);
    g_addi64(c, 0x203f7u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x9280u);
    g_st64_u(c, 0x13ffu);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x9680u);
    goto L_40afa80;
L_40afa78:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40afa80ull; f_42bfd7c(c);
L_40afa80:;
    g_ld64_u(c, 0x70ed3u);
    c->x[30] = 0x40afa88ull; f_42cd72c(c);
    g_st32_u(c, 0x2be0u);
    g_st8_u(c, 0xb3ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7f7u);
    rt_blr(c, 8, 0x40afab0u);
    g_ld8_u(c, 0xb3e8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afac4; }
    g_ld32_u(c, 0x2be0u);
    c->x[30] = 0x40afac4ull; f_42cae8c(c);
L_40afac4:;
    c->x[8] = (uint64_t)(c->x[19] & 0x3fffffull);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40afa78; }
    if ((uint32_t)c->x[19] == 0) { goto L_40afb4c; }
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af984; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afae8u);
    __asm__ volatile("" ::: "memory"); goto L_40af984;
L_40afaec:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40afb0cu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40afb64; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40af9bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afb28u);
    __asm__ volatile("" ::: "memory"); goto L_40af9bc;
L_40afb2c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a68u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x4dd29u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xd4e89u);
    __asm__ volatile("" ::: "memory"); goto L_40af94c;
L_40afb4c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_u(c, 0x13e8u);
    g_stp64_d(c, 0xd57ffu);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_40af984;
L_40afb64:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x72a8u);
    g_ld64_u(c, 0x17e8u);
    g_stp64_d(c, 0x1f57ffu);
    g_st64_u(c, 0x26a8u);
    __asm__ volatile("" ::: "memory"); goto L_40af9bc;
L_40afb7c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40afb9cull; f_42c0c6c(c);
    TAIL_CALL(f_40afb9c(c));
}
void f_40afb9c(Cpu *c) {
    FN_ENTER(0x40afb9cull);
L_40afb9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x40afbacull; f_42ca27c(c);
    g_ld64_r(c, 20, 0x46bed98u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40afbc0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40afbf8; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afbe0u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40afbf4; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40afbf4u);
L_40afbf4:;
    g_stp64_d(c, 0xd53ffu);
L_40afbf8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40afc00ull; f_42bd2ec(c);
    c->x[20] = 0x4693e18ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40afc14ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40afc4c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afc34u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40afc48; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40afc48u);
L_40afc48:;
    g_stp64_d(c, 0xd53ffu);
L_40afc4c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40afc5c(Cpu *c) {
    FN_ENTER(0x40afc5cull);
L_40afc5c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = (uint64_t)(0x4693000ull);
    c->x[21] = (uint64_t)(0x4692000ull);
    c->x[8] = (uint64_t)(0x4571000ull);
    g_addi64(c, 0xdd0294u);
    g_addi64(c, 0x2802b5u);
    g_st64_u(c, 0xfffu);
    g_addi64(c, 0xaad108u);
    g_addi64(c, 0x8280u);
    g_stp64_d(c, 0x37d15u);
    c->x[30] = 0x40afc9cull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afd94; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] != 0) { goto L_40afcb8; }
    g_ld64_r(c, 9, 0x46bf1f0u);
    g_stp64_d(c, 0xd52a9u);
L_40afcb8:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a88u);
L_40afcc4:;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x40afcccull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40afee8; }
    g_ld64_r(c, 21, 0x46bed98u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x40afce4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afdc4; }
    g_ld64_u(c, 0x1aa9u);
    if (c->x[9] != 0) { goto L_40afcf8; }
    g_stp64_d(c, 0xd57ffu);
L_40afcf8:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2aa8u);
L_40afd04:;
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x40afd0cull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40afee8; }
    g_addi64(c, 0x502a0u);
    c->x[30] = 0x40afd1cull; f_42c54ec(c);
    g_ld32_u(c, 0x72a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afe58; }
    g_ld64_u(c, 0x3ea9u);
    if (c->x[9] != 0) { goto L_40afd30; }
    g_stp64_d(c, 0x1f57ffu);
L_40afd30:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x72a8u);
L_40afd3c:;
    g_addi64(c, 0x502a0u);
    c->x[30] = 0x40afd44ull; f_42bd2ec(c);
    g_st32_u(c, 0xbf3u);
    if ((uint32_t)c->x[19] != 0) { goto L_40afee8; }
    g_ld64_u(c, 0x2b3u);
    if (c->x[19] == 0) { goto L_40afd74; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40afd64u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40afd74u);
L_40afd74:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40afd7cull; f_42c5d7c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_40afd94:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x40afda4ull; f_42c3cfc(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40afe98; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40afcc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afdc0u);
    __asm__ volatile("" ::: "memory"); goto L_40afcc4;
L_40afdc4:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0x980000u);
    c->x[22] = (uint64_t)(0x4693000ull);
    g_addi64(c, 0x203f7u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x9280u);
    g_st64_u(c, 0x13ffu);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x9680u);
    goto L_40afdec;
L_40afde4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40afdecull; f_42bfd7c(c);
L_40afdec:;
    g_ld64_u(c, 0x6ead3u);
    c->x[30] = 0x40afdf4ull; f_42cd72c(c);
    g_st32_u(c, 0x2be0u);
    g_st8_u(c, 0xb3ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7f7u);
    rt_blr(c, 8, 0x40afe1cu);
    g_ld8_u(c, 0xb3e8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_40afe30; }
    g_ld32_u(c, 0x2be0u);
    c->x[30] = 0x40afe30ull; f_42cae8c(c);
L_40afe30:;
    c->x[8] = (uint64_t)(c->x[19] & 0x3fffffull);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40afde4; }
    if ((uint32_t)c->x[19] == 0) { goto L_40afeb8; }
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40afd04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afe54u);
    __asm__ volatile("" ::: "memory"); goto L_40afd04;
L_40afe58:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x17ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x283e9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40afe78u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] == 0) { goto L_40afed0; }
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_40afd3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40afe94u);
    __asm__ volatile("" ::: "memory"); goto L_40afd3c;
L_40afe98:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a88u);
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0xf929u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0xd52a9u);
    __asm__ volatile("" ::: "memory"); goto L_40afcc4;
L_40afeb8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_u(c, 0x13e8u);
    g_stp64_d(c, 0xd57ffu);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_40afd04;
L_40afed0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x72a8u);
    g_ld64_u(c, 0x17e8u);
    g_stp64_d(c, 0x1f57ffu);
    g_st64_u(c, 0x26a8u);
    __asm__ volatile("" ::: "memory"); goto L_40afd3c;
L_40afee8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40aff08ull; f_42c0c6c(c);
    TAIL_CALL(f_40aff08(c));
}
void f_40aff08(Cpu *c) {
    FN_ENTER(0x40aff08ull);
L_40aff08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x40aff18ull; f_42ca27c(c);
    g_ld64_r(c, 20, 0x46bed98u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aff2cull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40aff64; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40aff4cu);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40aff60; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40aff60u);
L_40aff60:;
    g_stp64_d(c, 0xd53ffu);
L_40aff64:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aff6cull; f_42bd2ec(c);
    c->x[20] = 0x4693dd0ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40aff80ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40affb8; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40affa0u);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x29fu);
    if (c->x[8] == 0) { goto L_40affb4; }
    g_ld64_u(c, 0x1e80u);
    rt_blr(c, 8, 0x40affb4u);
L_40affb4:;
    g_stp64_d(c, 0xd53ffu);
L_40affb8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_40affc8(Cpu *c) {
    FN_ENTER(0x40affc8ull);
L_40affc8:;
    g_ld64_r(c, 8, 0x46beca8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_40affd8(Cpu *c) {
    FN_ENTER(0x40affd8ull);
L_40affd8:;
    g_ld64_r(c, 8, 0x46beca8u);
    g_st64_u(c, 0x11fu);
    return;
}
void f_40affe8(Cpu *c) {
    FN_ENTER(0x40affe8ull);
L_40affe8:;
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
    c->x[30] = 0x40b0020ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b0030; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_40b0068;
L_40b0030:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0x1900u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x40b0050ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40b0068:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x40b0074ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_40b0088; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_40b0088:;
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
    c->x[30] = 0x40b00c4ull; f_42c212c(c);
    c->x[8] = (uint32_t)(0x1a08u);
    c->x[23] = (uint64_t)(c->x[27] + c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40b00d4ull; f_42cc91c(c);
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
    c->x[30] = 0x40b01b8ull; f_42c212c(c);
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
    c->x[30] = 0x40b0204ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40b0214ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40b0220; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40b0238;
L_40b0220:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x40b0234ull; f_42c69bc(c);
    g_mov64(c, 0x18u);
L_40b0238:;
    c->x[30] = 0x40b023cull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_40b024c; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_40b0274;
L_40b024c:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2a8u);
    if (c->x[0] == 0) { goto L_40b026c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b026cu);
L_40b026c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_40b0274:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40b0288; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0288u);
L_40b0288:;
    if ((uint32_t)c->x[26] != 0) { goto L_40b02f8; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0xceb68u);
    c->x[30] = 0x40b029cull; f_42c54ec(c);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b02a8ull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40b02b0ull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x40b02b8ull; f_42c4cbc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40b02c0ull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40b02c8ull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b02d0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40b02f0; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x40b02ecull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_40b02f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40b02f8ull; f_42bd2ec(c);
L_40b02f8:;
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
void f_40b031c(Cpu *c) {
    FN_ENTER(0x40b031cull);
L_40b031c:;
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
    c->x[30] = 0x40b034cull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40b0358; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40b040c;
L_40b0358:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x40b0374u);
    if (c->x[0] == 0) { goto L_40b03a8; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46bed78u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_40b03a8:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_40b03c4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x40b03c4u);
L_40b03c4:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b03d0ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_40b03f4; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40b03f4ull; f_42be6dc(c);
L_40b03f4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40b03fcull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_40b040c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40b0420(Cpu *c) {
    FN_ENTER(0x40b0420ull);
L_40b0420:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b0428(Cpu *c) {
    FN_ENTER(0x40b0428ull);
L_40b0428:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b0440ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b0474; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b0450ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b0474:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b0480(Cpu *c) {
    FN_ENTER(0x40b0480ull);
L_40b0480:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b0488(Cpu *c) {
    FN_ENTER(0x40b0488ull);
L_40b0488:;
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
    c->x[30] = 0x40b04d0ull; f_42bc6dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0504; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0x64u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0500ull; f_42ce39c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0504:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0518; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0518u);
L_40b0518:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b0534(Cpu *c) {
    FN_ENTER(0x40b0534ull);
L_40b0534:;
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
    c->x[30] = 0x40b057cull; f_42c1bfc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b05b0; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0xc8u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b05acull; f_42ce39c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b05b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b05c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b05c4u);
L_40b05c4:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b05e0(Cpu *c) {
    FN_ENTER(0x40b05e0ull);
L_40b05e0:;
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
    c->x[30] = 0x40b0628ull; f_42cb49c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b065c; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0x12cu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0658ull; f_42ce39c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b065c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0670; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0670u);
L_40b0670:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b068c(Cpu *c) {
    FN_ENTER(0x40b068cull);
L_40b068c:;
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
    c->x[30] = 0x40b06d4ull; f_42c8bcc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0708; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[4] = (uint32_t)(0x15eu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0704ull; f_42ce39c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0708:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b071c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b071cu);
L_40b071c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b0738(Cpu *c) {
    FN_ENTER(0x40b0738ull);
L_40b0738:;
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
    c->x[30] = 0x40b0774ull; f_42bc12c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b07a4; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x190u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b07a0ull; f_42c9d3c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b07a4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b07b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b07b8u);
L_40b07b8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b07d0(Cpu *c) {
    FN_ENTER(0x40b07d0ull);
L_40b07d0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b07e0(Cpu *c) {
    FN_ENTER(0x40b07e0ull);
L_40b07e0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b07e8(Cpu *c) {
    FN_ENTER(0x40b07e8ull);
L_40b07e8:;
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
    rt_blr(c, 8, 0x40b0834u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40b083cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xe00000000ull);
    g_mov64(c, 0x18u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x3730au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x308u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xb08u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld32_u(c, 0x2d5u);
    g_ld8_u(c, 0x12dbu);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x2dfu);
    g_st8_u(c, 0x12dfu);
    g_st32_u(c, 0x1715u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x957u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f4095cu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40b08b8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b091c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x40b08ccull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b09d4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b0914; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b091c; }
    g_ld32_u(c, 0x1118u);
    goto L_40b091c;
L_40b0914:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b091c:;
    if ((uint32_t)c->x[27] == 0) { goto L_40b0928; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40b0928ull; f_42cae8c(c);
L_40b0928:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40b093cu);
    if ((uint32_t)c->x[23] != 0) { goto L_40b09b0; }
    if ((uint32_t)c->x[24] == 0) { goto L_40b0974; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40b0954u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40b0960u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1018u);
    goto L_40b098c;
L_40b0974:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40b098c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b098cu);
L_40b098c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_40b09ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b09acu);
L_40b09ac:;
    c->x[23] = (uint32_t)(0u | 0u);
L_40b09b0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_40b09d4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b09ecull; f_42c293c(c);
    TAIL_CALL(f_40b09ec(c));
}
void f_40b09ec(Cpu *c) {
    FN_ENTER(0x40b09ecull);
L_40b09ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b0a88; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b0a28u);
    if (c->x[0] == 0) { goto L_40b0a84; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be5d8u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xa0108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b0a88; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b0a84:;
    g_st64_u(c, 0x69fu);
L_40b0a88:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b0a98(Cpu *c) {
    FN_ENTER(0x40b0a98ull);
L_40b0a98:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b0aa0(Cpu *c) {
    FN_ENTER(0x40b0aa0ull);
L_40b0aa0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b0ab8ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b0aec; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b0ac8ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b0aec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b0af8(Cpu *c) {
    FN_ENTER(0x40b0af8ull);
L_40b0af8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b0b00(Cpu *c) {
    FN_ENTER(0x40b0b00ull);
L_40b0b00:;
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
    c->x[30] = 0x40b0b3cull; f_42c34ac(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0b68; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0b64ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0b68:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0b7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0b7cu);
L_40b0b7c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0b94(Cpu *c) {
    FN_ENTER(0x40b0b94ull);
L_40b0b94:;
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
    c->x[30] = 0x40b0bd0ull; f_42c01dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0bfc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0bf8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0bfc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0c10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0c10u);
L_40b0c10:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0c28(Cpu *c) {
    FN_ENTER(0x40b0c28ull);
L_40b0c28:;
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
    c->x[30] = 0x40b0c64ull; f_42c535c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0c90; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0c8cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0c90:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0ca4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0ca4u);
L_40b0ca4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0cbc(Cpu *c) {
    FN_ENTER(0x40b0cbcull);
L_40b0cbc:;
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
    c->x[30] = 0x40b0cf8ull; f_42bed1c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0d24; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0d20ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0d24:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0d38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0d38u);
L_40b0d38:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0d50(Cpu *c) {
    FN_ENTER(0x40b0d50ull);
L_40b0d50:;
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
    c->x[30] = 0x40b0d8cull; f_42c0c0c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0db8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0db4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0db8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0dcc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0dccu);
L_40b0dcc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0de4(Cpu *c) {
    FN_ENTER(0x40b0de4ull);
L_40b0de4:;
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
    c->x[30] = 0x40b0e20ull; f_42bd25c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0e4c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0e48ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0e4c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0e60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0e60u);
L_40b0e60:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0e78(Cpu *c) {
    FN_ENTER(0x40b0e78ull);
L_40b0e78:;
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
    c->x[30] = 0x40b0eb4ull; f_42c407c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0ee0; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0edcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0ee0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0ef4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0ef4u);
L_40b0ef4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0f0c(Cpu *c) {
    FN_ENTER(0x40b0f0cull);
L_40b0f0c:;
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
    c->x[30] = 0x40b0f48ull; f_42bc12c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b0f74; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xbu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b0f70ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b0f74:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b0f88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b0f88u);
L_40b0f88:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b0fa0(Cpu *c) {
    FN_ENTER(0x40b0fa0ull);
L_40b0fa0:;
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
    c->x[30] = 0x40b0fdcull; f_42c255c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b1008; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b1004ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b1008:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b101c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b101cu);
L_40b101c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b1034(Cpu *c) {
    FN_ENTER(0x40b1034ull);
L_40b1034:;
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
    c->x[30] = 0x40b1070ull; f_42cdc7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b109c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x15u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b1098ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b109c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b10b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b10b0u);
L_40b10b0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b10c8(Cpu *c) {
    FN_ENTER(0x40b10c8ull);
L_40b10c8:;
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
    c->x[30] = 0x40b1104ull; f_42c1c6c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b1130; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x16u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b112cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b1130:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b1144; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b1144u);
L_40b1144:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b115c(Cpu *c) {
    FN_ENTER(0x40b115cull);
L_40b115c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b116c(Cpu *c) {
    FN_ENTER(0x40b116cull);
L_40b116c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b1174(Cpu *c) {
    FN_ENTER(0x40b1174ull);
L_40b1174:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b1210; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b11b0u);
    if (c->x[0] == 0) { goto L_40b120c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be540u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xd8108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b1210; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b120c:;
    g_st64_u(c, 0x69fu);
L_40b1210:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b1220(Cpu *c) {
    FN_ENTER(0x40b1220ull);
L_40b1220:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b1228(Cpu *c) {
    FN_ENTER(0x40b1228ull);
L_40b1228:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b1240ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b1274; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b1250ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b1274:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b1280(Cpu *c) {
    FN_ENTER(0x40b1280ull);
L_40b1280:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b1288(Cpu *c) {
    FN_ENTER(0x40b1288ull);
L_40b1288:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b129cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b12a8(Cpu *c) {
    FN_ENTER(0x40b12a8ull);
L_40b12a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b12bcull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b12c8(Cpu *c) {
    FN_ENTER(0x40b12c8ull);
L_40b12c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40b12dcull; f_42c222c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b12e8(Cpu *c) {
    FN_ENTER(0x40b12e8ull);
L_40b12e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40b12fcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1308(Cpu *c) {
    FN_ENTER(0x40b1308ull);
L_40b1308:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40b131cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1328(Cpu *c) {
    FN_ENTER(0x40b1328ull);
L_40b1328:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x40b133cull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1348(Cpu *c) {
    FN_ENTER(0x40b1348ull);
L_40b1348:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x40b135cull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1368(Cpu *c) {
    FN_ENTER(0x40b1368ull);
L_40b1368:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x40b137cull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1388(Cpu *c) {
    FN_ENTER(0x40b1388ull);
L_40b1388:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x40b139cull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b13a8(Cpu *c) {
    FN_ENTER(0x40b13a8ull);
L_40b13a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x40b13bcull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b13c8(Cpu *c) {
    FN_ENTER(0x40b13c8ull);
L_40b13c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b13dcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b13e8(Cpu *c) {
    FN_ENTER(0x40b13e8ull);
L_40b13e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[30] = 0x40b13fcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1408(Cpu *c) {
    FN_ENTER(0x40b1408ull);
L_40b1408:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x40b141cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1428(Cpu *c) {
    FN_ENTER(0x40b1428ull);
L_40b1428:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x40b143cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1448(Cpu *c) {
    FN_ENTER(0x40b1448ull);
L_40b1448:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_addi64(c, 0x8000u);
    g_st64_u(c, 0x3fu);
    c->x[2] = (uint32_t)(0x14u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40b146cull; f_42c281c(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_40b1484; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b1484u);
L_40b1484:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b1494(Cpu *c) {
    FN_ENTER(0x40b1494ull);
L_40b1494:;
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
    c->x[30] = 0x40b14d0ull; f_42c82bc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b14fc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b14f8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b14fc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b1510; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b1510u);
L_40b1510:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b1528(Cpu *c) {
    FN_ENTER(0x40b1528ull);
L_40b1528:;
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
    c->x[30] = 0x40b1564ull; f_42c82bc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b1594; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1fu);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b1590ull; f_42c2b8c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b1594:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b15a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b15a8u);
L_40b15a8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b15c0(Cpu *c) {
    FN_ENTER(0x40b15c0ull);
L_40b15c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x28u);
    c->x[30] = 0x40b15d4ull; f_42bca5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b15e0(Cpu *c) {
    FN_ENTER(0x40b15e0ull);
L_40b15e0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b15f0(Cpu *c) {
    FN_ENTER(0x40b15f0ull);
L_40b15f0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b15f8(Cpu *c) {
    FN_ENTER(0x40b15f8ull);
L_40b15f8:;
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
    rt_blr(c, 8, 0x40b1630u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40b1638ull; f_42bf2bc(c);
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
    c->x[30] = 0x40b1690ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b16f8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40b16a4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b1728; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b16f0; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b16f8; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40b16f8;
L_40b16f0:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40b16f8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b170cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40b1728:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b1740ull; f_42c293c(c);
    TAIL_CALL(f_40b1740(c));
}
void f_40b1740(Cpu *c) {
    FN_ENTER(0x40b1740ull);
L_40b1740:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x413u);
    g_ld32_u(c, 0x1017u);
    g_mov64(c, 0x20u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x40b1774u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40b1780u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1018u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x40b1794u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40b179cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f40937u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    g_ldst_s(c, 0x1f10128u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f80d3fu);
    g_st32_u(c, 0x1138u);
    c->x[30] = 0x40b17f8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b1850; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b180cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b1880; }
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
L_40b1850:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b1864u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40b1880:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b1898ull; f_42c293c(c);
    TAIL_CALL(f_40b1898(c));
}
void f_40b1898(Cpu *c) {
    FN_ENTER(0x40b1898ull);
L_40b1898:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b1934; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b18d4u);
    if (c->x[0] == 0) { goto L_40b1930; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bed90u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b1934; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b1930:;
    g_st64_u(c, 0x69fu);
L_40b1934:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b1944(Cpu *c) {
    FN_ENTER(0x40b1944ull);
L_40b1944:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b194c(Cpu *c) {
    FN_ENTER(0x40b194cull);
L_40b194c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b1964ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b1998; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b1974ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b1998:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b19a4(Cpu *c) {
    FN_ENTER(0x40b19a4ull);
L_40b19a4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b19ac(Cpu *c) {
    FN_ENTER(0x40b19acull);
L_40b19ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b19c4ull; f_42c78fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b19d0(Cpu *c) {
    FN_ENTER(0x40b19d0ull);
L_40b19d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40b19e4ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b19f0(Cpu *c) {
    FN_ENTER(0x40b19f0ull);
L_40b19f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40b1a04ull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1a10(Cpu *c) {
    FN_ENTER(0x40b1a10ull);
L_40b1a10:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b1a20(Cpu *c) {
    FN_ENTER(0x40b1a20ull);
L_40b1a20:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b1a28(Cpu *c) {
    FN_ENTER(0x40b1a28ull);
L_40b1a28:;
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
    rt_blr(c, 8, 0x40b1a6cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40b1a74ull; f_42bf2bc(c);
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
    c->x[30] = 0x40b1ad0ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b1b9c; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40b1ae4ull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b1bd0; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b1b94; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b1b9c; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x40b1b54ull; f_42c851c(c);
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x280u);
    g_st32_u(c, 0x288u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0x1289u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b1b7c; }
    c->x[30] = 0x40b1b7cull; f_42cae8c(c);
L_40b1b7c:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b1b8c; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x40b1b8cull; f_42cae8c(c);
L_40b1b8c:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_40b1b9c;
L_40b1b94:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40b1b9c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b1bb0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40b1bd0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b1be8ull; f_42c293c(c);
    TAIL_CALL(f_40b1be8(c));
}
void f_40b1be8(Cpu *c) {
    FN_ENTER(0x40b1be8ull);
L_40b1be8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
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
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x40b1c34u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x40b1c3cull; f_42bf2bc(c);
    g_mov64(c, 0x19u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_stp32_d(c, 0x16528u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2732au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x1f1015fu);
    g_mov64(c, 0x321u);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095bu);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40b1c94ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_40b1d14; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x40b1ca8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b1d4c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b1d0c; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_40b1d14; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x2e9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x2c9u);
    g_ld32_u(c, 0x1909u);
    g_st32_u(c, 0x2a9u);
    g_ld32_u(c, 0x1d08u);
    g_st32_u(c, 0x288u);
    goto L_40b1d14;
L_40b1d0c:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_40b1d14:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x40b1d28u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40b1d4c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b1d64ull; f_42c293c(c);
    TAIL_CALL(f_40b1d64(c));
}
void f_40b1d64(Cpu *c) {
    FN_ENTER(0x40b1d64ull);
L_40b1d64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b1e00; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b1da0u);
    if (c->x[0] == 0) { goto L_40b1dfc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bece0u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xf8108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b1e00; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b1dfc:;
    g_st64_u(c, 0x69fu);
L_40b1e00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b1e10(Cpu *c) {
    FN_ENTER(0x40b1e10ull);
L_40b1e10:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b1e18(Cpu *c) {
    FN_ENTER(0x40b1e18ull);
L_40b1e18:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b1e30ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b1e64; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b1e40ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b1e64:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b1e70(Cpu *c) {
    FN_ENTER(0x40b1e70ull);
L_40b1e70:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b1e78(Cpu *c) {
    FN_ENTER(0x40b1e78ull);
L_40b1e78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b1e8cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1e98(Cpu *c) {
    FN_ENTER(0x40b1e98ull);
L_40b1e98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b1eacull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1eb8(Cpu *c) {
    FN_ENTER(0x40b1eb8ull);
L_40b1eb8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40b1eccull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1ed8(Cpu *c) {
    FN_ENTER(0x40b1ed8ull);
L_40b1ed8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40b1eecull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1ef8(Cpu *c) {
    FN_ENTER(0x40b1ef8ull);
L_40b1ef8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40b1f0cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1f18(Cpu *c) {
    FN_ENTER(0x40b1f18ull);
L_40b1f18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x40b1f2cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1f38(Cpu *c) {
    FN_ENTER(0x40b1f38ull);
L_40b1f38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40b1f50ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1f5c(Cpu *c) {
    FN_ENTER(0x40b1f5cull);
L_40b1f5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x40b1f74ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1f80(Cpu *c) {
    FN_ENTER(0x40b1f80ull);
L_40b1f80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x40b1f98ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1fa4(Cpu *c) {
    FN_ENTER(0x40b1fa4ull);
L_40b1fa4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0xdu);
    c->x[30] = 0x40b1fc4ull; f_42c536c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1fd0(Cpu *c) {
    FN_ENTER(0x40b1fd0ull);
L_40b1fd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x40b1fe8ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b1ff4(Cpu *c) {
    FN_ENTER(0x40b1ff4ull);
L_40b1ff4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x40b2008ull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2014(Cpu *c) {
    FN_ENTER(0x40b2014ull);
L_40b2014:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x40b202cull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2038(Cpu *c) {
    FN_ENTER(0x40b2038ull);
L_40b2038:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[30] = 0x40b204cull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2058(Cpu *c) {
    FN_ENTER(0x40b2058ull);
L_40b2058:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x32u);
    c->x[30] = 0x40b2070ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b207c(Cpu *c) {
    FN_ENTER(0x40b207cull);
L_40b207c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x33u);
    c->x[30] = 0x40b2090ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b209c(Cpu *c) {
    FN_ENTER(0x40b209cull);
L_40b209c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0u | 0x3cu);
    c->x[30] = 0x40b20c0ull; f_42cd2fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b20cc(Cpu *c) {
    FN_ENTER(0x40b20ccull);
L_40b20cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0x3du);
    c->x[30] = 0x40b20e4ull; f_42be07c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b20f0(Cpu *c) {
    FN_ENTER(0x40b20f0ull);
L_40b20f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x3eu);
    c->x[30] = 0x40b2108ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2114(Cpu *c) {
    FN_ENTER(0x40b2114ull);
L_40b2114:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3fu);
    c->x[30] = 0x40b2128ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2134(Cpu *c) {
    FN_ENTER(0x40b2134ull);
L_40b2134:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x40b214cull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2158(Cpu *c) {
    FN_ENTER(0x40b2158ull);
L_40b2158:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x41u);
    c->x[30] = 0x40b216cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2178(Cpu *c) {
    FN_ENTER(0x40b2178ull);
L_40b2178:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b2188(Cpu *c) {
    FN_ENTER(0x40b2188ull);
L_40b2188:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b2190(Cpu *c) {
    FN_ENTER(0x40b2190ull);
L_40b2190:;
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
    rt_blr(c, 8, 0x40b21d4u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40b21dcull; f_42bf2bc(c);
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
    c->x[20] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0x13u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x4158u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x4557u);
    g_st8_u(c, 0x4956u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095au);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40b2240ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b2298; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b2254ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b22cc; }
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
L_40b2298:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b22acu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_40b22cc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b22e4ull; f_42c293c(c);
    TAIL_CALL(f_40b22e4(c));
}
void f_40b22e4(Cpu *c) {
    FN_ENTER(0x40b22e4ull);
L_40b22e4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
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
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    rt_blr(c, 8, 0x40b2330u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x40b2338ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_stp32_d(c, 0x92719u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[26] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_stp32_d(c, 0xd26d7u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093bu);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40b2398ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b23f0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b23acull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b2428; }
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
L_40b23f0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b2404u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40b2428:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b2440ull; f_42c293c(c);
    TAIL_CALL(f_40b2440(c));
}
void f_40b2440(Cpu *c) {
    FN_ENTER(0x40b2440ull);
L_40b2440:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b24dc; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b247cu);
    if (c->x[0] == 0) { goto L_40b24d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be318u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b24dc; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b24d8:;
    g_st64_u(c, 0x69fu);
L_40b24dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b24ec(Cpu *c) {
    FN_ENTER(0x40b24ecull);
L_40b24ec:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b24f4(Cpu *c) {
    FN_ENTER(0x40b24f4ull);
L_40b24f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b250cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b2540; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b251cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b2540:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b254c(Cpu *c) {
    FN_ENTER(0x40b254cull);
L_40b254c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b2554(Cpu *c) {
    FN_ENTER(0x40b2554ull);
L_40b2554:;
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
    c->x[30] = 0x40b2590ull; f_42c376c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b25c0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40b25bcull; f_42c2b8c(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b25c0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b25d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b25d4u);
L_40b25d4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40b25ec(Cpu *c) {
    FN_ENTER(0x40b25ecull);
L_40b25ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b2600ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b260c(Cpu *c) {
    FN_ENTER(0x40b260cull);
L_40b260c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b2620ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b262c(Cpu *c) {
    FN_ENTER(0x40b262cull);
L_40b262c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[30] = 0x40b2640ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b264c(Cpu *c) {
    FN_ENTER(0x40b264cull);
L_40b264c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x40b2660ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b266c(Cpu *c) {
    FN_ENTER(0x40b266cull);
L_40b266c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b267c(Cpu *c) {
    FN_ENTER(0x40b267cull);
L_40b267c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b2684(Cpu *c) {
    FN_ENTER(0x40b2684ull);
L_40b2684:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b2720; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b26c0u);
    if (c->x[0] == 0) { goto L_40b271c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be6b8u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x48108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b2720; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b271c:;
    g_st64_u(c, 0x69fu);
L_40b2720:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b2730(Cpu *c) {
    FN_ENTER(0x40b2730ull);
L_40b2730:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b2738(Cpu *c) {
    FN_ENTER(0x40b2738ull);
L_40b2738:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b2750ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b2784; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b2760ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b2784:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b2790(Cpu *c) {
    FN_ENTER(0x40b2790ull);
L_40b2790:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b2798(Cpu *c) {
    FN_ENTER(0x40b2798ull);
L_40b2798:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b27a8(Cpu *c) {
    FN_ENTER(0x40b27a8ull);
L_40b27a8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b27b0(Cpu *c) {
    FN_ENTER(0x40b27b0ull);
L_40b27b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b284c; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b27ecu);
    if (c->x[0] == 0) { goto L_40b2848; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bf138u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b284c; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b2848:;
    g_st64_u(c, 0x69fu);
L_40b284c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b285c(Cpu *c) {
    FN_ENTER(0x40b285cull);
L_40b285c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b2864(Cpu *c) {
    FN_ENTER(0x40b2864ull);
L_40b2864:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b287cull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b28b0; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b288cull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b28b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b28bc(Cpu *c) {
    FN_ENTER(0x40b28bcull);
L_40b28bc:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b28c4(Cpu *c) {
    FN_ENTER(0x40b28c4ull);
L_40b28c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[2] = (uint32_t)(v_get32(&c->v[1], 0));
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b28e0ull; f_42c9e6c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b28ec(Cpu *c) {
    FN_ENTER(0x40b28ecull);
L_40b28ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b2900ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b290c(Cpu *c) {
    FN_ENTER(0x40b290cull);
L_40b290c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40b2920ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b292c(Cpu *c) {
    FN_ENTER(0x40b292cull);
L_40b292c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    c->x[1] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40b294cull; f_42bea2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2958(Cpu *c) {
    FN_ENTER(0x40b2958ull);
L_40b2958:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40b2970ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b297c(Cpu *c) {
    FN_ENTER(0x40b297cull);
L_40b297c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b298c(Cpu *c) {
    FN_ENTER(0x40b298cull);
L_40b298c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b2994(Cpu *c) {
    FN_ENTER(0x40b2994ull);
L_40b2994:;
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
    rt_blr(c, 8, 0x40b29d4u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40b29dcull; f_42bf2bc(c);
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
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_stp32_d(c, 0x92ad7u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40b2a38ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b2a90; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b2a4cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b2ac4; }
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
L_40b2a90:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b2aa4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b2ac4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b2adcull; f_42c293c(c);
    TAIL_CALL(f_40b2adc(c));
}
void f_40b2adc(Cpu *c) {
    FN_ENTER(0x40b2adcull);
L_40b2adc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b2b78; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b2b18u);
    if (c->x[0] == 0) { goto L_40b2b74; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bee38u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xd8108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b2b78; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b2b74:;
    g_st64_u(c, 0x69fu);
L_40b2b78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b2b88(Cpu *c) {
    FN_ENTER(0x40b2b88ull);
L_40b2b88:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b2b90(Cpu *c) {
    FN_ENTER(0x40b2b90ull);
L_40b2b90:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b2ba8ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b2bdc; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b2bb8ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b2bdc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b2be8(Cpu *c) {
    FN_ENTER(0x40b2be8ull);
L_40b2be8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b2bf0(Cpu *c) {
    FN_ENTER(0x40b2bf0ull);
L_40b2bf0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40b2c0cull; f_42be7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2c18(Cpu *c) {
    FN_ENTER(0x40b2c18ull);
L_40b2c18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b2c2cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2c38(Cpu *c) {
    FN_ENTER(0x40b2c38ull);
L_40b2c38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40b2c54ull; f_42be7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2c60(Cpu *c) {
    FN_ENTER(0x40b2c60ull);
L_40b2c60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40b2c7cull; f_42be7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2c88(Cpu *c) {
    FN_ENTER(0x40b2c88ull);
L_40b2c88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40b2c9cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2ca8(Cpu *c) {
    FN_ENTER(0x40b2ca8ull);
L_40b2ca8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x5u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40b2cc4ull; f_42cb54c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2cd0(Cpu *c) {
    FN_ENTER(0x40b2cd0ull);
L_40b2cd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40b2cecull; f_42cb54c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2cf8(Cpu *c) {
    FN_ENTER(0x40b2cf8ull);
L_40b2cf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40b2d14ull; f_42cb54c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2d20(Cpu *c) {
    FN_ENTER(0x40b2d20ull);
L_40b2d20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x40b2d3cull; f_42c9f1c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2d48(Cpu *c) {
    FN_ENTER(0x40b2d48ull);
L_40b2d48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40b2d5cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2d68(Cpu *c) {
    FN_ENTER(0x40b2d68ull);
L_40b2d68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[30] = 0x40b2d7cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2d88(Cpu *c) {
    FN_ENTER(0x40b2d88ull);
L_40b2d88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x40b2d9cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2da8(Cpu *c) {
    FN_ENTER(0x40b2da8ull);
L_40b2da8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[30] = 0x40b2dbcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2dc8(Cpu *c) {
    FN_ENTER(0x40b2dc8ull);
L_40b2dc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x40b2ddcull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2de8(Cpu *c) {
    FN_ENTER(0x40b2de8ull);
L_40b2de8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x40b2dfcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2e08(Cpu *c) {
    FN_ENTER(0x40b2e08ull);
L_40b2e08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x40b2e1cull; f_42c03ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2e28(Cpu *c) {
    FN_ENTER(0x40b2e28ull);
L_40b2e28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x11u);
    c->x[30] = 0x40b2e3cull; f_42c03ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2e48(Cpu *c) {
    FN_ENTER(0x40b2e48ull);
L_40b2e48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x12u);
    c->x[30] = 0x40b2e5cull; f_42c03ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b2e68(Cpu *c) {
    FN_ENTER(0x40b2e68ull);
L_40b2e68:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b2e78(Cpu *c) {
    FN_ENTER(0x40b2e78ull);
L_40b2e78:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b2e80(Cpu *c) {
    FN_ENTER(0x40b2e80ull);
L_40b2e80:;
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
    rt_blr(c, 8, 0x40b2ec0u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40b2eccull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4574000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x6a8108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40b2f0c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40b2f0c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e4u);
    g_stp64_d(c, 0xed7719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b2f38ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40b2f48; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40b2ff0;
L_40b2f48:;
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
    c->x[30] = 0x40b2f98ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40b2ff0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40b2facull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b3024; }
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
L_40b2ff0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40b3004u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40b3024:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b303cull; f_42c293c(c);
    TAIL_CALL(f_40b303c(c));
}
void f_40b303c(Cpu *c) {
    FN_ENTER(0x40b303cull);
L_40b303c:;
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
    rt_blr(c, 8, 0x40b3084u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40b3090ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4574000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x6e0108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40b30d0; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40b30d0:;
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
    c->x[30] = 0x40b30fcull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40b310c; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40b31c4;
L_40b310c:;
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
    c->x[30] = 0x40b315cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b31c4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b3170ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b31fc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b31bc; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b31c4; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_40b31c4;
L_40b31bc:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40b31c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40b31d8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40b31fc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3214ull; f_42c293c(c);
    TAIL_CALL(f_40b3214(c));
}
void f_40b3214(Cpu *c) {
    FN_ENTER(0x40b3214ull);
L_40b3214:;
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
    rt_blr(c, 8, 0x40b3254u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40b325cull; f_42bf2bc(c);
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
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x95fu);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x1557u);
    g_st8_u(c, 0x4156u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40b32c0ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40b3318; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40b32d4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b334c; }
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
L_40b3318:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b332cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b334c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3364ull; f_42c293c(c);
    TAIL_CALL(f_40b3364(c));
}
void f_40b3364(Cpu *c) {
    FN_ENTER(0x40b3364ull);
L_40b3364:;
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
    rt_blr(c, 8, 0x40b33a4u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40b33acull; f_42bf2bc(c);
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
    c->x[30] = 0x40b3404ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b34d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40b3418ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40b3504; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40b34c8; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40b34d0; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x387a3u);
    g_addi64(c, 0x3e4u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x40b3488ull; f_42c851c(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_ldst_s(c, 0x1cc13a9u);
    g_ldst_s(c, 0x1c80bbfu);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld32_u(c, 0x2a0u);
    g_st32_u(c, 0x2a8u);
    g_ld8_u(c, 0x12a8u);
    g_st8_u(c, 0x12a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b34b0; }
    c->x[30] = 0x40b34b0ull; f_42cae8c(c);
L_40b34b0:;
    g_ldst_s(c, 0x1cc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40b34c0; }
    g_ldst_s(c, 0x1c81ba0u);
    c->x[30] = 0x40b34c0ull; f_42cae8c(c);
L_40b34c0:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_40b34d0;
L_40b34c8:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40b34d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40b34e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40b3504:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b351cull; f_42c293c(c);
    TAIL_CALL(f_40b351c(c));
}
void f_40b351c(Cpu *c) {
    FN_ENTER(0x40b351cull);
L_40b351c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b35b8; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b3558u);
    if (c->x[0] == 0) { goto L_40b35b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be560u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b35b8; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b35b4:;
    g_st64_u(c, 0x69fu);
L_40b35b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b35c8(Cpu *c) {
    FN_ENTER(0x40b35c8ull);
L_40b35c8:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b35d0(Cpu *c) {
    FN_ENTER(0x40b35d0ull);
L_40b35d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b35e8ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b361c; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b35f8ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b361c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b3628(Cpu *c) {
    FN_ENTER(0x40b3628ull);
L_40b3628:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b3630(Cpu *c) {
    FN_ENTER(0x40b3630ull);
L_40b3630:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3648ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3654(Cpu *c) {
    FN_ENTER(0x40b3654ull);
L_40b3654:;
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
    c->x[30] = 0x40b3690ull; f_42cd96c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40b36bc; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40b36b8ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40b36bc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40b36d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40b36d0u);
L_40b36d0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40b36e8(Cpu *c) {
    FN_ENTER(0x40b36e8ull);
L_40b36e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40b3700ull; f_42c2cfc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b370c(Cpu *c) {
    FN_ENTER(0x40b370cull);
L_40b370c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x40b3720ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b372c(Cpu *c) {
    FN_ENTER(0x40b372cull);
L_40b372c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40b373c(Cpu *c) {
    FN_ENTER(0x40b373cull);
L_40b373c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40b3744(Cpu *c) {
    FN_ENTER(0x40b3744ull);
L_40b3744:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40b37e0; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x40b3780u);
    if (c->x[0] == 0) { goto L_40b37dc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2808u);
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46bdca8u);
    g_st64_u(c, 0x1815u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xc0108u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba928u);
    g_ldst_x(c, 0x19a920u);
    if (c->x[8] == 0) { goto L_40b37e0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x521u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_40b37dc:;
    g_st64_u(c, 0x69fu);
L_40b37e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40b37f0(Cpu *c) {
    FN_ENTER(0x40b37f0ull);
L_40b37f0:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40b37f8(Cpu *c) {
    FN_ENTER(0x40b37f8ull);
L_40b37f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40b3810ull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40b3844; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40b3820ull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_40b3844:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40b3850(Cpu *c) {
    FN_ENTER(0x40b3850ull);
L_40b3850:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40b3858(Cpu *c) {
    FN_ENTER(0x40b3858ull);
L_40b3858:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b3878ull; f_42c293c(c);
    TAIL_CALL(f_40b3878(c));
}
void f_40b3878(Cpu *c) {
    FN_ENTER(0x40b3878ull);
L_40b3878:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40b388cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3898(Cpu *c) {
    FN_ENTER(0x40b3898ull);
L_40b3898:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40b38acull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b38b8(Cpu *c) {
    FN_ENTER(0x40b38b8ull);
L_40b38b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x40b38ccull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b38d8(Cpu *c) {
    FN_ENTER(0x40b38d8ull);
L_40b38d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x40b38ecull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b38f8(Cpu *c) {
    FN_ENTER(0x40b38f8ull);
L_40b38f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x19u);
    c->x[30] = 0x40b390cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40b3918(Cpu *c) {
    FN_ENTER(0x40b3918ull);
L_40b3918:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x40b392cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
