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
void f_415957c(Cpu *c);
void f_415c334(Cpu *c);
void f_415cad4(Cpu *c);
void f_415cc58(Cpu *c);
void f_415d198(Cpu *c);
void f_415d574(Cpu *c);
void f_415d7d4(Cpu *c);
void f_415ff98(Cpu *c);
void f_4161348(Cpu *c);
void f_4161520(Cpu *c);
void f_4161670(Cpu *c);
void f_41616c8(Cpu *c);
void f_4161720(Cpu *c);
void f_4161778(Cpu *c);
void f_41617d0(Cpu *c);
void f_4161b74(Cpu *c);
void f_4161bdc(Cpu *c);
void f_4161c98(Cpu *c);
void f_4161d0c(Cpu *c);
void f_4161d80(Cpu *c);
void f_4161df4(Cpu *c);
void f_4161ec8(Cpu *c);
void f_4161f48(Cpu *c);
void f_416201c(Cpu *c);
void f_4162098(Cpu *c);
void f_4162270(Cpu *c);
void f_42bc00c(Cpu *c);
void f_42bc04c(Cpu *c);
void f_42bc0ec(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcd7c(Cpu *c);
void f_42bcf3c(Cpu *c);
void f_42bd07c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd84c(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be17c(Cpu *c);
void f_42be1ac(Cpu *c);
void f_42be3fc(Cpu *c);
void f_42be42c(Cpu *c);
void f_42be58c(Cpu *c);
void f_42be5bc(Cpu *c);
void f_42be87c(Cpu *c);
void f_42bea1c(Cpu *c);
void f_42bed3c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf7ec(Cpu *c);
void f_42bf82c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfa3c(Cpu *c);
void f_42bffdc(Cpu *c);
void f_42c010c(Cpu *c);
void f_42c013c(Cpu *c);
void f_42c017c(Cpu *c);
void f_42c063c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0d9c(Cpu *c);
void f_42c0fac(Cpu *c);
void f_42c108c(Cpu *c);
void f_42c152c(Cpu *c);
void f_42c17cc(Cpu *c);
void f_42c17fc(Cpu *c);
void f_42c192c(Cpu *c);
void f_42c1a2c(Cpu *c);
void f_42c1cac(Cpu *c);
void f_42c1e1c(Cpu *c);
void f_42c1efc(Cpu *c);
void f_42c20ec(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c247c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c2bbc(Cpu *c);
void f_42c2c5c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c325c(Cpu *c);
void f_42c32bc(Cpu *c);
void f_42c331c(Cpu *c);
void f_42c35bc(Cpu *c);
void f_42c382c(Cpu *c);
void f_42c39bc(Cpu *c);
void f_42c3c1c(Cpu *c);
void f_42c3dec(Cpu *c);
void f_42c403c(Cpu *c);
void f_42c41cc(Cpu *c);
void f_42c454c(Cpu *c);
void f_42c48bc(Cpu *c);
void f_42c494c(Cpu *c);
void f_42c4a8c(Cpu *c);
void f_42c4aec(Cpu *c);
void f_42c4dfc(Cpu *c);
void f_42c4eac(Cpu *c);
void f_42c546c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c55fc(Cpu *c);
void f_42c598c(Cpu *c);
void f_42c5a1c(Cpu *c);
void f_42c5b7c(Cpu *c);
void f_42c5c4c(Cpu *c);
void f_42c5eec(Cpu *c);
void f_42c601c(Cpu *c);
void f_42c619c(Cpu *c);
void f_42c69ac(Cpu *c);
void f_42c6a4c(Cpu *c);
void f_42c6b1c(Cpu *c);
void f_42c6b9c(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c725c(Cpu *c);
void f_42c726c(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c745c(Cpu *c);
void f_42c771c(Cpu *c);
void f_42c77ec(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7a1c(Cpu *c);
void f_42c7b1c(Cpu *c);
void f_42c7c0c(Cpu *c);
void f_42c7c4c(Cpu *c);
void f_42c82ac(Cpu *c);
void f_42c831c(Cpu *c);
void f_42c869c(Cpu *c);
void f_42c86fc(Cpu *c);
void f_42c873c(Cpu *c);
void f_42c884c(Cpu *c);
void f_42c8cdc(Cpu *c);
void f_42c8d5c(Cpu *c);
void f_42c91cc(Cpu *c);
void f_42c923c(Cpu *c);
void f_42c92ac(Cpu *c);
void f_42c96cc(Cpu *c);
void f_42c97dc(Cpu *c);
void f_42c97fc(Cpu *c);
void f_42c98fc(Cpu *c);
void f_42c99fc(Cpu *c);
void f_42c9abc(Cpu *c);
void f_42c9bbc(Cpu *c);
void f_42c9dbc(Cpu *c);
void f_42ca1dc(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42cacbc(Cpu *c);
void f_42cadfc(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb26c(Cpu *c);
void f_42cb68c(Cpu *c);
void f_42cb84c(Cpu *c);
void f_42cba5c(Cpu *c);
void f_42cbabc(Cpu *c);
void f_42cc6bc(Cpu *c);
void f_42cc76c(Cpu *c);
void f_42cca7c(Cpu *c);
void f_42ccd0c(Cpu *c);
void f_42cd18c(Cpu *c);
void f_42cd35c(Cpu *c);
void f_42cd39c(Cpu *c);
void f_42cd55c(Cpu *c);
void f_42cd5ec(Cpu *c);
void f_42cd71c(Cpu *c);
void f_42cd73c(Cpu *c);
void f_42cdafc(Cpu *c);
void f_42cdc9c(Cpu *c);
void f_42cdcdc(Cpu *c);
void f_42cdf2c(Cpu *c);
void f_42ce0ec(Cpu *c);
void f_42ce15c(Cpu *c);
void f_42ce25c(Cpu *c);
void f_42ce34c(Cpu *c);
void f_42ce56c(Cpu *c);
void f_42ce6bc(Cpu *c);
void f_4158db8(Cpu *c) {
    FN_ENTER(0x4158db8ull);
L_4158db8:;
    c->x[8] = (uint32_t)(0xcafe0000u);
    g_stp32_d(c, 0x1011fu);
    return;
}
void f_4158dc4(Cpu *c) {
    FN_ENTER(0x4158dc4ull);
L_4158dc4:;
    g_st64_u(c, 0x401u);
    g_st64_u(c, 0xc02u);
    return;
}
void f_4158dd0(Cpu *c) {
    FN_ENTER(0x4158dd0ull);
L_4158dd0:;
    g_stp64_d(c, 0x30041u);
    g_st64_u(c, 0xc03u);
    return;
}
void f_4158ddc(Cpu *c) {
    FN_ENTER(0x4158ddcull);
L_4158ddc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_4158de4(Cpu *c) {
    FN_ENTER(0x4158de4ull);
L_4158de4:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_4158dec(Cpu *c) {
    FN_ENTER(0x4158decull);
L_4158dec:;
    g_addsub_is(c, 0x1e081fu);
    if (COND_EQ(c)) { goto L_4158e00; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x14081fu);
    if (COND_NE(c)) { goto L_4158e20; }
L_4158e00:;
    c->x[8] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[8], 38) & 0x3ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1011fu);
    g_csel(c, 0x20ffe8u);
L_4158e20:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4158e28(Cpu *c) {
    FN_ENTER(0x4158e28ull);
L_4158e28:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x3274u);
    c->x[30] = 0x4158e40ull; f_42c192c(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_NE(c)) { goto L_4158f08; }
    g_ld32_u(c, 0x268u);
    c->x[9] = (uint32_t)(0xbb80u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4158e64; }
    c->x[9] = (uint32_t)(0x7d00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4158f08; }
L_4158e64:;
    g_ld32_u(c, 0x669u);
    g_addsub_is(c, 0x1e093fu);
    if (COND_EQ(c)) { goto L_4158e78; }
    g_addsub_is(c, 0x14093fu);
    if (COND_NE(c)) { goto L_4158f08; }
L_4158e78:;
    c->x[10] = (uint32_t)(0x51eb0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 38) & 0x3ffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4158f08; }
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4158f08; }
    g_ld32_u(c, 0x1269u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4158f08; }
    g_ld32_u(c, 0x166au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_4158f08; }
    g_ld32_u(c, 0x1a6bu);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_4158f08; }
    g_ld32_u(c, 0xe6cu);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x25ffedu);
    g_addsub_is(c, 0x20291fu);
    g_csel(c, 0x257fe8u);
    g_addsub_is(c, 0x80293fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[13]);
    g_csel(c, 0x257fe9u);
    g_addsub_is(c, 0x20295fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_csel(c, 0x257fe9u);
    g_addsub_is(c, 0x20297fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_csel(c, 0x257fe9u);
    g_addsub_is(c, 0x20299fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_csel(c, 0x257fe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    goto L_4158f0c;
L_4158f08:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4158f0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4158f18(Cpu *c) {
    FN_ENTER(0x4158f18ull);
L_4158f18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x327fu);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x4158f3cull; f_42c192c(c);
    c->x[8] = (uint64_t)(0ull | 0xf0000000f0ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xbb80ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x14d28u);
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    g_st32_u(c, 0x3260u);
    g_ldst_s(c, 0x240e7fu);
    g_st8_u(c, 0x827fu);
    g_stp64_d(c, 0x54fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4158f6c(Cpu *c) {
    FN_ENTER(0x4158f6cull);
L_4158f6c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1260u);
    c->x[30] = 0x4158f94ull; f_42c1a2c(c);
    g_addi64(c, 0x7f008u);
    g_ld32_u(c, 0x2660u);
    c->x[21] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ldp32_d(c, 0x10b4d28u);
    g_ldp32_d(c, 0x74d6au);
    c->x[25] = (uint32_t)(0x140u);
    c->x[26] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0xfffffffcu);
    c->x[20] = (uint32_t)(0u | 0xe0u);
    c->x[23] = (uint32_t)(0x930u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[10] * c->x[23]);
    c->x[10] = (uint64_t)(0ull | 0xfull);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[22] = (uint64_t)(0ull + c->x[9] * c->x[20]);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[30] = 0x4158fe0ull; f_42c403c(c);
    g_addi64(c, 0xf008u);
    g_ld32_u(c, 0x2a60u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[30] = 0x4158ff0ull; f_42bf7ec(c);
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_ldp32_d(c, 0x10b4ec9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28]);
    g_addi64(c, 0xf00au);
    g_ldp32_d(c, 0x1074ea2u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_ldp32_d(c, 0x134c20u);
    c->x[24] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[9] = (uint32_t)(0x1b8fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[22] + ((uint32_t)c->x[21] << 2));
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffff000ull);
    c->x[23] = (uint64_t)(0ull + c->x[2] * c->x[23]);
    c->x[25] = (uint64_t)(c->x[8] | 0x40ull);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    c->x[30] = 0x4159040ull; f_42c86fc(c);
    g_lds_u(c, 0x1801269u);
    g_lds_u(c, 0x1801a6au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 30) & 0xfffffffcu);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldp64_d(c, 0x157fddu);
    c->x[11] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[11]);
    c->x[10] = (uint32_t)(0u | 0x1e0u);
    c->x[10] = (uint64_t)(c->x[23] + c->x[21] * c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[22] * c->x[20]);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[24]);
    g_ldp64_d(c, 0x97ef8u);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[26] << 5));
    g_addi64(c, 0xf008u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[25]);
    g_ldp64_d(c, 0x57f3au);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    c->x[9] = (uint32_t)(0x1a2fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffff000ull);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_41590a8(Cpu *c) {
    FN_ENTER(0x41590a8ull);
L_41590a8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x41590e8ull; f_42cd35c(c);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0x70u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4159108ull; f_42c91cc(c);
    g_mov64(c, 0x1cu);
    c->x[30] = 0x4159110ull; f_42c745c(c);
    if (c->x[28] == 0) { goto L_4159564; }
    g_ld32_u(c, 0x1280u);
    c->x[30] = 0x415911cull; f_42c1a2c(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4159130ull; f_42c91cc(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_4159564; }
    g_lds_u(c, 0x1801a88u);
    c->x[9] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4159150ull; f_42c91cc(c);
    g_ld32_u(c, 0x1a97u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_415917c; }
    g_mov64(c, 0x2b6u);
L_4159164:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x415916cull; f_42c5c4c(c);
    g_addi64(c, 0xe02d6u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_4159164; }
    g_ld32_u(c, 0x1a97u);
L_415917c:;
    if (c->x[21] != 0) { goto L_4159184; }
    if ((uint32_t)c->x[23] != 0) { goto L_4159564; }
L_4159184:;
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4159194ull; f_42c91cc(c);
    g_ld32_u(c, 0x1a81u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x41591a4ull; f_42be42c(c);
    if (c->x[27] == 0) { goto L_4159564; }
    g_lds_u(c, 0x1800e88u);
    c->x[9] = (uint32_t)(0x930u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addi64(c, 0x930116u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41591c8ull; f_42c91cc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4159564; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x41591f0ull; f_42c91cc(c);
    g_ldp32_d(c, 0x55104u);
    g_ld32_u(c, 0x283u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4159208ull; f_42c601c(c);
    if (c->x[24] == 0) { goto L_4159564; }
    g_lds_u(c, 0x1801688u);
    c->x[9] = (uint32_t)(0x140u);
    c->x[1] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4159224ull; f_42c91cc(c);
    g_ld32_u(c, 0x1697u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_415924c; }
    g_mov64(c, 0x2b6u);
L_4159238:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4159240ull; f_42c97fc(c);
    g_addi64(c, 0x1402d6u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_4159238; }
L_415924c:;
    if (c->x[21] == 0) { goto L_4159564; }
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4159260ull; f_42c91cc(c);
    g_ld32_u(c, 0x1681u);
    g_ldp32_d(c, 0x15064u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4159274ull; f_42c8d5c(c);
    if (c->x[22] == 0) { goto L_4159564; }
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_stp64_d(c, 0xd7f16u);
    c->x[30] = 0x415928cull; f_42c91cc(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4159294ull; f_42c20ec(c);
    g_st64_u(c, 0x17f5u);
    if (c->x[21] == 0) { goto L_4159564; }
    g_ld32_u(c, 0x1289u);
    g_lds_u(c, 0x1801a88u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 30) & 0xfffffffcu);
    c->x[21] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    c->x[30] = 0x41592c0ull; f_42c91cc(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_41592e8; }
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2d7u);
L_41592d4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41592dcull; f_42c39bc(c);
    g_addi64(c, 0x182f7u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_41592d4; }
L_41592e8:;
    if (c->x[22] == 0) { goto L_4159564; }
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x41592fcull; f_42c91cc(c);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x415930cull; f_42cdafc(c);
    if (c->x[23] == 0) { goto L_4159564; }
    c->x[1] = (uint32_t)(0xd0u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4159320ull; f_42c91cc(c);
    g_mov64(c, 0x18u);
    c->x[30] = 0x4159328ull; f_42c192c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4159334ull; f_42ce0ec(c);
    if (c->x[24] == 0) { goto L_4159564; }
    c->x[1] = (uint32_t)(0x68u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_stp64_d(c, 0x57f3au);
    c->x[30] = 0x415934cull; f_42c91cc(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4159354ull; f_42c98fc(c);
    g_st64_u(c, 0x23f5u);
    if (c->x[21] == 0) { goto L_4159564; }
    g_ld32_u(c, 0x2680u);
    c->x[30] = 0x4159364ull; f_42c403c(c);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x415937cull; f_42c91cc(c);
    g_ld32_u(c, 0x2696u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_41593b4; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2bau);
L_4159394:;
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x41593a0ull; f_42c598c(c);
    g_addi64(c, 0x3035au);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x166dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4159394; }
    g_ld32_u(c, 0x2696u);
L_41593b4:;
    g_stp64_d(c, 0x17f78u);
    if (c->x[21] != 0) { goto L_41593c0; }
    if ((uint32_t)c->x[22] != 0) { goto L_4159564; }
L_41593c0:;
    g_ld32_u(c, 0x2a80u);
    c->x[30] = 0x41593c8ull; f_42bf7ec(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x41593dcull; f_42c91cc(c);
    g_ld32_u(c, 0x2a9bu);
    g_mov64(c, 0x1au);
    g_addsub_is(c, 0x2b7fu);
    if (COND_LT(c)) { goto L_4159424; }
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x397u);
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x356u);
L_41593fc:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x4159408ull; f_42c331c(c);
    g_addi64(c, 0x802d6u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1737fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41593fc; }
    g_ld32_u(c, 0x2a9bu);
    g_mov64(c, 0x2fcu);
    g_mov64(c, 0x317u);
L_4159424:;
    if (c->x[26] != 0) { goto L_415942c; }
    if ((uint32_t)c->x[27] != 0) { goto L_4159564; }
L_415942c:;
    g_ld32_u(c, 0x2681u);
    g_ld32_u(c, 0xe83u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ld64_u(c, 0x23e0u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x346u);
    g_ld64_u(c, 0x13e5u);
    g_mov64(c, 0x327u);
    c->x[30] = 0x4159450ull; f_42cb84c(c);
    g_ldp32_d(c, 0x10752a2u);
    c->x[8] = (uint32_t)(0x930u);
    c->x[10] = (uint32_t)(0u | 0xc0u);
    g_ldp32_d(c, 0x135020u);
    c->x[22] = (uint64_t)(0ull + c->x[2] * c->x[8]);
    g_ldp32_d(c, 0x10b5128u);
    c->x[24] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint32_t)(0x140u);
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[21] << 2));
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[30] = 0x4159480ull; f_42c86fc(c);
    c->x[8] = (uint32_t)(0u | 0x1e0u);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 5));
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x990115u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41594b0ull; f_42c91cc(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4159564; }
    g_lds_u(c, 0x1801289u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_ldp32_d(c, 0x10b510au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 30) & 0xfffffffcu);
    c->x[11] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 59) & 0xffffffffffffffe0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[11]);
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] << 4));
    g_addi64(c, 0x100119u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x41594ecull; f_42c91cc(c);
    g_ld64_u(c, 0x7f6u);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_4159564; }
    g_ld32_u(c, 0x1281u);
    g_ldp64_d(c, 0x57c62u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x4159508ull; f_42c923c(c);
    g_st64_u(c, 0xa76u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0xe68u);
    g_st64_u(c, 0x27cu);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x17e8u);
    g_stp64_d(c, 0x94ee8u);
    g_stp64_d(c, 0x154eb8u);
    g_stp64_d(c, 0x194f3au);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x267fu);
    g_stp64_d(c, 0xf4fe8u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
L_4159564:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415957cull; f_42c293c(c);
    TAIL_CALL(f_415957c(c));
}
void f_415957c(Cpu *c) {
    FN_ENTER(0x415957cull);
L_415957c:;
    g_ld64_u(c, 0x1800u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[1]);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    TAIL_CALL(f_42c5eec(c));
}
void f_415958c(Cpu *c) {
    FN_ENTER(0x415958cull);
L_415958c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1800u);
    c->x[30] = 0x415959cull; f_42c063c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41595ac(Cpu *c) {
    FN_ENTER(0x41595acull);
L_41595ac:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_41595b4(Cpu *c) {
    FN_ENTER(0x41595b4ull);
L_41595b4:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_41595bc(Cpu *c) {
    FN_ENTER(0x41595bcull);
L_41595bc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0x40260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x41595fcull; f_42c2bbc(c);
    g_ld32_u(c, 0x4668u);
    g_ld32_u(c, 0x279u);
    g_addsub_rs(c, 0x1651fu);
    g_csel(c, 0x1fe89u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[25]);
    g_st32_u(c, 0x668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x422b5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4159724; }
    c->x[26] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[20]);
    c->x[27] = (uint32_t)(0u | 0xfffffffeu);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xff5u);
L_4159634:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[25]);
    c->x[24] = (uint64_t)(c->x[22] + ((uint64_t)(uint32_t)c->x[25] << 2));
    g_addsub_rs(c, 0x1239fu);
    g_csel(c, 0x1a395u);
    c->x[1] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4159650ull; f_42c2bbc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_4159700; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[28]);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x147109u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    g_addsub_is(c, 0xe95fu);
    if (COND_CC(c)) { goto L_41596e0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_4159680:;
    g_ld32_u(c, 0x309u);
    g_st32_u(c, 0x2e9u);
    g_ld32_u(c, 0x709u);
    g_st32_u(c, 0x6e9u);
    g_ld32_u(c, 0xb09u);
    g_st32_u(c, 0xae9u);
    g_ld32_u(c, 0xf09u);
    g_st32_u(c, 0xee9u);
    g_ld32_u(c, 0x1309u);
    g_st32_u(c, 0x12e9u);
    g_ld32_u(c, 0x1709u);
    g_st32_u(c, 0x16e9u);
    g_ld32_u(c, 0x1b09u);
    g_st32_u(c, 0x1ae9u);
    g_ld32_u(c, 0x1f0cu);
    g_addi64(c, 0x2030bu);
    g_addi64(c, 0x202e9u);
    g_mov64(c, 0x178u);
    g_st32_u(c, 0x1eecu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x8u);
    g_mov64(c, 0x137u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4159680; }
    g_mov64(c, 0x137u);
    g_mov64(c, 0x178u);
L_41596e0:;
    if ((uint32_t)c->x[8] == 0) { goto L_4159704; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_mov64(c, 0x2e9u);
L_41596ec:;
    g_ldst_s(c, 0x45b0au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4492au);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41596ec; }
    goto L_4159704;
L_4159700:;
    g_mov64(c, 0x2e9u);
L_4159704:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[25]);
    c->x[10] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[20]));
    c->x[28] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[21]);
    g_mov64(c, 0x137u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10] * (uint32_t)c->x[20]);
    if ((uint32_t)c->x[28] != 0) { __asm__ volatile("" ::: "memory"); goto L_4159634; }
    g_ld32_u(c, 0x279u);
    g_ld32_u(c, 0xff5u);
L_4159724:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[20]));
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[20]);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x4159740ull; f_42c2bbc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4159764(Cpu *c) {
    FN_ENTER(0x4159764ull);
L_4159764:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    if ((uint32_t)c->x[19] == 0) { goto L_41598a8; }
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[5]);
    c->x[24] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[21]);
    c->x[26] = (uint32_t)(0u | 0xfffffffeu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st32_u(c, 0xfe6u);
L_41597b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[25]);
    c->x[0] = (uint64_t)(c->x[23] + ((uint64_t)(uint32_t)c->x[25] << 2));
    g_addsub_rs(c, 0x1237fu);
    g_csel(c, 0x1a37cu);
    if ((uint32_t)c->x[28] == 0) { goto L_41597f0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[27]);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x146d09u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    g_addsub_is(c, 0xe95fu);
    if (COND_CS(c)) { goto L_41597f8; }
    g_mov64(c, 0x9u);
    goto L_4159860;
L_41597f0:;
    g_mov64(c, 0x76u);
    goto L_415987c;
L_41597f8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0xbu);
L_4159804:;
    g_ld32_u(c, 0x69u);
    g_st32_u(c, 0x169u);
    g_ld32_u(c, 0x469u);
    g_st32_u(c, 0x569u);
    g_ld32_u(c, 0x869u);
    g_st32_u(c, 0x969u);
    g_ld32_u(c, 0xc69u);
    g_st32_u(c, 0xd69u);
    g_ld32_u(c, 0x1069u);
    g_st32_u(c, 0x1169u);
    g_ld32_u(c, 0x1469u);
    g_st32_u(c, 0x1569u);
    g_ld32_u(c, 0x1869u);
    g_st32_u(c, 0x1969u);
    g_ld32_u(c, 0x1c6cu);
    g_addi64(c, 0x20076u);
    g_addi64(c, 0x20169u);
    g_mov64(c, 0x2c3u);
    g_st32_u(c, 0x1d6cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x8u);
    g_mov64(c, 0x12bu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4159804; }
    g_mov64(c, 0x2c3u);
L_4159860:;
    if ((uint32_t)c->x[8] == 0) { goto L_415987c; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_mov64(c, 0x76u);
L_415986c:;
    g_ldst_s(c, 0x45acau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4492au);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_415986c; }
L_415987c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[1] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x4159888ull; f_42c2bbc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[21]));
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[28]);
    g_mov64(c, 0x2c3u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_41597b0; }
    g_ld32_u(c, 0x688u);
    g_ld32_u(c, 0xfe6u);
L_41598a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[6]);
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[21]));
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    g_st32_u(c, 0x688u);
    c->x[30] = 0x41598c4ull; f_42c2bbc(c);
    g_addi64(c, 0x40296u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41598d4ull; f_42c2bbc(c);
    g_ld32_u(c, 0x4688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[21]));
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    g_st32_u(c, 0x4688u);
    c->x[30] = 0x41598f4ull; f_42c2bbc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4159918(Cpu *c) {
    FN_ENTER(0x4159918ull);
L_4159918:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4159950ull; f_42c2bbc(c);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xa7fu);
    g_addi64(c, 0x80260u);
    g_st64_u(c, 0x227fu);
    g_st32_u(c, 0x4a7fu);
    g_st64_u(c, 0x293u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4159978(Cpu *c) {
    FN_ENTER(0x4159978ull);
L_4159978:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_4159980(Cpu *c) {
    FN_ENTER(0x4159980ull);
L_4159980:;
    g_st64_u(c, 0x1fu);
    g_st32_u(c, 0x481fu);
    return;
}
void f_415998c(Cpu *c) {
    FN_ENTER(0x415998cull);
L_415998c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41599acull; f_42c212c(c);
    g_st32_u(c, 0x2293u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41599bc(Cpu *c) {
    FN_ENTER(0x41599bcull);
L_41599bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41599d4ull; f_42c54ec(c);
    g_ld32_u(c, 0x2288u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x1688u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x41599ecull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41599fc(Cpu *c) {
    FN_ENTER(0x41599fcull);
L_41599fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4159a14ull; f_42c54ec(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x1e88u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x2688u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x2288u);
    g_ld64_u(c, 0x1668u);
    g_st64_u(c, 0x2e88u);
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x2a88u);
    g_ld64_u(c, 0x1e68u);
    g_st64_u(c, 0x3688u);
    g_ld64_u(c, 0x1a68u);
    g_st64_u(c, 0x3288u);
    g_ld64_u(c, 0x2668u);
    g_st64_u(c, 0x3e88u);
    g_ld64_u(c, 0x2268u);
    g_st64_u(c, 0x3a88u);
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0x4688u);
    g_ld64_u(c, 0x2a68u);
    g_st64_u(c, 0x4288u);
    g_ld64_u(c, 0x3668u);
    g_st64_u(c, 0x4e88u);
    g_ld64_u(c, 0x3268u);
    g_st64_u(c, 0x4a88u);
    g_ld64_u(c, 0x3e68u);
    g_st64_u(c, 0x5688u);
    g_ld64_u(c, 0x3a68u);
    g_st64_u(c, 0x5288u);
    g_ld64_u(c, 0x4668u);
    g_st64_u(c, 0x5e88u);
    g_ld64_u(c, 0x4268u);
    g_st64_u(c, 0x5a88u);
    g_ld64_u(c, 0x4e68u);
    g_st64_u(c, 0x6688u);
    g_ld64_u(c, 0x4a68u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x6288u);
    c->x[30] = 0x4159abcull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0xb0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4159acc(Cpu *c) {
    FN_ENTER(0x4159accull);
L_4159acc:;
    g_ld64_u(c, 0x1408u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    g_csel(c, 0x8a508u);
    g_st64_u(c, 0x1408u);
    return;
}
void f_4159ae8(Cpu *c) {
    FN_ENTER(0x4159ae8ull);
L_4159ae8:;
    g_ld32_u(c, 0x2808u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_4159af4(Cpu *c) {
    FN_ENTER(0x4159af4ull);
L_4159af4:;
    g_ld32_u(c, 0x300au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d84; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x5299u);
    g_addsub_rs(c, 0x1257fu);
    if (COND_EQ(c)) { goto L_4159b3c; }
    c->x[8] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854bu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_4159b2c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854bu);
L_4159b2c:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xa3e8u);
    goto L_4159b40;
L_4159b3c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_4159b40:;
    g_ld32_u(c, 0x400au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159b80; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159b74; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159b74:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159b80:;
    g_ld32_u(c, 0x500au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159bc0; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159bb4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159bb4:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159bc0:;
    g_ld32_u(c, 0x600au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159c00; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159bf4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159bf4:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159c00:;
    g_ld32_u(c, 0x700au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159c40; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159c34; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159c34:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159c40:;
    g_ld32_u(c, 0x800au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159c80; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159c74; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159c74:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159c80:;
    g_ld32_u(c, 0x900au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159cc0; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159cb4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159cb4:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159cc0:;
    g_ld32_u(c, 0xa00au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159d00; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159cf4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159cf4:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159d00:;
    g_ld32_u(c, 0xb00au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) { goto L_4159d40; }
    c->x[11] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4159d34; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854cu);
L_4159d34:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xad08u);
L_4159d40:;
    g_ld32_u(c, 0xc00au);
    if ((uint32_t)c->x[10] == 0) { goto L_4159d80; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_EQ(c)) { goto L_4159d80; }
    c->x[9] = (uint32_t)(0x5499u);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { goto L_4159d84; }
    c->x[10] = (uint64_t)(0x4717000ull);
    g_ld8_u(c, 0x16854bu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_4159d74; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16854bu);
L_4159d74:;
    g_ld8_u(c, 0xa00au);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xa508u);
L_4159d80:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_4159d84:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[10]);
    return;
}
void f_4159d8c(Cpu *c) {
    FN_ENTER(0x4159d8cull);
L_4159d8c:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_4159d94(Cpu *c) {
    FN_ENTER(0x4159d94ull);
L_4159d94:;
    c->x[0] = (uint32_t)(0x40000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x299u);
    return;
}
void f_4159da0(Cpu *c) {
    FN_ENTER(0x4159da0ull);
L_4159da0:;
    c->x[0] = (uint32_t)(0x40000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x299u);
    return;
}
void f_4159dac(Cpu *c) {
    FN_ENTER(0x4159dacull);
L_4159dac:;
    g_st64_u(c, 0x1fu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4159db8(Cpu *c) {
    FN_ENTER(0x4159db8ull);
L_4159db8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x815u);
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x4159de0ull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4159e00ull; f_42bc0ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4159e24; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0x94u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x916u);
L_4159e24:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4159e38(Cpu *c) {
    FN_ENTER(0x4159e38ull);
L_4159e38:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x815u);
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x4159e60ull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4159e80ull; f_42bc0ec(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4159ea4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0x94u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x916u);
L_4159ea4:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4159eb8(Cpu *c) {
    FN_ENTER(0x4159eb8ull);
L_4159eb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x4159ed8ull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4159ee8(Cpu *c) {
    FN_ENTER(0x4159ee8ull);
L_4159ee8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x4159f08ull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4159f18(Cpu *c) {
    FN_ENTER(0x4159f18ull);
L_4159f18:;
    g_ld64_u(c, 0x9u);
    g_ld32_u(c, 0xb128u);
    g_addsub_rs(c, 0x1111fu);
    g_csel(c, 0x59108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4159f8c; }
    g_ld8_u(c, 0x8129u);
    g_st8_u(c, 0x29u);
    g_ld64_u(c, 0x9u);
    g_ld8_u(c, 0xe129u);
    g_st8_u(c, 0x49u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4159f8c; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x104au);
    g_addi64(c, 0x102cu);
L_4159f5c:;
    g_ld64_u(c, 0xdu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[11]);
    g_ld8_u(c, 0x85adu);
    g_ldst_x(c, 0x182d8du);
    g_ld64_u(c, 0xdu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[11]);
    g_ld8_u(c, 0xe5adu);
    g_ldst_x(c, 0x182d4du);
    g_addi64(c, 0x216du);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4159f5c; }
L_4159f8c:;
    g_st32_u(c, 0x68u);
    return;
}
void f_4159f94(Cpu *c) {
    FN_ENTER(0x4159f94ull);
L_4159f94:;
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0x3087fu);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_csel(c, 0x60d29u);
    g_addsub_is(c, 0x287fu);
    if (COND_LT(c)) { goto L_4159fd4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
L_4159fb4:;
    g_ldst_x(c, 0x1a282cu);
    c->x[13] = (uint64_t)(c->x[8] + c->x[10]);
    g_st8_u(c, 0x81acu);
    g_ldst_x(c, 0x1a284cu);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1ad5fu);
    g_st8_u(c, 0xe1acu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4159fb4; }
L_4159fd4:;
    g_st32_u(c, 0xb109u);
    return;
}
void f_4159fdc(Cpu *c) {
    FN_ENTER(0x4159fdcull);
L_4159fdc:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    v_ld_u(c, 0x28900u);
    return;
}
void f_4159fec(Cpu *c) {
    FN_ENTER(0x4159fecull);
L_4159fec:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    v_st_u(c, 0x28900u);
    return;
}
void f_4159ffc(Cpu *c) {
    FN_ENTER(0x4159ffcull);
L_4159ffc:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x900u);
    return;
}
void f_415a008(Cpu *c) {
    FN_ENTER(0x415a008ull);
L_415a008:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x909u);
    return;
}
void f_415a018(Cpu *c) {
    FN_ENTER(0x415a018ull);
L_415a018:;
    g_ld64_u(c, 0x9u);
    if (c->x[9] == 0) { goto L_415a04c; }
    g_ld32_u(c, 0x128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_415a054; }
    g_ld8_u(c, 0x30129u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415a05c; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0xff0000u));
    g_csel(c, 0x20ffe0u);
    return;
L_415a04c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415a054:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415a05c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415a064(Cpu *c) {
    FN_ENTER(0x415a064ull);
L_415a064:;
    c->x[11] = (uint32_t)(0xd7b60000u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[0], 32) & 0xffffffffull));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x34dbu);
    c->x[12] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[11] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] >> 32));
    c->x[12] = (uint32_t)(0x431b0000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xde82u);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[11] >> 32));
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[9] >> 32));
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[9], 18) & 0x3fffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[0] >> 63));
    c->x[8] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    c->x[9] = (uint64_t)(0x20c4000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x3f108u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffffffffc0ull);
    return;
}
void f_415a0dc(Cpu *c) {
    FN_ENTER(0x415a0dcull);
L_415a0dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415a0e8ull; f_42bfa3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415a0f4(Cpu *c) {
    FN_ENTER(0x415a0f4ull);
L_415a0f4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x819u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x261u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    c->x[30] = 0x415a134ull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x415a150ull; f_42bc0ec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_415a220; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint32_t)(0xd7b60000u);
    g_st64_u(c, 0x111fu);
    g_stp64_d(c, 0x1323ffu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[22], 32) & 0xffffffffull));
    g_stp64_d(c, 0xf23ffu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x34dbu);
    g_stp64_d(c, 0xb23ffu);
    c->x[8] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[11] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] >> 32));
    c->x[11] = (uint32_t)(0x431b0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xde82u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[10] >> 32));
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[9] = (uint64_t)(ROR64(c->x[22], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 18) & 0x3fffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x269u);
    g_st32_u(c, 0x3128u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5915u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5d15u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x351fu);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x3d1fu);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x411fu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x4509u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x4909u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x4d1fu);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x511fu);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x508u);
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 18) & 0xffffc000u);
    g_st32_u(c, 0x3928u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
L_415a220:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_415a23c(Cpu *c) {
    FN_ENTER(0x415a23cull);
L_415a23c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415a248ull; f_42c9dbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415a254(Cpu *c) {
    FN_ENTER(0x415a254ull);
L_415a254:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x819u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x261u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    c->x[30] = 0x415a294ull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x415a2b0ull; f_42bc0ec(c);
    if ((uint32_t)c->x[0] != 0) { goto L_415a380; }
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint32_t)(0xd7b60000u);
    g_st64_u(c, 0x111fu);
    g_stp64_d(c, 0x1323ffu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[22], 32) & 0xffffffffull));
    g_stp64_d(c, 0xf23ffu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x34dbu);
    g_stp64_d(c, 0xb23ffu);
    c->x[8] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[11] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] >> 32));
    c->x[11] = (uint32_t)(0x431b0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xde82u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[10] >> 32));
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[9] = (uint64_t)(ROR64(c->x[22], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 18) & 0x3fffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x269u);
    g_st32_u(c, 0x3128u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5915u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5d15u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x351fu);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x3d1fu);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x411fu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x4509u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x4909u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x4d1fu);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x511fu);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x508u);
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 18) & 0xffffc000u);
    g_st32_u(c, 0x3928u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
L_415a380:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_415a39c(Cpu *c) {
    FN_ENTER(0x415a39cull);
L_415a39c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415a3bcull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415a3cc(Cpu *c) {
    FN_ENTER(0x415a3ccull);
L_415a3cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415a3ecull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415a3fc(Cpu *c) {
    FN_ENTER(0x415a3fcull);
L_415a3fc:;
    g_ld64_u(c, 0x9u);
    if (c->x[9] == 0) { goto L_415a430; }
    g_ld32_u(c, 0x128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x695fu);
    if (COND_NE(c)) { goto L_415a438; }
    g_ld8_u(c, 0x30129u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415a440; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0xff0000u));
    g_csel(c, 0x20ffe0u);
    return;
L_415a430:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415a438:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415a440:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415a448(Cpu *c) {
    FN_ENTER(0x415a448ull);
L_415a448:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x900u);
    return;
}
void f_415a454(Cpu *c) {
    FN_ENTER(0x415a454ull);
L_415a454:;
    g_ld64_u(c, 0x8u);
    g_ld16_u(c, 0x5d09u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[4]))));
    g_csel(c, 0x1912au);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    if ((uint32_t)c->x[12] == 0) { goto L_415a4e4; }
    g_addi64(c, 0x20109u);
    c->x[11] = (uint64_t)(c->x[12] & 0x1ull);
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_415a484; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_415a4c8;
L_415a484:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x104du);
L_415a490:;
    c->x[14] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld8_u(c, 0x1cfu);
    c->x[16] = (uint64_t)(c->x[1] + c->x[10]);
    g_st8_u(c, 0x20fu);
    g_ld8_u(c, 0x19cfu);
    c->x[17] = (uint64_t)(c->x[13] + c->x[10]);
    g_addi64(c, 0x214au);
    g_addsub_rs(c, 0x1a99fu);
    g_ldst_s(c, 0x1ff022fu);
    g_ld8_u(c, 0x5cfu);
    g_st8_u(c, 0x60fu);
    g_ld8_u(c, 0x1dceu);
    g_st8_u(c, 0x22eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415a490; }
L_415a4c8:;
    if (c->x[11] == 0) { goto L_415a4e0; }
    g_ldst_x(c, 0x1a2929u);
    g_ldst_x(c, 0x182829u);
    g_addi64(c, 0x26109u);
    g_ldst_x(c, 0x1a2929u);
    g_ldst_x(c, 0x182849u);
L_415a4e0:;
    g_ld16_u(c, 0x5d09u);
L_415a4e4:;
    g_st32_u(c, 0x69u);
    return;
}
void f_415a4ec(Cpu *c) {
    FN_ENTER(0x415a4ecull);
L_415a4ec:;
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x1511fu);
    g_ld64_u(c, 0x9u);
    g_ld16_u(c, 0x5929u);
    g_addsub_is(c, 0xc93fu);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x1a92au);
    g_addsub_rs(c, 0x10d5fu);
    g_csel(c, 0x58d49u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_415a59c; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addsub_rs(c, 0x10d5fu);
    g_csel(c, 0x6286au);
    c->x[11] = (uint64_t)(c->x[12] & 0x1ull);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_415a538; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_415a580;
L_415a538:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x2710du);
    g_addi64(c, 0x104eu);
L_415a548:;
    c->x[15] = (uint64_t)(c->x[1] + c->x[10]);
    g_ld8_u(c, 0x1f0u);
    c->x[17] = (uint64_t)(c->x[13] + c->x[10]);
    g_ldst_s(c, 0x1f90230u);
    c->x[16] = (uint64_t)(c->x[14] + c->x[10]);
    g_addi64(c, 0x214au);
    g_ldst_s(c, 0x1ff1212u);
    g_ldst_s(c, 0x1ff0232u);
    g_ld8_u(c, 0x5efu);
    g_ldst_s(c, 0x1fa022fu);
    g_ld8_u(c, 0x20fu);
    g_st8_u(c, 0x22fu);
    g_addsub_rs(c, 0x1a99fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415a548; }
L_415a580:;
    if (c->x[11] == 0) { goto L_415a59c; }
    g_ldst_x(c, 0x1a282bu);
    g_addi64(c, 0x2010cu);
    g_ldst_x(c, 0x18298bu);
    g_addi64(c, 0x2610cu);
    g_ldst_x(c, 0x1a284bu);
    g_ldst_x(c, 0x18298bu);
L_415a59c:;
    g_st16_u(c, 0x5d09u);
    return;
}
void f_415a5a4(Cpu *c) {
    FN_ENTER(0x415a5a4ull);
L_415a5a4:;
    g_ld64_u(c, 0x8u);
    g_lds_u(c, 0x1803108u);
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
}
void f_415a5bc(Cpu *c) {
    FN_ENTER(0x415a5bcull);
L_415a5bc:;
    g_ld64_u(c, 0x8u);
    g_ld16_u(c, 0x5900u);
    return;
}
void f_415a5c8(Cpu *c) {
    FN_ENTER(0x415a5c8ull);
L_415a5c8:;
    g_ld64_u(c, 0x8u);
    g_lds_u(c, 0x1803508u);
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
}
void f_415a5e0(Cpu *c) {
    FN_ENTER(0x415a5e0ull);
L_415a5e0:;
    c->x[10] = (uint32_t)(0xd7b60000u);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[1], 32) & 0xffffffffull));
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
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[9] = (uint64_t)(ROR64(c->x[1], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 18) & 0x3fffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x9u);
    g_st8_u(c, 0x1513fu);
    g_ld64_u(c, 0x9u);
    g_st32_u(c, 0x3528u);
    return;
}
void f_415a638(Cpu *c) {
    FN_ENTER(0x415a638ull);
L_415a638:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x20900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415a654(Cpu *c) {
    FN_ENTER(0x415a654ull);
L_415a654:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x15109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    g_st8_u(c, 0x15109u);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x4109u);
    return;
}
void f_415a674(Cpu *c) {
    FN_ENTER(0x415a674ull);
L_415a674:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x24900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415a690(Cpu *c) {
    FN_ENTER(0x415a690ull);
L_415a690:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x15109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    g_st8_u(c, 0x15109u);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x4909u);
    return;
}
void f_415a6b0(Cpu *c) {
    FN_ENTER(0x415a6b0ull);
L_415a6b0:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x1e900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415a6cc(Cpu *c) {
    FN_ENTER(0x415a6ccull);
L_415a6cc:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x15109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    g_st8_u(c, 0x15109u);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x3d09u);
    return;
}
void f_415a6ec(Cpu *c) {
    FN_ENTER(0x415a6ecull);
L_415a6ec:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x26900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415a708(Cpu *c) {
    FN_ENTER(0x415a708ull);
L_415a708:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x15109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    g_st8_u(c, 0x15109u);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x4d09u);
    return;
}
void f_415a728(Cpu *c) {
    FN_ENTER(0x415a728ull);
L_415a728:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x28900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415a744(Cpu *c) {
    FN_ENTER(0x415a744ull);
L_415a744:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x15109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    g_st8_u(c, 0x15109u);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x5109u);
    return;
}
void f_415a764(Cpu *c) {
    FN_ENTER(0x415a764ull);
L_415a764:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_st8_u(c, 0x15109u);
    return;
}
void f_415a77c(Cpu *c) {
    FN_ENTER(0x415a77cull);
L_415a77c:;
    g_ld32_u(c, 0x408u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_addi64(c, 0xbf108u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffffffffc0ull);
    return;
}
void f_415a798(Cpu *c) {
    FN_ENTER(0x415a798ull);
L_415a798:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415a7a4ull; f_42c017c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415a7b0(Cpu *c) {
    FN_ENTER(0x415a7b0ull);
L_415a7b0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x816u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x415a7ecull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x415a808ull; f_42bc0ec(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_415a894; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x415a838ull; f_42c0fac(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x415a84cull; f_42c0fac(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0ull | 0x3ffffff80ull);
    c->x[9] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    g_st32_u(c, 0x5909u);
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x529u);
    g_st32_u(c, 0x5509u);
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x929u);
    g_st32_u(c, 0x5d09u);
    g_ld64_u(c, 0x7e9u);
    g_stp64_d(c, 0x192309u);
    g_ld64_u(c, 0x3e9u);
    g_stp64_d(c, 0x1d2009u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
L_415a894:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_415a8b0(Cpu *c) {
    FN_ENTER(0x415a8b0ull);
L_415a8b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415a8bcull; f_42c010c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415a8c8(Cpu *c) {
    FN_ENTER(0x415a8c8ull);
L_415a8c8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x816u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x415a904ull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x415a920ull; f_42bc0ec(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_415a9ac; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x415a950ull; f_42c0fac(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x415a964ull; f_42c0fac(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0ull | 0x3ffffff80ull);
    c->x[9] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    g_st32_u(c, 0x5909u);
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x529u);
    g_st32_u(c, 0x5509u);
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x929u);
    g_st32_u(c, 0x5d09u);
    g_ld64_u(c, 0x7e9u);
    g_stp64_d(c, 0x192309u);
    g_ld64_u(c, 0x3e9u);
    g_stp64_d(c, 0x1d2009u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
L_415a9ac:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_415a9c8(Cpu *c) {
    FN_ENTER(0x415a9c8ull);
L_415a9c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415a9e8ull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415a9f8(Cpu *c) {
    FN_ENTER(0x415a9f8ull);
L_415a9f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415aa18ull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415aa28(Cpu *c) {
    FN_ENTER(0x415aa28ull);
L_415aa28:;
    g_ld64_u(c, 0x9u);
    if (c->x[9] == 0) { goto L_415aa5c; }
    g_ld32_u(c, 0x128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_415aa64; }
    g_ld8_u(c, 0x30129u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415aa6c; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0xff0000u));
    g_csel(c, 0x20ffe0u);
    return;
L_415aa5c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415aa64:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415aa6c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415aa74(Cpu *c) {
    FN_ENTER(0x415aa74ull);
L_415aa74:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x900u);
    return;
}
void f_415aa80(Cpu *c) {
    FN_ENTER(0x415aa80ull);
L_415aa80:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x909u);
    return;
}
void f_415aa90(Cpu *c) {
    FN_ENTER(0x415aa90ull);
L_415aa90:;
    g_ld64_u(c, 0x9u);
    g_ld32_u(c, 0x5128u);
    g_addsub_rs(c, 0x1111fu);
    g_csel(c, 0x59108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415ab04; }
    g_ld8_u(c, 0x8129u);
    g_st8_u(c, 0x29u);
    g_ld64_u(c, 0x9u);
    g_ld8_u(c, 0xe129u);
    g_st8_u(c, 0x49u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_415ab04; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x104au);
    g_addi64(c, 0x102cu);
L_415aad4:;
    g_ld64_u(c, 0xdu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[11]);
    g_ld8_u(c, 0x85adu);
    g_ldst_x(c, 0x182d8du);
    g_ld64_u(c, 0xdu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[11]);
    g_ld8_u(c, 0xe5adu);
    g_ldst_x(c, 0x182d4du);
    g_addi64(c, 0x216du);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415aad4; }
L_415ab04:;
    g_st32_u(c, 0x68u);
    return;
}
void f_415ab0c(Cpu *c) {
    FN_ENTER(0x415ab0cull);
L_415ab0c:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x5d09u);
    g_addsub_rs(c, 0x10d3fu);
    g_csel(c, 0x58d29u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_415ab9c; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[12] & 0x1ull);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_415ab3c; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_415ab84;
L_415ab3c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addi64(c, 0x3910du);
    g_addi64(c, 0x104eu);
L_415ab4c:;
    c->x[15] = (uint64_t)(c->x[1] + c->x[11]);
    g_ld8_u(c, 0x1f0u);
    c->x[17] = (uint64_t)(c->x[13] + c->x[11]);
    g_ldst_s(c, 0x1e70230u);
    c->x[16] = (uint64_t)(c->x[14] + c->x[11]);
    g_addi64(c, 0x216bu);
    g_ldst_s(c, 0x1ff1212u);
    g_ldst_s(c, 0x1ff0232u);
    g_ld8_u(c, 0x5efu);
    g_ldst_s(c, 0x1e8022fu);
    g_ld8_u(c, 0x20fu);
    g_st8_u(c, 0x22fu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415ab4c; }
L_415ab84:;
    if (c->x[10] == 0) { goto L_415ab9c; }
    g_ldst_x(c, 0x1a2c2au);
    c->x[12] = (uint64_t)(c->x[8] + c->x[11]);
    g_st8_u(c, 0x818au);
    g_ldst_x(c, 0x1a2c4au);
    g_st8_u(c, 0xe18au);
L_415ab9c:;
    g_st32_u(c, 0x5109u);
    return;
}
void f_415aba4(Cpu *c) {
    FN_ENTER(0x415aba4ull);
L_415aba4:;
    g_ld64_u(c, 0xau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x29u);
    g_ldp64_d(c, 0x192820u);
    g_ld32_u(c, 0x5942u);
    g_mov64(c, 0x123u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c97dc(c));
}
void f_415abc4(Cpu *c) {
    FN_ENTER(0x415abc4ull);
L_415abc4:;
    g_ld64_u(c, 0xau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x29u);
    g_ldp64_d(c, 0x1d2820u);
    g_ld32_u(c, 0x5942u);
    g_mov64(c, 0x123u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42bcd7c(c));
}
void f_415abec(Cpu *c) {
    FN_ENTER(0x415abecull);
L_415abec:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x5500u);
    return;
}
void f_415abf8(Cpu *c) {
    FN_ENTER(0x415abf8ull);
L_415abf8:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x5900u);
    return;
}
void f_415ac04(Cpu *c) {
    FN_ENTER(0x415ac04ull);
L_415ac04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0x10620000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4dd3u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 38) & 0x3ffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 18) & 0xffffc000u);
    c->x[30] = 0x415ac2cull; f_42cd18c(c);
    g_addi64(c, 0x3f008u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffffffffc0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415ac3c(Cpu *c) {
    FN_ENTER(0x415ac3cull);
L_415ac3c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x818u);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x261u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    c->x[30] = 0x415ac78ull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2c4u);
    c->x[25] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x415ac98ull; f_42bc0ec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_415aca4; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_415ad3c;
L_415aca4:;
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0x44u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x511fu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x666u);
    g_st32_u(c, 0x4909u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x391fu);
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x5d0au);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x3519u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x4d09u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5915u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5d15u);
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1800508u);
    c->x[9] = (uint32_t)(0x10620000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4dd3u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 38) & 0x3ffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 18) & 0xffffc000u);
    g_st32_u(c, 0x3128u);
    g_ld64_u(c, 0x268u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
L_415ad3c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_415ad54(Cpu *c) {
    FN_ENTER(0x415ad54ull);
L_415ad54:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x818u);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x261u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    c->x[30] = 0x415ad90ull; f_42c48bc(c);
    g_ld64_u(c, 0x285u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2c4u);
    c->x[25] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x415adb0ull; f_42bc0ec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_415adbc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_415ae54;
L_415adbc:;
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0x44u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x511fu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x666u);
    g_st32_u(c, 0x4909u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x391fu);
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x5d0au);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x3519u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x4d09u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5915u);
    g_ld64_u(c, 0x268u);
    g_st16_u(c, 0x5d15u);
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1800508u);
    c->x[9] = (uint32_t)(0x10620000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4dd3u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 38) & 0x3ffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 18) & 0xffffc000u);
    g_st32_u(c, 0x3128u);
    g_ld64_u(c, 0x268u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
L_415ae54:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_415ae6c(Cpu *c) {
    FN_ENTER(0x415ae6cull);
L_415ae6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415ae8cull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415ae9c(Cpu *c) {
    FN_ENTER(0x415ae9cull);
L_415ae9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415aebcull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415aecc(Cpu *c) {
    FN_ENTER(0x415aeccull);
L_415aecc:;
    g_ld64_u(c, 0x9u);
    if (c->x[9] == 0) { goto L_415af00; }
    g_ld32_u(c, 0x128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x895fu);
    if (COND_NE(c)) { goto L_415af08; }
    g_ld8_u(c, 0x30129u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415af10; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0xff0000u));
    g_csel(c, 0x20ffe0u);
    return;
L_415af00:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415af08:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415af10:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415af18(Cpu *c) {
    FN_ENTER(0x415af18ull);
L_415af18:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x900u);
    return;
}
void f_415af24(Cpu *c) {
    FN_ENTER(0x415af24ull);
L_415af24:;
    g_ld64_u(c, 0x8u);
    g_ld16_u(c, 0x5d09u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[4]))));
    g_csel(c, 0x1912au);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    if ((uint32_t)c->x[12] == 0) { goto L_415afb4; }
    g_addi64(c, 0x20109u);
    c->x[11] = (uint64_t)(c->x[12] & 0x1ull);
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_415af54; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_415af98;
L_415af54:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x104du);
L_415af60:;
    c->x[14] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld8_u(c, 0x1cfu);
    c->x[16] = (uint64_t)(c->x[1] + c->x[10]);
    g_st8_u(c, 0x20fu);
    g_ld8_u(c, 0x19cfu);
    c->x[17] = (uint64_t)(c->x[13] + c->x[10]);
    g_addi64(c, 0x214au);
    g_addsub_rs(c, 0x1a99fu);
    g_ldst_s(c, 0x1ff022fu);
    g_ld8_u(c, 0x5cfu);
    g_st8_u(c, 0x60fu);
    g_ld8_u(c, 0x1dceu);
    g_st8_u(c, 0x22eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415af60; }
L_415af98:;
    if (c->x[11] == 0) { goto L_415afb0; }
    g_ldst_x(c, 0x1a2929u);
    g_ldst_x(c, 0x182829u);
    g_addi64(c, 0x26109u);
    g_ldst_x(c, 0x1a2929u);
    g_ldst_x(c, 0x182849u);
L_415afb0:;
    g_ld16_u(c, 0x5d09u);
L_415afb4:;
    g_st32_u(c, 0x69u);
    return;
}
void f_415afbc(Cpu *c) {
    FN_ENTER(0x415afbcull);
L_415afbc:;
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x1811fu);
    g_ld64_u(c, 0x9u);
    g_ld16_u(c, 0x5929u);
    g_addsub_is(c, 0xc93fu);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x1a92au);
    g_addsub_rs(c, 0x10d5fu);
    g_csel(c, 0x58d49u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_415b06c; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addsub_rs(c, 0x10d5fu);
    g_csel(c, 0x6286au);
    c->x[11] = (uint64_t)(c->x[12] & 0x1ull);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_415b008; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_415b050;
L_415b008:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x2710du);
    g_addi64(c, 0x104eu);
L_415b018:;
    c->x[15] = (uint64_t)(c->x[1] + c->x[10]);
    g_ld8_u(c, 0x1f0u);
    c->x[17] = (uint64_t)(c->x[13] + c->x[10]);
    g_ldst_s(c, 0x1f90230u);
    c->x[16] = (uint64_t)(c->x[14] + c->x[10]);
    g_addi64(c, 0x214au);
    g_ldst_s(c, 0x1ff1212u);
    g_ldst_s(c, 0x1ff0232u);
    g_ld8_u(c, 0x5efu);
    g_ldst_s(c, 0x1fa022fu);
    g_ld8_u(c, 0x20fu);
    g_st8_u(c, 0x22fu);
    g_addsub_rs(c, 0x1a99fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415b018; }
L_415b050:;
    if (c->x[11] == 0) { goto L_415b06c; }
    g_ldst_x(c, 0x1a282bu);
    g_addi64(c, 0x2010cu);
    g_ldst_x(c, 0x18298bu);
    g_addi64(c, 0x2610cu);
    g_ldst_x(c, 0x1a284bu);
    g_ldst_x(c, 0x18298bu);
L_415b06c:;
    g_st16_u(c, 0x5d09u);
    return;
}
void f_415b074(Cpu *c) {
    FN_ENTER(0x415b074ull);
L_415b074:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b088; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b088:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x5509u);
    return;
}
void f_415b094(Cpu *c) {
    FN_ENTER(0x415b094ull);
L_415b094:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x2a900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415b0b0(Cpu *c) {
    FN_ENTER(0x415b0b0ull);
L_415b0b0:;
    c->x[10] = (uint32_t)(0xe3530000u);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[1], 32) & 0xffffffffull));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xf7cfu);
    c->x[11] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] >> 32));
    c->x[11] = (uint32_t)(0x20c40000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x9ba5u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[10] >> 32));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[1] >> 63));
    fp_fromint_s(c, 0, c->x[8], 64, 0, 0);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    if ((uint32_t)c->x[9] == 0) { goto L_415b114; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b114:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x3d09u);
    return;
}
void f_415b120(Cpu *c) {
    FN_ENTER(0x415b120ull);
L_415b120:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x1e900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    c->x[8] = (uint64_t)(0x459c000ull);
    c->x[9] = (uint32_t)(0x3e8u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x62e901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 1));
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
}
void f_415b154(Cpu *c) {
    FN_ENTER(0x415b154ull);
L_415b154:;
    c->x[10] = (uint32_t)(0xd7b60000u);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[1], 32) & 0xffffffffull));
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
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[1] >> 63));
    fp_fromint_s(c, 0, c->x[8], 64, 0, 0);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    if ((uint32_t)c->x[9] == 0) { goto L_415b1b8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b1b8:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x4909u);
    return;
}
void f_415b1c4(Cpu *c) {
    FN_ENTER(0x415b1c4ull);
L_415b1c4:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x24900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    c->x[8] = (uint64_t)(0x459c000ull);
    c->x[9] = (uint32_t)(0xf0000u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x62e901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4240u);
    c->x[8] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 1));
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
}
void f_415b1fc(Cpu *c) {
    FN_ENTER(0x415b1fcull);
L_415b1fc:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b210; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b210:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x5109u);
    return;
}
void f_415b21c(Cpu *c) {
    FN_ENTER(0x415b21cull);
L_415b21c:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x28900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415b238(Cpu *c) {
    FN_ENTER(0x415b238ull);
L_415b238:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b24c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b24c:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x3909u);
    return;
}
void f_415b258(Cpu *c) {
    FN_ENTER(0x415b258ull);
L_415b258:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x1c900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415b274(Cpu *c) {
    FN_ENTER(0x415b274ull);
L_415b274:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b288; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b288:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x4509u);
    return;
}
void f_415b294(Cpu *c) {
    FN_ENTER(0x415b294ull);
L_415b294:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x22900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415b2b0(Cpu *c) {
    FN_ENTER(0x415b2b0ull);
L_415b2b0:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b2c4; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b2c4:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x5909u);
    return;
}
void f_415b2d0(Cpu *c) {
    FN_ENTER(0x415b2d0ull);
L_415b2d0:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x2c900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415b2ec(Cpu *c) {
    FN_ENTER(0x415b2ecull);
L_415b2ec:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b300; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b300:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x5d09u);
    return;
}
void f_415b30c(Cpu *c) {
    FN_ENTER(0x415b30cull);
L_415b30c:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x2e900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415b328(Cpu *c) {
    FN_ENTER(0x415b328ull);
L_415b328:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b33c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b33c:;
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    g_st32_u(c, 0x4d09u);
    return;
}
void f_415b348(Cpu *c) {
    FN_ENTER(0x415b348ull);
L_415b348:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x26900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62c901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_415b364(Cpu *c) {
    FN_ENTER(0x415b364ull);
L_415b364:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b378; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b378:;
    g_st32_u(c, 0x3501u);
    return;
}
void f_415b380(Cpu *c) {
    FN_ENTER(0x415b380ull);
L_415b380:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x3500u);
    return;
}
void f_415b38c(Cpu *c) {
    FN_ENTER(0x415b38cull);
L_415b38c:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x18109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b3a0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x18109u);
L_415b3a0:;
    g_st32_u(c, 0x4101u);
    return;
}
void f_415b3a8(Cpu *c) {
    FN_ENTER(0x415b3a8ull);
L_415b3a8:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x4100u);
    return;
}
void f_415b3b4(Cpu *c) {
    FN_ENTER(0x415b3b4ull);
L_415b3b4:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x909u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_ld64_u(c, 0x9u);
    g_st8_u(c, 0x18128u);
    return;
}
void f_415b3d0(Cpu *c) {
    FN_ENTER(0x415b3d0ull);
L_415b3d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x415b3dcull; f_42cd55c(c);
    g_addi64(c, 0x3f008u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffffffffc0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415b3ec(Cpu *c) {
    FN_ENTER(0x415b3ecull);
L_415b3ec:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x818u);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x281u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    c->x[30] = 0x415b424ull; f_42c48bc(c);
    g_ld64_u(c, 0x2c5u);
    c->x[2] = (uint32_t)(0x5u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2a4u);
    c->x[30] = 0x415b440ull; f_42bc0ec(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_415b504; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0x4cu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0x508u);
    g_ld64_u(c, 0x289u);
    g_st32_u(c, 0x3528u);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b480; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415b480:;
    c->x[9] = (uint32_t)(0xc4820000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa000u);
    c->x[10] = (uint32_t)(0xc39b0000u);
    g_stp32_d(c, 0x252149u);
    c->x[9] = (uint32_t)(0xc4160000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8000u);
    c->x[10] = (uint32_t)(0x42c80000u);
    g_stp32_d(c, 0x292149u);
    c->x[9] = (uint32_t)(0x3b960000u);
    c->x[10] = (uint32_t)(0x3c440000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbb99u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x9ba6u);
    c->x[11] = (uint32_t)(0x3e4c0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xcccdu);
    g_stp32_d(c, 0x2d2149u);
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    g_stp32_d(c, 0x21216au);
    c->x[10] = (uint32_t)(0x3e750000u);
    c->x[9] = (uint32_t)(0x42740000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc28fu);
    g_stp32_d(c, 0x312149u);
    c->x[10] = (uint32_t)(0x459c0000u);
    c->x[9] = (uint32_t)(0xc47a0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4000u);
    g_st32_u(c, 0x311fu);
    g_stp32_d(c, 0x1d2149u);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
    g_ld64_u(c, 0x288u);
    g_st16_u(c, 0x5d13u);
    g_ld64_u(c, 0x288u);
    g_st16_u(c, 0x5913u);
L_415b504:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_415b51c(Cpu *c) {
    FN_ENTER(0x415b51cull);
L_415b51c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x818u);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x281u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    c->x[30] = 0x415b554ull; f_42c48bc(c);
    g_ld64_u(c, 0x2c5u);
    c->x[2] = (uint32_t)(0x5u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2a4u);
    c->x[30] = 0x415b570ull; f_42bc0ec(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_415b634; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0x4cu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0x508u);
    g_ld64_u(c, 0x289u);
    g_st32_u(c, 0x3528u);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b5b0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415b5b0:;
    c->x[9] = (uint32_t)(0xc4820000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa000u);
    c->x[10] = (uint32_t)(0xc39b0000u);
    g_stp32_d(c, 0x252149u);
    c->x[9] = (uint32_t)(0xc4160000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8000u);
    c->x[10] = (uint32_t)(0x42c80000u);
    g_stp32_d(c, 0x292149u);
    c->x[9] = (uint32_t)(0x3b960000u);
    c->x[10] = (uint32_t)(0x3c440000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbb99u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x9ba6u);
    c->x[11] = (uint32_t)(0x3e4c0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xcccdu);
    g_stp32_d(c, 0x2d2149u);
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    g_stp32_d(c, 0x21216au);
    c->x[10] = (uint32_t)(0x3e750000u);
    c->x[9] = (uint32_t)(0x42740000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc28fu);
    g_stp32_d(c, 0x312149u);
    c->x[10] = (uint32_t)(0x459c0000u);
    c->x[9] = (uint32_t)(0xc47a0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4000u);
    g_st32_u(c, 0x311fu);
    g_stp32_d(c, 0x1d2149u);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x909u);
    g_ld64_u(c, 0x288u);
    g_st16_u(c, 0x5d13u);
    g_ld64_u(c, 0x288u);
    g_st16_u(c, 0x5913u);
L_415b634:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_415b64c(Cpu *c) {
    FN_ENTER(0x415b64cull);
L_415b64c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415b66cull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415b67c(Cpu *c) {
    FN_ENTER(0x415b67cull);
L_415b67c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x261u);
    g_ld64_u(c, 0x42u);
    c->x[30] = 0x415b69cull; f_42c013c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415b6ac(Cpu *c) {
    FN_ENTER(0x415b6acull);
L_415b6ac:;
    g_ld64_u(c, 0x9u);
    if (c->x[9] == 0) { goto L_415b6e0; }
    g_ld32_u(c, 0x128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0xa95fu);
    if (COND_NE(c)) { goto L_415b6e8; }
    g_ld8_u(c, 0x30129u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415b6f0; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0xff0000u));
    g_csel(c, 0x20ffe0u);
    return;
L_415b6e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415b6e8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415b6f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415b6f8(Cpu *c) {
    FN_ENTER(0x415b6f8ull);
L_415b6f8:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x900u);
    return;
}
void f_415b704(Cpu *c) {
    FN_ENTER(0x415b704ull);
L_415b704:;
    g_ld64_u(c, 0x8u);
    g_ld16_u(c, 0x5d09u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[4]))));
    g_csel(c, 0x1912au);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    if ((uint32_t)c->x[12] == 0) { goto L_415b794; }
    g_addi64(c, 0x20109u);
    c->x[11] = (uint64_t)(c->x[12] & 0x1ull);
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_415b734; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_415b778;
L_415b734:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x104du);
L_415b740:;
    c->x[14] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld8_u(c, 0x1cfu);
    c->x[16] = (uint64_t)(c->x[1] + c->x[10]);
    g_st8_u(c, 0x20fu);
    g_ld8_u(c, 0x19cfu);
    c->x[17] = (uint64_t)(c->x[13] + c->x[10]);
    g_addi64(c, 0x214au);
    g_addsub_rs(c, 0x1a99fu);
    g_ldst_s(c, 0x1ff022fu);
    g_ld8_u(c, 0x5cfu);
    g_st8_u(c, 0x60fu);
    g_ld8_u(c, 0x1dceu);
    g_st8_u(c, 0x22eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415b740; }
L_415b778:;
    if (c->x[11] == 0) { goto L_415b790; }
    g_ldst_x(c, 0x1a2929u);
    g_ldst_x(c, 0x182829u);
    g_addi64(c, 0x26109u);
    g_ldst_x(c, 0x1a2929u);
    g_ldst_x(c, 0x182849u);
L_415b790:;
    g_ld16_u(c, 0x5d09u);
L_415b794:;
    g_st32_u(c, 0x69u);
    return;
}
void f_415b79c(Cpu *c) {
    FN_ENTER(0x415b79cull);
L_415b79c:;
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x1a11fu);
    g_ld64_u(c, 0x9u);
    g_ld16_u(c, 0x5929u);
    g_addsub_is(c, 0xc93fu);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x1a92au);
    g_addsub_rs(c, 0x10d5fu);
    g_csel(c, 0x58d49u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_415b84c; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addsub_rs(c, 0x10d5fu);
    g_csel(c, 0x6286au);
    c->x[11] = (uint64_t)(c->x[12] & 0x1ull);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_415b7e8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_415b830;
L_415b7e8:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x2710du);
    g_addi64(c, 0x104eu);
L_415b7f8:;
    c->x[15] = (uint64_t)(c->x[1] + c->x[10]);
    g_ld8_u(c, 0x1f0u);
    c->x[17] = (uint64_t)(c->x[13] + c->x[10]);
    g_ldst_s(c, 0x1f90230u);
    c->x[16] = (uint64_t)(c->x[14] + c->x[10]);
    g_addi64(c, 0x214au);
    g_ldst_s(c, 0x1ff1212u);
    g_ldst_s(c, 0x1ff0232u);
    g_ld8_u(c, 0x5efu);
    g_ldst_s(c, 0x1fa022fu);
    g_ld8_u(c, 0x20fu);
    g_st8_u(c, 0x22fu);
    g_addsub_rs(c, 0x1a99fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415b7f8; }
L_415b830:;
    if (c->x[11] == 0) { goto L_415b84c; }
    g_ldst_x(c, 0x1a282bu);
    g_addi64(c, 0x2010cu);
    g_ldst_x(c, 0x18298bu);
    g_addi64(c, 0x2610cu);
    g_ldst_x(c, 0x1a284bu);
    g_ldst_x(c, 0x18298bu);
L_415b84c:;
    g_st16_u(c, 0x5d09u);
    return;
}
void f_415b854(Cpu *c) {
    FN_ENTER(0x415b854ull);
L_415b854:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b868; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415b868:;
    v_st_u(c, 0x28900u);
    return;
}
void f_415b870(Cpu *c) {
    FN_ENTER(0x415b870ull);
L_415b870:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x28900u);
    return;
}
void f_415b87c(Cpu *c) {
    FN_ENTER(0x415b87cull);
L_415b87c:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b890; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415b890:;
    v_st_u(c, 0x26900u);
    return;
}
void f_415b898(Cpu *c) {
    FN_ENTER(0x415b898ull);
L_415b898:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x26900u);
    return;
}
void f_415b8a4(Cpu *c) {
    FN_ENTER(0x415b8a4ull);
L_415b8a4:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415b8b8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415b8b8:;
    v_st_u(c, 0x24900u);
    return;
}
void f_415b8c0(Cpu *c) {
    FN_ENTER(0x415b8c0ull);
L_415b8c0:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x24900u);
    return;
}
void f_415b8cc(Cpu *c) {
    FN_ENTER(0x415b8ccull);
L_415b8cc:;
    c->x[10] = (uint32_t)(0xd7b60000u);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[1], 32) & 0xffffffffull));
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
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[1] >> 63));
    fp_fromint_s(c, 0, c->x[8], 64, 0, 0);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    if ((uint32_t)c->x[9] == 0) { goto L_415b930; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415b930:;
    v_st_u(c, 0x2c900u);
    return;
}
void f_415b938(Cpu *c) {
    FN_ENTER(0x415b938ull);
L_415b938:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x2c900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[8] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 0));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
}
void f_415b960(Cpu *c) {
    FN_ENTER(0x415b960ull);
L_415b960:;
    c->x[10] = (uint32_t)(0xd7b60000u);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[1], 32) & 0xffffffffull));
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
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[1] >> 63));
    fp_fromint_s(c, 0, c->x[8], 64, 0, 0);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    if ((uint32_t)c->x[9] == 0) { goto L_415b9c4; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415b9c4:;
    v_st_u(c, 0x2e900u);
    return;
}
void f_415b9cc(Cpu *c) {
    FN_ENTER(0x415b9ccull);
L_415b9cc:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x2e900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[8] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 0));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
}
void f_415b9f4(Cpu *c) {
    FN_ENTER(0x415b9f4ull);
L_415b9f4:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415ba08; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415ba08:;
    v_st_u(c, 0x1c900u);
    return;
}
void f_415ba10(Cpu *c) {
    FN_ENTER(0x415ba10ull);
L_415ba10:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x1c900u);
    return;
}
void f_415ba1c(Cpu *c) {
    FN_ENTER(0x415ba1cull);
L_415ba1c:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415ba30; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415ba30:;
    v_st_u(c, 0x1e900u);
    return;
}
void f_415ba38(Cpu *c) {
    FN_ENTER(0x415ba38ull);
L_415ba38:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x1e900u);
    return;
}
void f_415ba44(Cpu *c) {
    FN_ENTER(0x415ba44ull);
L_415ba44:;
    c->x[10] = (uint32_t)(0xd7b60000u);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[1], 32) & 0xffffffffull));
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
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffc00000000000ull) | (ROR64(c->x[8], 18) & 0x3fffffffffffull));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[1] >> 63));
    fp_fromint_s(c, 0, c->x[8], 64, 0, 0);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    if ((uint32_t)c->x[9] == 0) { goto L_415baa8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415baa8:;
    v_st_u(c, 0x20900u);
    return;
}
void f_415bab0(Cpu *c) {
    FN_ENTER(0x415bab0ull);
L_415bab0:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x20900u);
    c->x[8] = (uint64_t)(0x459c000ull);
    v_ld_u(c, 0x62e901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[8] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 0));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
}
void f_415bad8(Cpu *c) {
    FN_ENTER(0x415bad8ull);
L_415bad8:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415baec; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415baec:;
    v_st_u(c, 0x22900u);
    return;
}
void f_415baf4(Cpu *c) {
    FN_ENTER(0x415baf4ull);
L_415baf4:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x22900u);
    return;
}
void f_415bb00(Cpu *c) {
    FN_ENTER(0x415bb00ull);
L_415bb00:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415bb14; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415bb14:;
    v_st_u(c, 0x2a900u);
    return;
}
void f_415bb1c(Cpu *c) {
    FN_ENTER(0x415bb1cull);
L_415bb1c:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x2a900u);
    return;
}
void f_415bb28(Cpu *c) {
    FN_ENTER(0x415bb28ull);
L_415bb28:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415bb3c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415bb3c:;
    v_st_u(c, 0x30900u);
    return;
}
void f_415bb44(Cpu *c) {
    FN_ENTER(0x415bb44ull);
L_415bb44:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x30900u);
    return;
}
void f_415bb50(Cpu *c) {
    FN_ENTER(0x415bb50ull);
L_415bb50:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415bb64; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415bb64:;
    v_st_u(c, 0x32900u);
    return;
}
void f_415bb6c(Cpu *c) {
    FN_ENTER(0x415bb6cull);
L_415bb6c:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x32900u);
    return;
}
void f_415bb78(Cpu *c) {
    FN_ENTER(0x415bb78ull);
L_415bb78:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x1a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415bb8c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a109u);
L_415bb8c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st32_u(c, 0x3101u);
    g_addsub_is(c, 0x883fu);
    if (COND_HI(c)) { goto L_415bd3c; }
    c->x[10] = 0x459cc60ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x415bbb0u: goto L_415bbb0; case 0x415bbf4u: goto L_415bbf4; case 0x415bc38u: goto L_415bc38; case 0x415bc8cu: goto L_415bc8c; case 0x415bce0u: goto L_415bce0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_415bbb0:;
    c->x[9] = (uint32_t)(0xc4820000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa000u);
    c->x[10] = (uint32_t)(0xc39b0000u);
    c->x[11] = (uint32_t)(0xc4160000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x8000u);
    g_stp32_d(c, 0x252149u);
    c->x[9] = (uint32_t)(0x42c80000u);
    g_stp32_d(c, 0x29212bu);
    c->x[9] = (uint32_t)(0x3b960000u);
    c->x[10] = (uint32_t)(0x3c440000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x9ba6u);
    c->x[11] = (uint32_t)(0x3e4c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbb99u);
    g_stp32_d(c, 0x2d2149u);
    c->x[9] = (uint32_t)(0x42740000u);
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    goto L_415bc78;
L_415bbf4:;
    c->x[9] = (uint32_t)(0xc4820000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa000u);
    c->x[10] = (uint32_t)(0xc39b0000u);
    c->x[11] = (uint32_t)(0x42c80000u);
    g_stp32_d(c, 0x29216au);
    c->x[11] = (uint32_t)(0x3e990000u);
    g_stp32_d(c, 0x252149u);
    c->x[9] = (uint32_t)(0x3c160000u);
    c->x[10] = (uint32_t)(0x3d230000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbb99u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xd70au);
    g_stp32_d(c, 0x2d2149u);
    c->x[10] = (uint32_t)(0x3fd90000u);
    c->x[9] = (uint32_t)(0x42740000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x999au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x999au);
    goto L_415bc7c;
L_415bc38:;
    c->x[9] = (uint32_t)(0xc4820000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa000u);
    c->x[10] = (uint32_t)(0xc4470000u);
    c->x[11] = (uint32_t)(0xc39b0000u);
    g_stp32_d(c, 0x252149u);
    c->x[9] = (uint32_t)(0x42a00000u);
    g_stp32_d(c, 0x29212bu);
    c->x[9] = (uint32_t)(0x3bbe0000u);
    c->x[10] = (uint32_t)(0x3d4c0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcccdu);
    c->x[11] = (uint32_t)(0x3f4c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xdedu);
    g_stp32_d(c, 0x2d2149u);
    c->x[10] = (uint32_t)(0x400c0000u);
    c->x[9] = (uint32_t)(0x428a0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcccdu);
L_415bc78:;
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xcccdu);
L_415bc7c:;
    g_stp32_d(c, 0x21216au);
    c->x[10] = (uint32_t)(0x3e750000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc28fu);
    goto L_415bcd8;
L_415bc8c:;
    c->x[9] = (uint32_t)(0xc4ae0000u);
    c->x[10] = (uint32_t)(0xc4160000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x8000u);
    c->x[11] = (uint32_t)(0x42480000u);
    g_stp32_d(c, 0x252129u);
    g_stp32_d(c, 0x29216au);
    c->x[9] = (uint32_t)(0x3db80000u);
    c->x[10] = (uint32_t)(0x3d4c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x51ecu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcccdu);
    g_stp32_d(c, 0x2d2149u);
    c->x[11] = (uint32_t)(0x3f260000u);
    c->x[10] = (uint32_t)(0x40c00000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6666u);
    g_stp32_d(c, 0x21216au);
    c->x[10] = (uint32_t)(0x3ecc0000u);
    c->x[9] = (uint32_t)(0x42740000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcccdu);
L_415bcd8:;
    g_stp32_d(c, 0x312149u);
    goto L_415bd2c;
L_415bce0:;
    c->x[9] = (uint32_t)(0xc4820000u);
    c->x[10] = (uint32_t)(0xc61c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4000u);
    c->x[11] = (uint32_t)(0xc3de0000u);
    g_stp32_d(c, 0x252149u);
    c->x[9] = (uint32_t)(0x42c80000u);
    g_stp32_d(c, 0x29212bu);
    c->x[9] = (uint32_t)(0x3bc40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9ba6u);
    g_stp32_d(c, 0x2d23e9u);
    c->x[9] = (uint32_t)(0x3f8c0000u);
    c->x[10] = (uint32_t)(0x3e990000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x999au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcccdu);
    g_stp32_d(c, 0x212149u);
    c->x[9] = (uint32_t)(0x3ecc0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcccdu);
    g_stp32_d(c, 0x31213fu);
L_415bd2c:;
    c->x[10] = (uint32_t)(0x459c0000u);
    c->x[9] = (uint32_t)(0xc47a0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4000u);
    g_stp32_d(c, 0x1d2149u);
L_415bd3c:;
    return;
}
void f_415bd40(Cpu *c) {
    FN_ENTER(0x415bd40ull);
L_415bd40:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x909u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_ld64_u(c, 0x9u);
    g_st8_u(c, 0x1a128u);
    return;
}
void f_415bd5c(Cpu *c) {
    FN_ENTER(0x415bd5cull);
L_415bd5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0xd0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_415bd78(Cpu *c) {
    FN_ENTER(0x415bd78ull);
L_415bd78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x14u);
    g_st64_u(c, 0x413u);
    g_addi64(c, 0x10000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415bda4ull; f_42c212c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint32_t)(0u | 0xe0u);
    c->x[2] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memset(c));
}
void f_415bdc0(Cpu *c) {
    FN_ENTER(0x415bdc0ull);
L_415bdc0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415be00ull; f_42c54ec(c);
    g_lds_u(c, 0x18002a8u);
    c->x[26] = (uint32_t)(0xa99u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415bedc; }
    g_ld64_u(c, 0x6aau);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0xc0u);
    c->x[26] = (uint32_t)(0xa99u);
L_415be20:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[27]);
    g_ldst_s(c, 0x140116cu);
    if ((uint32_t)c->x[12] == 0) { goto L_415be40; }
    g_addi64(c, 0x1129u);
    g_addi64(c, 0xe037bu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415be20; }
    goto L_415bedc;
L_415be40:;
    g_ldst_s(c, 0x1480d77u);
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_ldst_s(c, 0x1500d16u);
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_ldst_s(c, 0x1400119u);
    g_ld64_u(c, 0x6a9u);
    g_ld32_u(c, 0x1308u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[27]);
    g_ldst_s(c, 0x1440928u);
    g_ld32_u(c, 0x1708u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1709u);
    g_ld64_u(c, 0x6a9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[27]);
    g_ldst_s(c, 0x1580928u);
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1410109u);
    g_ld64_u(c, 0x6a8u);
    g_ldst_x(c, 0x186d09u);
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_st64_u(c, 0x91fu);
    if (c->x[23] == 0) { goto L_415bec8; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x415bec8ull; f_42c2bbc(c);
L_415bec8:;
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc0508u);
    g_st64_u(c, 0x288u);
L_415bedc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415bee4ull; f_42bd2ec(c);
    g_mov64(c, 0x340u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_415bf04(Cpu *c) {
    FN_ENTER(0x415bf04ull);
L_415bf04:;
    g_lds_u(c, 0x1800008u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415bf38; }
    g_ld64_u(c, 0x40au);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[1] - c->x[10]);
L_415bf1c:;
    if (c->x[10] != 0) { goto L_415bf28; }
    g_ld8_u(c, 0x2bu);
    if ((uint32_t)c->x[11] != 0) { goto L_415bf40; }
L_415bf28:;
    g_addi64(c, 0x1129u);
    g_addi64(c, 0xe054au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415bf1c; }
L_415bf38:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415bf40:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_415bf48(Cpu *c) {
    FN_ENTER(0x415bf48ull);
L_415bf48:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102d3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415bf70ull; f_42c54ec(c);
    g_ld32_u(c, 0x2c8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_415bfc8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_415bf84:;
    g_ld64_u(c, 0x6cbu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_ld32_u(c, 0x56cu);
    g_ld32_u(c, 0x68du);
    g_addsub_rs(c, 0x1359fu);
    if (COND_NE(c)) { goto L_415bfb8; }
    g_ld32_u(c, 0x196cu);
    g_ld32_u(c, 0x1a8du);
    g_addsub_rs(c, 0x1359fu);
    if (COND_LE(c)) { goto L_415bfb8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    g_st32_u(c, 0x1968u);
    g_ld32_u(c, 0x2c8u);
L_415bfb8:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0xe0129u);
    (void)(subs64(c, c->x[10], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415bf84; }
L_415bfc8:;
    g_ld32_u(c, 0x16a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x16a8u);
    g_ld64_u(c, 0x695u);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x29fu);
    g_st32_u(c, 0x688u);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x415bff0ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415c004(Cpu *c) {
    FN_ENTER(0x415c004ull);
L_415c004:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415c02cull; f_42c54ec(c);
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415c0bc; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x2u);
L_415c044:;
    g_ld64_u(c, 0x6a8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[2] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_ld64_u(c, 0x6a8u);
    g_ldst_x(c, 0x1a5909u);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_415c090; }
    g_addsub_is(c, 0xa93fu);
    if (COND_EQ(c)) { goto L_415c084; }
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_415c098; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_st8_u(c, 0x18118u);
    goto L_415c098;
L_415c084:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_st8_u(c, 0x1a118u);
    goto L_415c098;
L_415c090:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_st8_u(c, 0x15118u);
L_415c098:;
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_addi64(c, 0xe02d6u);
    g_st8_u(c, 0x51fu);
    g_lds_u(c, 0x18002a8u);
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0xc0294u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415c044; }
L_415c0bc:;
    c->x[9] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[30] = 0x415c0ccull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_415c0e4(Cpu *c) {
    FN_ENTER(0x415c0e4ull);
L_415c0e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415c108ull; f_42c54ec(c);
    g_ld32_u(c, 0x2aau);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_415c13c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0xc0u);
L_415c11c:;
    g_ldst_s(c, 0x10528au);
    g_ld64_u(c, 0x6abu);
    g_ldst_x(c, 0x18256au);
    g_lds_u(c, 0x18002aau);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0xe0129u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415c11c; }
L_415c13c:;
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffff000000000ull) | (ROR64(c->x[10], 60) & 0xffffffff0ull));
    c->x[30] = 0x415c148ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415c15c(Cpu *c) {
    FN_ENTER(0x415c15cull);
L_415c15c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x415u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x415c180ull; f_42bed3c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_415c1b0; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x914u);
    c->x[30] = 0x415c194ull; f_42cb68c(c);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x500u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x109u);
    goto L_415c1b4;
L_415c1b0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_415c1b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415c1c4(Cpu *c) {
    FN_ENTER(0x415c1c4ull);
L_415c1c4:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_42cacbc(c));
}
void f_415c1cc(Cpu *c) {
    FN_ENTER(0x415c1ccull);
L_415c1cc:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x900u);
    return;
}
void f_415c1d8(Cpu *c) {
    FN_ENTER(0x415c1d8ull);
L_415c1d8:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x900u);
    return;
}
void f_415c1e4(Cpu *c) {
    FN_ENTER(0x415c1e4ull);
L_415c1e4:;
    g_ld64_u(c, 0x8u);
    v_st_u(c, 0x900u);
    return;
}
void f_415c1f0(Cpu *c) {
    FN_ENTER(0x415c1f0ull);
L_415c1f0:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x1900u);
    return;
}
void f_415c1fc(Cpu *c) {
    FN_ENTER(0x415c1fcull);
L_415c1fc:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x500u);
    return;
}
void f_415c208(Cpu *c) {
    FN_ENTER(0x415c208ull);
L_415c208:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1400u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    c->x[30] = 0x415c228ull; f_42cba5c(c);
    g_st64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415c240(Cpu *c) {
    FN_ENTER(0x415c240ull);
L_415c240:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x261u);
    c->x[30] = 0x415c25cull; f_42cd71c(c);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415c26c(Cpu *c) {
    FN_ENTER(0x415c26cull);
L_415c26c:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42cca7c(c));
}
void f_415c274(Cpu *c) {
    FN_ENTER(0x415c274ull);
L_415c274:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c1efc(c));
}
void f_415c27c(Cpu *c) {
    FN_ENTER(0x415c27cull);
L_415c27c:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c7c0c(c));
}
void f_415c284(Cpu *c) {
    FN_ENTER(0x415c284ull);
L_415c284:;
    g_ld64_u(c, 0x1400u);
    TAIL_CALL(f_42c7c4c(c));
}
void f_415c28c(Cpu *c) {
    FN_ENTER(0x415c28cull);
L_415c28c:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c9bbc(c));
}
void f_415c294(Cpu *c) {
    FN_ENTER(0x415c294ull);
L_415c294:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c35bc(c));
}
void f_415c29c(Cpu *c) {
    FN_ENTER(0x415c29cull);
L_415c29c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x415c2c4ull; f_42c35bc(c);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x415c2ccull; f_42c9bbc(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415c2f0(Cpu *c) {
    FN_ENTER(0x415c2f0ull);
L_415c2f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x415c300ull; f_42c1cac(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xc91fu);
    if (COND_CS(c)) { goto L_415c320; }
    c->x[9] = 0x459cca0ull;
    g_ldst_x(c, 0x732120u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_415c320:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415c334ull; f_42bd54c(c);
    TAIL_CALL(f_415c334(c));
}
void f_415c334(Cpu *c) {
    FN_ENTER(0x415c334ull);
L_415c334:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x1008u);
    g_st8_u(c, 0x501fu);
    return;
}
void f_415c348(Cpu *c) {
    FN_ENTER(0x415c348ull);
L_415c348:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x1008u);
    g_st8_u(c, 0x501fu);
    return;
}
void f_415c35c(Cpu *c) {
    FN_ENTER(0x415c35cull);
L_415c35c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x1008u);
    g_st8_u(c, 0x501fu);
    return;
}
void f_415c370(Cpu *c) {
    FN_ENTER(0x415c370ull);
L_415c370:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x10041u);
    g_st32_u(c, 0x1008u);
    g_st8_u(c, 0x5008u);
    g_st8_u(c, 0x5c1fu);
    g_ldst_s(c, 0x15041fu);
    return;
}
void f_415c38c(Cpu *c) {
    FN_ENTER(0x415c38cull);
L_415c38c:;
    g_ld8_u(c, 0x5000u);
    return;
}
void f_415c394(Cpu *c) {
    FN_ENTER(0x415c394ull);
L_415c394:;
    g_ld64_u(c, 0x8u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_LS(c)) { goto L_415c3a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415c3a8:;
    g_ld64_u(c, 0x40au);
    c->x[9] = (uint64_t)(c->x[1] + c->x[2]);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x247fe0u);
    return;
}
void f_415c3c0(Cpu *c) {
    FN_ENTER(0x415c3c0ull);
L_415c3c0:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[1] + c->x[2]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_415c3e4; }
    g_ld64_u(c, 0x409u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1a03fu);
    g_csel(c, 0x217fe0u);
    return;
L_415c3e4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415c3ec(Cpu *c) {
    FN_ENTER(0x415c3ecull);
L_415c3ec:;
    g_ld32_u(c, 0x1009u);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_415c40c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_415c414; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_415c420; }
L_415c40c:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_415c418;
L_415c414:;
    c->x[8] = (uint32_t)(0x5u);
L_415c418:;
    g_st32_u(c, 0x1008u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_415c420:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_415c428(Cpu *c) {
    FN_ENTER(0x415c428ull);
L_415c428:;
    g_ld32_u(c, 0x1009u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_415c43c; }
    g_addsub_is(c, 0xc93fu);
    if (COND_EQ(c)) { goto L_415c4b8; }
L_415c43c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] | 0x2u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_415c450; }
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_415c4b8; }
L_415c450:;
    g_addsub_is(c, 0xa83fu);
    if (COND_NE(c)) { goto L_415c460; }
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_415c4b8; }
L_415c460:;
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_415c470; }
    g_addsub_is(c, 0xa93fu);
    if (COND_EQ(c)) { goto L_415c4b8; }
L_415c470:;
    g_addsub_is(c, 0xc91fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x493fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x683fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x693fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_csel(c, 0x20ffeau);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_415c4b8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] != 0) { goto L_415c4b8; }
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_415c4c8; }
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_415c4c8; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_415c4e0;
L_415c4b8:;
    g_st32_u(c, 0x1001u);
L_415c4bc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_415c4c0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_415c4c8:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x883fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415c4c0; }
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415c4c0; }
    c->x[8] = (uint32_t)(0x5u);
L_415c4e0:;
    g_st32_u(c, 0x1008u);
    __asm__ volatile("" ::: "memory"); goto L_415c4bc;
}
void f_415c4e8(Cpu *c) {
    FN_ENTER(0x415c4e8ull);
L_415c4e8:;
    g_ld32_u(c, 0x1009u);
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_415c508; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_415c514; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_415c50c;
L_415c508:;
    c->x[8] = (uint32_t)(0u | 0x3u);
L_415c50c:;
    g_st32_u(c, 0x1008u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_415c514:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_415c51c(Cpu *c) {
    FN_ENTER(0x415c51cull);
L_415c51c:;
    g_ld32_u(c, 0x1008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_415c540; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[9] = (uint32_t)(0xdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_415c540:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415c548(Cpu *c) {
    FN_ENTER(0x415c548ull);
L_415c548:;
    g_ld32_u(c, 0x1008u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_415c564(Cpu *c) {
    FN_ENTER(0x415c564ull);
L_415c564:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_415c56c(Cpu *c) {
    FN_ENTER(0x415c56cull);
L_415c56c:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_415c574(Cpu *c) {
    FN_ENTER(0x415c574ull);
L_415c574:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_415c57c(Cpu *c) {
    FN_ENTER(0x415c57cull);
L_415c57c:;
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x28u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x428u);
    g_ld32_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x1028u);
    return;
}
void f_415c59c(Cpu *c) {
    FN_ENTER(0x415c59cull);
L_415c59c:;
    g_ld32_u(c, 0x29u);
    g_ld32_u(c, 0x1008u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x6u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_415c628; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x2u);
    g_addsub_is(c, 0xc95fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x1u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_415c628; }
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_415c5d0; }
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_415c628; }
L_415c5d0:;
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_415c5e0; }
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_415c628; }
L_415c5e0:;
    g_addsub_is(c, 0xc95fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x20ffecu);
    g_addsub_is(c, 0x691fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[11]);
    g_csel(c, 0x20ffebu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_415c628; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] != 0) { goto L_415c628; }
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_415c634; }
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_415c634; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_415c648;
L_415c628:;
    g_st32_u(c, 0x1009u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
L_415c634:;
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_415c64c; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_415c64c; }
    c->x[8] = (uint32_t)(0x5u);
L_415c648:;
    g_st32_u(c, 0x1008u);
L_415c64c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_415c654(Cpu *c) {
    FN_ENTER(0x415c654ull);
L_415c654:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x415c67cull; f_42c212c(c);
    g_stp32_d(c, 0x115673u);
    g_st64_u(c, 0x16b4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415c694(Cpu *c) {
    FN_ENTER(0x415c694ull);
L_415c694:;
    g_ld32_u(c, 0x2400u);
    return;
}
void f_415c69c(Cpu *c) {
    FN_ENTER(0x415c69cull);
L_415c69c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    if (c->x[21] == 0) { goto L_415c73c; }
    if (c->x[20] == 0) { goto L_415c73c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x415c6d0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415c708; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_415c6e4:;
    g_ld64_u(c, 0x1668u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[30] = 0x415c6f0ull; f_42bd84c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_415c710; }
    g_lds_u(c, 0x1802268u);
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x182d6u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415c6e4; }
L_415c708:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_415c734;
L_415c710:;
    g_ld64_u(c, 0x1668u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x415c728ull; f_42cdc9c(c);
    g_ld32_u(c, 0x2668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2668u);
L_415c734:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415c73cull; f_42bd2ec(c);
L_415c73c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415c754(Cpu *c) {
    FN_ENTER(0x415c754ull);
L_415c754:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x415c76cull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x415c774ull; f_42c325c(c);
    g_ld32_u(c, 0x2688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2688u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_415c790(Cpu *c) {
    FN_ENTER(0x415c790ull);
L_415c790:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x415c7b0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415c7f4; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_415c7c8:;
    g_ld64_u(c, 0x1668u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[1] = (uint64_t)(c->x[20] + c->x[21]);
    c->x[30] = 0x415c7d8ull; f_42c69ac(c);
    g_lds_u(c, 0x1802268u);
    c->x[21] = (uint64_t)(c->x[0] + c->x[21]);
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x182d6u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415c7c8; }
    goto L_415c7f8;
L_415c7f4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_415c7f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415c800ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415c818(Cpu *c) {
    FN_ENTER(0x415c818ull);
L_415c818:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x415c838ull; f_42c54ec(c);
    g_ld32_u(c, 0x2268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415c87c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_415c850:;
    g_ld64_u(c, 0x1668u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[1] = (uint64_t)(c->x[20] + c->x[21]);
    c->x[30] = 0x415c860ull; f_42ce25c(c);
    g_lds_u(c, 0x1802268u);
    c->x[21] = (uint64_t)(c->x[0] + c->x[21]);
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x182d6u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415c850; }
    goto L_415c880;
L_415c87c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_415c880:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415c888ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415c8a0(Cpu *c) {
    FN_ENTER(0x415c8a0ull);
L_415c8a0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x22a8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415c910; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_415c8d4:;
    g_ld64_u(c, 0x16a8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[30] = 0x415c8e0ull; f_42bd84c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_415c8fc; }
    g_ld64_u(c, 0x16a8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x415c8f8ull; f_42c5a1c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_415c918; }
L_415c8fc:;
    g_lds_u(c, 0x18022a8u);
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x182d6u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415c8d4; }
L_415c910:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_415c91c;
L_415c918:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_415c91c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415c930(Cpu *c) {
    FN_ENTER(0x415c930ull);
L_415c930:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x281u);
    g_stp32_d(c, 0x55082u);
    g_addi64(c, 0x18280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_st32_u(c, 0x129fu);
    c->x[30] = 0x415c960ull; f_42c212c(c);
    g_ld32_u(c, 0xa88u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415c990; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0xcu);
L_415c974:;
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x18255fu);
    g_lds_u(c, 0x1800a8au);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x930129u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415c974; }
L_415c990:;
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x513u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_415c9a4(Cpu *c) {
    FN_ENTER(0x415c9a4ull);
L_415c9a4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182b3u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415c9d0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2b7u);
    g_ld8_u(c, 0x32e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_415c9e4; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_415ca38;
L_415c9e4:;
    g_ldp32_d(c, 0x75509u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_415c9fc; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_415ca38;
L_415c9fc:;
    g_st32_u(c, 0x12a8u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x32f5u);
    g_st32_u(c, 0xaf6u);
    g_st32_u(c, 0x12ffu);
    c->x[30] = 0x415ca20ull; f_42c96cc(c);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_st32_u(c, 0x926e8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1ae0u);
    g_st32_u(c, 0x92ae8u);
    g_st64_u(c, 0x297u);
L_415ca38:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415ca40ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415ca58(Cpu *c) {
    FN_ENTER(0x415ca58ull);
L_415ca58:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182b4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x415ca7cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_415cabc; }
    g_ld32_u(c, 0x12a9u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_415cabc; }
    g_ld32_u(c, 0x90au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x12a9u);
    g_st8_u(c, 0x311fu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_415cabc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415cad4ull; f_42c293c(c);
    TAIL_CALL(f_415cad4(c));
}
void f_415cad4(Cpu *c) {
    FN_ENTER(0x415cad4ull);
L_415cad4:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x500u);
    return;
}
void f_415cae0(Cpu *c) {
    FN_ENTER(0x415cae0ull);
L_415cae0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x182d3u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415cb0cull; f_42c54ec(c);
    g_ldp32_d(c, 0x75928u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GT(c)) { goto L_415cb4c; }
    g_lds_u(c, 0x1800ac8u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_415cb4c; }
    g_ld64_u(c, 0x2c9u);
    g_addi64(c, 0x930138u);
    c->x[1] = (uint32_t)(0u | 0x1u);
L_415cb34:;
    g_ld8_u(c, 0x3309u);
    if ((uint32_t)c->x[9] == 0) { goto L_415cb70; }
    g_addi64(c, 0x1021u);
    g_addi64(c, 0x930318u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415cb34; }
L_415cb4c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_415cb50:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415cb58ull; f_42bd2ec(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_415cb70:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3317u);
    g_st32_u(c, 0xb15u);
    g_ld32_u(c, 0x12c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x12c8u);
    g_st32_u(c, 0x1301u);
    c->x[30] = 0x415cb98ull; f_42c96cc(c);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_st32_u(c, 0x92708u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1b00u);
    g_st32_u(c, 0x92b08u);
    g_st64_u(c, 0x298u);
    __asm__ volatile("" ::: "memory"); goto L_415cb50;
}
void f_415cbb4(Cpu *c) {
    FN_ENTER(0x415cbb4ull);
L_415cbb4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415cbd8ull; f_42c54ec(c);
    g_lds_u(c, 0x1800aa9u);
    g_addsub_is(c, 0x493fu);
    if (COND_LT(c)) { goto L_415cc2c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x28au);
    g_addi64(c, 0x930108u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_415cbf4:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_415cc10; }
    g_addi64(c, 0x116bu);
    g_addi64(c, 0x930108u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415cbf4; }
    goto L_415cc2c;
L_415cc10:;
    g_ld32_u(c, 0x949u);
    g_ld32_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_st32_u(c, 0x12a9u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_415cc40; }
    g_st8_u(c, 0x311fu);
    g_st64_u(c, 0x29fu);
L_415cc2c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_415cc40:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415cc58ull; f_42c293c(c);
    TAIL_CALL(f_415cc58(c));
}
void f_415cc58(Cpu *c) {
    FN_ENTER(0x415cc58ull);
L_415cc58:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addi64(c, 0x93010au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LS(c)) { goto L_415cc74; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415cc74:;
    g_lds_u(c, 0x180080au);
    c->x[11] = (uint32_t)(0x930u);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10] * c->x[11]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_415cc90; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415cc90:;
    c->x[10] = (uint64_t)(0x6f7000000000000ull);
    g_addi64(c, 0x930129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4ae200000000ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x65010000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xbdd3ull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint32_t)(0x930u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_415ccc8(Cpu *c) {
    FN_ENTER(0x415ccc8ull);
L_415ccc8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_415ccdc(Cpu *c) {
    FN_ENTER(0x415ccdcull);
L_415ccdc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415cd04ull; f_42c54ec(c);
    g_ld32_u(c, 0xaa8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415cd44; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0x930u);
L_415cd1c:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[23]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_lds_u(c, 0x1800aa8u);
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x9302f7u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415cd1c; }
L_415cd44:;
    c->x[9] = (uint32_t)(0x930u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[30] = 0x415cd54ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_415cd6c(Cpu *c) {
    FN_ENTER(0x415cd6cull);
L_415cd6c:;
    g_stp64_d(c, 0x703ffu);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    return;
}
void f_415cd7c(Cpu *c) {
    FN_ENTER(0x415cd7cull);
L_415cd7c:;
    g_stp64_d(c, 0x703ffu);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    return;
}
void f_415cd8c(Cpu *c) {
    FN_ENTER(0x415cd8cull);
L_415cd8c:;
    g_mov64(c, 0xau);
    g_stp64_d(c, 0x10041u);
    g_ldst_s(c, 0x10cd41u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x185909u);
    c->x[11] = (uint32_t)(0x46520000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4550u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_415cddc; }
    g_ld32_u(c, 0x429u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x823e9u);
    g_st64_u(c, 0xc09u);
    g_ldp32_d(c, 0x30549u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x823e9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_415cdec;
L_415cddc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x12bffu);
L_415cdec:;
    g_st64_u(c, 0x1009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_415cdf8(Cpu *c) {
    FN_ENTER(0x415cdf8ull);
L_415cdf8:;
    g_ld64_u(c, 0x808u);
    g_ld32_u(c, 0x1100u);
    return;
}
void f_415ce04(Cpu *c) {
    FN_ENTER(0x415ce04ull);
L_415ce04:;
    g_ld64_u(c, 0x808u);
    g_ld32_u(c, 0x1500u);
    return;
}
void f_415ce10(Cpu *c) {
    FN_ENTER(0x415ce10ull);
L_415ce10:;
    g_ld64_u(c, 0x808u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0x28u);
    g_ld64_u(c, 0xc00u);
    return;
}
void f_415ce24(Cpu *c) {
    FN_ENTER(0x415ce24ull);
L_415ce24:;
    g_ld64_u(c, 0x808u);
    g_ld32_u(c, 0x908u);
    g_st32_u(c, 0x28u);
    g_ld64_u(c, 0x1000u);
    return;
}
void f_415ce38(Cpu *c) {
    FN_ENTER(0x415ce38ull);
L_415ce38:;
    g_mov64(c, 0x9u);
    g_ldst_s(c, 0x10dd28u);
    g_lds_u(c, 0x1800d0au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_415ce9c; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x808u);
    g_mov64(c, 0x10au);
    g_ldst_s(c, 0x18594bu);
    c->x[12] = (uint32_t)(0x46520000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x4550u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_NE(c)) { goto L_415cea8; }
    g_ld32_u(c, 0x509u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82be9u);
    g_st64_u(c, 0xc09u);
    g_ldp32_d(c, 0x32109u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 4));
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x827eau);
    goto L_415ceb8;
L_415ce9c:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_415cea8:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x127ffu);
L_415ceb8:;
    g_st64_u(c, 0x100au);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_415cec4(Cpu *c) {
    FN_ENTER(0x415cec4ull);
L_415cec4:;
    g_addi64(c, 0x10008u);
    g_stp64_d(c, 0x103ffu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c212c(c));
}
void f_415cedc(Cpu *c) {
    FN_ENTER(0x415cedcull);
L_415cedc:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_415cee4(Cpu *c) {
    FN_ENTER(0x415cee4ull);
L_415cee4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x415cf0cull; f_42c54ec(c);
    if (c->x[22] == 0) { goto L_415cf20; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
L_415cf20:;
    g_stp64_d(c, 0x152b6u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x1a9fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_415cf3c(Cpu *c) {
    FN_ENTER(0x415cf3cull);
L_415cf3c:;
    g_st32_u(c, 0x3801u);
    return;
}
void f_415cf44(Cpu *c) {
    FN_ENTER(0x415cf44ull);
L_415cf44:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_415cf58; }
    g_ld64_u(c, 0x1809u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    return;
L_415cf58:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_415cf60(Cpu *c) {
    FN_ENTER(0x415cf60ull);
L_415cf60:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_415cf78; }
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x1809u);
    c->x[0] = (uint64_t)(c->x[8] - c->x[9]);
    return;
L_415cf78:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_415cf80(Cpu *c) {
    FN_ENTER(0x415cf80ull);
L_415cf80:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x415cfa4ull; f_42c54ec(c);
    g_ld32_u(c, 0x3a88u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x415cfb4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415cfc8(Cpu *c) {
    FN_ENTER(0x415cfc8ull);
L_415cfc8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x415cfecull; f_42c54ec(c);
    g_ld32_u(c, 0x268u);
    g_ld64_u(c, 0x1a89u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0x689u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a128u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1a88u);
    c->x[30] = 0x415d010ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415d024(Cpu *c) {
    FN_ENTER(0x415d024ull);
L_415d024:;
    g_ldp32_d(c, 0x70128u);
    g_ldp32_d(c, 0xb016au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_lds_u(c, 0x1801c09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff000000000ull) | (ROR64(c->x[8], 60) & 0xffffffff0ull));
    g_addi64(c, 0x658108u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_csel(c, 0x8fd29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x3f108u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffffffffc0ull);
    return;
}
void f_415d068(Cpu *c) {
    FN_ENTER(0x415d068ull);
L_415d068:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x1015u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415d08cull; f_42bea1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x415d0a0ull; f_42be5bc(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415d0b4(Cpu *c) {
    FN_ENTER(0x415d0b4ull);
L_415d0b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1013u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x415d0ccull; f_42c4eac(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bffdc(c));
}
void f_415d0e0(Cpu *c) {
    FN_ENTER(0x415d0e0ull);
L_415d0e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1013u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x415d0f8ull; f_42be17c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bffdc(c));
}
void f_415d10c(Cpu *c) {
    FN_ENTER(0x415d10cull);
L_415d10c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1013u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x415d124ull; f_42c6a4c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bffdc(c));
}
void f_415d138(Cpu *c) {
    FN_ENTER(0x415d138ull);
L_415d138:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1013u);
    c->x[30] = 0x415d14cull; f_42c1e1c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bffdc(c));
}
void f_415d160(Cpu *c) {
    FN_ENTER(0x415d160ull);
L_415d160:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_CS(c)) { goto L_415d17c; }
    c->x[9] = 0x459ccc0ull;
    g_ldst_x(c, 0x73a120u);
    return;
L_415d17c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415d198ull; f_42bd54c(c);
    TAIL_CALL(f_415d198(c));
}
void f_415d198(Cpu *c) {
    FN_ENTER(0x415d198ull);
L_415d198:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0xc00u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0xb3u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    c->x[30] = 0x415d1c8ull; f_42cd39c(c);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0xa99u);
    if (c->x[21] == 0) { goto L_415d23c; }
    g_st32_u(c, 0x112b7u);
    g_ld64_r(c, 8, 0x46bf220u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x15d1fu);
    g_csel(c, 0x622e8u);
    g_addi64(c, 0x1142a0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x102b8u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x415d220ull; f_42c6c2c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x11b2a8u);
    g_addi64(c, 0x1232a9u);
    g_st64_u(c, 0x295u);
    g_st8_u(c, 0x4aebfu);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x11fu);
L_415d23c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_415d250(Cpu *c) {
    FN_ENTER(0x415d250ull);
L_415d250:;
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x21u);
    TAIL_CALL(f_42c873c(c));
}
void f_415d25c(Cpu *c) {
    FN_ENTER(0x415d25cull);
L_415d25c:;
    g_ld32_u(c, 0x28u);
    g_ld64_u(c, 0x9u);
    g_st32_u(c, 0x11d28u);
    g_ld32_u(c, 0x428u);
    g_ld64_u(c, 0x9u);
    g_st32_u(c, 0x12128u);
    g_ld32_u(c, 0x828u);
    g_ld64_u(c, 0x9u);
    g_st32_u(c, 0x12528u);
    g_ld32_u(c, 0xc28u);
    g_ld64_u(c, 0x9u);
    g_st32_u(c, 0x12928u);
    return;
}
void f_415d290(Cpu *c) {
    FN_ENTER(0x415d290ull);
L_415d290:;
    g_stp64_d(c, 0xd03ffu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
    g_ld64_u(c, 0x28u);
    g_ld32_u(c, 0x11d08u);
    g_st32_u(c, 0x8u);
    g_ld64_u(c, 0x28u);
    g_ld32_u(c, 0x12108u);
    g_st32_u(c, 0x408u);
    g_ld64_u(c, 0x28u);
    g_ld32_u(c, 0x12508u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_ld32_u(c, 0x12908u);
    g_st32_u(c, 0xc08u);
    return;
}
void f_415d2d4(Cpu *c) {
    FN_ENTER(0x415d2d4ull);
L_415d2d4:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x46d09u);
    return;
}
void f_415d2e4(Cpu *c) {
    FN_ENTER(0x415d2e4ull);
L_415d2e4:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x46d00u);
    return;
}
void f_415d2f0(Cpu *c) {
    FN_ENTER(0x415d2f0ull);
L_415d2f0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    hle_memset(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x415d340ull; f_42c2bbc(c);
    g_ld64_u(c, 0xec0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x415d34cull; f_42cd39c(c);
    g_mov64(c, 0x1au);
    c->x[0] = (uint32_t)(0xa99u);
    if (c->x[26] == 0) { goto L_415d3a8; }
    g_st32_u(c, 0x1f59u);
    g_ld64_r(c, 8, 0x46bf220u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1651fu);
    g_csel(c, 0x62328u);
    g_addi64(c, 0x2c340u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    hle_memcpy(c);
    g_st64_u(c, 0xb57u);
    g_st32_u(c, 0x1b55u);
    g_st32_u(c, 0x2b54u);
    g_ld64_u(c, 0xec0u);
    c->x[30] = 0x415d394ull; f_42ccd0c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x2348u);
    g_st32_u(c, 0x1335fu);
    g_st64_u(c, 0x27au);
L_415d3a8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_415d3c0(Cpu *c) {
    FN_ENTER(0x415d3c0ull);
L_415d3c0:;
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x21u);
    TAIL_CALL(f_42c873c(c));
}
void f_415d3cc(Cpu *c) {
    FN_ENTER(0x415d3ccull);
L_415d3cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_lds_u(c, 0x1800408u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[30] = 0x415d3f0ull; f_42c55fc(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[0] * c->x[8]);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[20]);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_415d408(Cpu *c) {
    FN_ENTER(0x415d408ull);
L_415d408:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x17u);
    g_lds_u(c, 0x18132e8u);
    g_lds_u(c, 0x18026f8u);
    g_lds_u(c, 0x1801af9u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1611fu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
    g_csel(c, 0x9ff29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addsub_rs(c, 0x1891fu);
    g_csel(c, 0xc2054u);
    if (c->x[20] == 0) { goto L_415d4a4; }
    g_ld64_u(c, 0xafau);
    g_mov64(c, 0x29bu);
L_415d45c:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[27]);
    c->x[9] = (uint64_t)(c->x[25] - c->x[24]);
    g_addsub_rs(c, 0x1e51fu);
    g_csel(c, 0xc6d35u);
    c->x[22] = (uint64_t)(c->x[26] + c->x[24]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x415d47cull; f_42c2bbc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[21] + c->x[24]);
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[27] = (uint64_t)(c->x[27] - c->x[21]);
    c->x[19] = (uint64_t)(c->x[19] + c->x[21]);
    c->x[24] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_415d45c; }
L_415d4a4:;
    g_st32_u(c, 0x26f8u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_415d4c8(Cpu *c) {
    FN_ENTER(0x415d4c8ull);
L_415d4c8:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x500u);
    return;
}
void f_415d4d4(Cpu *c) {
    FN_ENTER(0x415d4d4ull);
L_415d4d4:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x500u);
    return;
}
void f_415d4e0(Cpu *c) {
    FN_ENTER(0x415d4e0ull);
L_415d4e0:;
    g_st16_u(c, 0x1fu);
    return;
}
void f_415d4e8(Cpu *c) {
    FN_ENTER(0x415d4e8ull);
L_415d4e8:;
    g_st16_u(c, 0x1fu);
    return;
}
void f_415d4f0(Cpu *c) {
    FN_ENTER(0x415d4f0ull);
L_415d4f0:;
    g_ld8_u(c, 0x0u);
    return;
}
void f_415d4f8(Cpu *c) {
    FN_ENTER(0x415d4f8ull);
L_415d4f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x28u);
    g_ld8_u(c, 0x408u);
    g_st8_u(c, 0x428u);
    g_ld32_u(c, 0x408u);
    g_st32_u(c, 0x428u);
    g_lds_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_415d554; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_415d540; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_415d560; }
    g_addi64(c, 0x20028u);
    g_addi64(c, 0x10001u);
    c->x[2] = (uint32_t)(0x28u);
    goto L_415d54c;
L_415d540:;
    g_addi64(c, 0x20028u);
    g_addi64(c, 0x10001u);
    c->x[2] = (uint32_t)(0x11cu);
L_415d54c:;
    g_mov64(c, 0x100u);
    hle_memcpy(c);
L_415d554:;
    c->x[0] = (uint32_t)(0x140u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_415d560:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415d574ull; f_42bd54c(c);
    TAIL_CALL(f_415d574(c));
}
void f_415d574(Cpu *c) {
    FN_ENTER(0x415d574ull);
L_415d574:;
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x9c08u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x9808u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    return;
}
void f_415d58c(Cpu *c) {
    FN_ENTER(0x415d58cull);
L_415d58c:;
    g_ld8_u(c, 0x400u);
    return;
}
void f_415d594(Cpu *c) {
    FN_ENTER(0x415d594ull);
L_415d594:;
    g_addi64(c, 0x18008u);
    g_stp32_d(c, 0x10061u);
    g_st32_u(c, 0x804u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x802u);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c212c(c));
}
void f_415d5b4(Cpu *c) {
    FN_ENTER(0x415d5b4ull);
L_415d5b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x415d5d8ull; f_42c54ec(c);
    g_lds_u(c, 0x1800288u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415d604; }
    g_ld64_u(c, 0xa94u);
    c->x[1] = (uint64_t)(0ull | 0ull);
L_415d5ec:;
    g_ld8_u(c, 0x689u);
    if ((uint32_t)c->x[9] == 0) { goto L_415d60c; }
    g_addi64(c, 0x1021u);
    g_addi64(c, 0x140294u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415d5ec; }
L_415d604:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_415d62c;
L_415d60c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x295u);
    g_st8_u(c, 0x688u);
    c->x[30] = 0x415d624ull; f_42c96cc(c);
    g_st32_u(c, 0x680u);
    g_st64_u(c, 0x69fu);
L_415d62c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415d634ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415d648(Cpu *c) {
    FN_ENTER(0x415d648ull);
L_415d648:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x18014u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x415d664ull; f_42c54ec(c);
    g_st16_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_415d678(Cpu *c) {
    FN_ENTER(0x415d678ull);
L_415d678:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_415d680(Cpu *c) {
    FN_ENTER(0x415d680ull);
L_415d680:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_415d688(Cpu *c) {
    FN_ENTER(0x415d688ull);
L_415d688:;
    g_ld64_u(c, 0x808u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_LS(c)) { goto L_415d69c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415d69c:;
    g_lds_u(c, 0x1800009u);
    c->x[10] = (uint32_t)(0x140u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_addsub_rs(c, 0x1853fu);
    if (COND_CS(c)) { goto L_415d6b8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415d6b8:;
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[8] = (uint64_t)(c->x[1] - c->x[8]);
    c->x[10] = (uint32_t)(0x140u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[9] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_415d6e0(Cpu *c) {
    FN_ENTER(0x415d6e0ull);
L_415d6e0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415d70cull; f_42c54ec(c);
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415d798; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x10u);
    c->x[22] = (uint32_t)(0x11cu);
    c->x[23] = (uint32_t)(0x28u);
L_415d728:;
    g_ld64_u(c, 0xaa8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[25]);
    g_ldst_s(c, 0x1f01029u);
    g_ldst_s(c, 0x1f00109u);
    g_ldst_s(c, 0x1f11029u);
    g_ldst_s(c, 0x1f10109u);
    g_ldst_s(c, 0x1f41829u);
    g_ldst_s(c, 0x1f40909u);
    g_ldst_s(c, 0x1f03029u);
    if ((uint32_t)c->x[9] == 0) { goto L_415d77c; }
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_415d770; }
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_415d7c0; }
    g_addi64(c, 0x10100u);
    g_mov64(c, 0x2e2u);
    goto L_415d778;
L_415d770:;
    g_addi64(c, 0x10100u);
    g_mov64(c, 0x2c2u);
L_415d778:;
    hle_memcpy(c);
L_415d77c:;
    g_lds_u(c, 0x18002a8u);
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x140339u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415d728; }
    g_addi64(c, 0x10734u);
    goto L_415d79c;
L_415d798:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_415d79c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415d7a4ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_415d7c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415d7d4ull; f_42bd54c(c);
    TAIL_CALL(f_415d7d4(c));
}
void f_415d7d4(Cpu *c) {
    FN_ENTER(0x415d7d4ull);
L_415d7d4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415d7f8ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415d848; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0x130u);
L_415d810:;
    g_ld64_u(c, 0xaaau);
    c->x[11] = (uint64_t)(c->x[20] + c->x[22]);
    g_addi64(c, 0x202d6u);
    g_ld64_u(c, 0x56cu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x140129u);
    g_st64_u(c, 0x54cu);
    g_ld64_u(c, 0x16bu);
    g_st64_u(c, 0x14bu);
    g_lds_u(c, 0x18002aau);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415d810; }
    goto L_415d84c;
L_415d848:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_415d84c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415d854ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415d868(Cpu *c) {
    FN_ENTER(0x415d868ull);
L_415d868:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1c00u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x415d88cull; f_42c771c(c);
    g_st64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415d8a4(Cpu *c) {
    FN_ENTER(0x415d8a4ull);
L_415d8a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_415d8cc; }
    g_ld64_u(c, 0x261u);
    if (c->x[1] == 0) { goto L_415d8cc; }
    g_ld64_u(c, 0x1c00u);
    c->x[30] = 0x415d8c8ull; f_42c17fc(c);
    g_st64_u(c, 0x27fu);
L_415d8cc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415d8d8(Cpu *c) {
    FN_ENTER(0x415d8d8ull);
L_415d8d8:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c869c(c));
}
void f_415d8e0(Cpu *c) {
    FN_ENTER(0x415d8e0ull);
L_415d8e0:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c152c(c));
}
void f_415d8e8(Cpu *c) {
    FN_ENTER(0x415d8e8ull);
L_415d8e8:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_42c7a1c(c));
}
void f_415d8f0(Cpu *c) {
    FN_ENTER(0x415d8f0ull);
L_415d8f0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    if (c->x[21] == 0) { goto L_415d970; }
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_415d970; }
    c->x[30] = 0x415d91cull; f_42c152c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2a0u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415d960; }
    c->x[22] = (uint32_t)(0u | 0u);
L_415d930:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x415d93cull; f_42c0d9c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x415d944ull; f_42bcf3c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x415d950ull; f_42c152c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2a0u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415d930; }
L_415d960:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c77ec(c));
L_415d970:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415d980(Cpu *c) {
    FN_ENTER(0x415d980ull);
L_415d980:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[20] == 0) { goto L_415da04; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_415da04; }
    g_ld64_u(c, 0x68u);
    g_ld32_u(c, 0x1115u);
    c->x[30] = 0x415d9b0ull; f_42c152c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415d9f4; }
    c->x[22] = (uint32_t)(0u | 0u);
L_415d9c4:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x415d9d0ull; f_42c0d9c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x415d9d8ull; f_42bcf3c(c);
    g_ld64_u(c, 0x280u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x415d9e4ull; f_42c152c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415d9c4; }
L_415d9f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c77ec(c));
L_415da04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415da14(Cpu *c) {
    FN_ENTER(0x415da14ull);
L_415da14:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[20] == 0) { goto L_415da98; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_415da98; }
    g_ld64_u(c, 0x68u);
    g_ld32_u(c, 0x1115u);
    c->x[30] = 0x415da44ull; f_42c152c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415da88; }
    c->x[22] = (uint32_t)(0u | 0u);
L_415da58:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x415da64ull; f_42c0d9c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x415da6cull; f_42bcf3c(c);
    g_ld64_u(c, 0x280u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x415da78ull; f_42c152c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415da58; }
L_415da88:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c77ec(c));
L_415da98:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415daa8(Cpu *c) {
    FN_ENTER(0x415daa8ull);
L_415daa8:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (c->x[0] == 0) { goto L_415daec; }
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_415daec; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x415dad4ull; f_42c0d9c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(f_42c6b1c(c));
L_415daec:;
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_415dafc(Cpu *c) {
    FN_ENTER(0x415dafcull);
L_415dafc:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (c->x[0] == 0) { goto L_415db40; }
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_415db40; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x415db28ull; f_42c0d9c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(f_42c6b1c(c));
L_415db40:;
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_415db50(Cpu *c) {
    FN_ENTER(0x415db50ull);
L_415db50:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (c->x[0] == 0) { goto L_415db94; }
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_415db94; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x415db7cull; f_42c0d9c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(f_42c6b1c(c));
L_415db94:;
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_415dba4(Cpu *c) {
    FN_ENTER(0x415dba4ull);
L_415dba4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (c->x[0] == 0) { goto L_415dbd8; }
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_415dbd8; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x415dbc8ull; f_42c0d9c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4aec(c));
L_415dbd8:;
    g_ldp64_d(c, 0x57fddu);
    fp_imm_s(c, 0, 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415dbe8(Cpu *c) {
    FN_ENTER(0x415dbe8ull);
L_415dbe8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (c->x[0] == 0) { goto L_415dc1c; }
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_415dc1c; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x415dc0cull; f_42c0d9c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4aec(c));
L_415dc1c:;
    g_ldp64_d(c, 0x57fddu);
    fp_imm_s(c, 0, 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415dc2c(Cpu *c) {
    FN_ENTER(0x415dc2cull);
L_415dc2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (c->x[0] == 0) { goto L_415dc60; }
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_415dc60; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x415dc50ull; f_42c0d9c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4aec(c));
L_415dc60:;
    g_ldp64_d(c, 0x57fddu);
    fp_imm_s(c, 0, 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415dc70(Cpu *c) {
    FN_ENTER(0x415dc70ull);
L_415dc70:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10275u);
    g_addi64(c, 0x30274u);
    g_addi64(c, 0x40260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x27fu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x34ebfu);
    g_st64_u(c, 0xe75u);
    g_stp64_d(c, 0xd4e94u);
    c->x[30] = 0x415dcacull; f_42c212c(c);
    g_st32_u(c, 0x627fu);
    g_st8_u(c, 0x1927fu);
    goto L_415dcd4;
L_415dcb8:;
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x10bu);
L_415dcd4:;
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415dcb8; }
    goto L_415dd00;
L_415dce4:;
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x10bu);
L_415dd00:;
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415dce4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415dd1c(Cpu *c) {
    FN_ENTER(0x415dd1cull);
L_415dd1c:;
    c->x[9] = (uint32_t)(0u | 0x6u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x5u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[9], 62) & 0x3fffffffcull));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addi64(c, 0x20129u);
    c->x[8] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x70u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_addi64(c, 0x2f108u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    return;
}
void f_415dd4c(Cpu *c) {
    FN_ENTER(0x415dd4cull);
L_415dd4c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_addi64(c, 0x20100u);
    return;
}
void f_415dd5c(Cpu *c) {
    FN_ENTER(0x415dd5cull);
L_415dd5c:;
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    return;
}
void f_415dd68(Cpu *c) {
    FN_ENTER(0x415dd68ull);
L_415dd68:;
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffff8000000000ull) | (ROR64(c->x[0], 57) & 0x7fffffff80ull));
    return;
}
void f_415dd70(Cpu *c) {
    FN_ENTER(0x415dd70ull);
L_415dd70:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    g_st32_u(c, 0x6268u);
    g_st32_u(c, 0x261u);
    g_st64_u(c, 0x664u);
    g_addi64(c, 0x10268u);
    goto L_415ddbc;
L_415dda0:;
    g_ldp64_d(c, 0x1256au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x12cu);
L_415ddbc:;
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415dda0; }
    g_st32_u(c, 0x2262u);
    g_st64_u(c, 0x1666u);
    g_addi64(c, 0x30274u);
    goto L_415ddf4;
L_415ddd8:;
    g_ldp64_d(c, 0x1256au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x12cu);
L_415ddf4:;
    g_ld64_u(c, 0x1e69u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415ddd8; }
    g_ld64_u(c, 0x66bu);
    if (c->x[11] == 0) { goto L_415df1c; }
    g_ld64_u(c, 0x1669u);
    if (c->x[9] == 0) { goto L_415df1c; }
    g_ld32_u(c, 0x269u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_415dea0; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x30u);
    goto L_415de2c;
L_415de28:;
    g_ld64_u(c, 0x66bu);
L_415de2c:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[9] * c->x[10]);
    g_st8_u(c, 0x417fu);
    g_st32_u(c, 0x1569u);
    g_ldst_s(c, 0x28dd6du);
    g_addi64(c, 0x856cu);
    goto L_415de64;
L_415de44:;
    g_ldp64_d(c, 0x135eeu);
    g_ld64_u(c, 0x1f0u);
    g_st64_u(c, 0x5cfu);
    g_ld64_u(c, 0x1aeu);
    g_st64_u(c, 0x1eeu);
    g_st64_u(c, 0x60du);
    g_st64_u(c, 0x1b0u);
    g_ld64_u(c, 0x16du);
L_415de64:;
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415de44; }
    c->x[11] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_ldp64_d(c, 0x34dacu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x16du);
    g_st64_u(c, 0x588u);
    g_ld64_u(c, 0xa6du);
    g_st64_u(c, 0x5abu);
    g_lds_u(c, 0x180026bu);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xa6cu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415de28; }
L_415dea0:;
    g_ld32_u(c, 0x2268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415df14; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x7fffffffu);
L_415debc:;
    g_ld64_u(c, 0x1668u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x18100u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x1e11fu);
    g_st8_u(c, 0x1e517u);
    g_st32_u(c, 0x1518u);
    hle_memset(c);
    g_ldp64_d(c, 0xb4d28u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x802b5u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x554u);
    g_ld64_u(c, 0x1a69u);
    g_st64_u(c, 0x528u);
    g_lds_u(c, 0x1802268u);
    g_addi64(c, 0x12d6u);
    g_st64_u(c, 0x1a6au);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415debc; }
L_415df14:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x19268u);
L_415df1c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_415df30(Cpu *c) {
    FN_ENTER(0x415df30ull);
L_415df30:;
    g_st8_u(c, 0x401fu);
    g_st32_u(c, 0x1401u);
    g_addi64(c, 0x20008u);
    goto L_415df5c;
L_415df40:;
    g_ldp64_d(c, 0x1256au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x12cu);
L_415df5c:;
    g_ld64_u(c, 0x1409u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415df40; }
    return;
}
void f_415df6c(Cpu *c) {
    FN_ENTER(0x415df6cull);
L_415df6c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e408u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    g_addi64(c, 0x18008u);
    g_st8_u(c, 0x1e01fu);
    g_st32_u(c, 0x1409u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_415df94(Cpu *c) {
    FN_ENTER(0x415df94ull);
L_415df94:;
    g_addi64(c, 0x10008u);
    g_ld64_u(c, 0xc00u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_415dfe0; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0xau);
L_415dfac:;
    g_ld64_u(c, 0x54au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415dfac; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_415dfe8; }
    g_ldp64_d(c, 0x10128u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x540u);
    g_st64_u(c, 0xau);
    return;
L_415dfe0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_415dfe8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_415dff0(Cpu *c) {
    FN_ENTER(0x415dff0ull);
L_415dff0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x32c8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(c->x[8] & 0xff00000000ull);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_GE(c)) (void)subs64(c, c->x[9], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415e03c; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_415e168;
L_415e03c:;
    g_addi64(c, 0x402d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x415e048ull; f_42c54ec(c);
    g_ld64_u(c, 0x1ec9u);
    c->x[24] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[20]);
    g_addi64(c, 0x302c8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415e074; }
    c->x[10] = (uint32_t)(0u | 0u);
L_415e060:;
    g_ld64_u(c, 0x529u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e060; }
    goto L_415e078;
L_415e074:;
    c->x[10] = (uint32_t)(0u | 0u);
L_415e078:;
    g_addsub_rs(c, 0x1615fu);
    if (COND_LT(c)) { goto L_415e15c; }
    g_ld64_u(c, 0xed7u);
    g_addi64(c, 0x102c8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_415e15c; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2eau);
L_415e098:;
    g_ld64_u(c, 0x54au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e098; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_415e15c; }
    g_ldp64_d(c, 0x15d28u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x557u);
    g_st64_u(c, 0x2eau);
    if (c->x[23] == 0) { goto L_415e160; }
    g_st32_u(c, 0xff5u);
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_415e140; }
    g_addi64(c, 0x202f9u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[27] = (uint32_t)(0u | 0x7fffffffu);
L_415e0e4:;
    g_ld64_u(c, 0x1edcu);
    g_ldp64_d(c, 0x17128u);
    g_ld64_u(c, 0x135u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x388u);
    g_addi64(c, 0x18380u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x6bcu);
    g_st64_u(c, 0x395u);
    g_st8_u(c, 0x1e39fu);
    g_st8_u(c, 0x1e79au);
    g_st32_u(c, 0x179bu);
    hle_memset(c);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x388u);
    g_st64_u(c, 0x6b9u);
    g_ld64_u(c, 0x328u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_st64_u(c, 0x51cu);
    g_st64_u(c, 0x335u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_415e0e4; }
L_415e140:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x42e8u);
    g_st8_u(c, 0x46e8u);
    g_st32_u(c, 0x1af4u);
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x1ee8u);
    goto L_415e160;
L_415e15c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_415e160:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415e168ull; f_42bd2ec(c);
L_415e168:;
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
void f_415e18c(Cpu *c) {
    FN_ENTER(0x415e18cull);
L_415e18c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4408u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x4008u);
    return;
}
void f_415e1a0(Cpu *c) {
    FN_ENTER(0x415e1a0ull);
L_415e1a0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4408u);
    g_st32_u(c, 0x1801u);
    return;
}
void f_415e1b0(Cpu *c) {
    FN_ENTER(0x415e1b0ull);
L_415e1b0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4408u);
    g_st32_u(c, 0x1c01u);
    return;
}
void f_415e1c0(Cpu *c) {
    FN_ENTER(0x415e1c0ull);
L_415e1c0:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x19288u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_415e2e0; }
    g_addi64(c, 0x40295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x415e1f8ull; f_42c54ec(c);
    g_ld64_u(c, 0x1676u);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st16_u(c, 0x2268u);
    g_addi64(c, 0x20268u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_415e2a4; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2cau);
L_415e218:;
    g_ld64_u(c, 0x54au);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e218; }
    if (((c->x[23] >> 31) & 1) != 0) { goto L_415e2a4; }
    g_addi64(c, 0x30298u);
    c->x[25] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[27] = (uint32_t)(0u | 0x7fffffffu);
    goto L_415e248;
L_415e244:;
    g_ld64_u(c, 0x1676u);
L_415e248:;
    g_ldp64_d(c, 0x15928u);
    g_ld64_u(c, 0x13cu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x182c0u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x796u);
    g_st64_u(c, 0x2dcu);
    g_st8_u(c, 0x1e2dfu);
    g_st8_u(c, 0x1e6dau);
    g_st32_u(c, 0x16dbu);
    hle_memset(c);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x798u);
    g_ld64_u(c, 0x308u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x166ffu);
    g_st64_u(c, 0x516u);
    g_st64_u(c, 0x31cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e244; }
L_415e2a4:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x10de89u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x514u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x533u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_42bd2ec(c));
L_415e2e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_415e2fc(Cpu *c) {
    FN_ENTER(0x415e2fcull);
L_415e2fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e408u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    g_addi64(c, 0x18008u);
    g_st8_u(c, 0x1e01fu);
    g_st32_u(c, 0x1409u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_415e324(Cpu *c) {
    FN_ENTER(0x415e324ull);
L_415e324:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x192a8u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_415e438; }
    g_addi64(c, 0x402a0u);
    g_st64_u(c, 0x7e0u);
    c->x[30] = 0x415e360ull; f_42c54ec(c);
    g_ld32_u(c, 0x2a8u);
    c->x[22] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415e440; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x20u);
    c->x[24] = (uint32_t)(0u | 0x30u);
L_415e37c:;
    c->x[9] = (uint64_t)(0ull + c->x[23] * c->x[24]);
    g_ld64_u(c, 0x6bbu);
    c->x[25] = (uint64_t)(c->x[27] + c->x[9]);
    g_ldst_s(c, 0x11d329u);
    if ((uint32_t)c->x[9] == 0) { goto L_415e3dc; }
    c->x[26] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[30] = 0x415e398ull; f_42cc6bc(c);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[24]);
    g_st32_u(c, 0x340u);
    c->x[9] = (uint64_t)(c->x[27] + c->x[8]);
    g_ld32_u(c, 0x1528u);
    g_st32_u(c, 0x748u);
    g_ld32_u(c, 0x1d28u);
    g_st32_u(c, 0xb48u);
    g_ldst_s(c, 0x28dd2au);
    g_addi64(c, 0x8528u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_415e3e4; }
    c->x[11] = (uint32_t)(0u | 0u);
L_415e3c8:;
    g_ld64_u(c, 0x54au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e3c8; }
    goto L_415e3e8;
L_415e3dc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_415e424;
L_415e3e4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_415e3e8:;
    g_st32_u(c, 0xf4bu);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415e410; }
    g_addi64(c, 0x1034au);
L_415e3fc:;
    g_ld32_u(c, 0x112bu);
    g_ldst_s(c, 0x4494bu);
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e3fc; }
L_415e410:;
    g_st8_u(c, 0x33fu);
    g_lds_u(c, 0x1800f48u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x1c109u);
    g_ld32_u(c, 0x2a8u);
L_415e424:;
    c->x[22] = (uint64_t)(c->x[9] + c->x[22]);
    g_addi64(c, 0x12f7u);
    (void)(subs64(c, c->x[23], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415e37c; }
    goto L_415e444;
L_415e438:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_415e500;
L_415e440:;
    c->x[23] = (uint32_t)(0u | 0u);
L_415e444:;
    g_ld32_u(c, 0x22a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415e4e0; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_415e460:;
    g_ld64_u(c, 0x16a9u);
    c->x[28] = (uint64_t)(c->x[9] + c->x[25]);
    g_ld16_u(c, 0xf389u);
    g_addsub_is(c, 0x20093fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_415e484; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_415e4c0;
L_415e484:;
    c->x[20] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[30] = 0x415e48cull; f_42c41cc(c);
    g_st32_u(c, 0x280u);
    g_ld32_u(c, 0x1388u);
    g_st32_u(c, 0x688u);
    g_st8_u(c, 0x1b29bu);
    g_ld32_u(c, 0x1788u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x18381u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_st32_u(c, 0x6a88u);
    hle_memcpy(c);
    g_st8_u(c, 0x1e79fu);
    g_ld32_u(c, 0x22a8u);
    c->x[9] = (uint32_t)(0u | 0x70u);
L_415e4c0:;
    g_addsub_is(c, 0xd3fu);
    c->x[22] = (uint64_t)(c->x[9] + c->x[22]);
    g_addi64(c, 0x135au);
    g_csel(c, 0x206318u);
    g_addi64(c, 0x80339u);
    (void)(subs64(c, c->x[26], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415e460; }
    goto L_415e4e4;
L_415e4e0:;
    c->x[24] = (uint32_t)(0u | 0u);
L_415e4e4:;
    c->x[30] = 0x415e4e8ull; f_42be1ac(c);
    g_stp32_d(c, 0x14ee0u);
    g_st32_u(c, 0xa78u);
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0xf2c8u);
    c->x[21] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[30] = 0x415e500ull; f_42bd2ec(c);
L_415e500:;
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
void f_415e524(Cpu *c) {
    FN_ENTER(0x415e524ull);
L_415e524:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x4688u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_415e580; }
    c->x[30] = 0x415e544ull; f_42cc6bc(c);
    g_st32_u(c, 0x260u);
    g_ld32_u(c, 0x1688u);
    g_st32_u(c, 0x668u);
    g_ld32_u(c, 0x1e88u);
    g_st32_u(c, 0xa68u);
    g_ld64_u(c, 0x1689u);
    g_addi64(c, 0x20288u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415e588; }
    c->x[10] = (uint32_t)(0u | 0u);
L_415e56c:;
    g_ld64_u(c, 0x529u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e56c; }
    goto L_415e58c;
L_415e580:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_415e5c4;
L_415e588:;
    c->x[10] = (uint32_t)(0u | 0u);
L_415e58c:;
    g_st32_u(c, 0xe6au);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415e5b4; }
    g_addi64(c, 0x1026au);
L_415e5a0:;
    g_ld32_u(c, 0x112bu);
    g_ldst_s(c, 0x4494bu);
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e5a0; }
L_415e5b4:;
    g_st8_u(c, 0x469fu);
    g_lds_u(c, 0x1800e68u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x1c100u);
L_415e5c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_415e5d0(Cpu *c) {
    FN_ENTER(0x415e5d0ull);
L_415e5d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld16_u(c, 0xf268u);
    g_mov64(c, 0x34u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_415e634; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_415e634; }
    c->x[30] = 0x415e600ull; f_42c41cc(c);
    g_st32_u(c, 0x280u);
    g_ld32_u(c, 0x1268u);
    g_st32_u(c, 0x688u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1b288u);
    g_ld32_u(c, 0x1668u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x18261u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_st32_u(c, 0x6a88u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st8_u(c, 0x1e67fu);
L_415e634:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_415e640(Cpu *c) {
    FN_ENTER(0x415e640ull);
L_415e640:;
    g_addi64(c, 0x20008u);
    g_stp64_d(c, 0x10000u);
    g_stp64_d(c, 0x90108u);
    g_st8_u(c, 0x401fu);
    g_st32_u(c, 0x1401u);
    return;
}
void f_415e658(Cpu *c) {
    FN_ENTER(0x415e658ull);
L_415e658:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_415e660(Cpu *c) {
    FN_ENTER(0x415e660ull);
L_415e660:;
    g_ld32_u(c, 0x1c00u);
    return;
}
void f_415e668(Cpu *c) {
    FN_ENTER(0x415e668ull);
L_415e668:;
    g_ld8_u(c, 0x4400u);
    return;
}
void f_415e670(Cpu *c) {
    FN_ENTER(0x415e670ull);
L_415e670:;
    g_ld8_u(c, 0x4000u);
    return;
}
void f_415e678(Cpu *c) {
    FN_ENTER(0x415e678ull);
L_415e678:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_415e680(Cpu *c) {
    FN_ENTER(0x415e680ull);
L_415e680:;
    g_ld64_u(c, 0x1409u);
    g_addi64(c, 0x20008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415e6a8; }
    c->x[10] = (uint32_t)(0u | 0u);
L_415e694:;
    g_ld64_u(c, 0x529u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415e694; }
    goto L_415e6ac;
L_415e6a8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_415e6ac:;
    g_ld32_u(c, 0x1808u);
    c->x[0] = (uint32_t)(sdiv32((uint32_t)c->x[10], (uint32_t)c->x[8]));
    return;
}
void f_415e6b8(Cpu *c) {
    FN_ENTER(0x415e6b8ull);
L_415e6b8:;
    g_ld32_u(c, 0x1808u);
    g_ld64_u(c, 0x1400u);
    c->x[10] = (uint32_t)(sdiv32((uint32_t)c->x[2], (uint32_t)c->x[8]));
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[2] - (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415e720; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x697fu);
    if (COND_CC(c)) { goto L_415e70c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
L_415e6f4:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x54au);
    g_ld64_u(c, 0x54au);
    g_ld64_u(c, 0x540u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_415e6f4; }
L_415e70c:;
    if ((uint32_t)c->x[8] == 0) { goto L_415e720; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_415e714:;
    g_ld64_u(c, 0x400u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_415e714; }
L_415e720:;
    return;
}
void f_415e724(Cpu *c) {
    FN_ENTER(0x415e724ull);
L_415e724:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4408u);
    return;
}
void f_415e730(Cpu *c) {
    FN_ENTER(0x415e730ull);
L_415e730:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_415e738(Cpu *c) {
    FN_ENTER(0x415e738ull);
L_415e738:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e408u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    g_addi64(c, 0x18008u);
    g_stp64_d(c, 0x10000u);
    g_st8_u(c, 0x1e01fu);
    c->x[2] = (uint32_t)(0u | 0x60u);
    g_stp32_d(c, 0x90121u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_415e764(Cpu *c) {
    FN_ENTER(0x415e764ull);
L_415e764:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x1e008u);
    return;
}
void f_415e770(Cpu *c) {
    FN_ENTER(0x415e770ull);
L_415e770:;
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_addsub_rs(c, 0x1203fu);
    g_csel(c, 0x207fe8u);
    g_st8_u(c, 0x1e008u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e408u);
    g_st32_u(c, 0x1401u);
    return;
}
void f_415e790(Cpu *c) {
    FN_ENTER(0x415e790ull);
L_415e790:;
    g_addi64(c, 0x18000u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_415e7a0(Cpu *c) {
    FN_ENTER(0x415e7a0ull);
L_415e7a0:;
    c->x[8] = (uint32_t)(0u | 0x70u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    return;
}
void f_415e7ac(Cpu *c) {
    FN_ENTER(0x415e7acull);
L_415e7ac:;
    g_ld8_u(c, 0x1e000u);
    return;
}
void f_415e7b4(Cpu *c) {
    FN_ENTER(0x415e7b4ull);
L_415e7b4:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_415e7bc(Cpu *c) {
    FN_ENTER(0x415e7bcull);
L_415e7bc:;
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    v_ld_u(c, 0xc900u);
    return;
}
void f_415e7c8(Cpu *c) {
    FN_ENTER(0x415e7c8ull);
L_415e7c8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e408u);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 2));
    v_st_u(c, 0xc900u);
    return;
}
void f_415e7dc(Cpu *c) {
    FN_ENTER(0x415e7dcull);
L_415e7dc:;
    g_ld8_u(c, 0x1e400u);
    return;
}
void f_415e7e4(Cpu *c) {
    FN_ENTER(0x415e7e4ull);
L_415e7e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x400u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x415e804ull; f_42c7b1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_415e838; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x514u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x24100u);
    c->x[2] = (uint32_t)(0x900u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_415e83c;
L_415e838:;
    c->x[0] = (uint32_t)(0u | 0u);
L_415e83c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_415e848(Cpu *c) {
    FN_ENTER(0x415e848ull);
L_415e848:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_42cdcdc(c));
}
void f_415e850(Cpu *c) {
    FN_ENTER(0x415e850ull);
L_415e850:;
    g_ld64_u(c, 0x48u);
    g_ld32_u(c, 0x1108u);
    g_ld64_u(c, 0x29u);
    g_st32_u(c, 0x92528u);
    return;
}
void f_415e864(Cpu *c) {
    FN_ENTER(0x415e864ull);
L_415e864:;
    g_ld64_u(c, 0x48u);
    g_ld32_u(c, 0x1108u);
    g_ld64_u(c, 0x29u);
    g_st32_u(c, 0x92528u);
    return;
}
void f_415e878(Cpu *c) {
    FN_ENTER(0x415e878ull);
L_415e878:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    g_st32_u(c, 0x92509u);
    g_ld64_u(c, 0x40u);
    c->x[30] = 0x415e89cull; f_42be87c(c);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x92900u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415e8b0(Cpu *c) {
    FN_ENTER(0x415e8b0ull);
L_415e8b0:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x500u);
    return;
}
void f_415e8bc(Cpu *c) {
    FN_ENTER(0x415e8bcull);
L_415e8bc:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x900u);
    return;
}
void f_415e8c8(Cpu *c) {
    FN_ENTER(0x415e8c8ull);
L_415e8c8:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x900u);
    return;
}
void f_415e8d4(Cpu *c) {
    FN_ENTER(0x415e8d4ull);
L_415e8d4:;
    g_ld64_u(c, 0x8u);
    v_st_u(c, 0x900u);
    return;
}
void f_415e8e0(Cpu *c) {
    FN_ENTER(0x415e8e0ull);
L_415e8e0:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x60u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_st_u(c, 0x12900u);
    return;
}
void f_415e8f8(Cpu *c) {
    FN_ENTER(0x415e8f8ull);
L_415e8f8:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x60u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_ld_u(c, 0x12900u);
    return;
}
void f_415e910(Cpu *c) {
    FN_ENTER(0x415e910ull);
L_415e910:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x60u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_st_u(c, 0x12900u);
    return;
}
void f_415e928(Cpu *c) {
    FN_ENTER(0x415e928ull);
L_415e928:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x60u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_ld_u(c, 0x12900u);
    return;
}
void f_415e940(Cpu *c) {
    FN_ENTER(0x415e940ull);
L_415e940:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x1900u);
    return;
}
void f_415e94c(Cpu *c) {
    FN_ENTER(0x415e94cull);
L_415e94c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xd4u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x415e990ull; f_42c619c(c);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_415ea0c; }
    g_ld32_u(c, 0x1c6a2u);
    g_ld32_u(c, 0x1c2a1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x415e9b0ull; f_42c96cc(c);
    g_ld32_u(c, 0x1c6a8u);
    c->x[9] = (uint32_t)(0u | 0xfffeu);
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x2623e8u);
    g_st32_u(c, 0x1c6a8u);
    c->x[8] = (uint64_t)(0ull | 0xffffffff7fffffffull);
    g_st8_u(c, 0x12ab6u);
    g_stp32_d(c, 0x27571au);
    g_st8_u(c, 0x12eb9u);
    g_st32_u(c, 0x46a0u);
    g_stp32_d(c, 0x2d5557u);
    g_st32_u(c, 0x62aau);
    g_st8_u(c, 0x122b6u);
    g_st8_u(c, 0x662bfu);
    g_addsub_is(c, 0x2affu);
    g_st64_u(c, 0x4ea8u);
    if (COND_LT(c)) { goto L_415ea70; }
    c->x[24] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_addsub_is(c, 0x2affu);
    if (COND_NE(c)) { goto L_415ea14; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_415ea54;
L_415ea0c:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_415eac0;
L_415ea14:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[24]);
L_415ea1c:;
    c->x[26] = (uint64_t)(c->x[21] + (c->x[25] << 3));
    g_ld64_u(c, 0xeb48u);
    g_addi64(c, 0x14100u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xef48u);
    g_addi64(c, 0x14100u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x2339u);
    g_addsub_rs(c, 0x166ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415ea1c; }
L_415ea54:;
    if ((uint32_t)c->x[24] == 0) { goto L_415ea70; }
    c->x[8] = (uint64_t)(c->x[21] + (c->x[25] << 3));
    g_ld64_u(c, 0xe908u);
    g_addi64(c, 0x14100u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_415ea70:;
    g_addi64(c, 0xa02a0u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x192bfu);
    g_st32_u(c, 0x32bfu);
    hle_memset(c);
    g_st8_u(c, 0x1c2bfu);
    g_st16_u(c, 0xdebfu);
    g_ldst_s(c, 0x660ebfu);
    g_ldst_s(c, 0x7a0ebfu);
    g_ldst_s(c, 0x720ebfu);
    g_st8_u(c, 0x2eab6u);
    g_st8_u(c, 0x3cab6u);
    g_st8_u(c, 0x4aab6u);
    g_st8_u(c, 0x58ab6u);
    g_st32_u(c, 0x1babfu);
    g_st64_u(c, 0xdabfu);
    g_st8_u(c, 0x6f2bfu);
    g_st32_u(c, 0x1cabfu);
    g_stp64_d(c, 0x235674u);
L_415eac0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_415eadc(Cpu *c) {
    FN_ENTER(0x415eadcull);
L_415eadc:;
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_415eaec(Cpu *c) {
    FN_ENTER(0x415eaecull);
L_415eaec:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x6f109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415eb08; }
    g_ld8_u(c, 0x66108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
L_415eb08:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_415eb10(Cpu *c) {
    FN_ENTER(0x415eb10ull);
L_415eb10:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x66109u);
    return;
}
void f_415eb20(Cpu *c) {
    FN_ENTER(0x415eb20ull);
L_415eb20:;
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x28u);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_ld32_u(c, 0x1129u);
    g_stp32_d(c, 0x4d2149u);
    return;
}
void f_415eb38(Cpu *c) {
    FN_ENTER(0x415eb38ull);
L_415eb38:;
    g_ld64_u(c, 0x49u);
    g_ld64_u(c, 0x28u);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_ld32_u(c, 0x1129u);
    g_stp32_d(c, 0x4d2149u);
    return;
}
void f_415eb50(Cpu *c) {
    FN_ENTER(0x415eb50ull);
L_415eb50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_st32_u(c, 0x9a68u);
    g_ld64_u(c, 0x40u);
    c->x[30] = 0x415eb70ull; f_42be87c(c);
    g_st32_u(c, 0x9e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415eb80(Cpu *c) {
    FN_ENTER(0x415eb80ull);
L_415eb80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x261u);
    if (c->x[1] == 0) { goto L_415eba4; }
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x415eba0ull; f_42cd5ec(c);
    g_st64_u(c, 0x27fu);
L_415eba4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415ebb0(Cpu *c) {
    FN_ENTER(0x415ebb0ull);
L_415ebb0:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x4d00u);
    return;
}
void f_415ebbc(Cpu *c) {
    FN_ENTER(0x415ebbcull);
L_415ebbc:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x5900u);
    return;
}
void f_415ebc8(Cpu *c) {
    FN_ENTER(0x415ebc8ull);
L_415ebc8:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x12d00u);
    return;
}
void f_415ebd4(Cpu *c) {
    FN_ENTER(0x415ebd4ull);
L_415ebd4:;
    g_ld64_u(c, 0x8u);
    g_st32_u(c, 0x5101u);
    return;
}
void f_415ebe0(Cpu *c) {
    FN_ENTER(0x415ebe0ull);
L_415ebe0:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x5100u);
    return;
}
void f_415ebec(Cpu *c) {
    FN_ENTER(0x415ebecull);
L_415ebec:;
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x12901u);
    return;
}
void f_415ebf8(Cpu *c) {
    FN_ENTER(0x415ebf8ull);
L_415ebf8:;
    g_ld64_u(c, 0x8u);
    g_ld8_u(c, 0x12900u);
    return;
}
void f_415ec04(Cpu *c) {
    FN_ENTER(0x415ec04ull);
L_415ec04:;
    g_ld64_u(c, 0x8u);
    v_st_u(c, 0x2e900u);
    return;
}
void f_415ec10(Cpu *c) {
    FN_ENTER(0x415ec10ull);
L_415ec10:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x2e900u);
    return;
}
void f_415ec1c(Cpu *c) {
    FN_ENTER(0x415ec1cull);
L_415ec1c:;
    g_ld64_u(c, 0x8u);
    v_st_u(c, 0x30900u);
    return;
}
void f_415ec28(Cpu *c) {
    FN_ENTER(0x415ec28ull);
L_415ec28:;
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x30900u);
    return;
}
void f_415ec34(Cpu *c) {
    FN_ENTER(0x415ec34ull);
L_415ec34:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 3));
    g_ld64_u(c, 0xe908u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_st_u(c, 0xa900u);
    return;
}
void f_415ec4c(Cpu *c) {
    FN_ENTER(0x415ec4cull);
L_415ec4c:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 3));
    g_ld64_u(c, 0xe908u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_ld_u(c, 0xa900u);
    return;
}
void f_415ec64(Cpu *c) {
    FN_ENTER(0x415ec64ull);
L_415ec64:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 3));
    g_ld64_u(c, 0xe908u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_st_u(c, 0xa900u);
    return;
}
void f_415ec7c(Cpu *c) {
    FN_ENTER(0x415ec7cull);
L_415ec7c:;
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 3));
    g_ld64_u(c, 0xe908u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[3] << 2));
    v_ld_u(c, 0xa900u);
    return;
}
void f_415ec94(Cpu *c) {
    FN_ENTER(0x415ec94ull);
L_415ec94:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_ld32_u(c, 0x849u);
    g_st32_u(c, 0x6d09u);
    g_ld64_u(c, 0x49u);
    g_ldst_s(c, 0x640d09u);
    return;
}
void f_415ecb4(Cpu *c) {
    FN_ENTER(0x415ecb4ull);
L_415ecb4:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x829u);
    g_st32_u(c, 0x6d09u);
    g_ld64_u(c, 0x29u);
    g_ldst_s(c, 0x640d09u);
    return;
}
void f_415eccc(Cpu *c) {
    FN_ENTER(0x415ecccull);
L_415eccc:;
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_ldst_s(c, 0x641d00u);
    g_ld32_u(c, 0x6d01u);
    return;
}
void f_415ece4(Cpu *c) {
    FN_ENTER(0x415ece4ull);
L_415ece4:;
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x64100u);
    return;
}
void f_415ecf0(Cpu *c) {
    FN_ENTER(0x415ecf0ull);
L_415ecf0:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x7d09u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_415ed08; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415ed08:;
    g_lds_u(c, 0x41010bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x892bu);
    c->x[10] = (uint32_t)(0u | 0x38u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x5ad29u);
    g_ld64_u(c, 0x2bu);
    c->x[10] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 3));
    g_st64_u(c, 0x514bu);
    g_ld64_u(c, 0x42bu);
    g_st64_u(c, 0x554bu);
    g_ld32_u(c, 0x102bu);
    g_st32_u(c, 0xb14bu);
    g_ld32_u(c, 0x142bu);
    g_st32_u(c, 0xb54bu);
    g_ld8_u(c, 0x602bu);
    g_st8_u(c, 0x2e14bu);
    g_ld8_u(c, 0x642bu);
    g_st8_u(c, 0x2e54bu);
    g_ld64_u(c, 0x102bu);
    g_st64_u(c, 0x614bu);
    g_ld64_u(c, 0x142bu);
    g_st64_u(c, 0x654bu);
    g_st64_u(c, 0x921u);
    g_st8_u(c, 0x2e95fu);
    g_ld32_u(c, 0x7d09u);
    g_ld32_u(c, 0x1c90au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x7d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0x1c909u);
    return;
}
void f_415ed8c(Cpu *c) {
    FN_ENTER(0x415ed8cull);
L_415ed8c:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x1b90au);
    g_ld32_u(c, 0x3109u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_415eda8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_415eda8:;
    g_lds_u(c, 0x141010au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_is(c, 0x897fu);
    g_csel(c, 0x252bebu);
    g_st16_u(c, 0x1010bu);
    g_ld32_u(c, 0x7d0bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x3109u);
    g_st32_u(c, 0x7d0bu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_ld64_u(c, 0x900u);
    return;
}
void f_415eddc(Cpu *c) {
    FN_ENTER(0x415eddcull);
L_415eddc:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x1b909u);
    g_ld8_u(c, 0x72108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)((uint64_t)(uint8_t)c->x[9]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0xffffff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x5a900u);
    return;
}
void f_415ee00(Cpu *c) {
    FN_ENTER(0x415ee00ull);
L_415ee00:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd900u);
    return;
}
void f_415ee0c(Cpu *c) {
    FN_ENTER(0x415ee0cull);
L_415ee0c:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x4500u);
    return;
}
void f_415ee18(Cpu *c) {
    FN_ENTER(0x415ee18ull);
L_415ee18:;
    g_addi64(c, 0x10008u);
    g_addi64(c, 0x20009u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x50108u);
    g_addi64(c, 0x50008u);
    g_stp64_d(c, 0x90129u);
    g_addi64(c, 0x40009u);
    g_stp64_d(c, 0x110129u);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c212c(c));
}
void f_415ee44(Cpu *c) {
    FN_ENTER(0x415ee44ull);
L_415ee44:;
    c->x[8] = (uint32_t)(0x288u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    return;
}
void f_415ee50(Cpu *c) {
    FN_ENTER(0x415ee50ull);
L_415ee50:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x502b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x415ee8cull; f_42c54ec(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x415ee9cull; f_42cd35c(c);
    c->x[8] = (uint32_t)(0x210u);
    c->x[1] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x157f4u);
    c->x[30] = 0x415eeb4ull; f_42c91cc(c);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_415eefc; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x9u);
L_415eec4:;
    g_stp64_d(c, 0x12529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st64_u(c, 0x453fu);
    g_st64_u(c, 0x513fu);
    g_st64_u(c, 0x613fu);
    g_st64_u(c, 0x6d3fu);
    g_st64_u(c, 0x7d3fu);
    g_st64_u(c, 0x893fu);
    g_st64_u(c, 0x993fu);
    g_st64_u(c, 0xa53fu);
    g_st64_u(c, 0xb53fu);
    g_st8_u(c, 0x1253fu);
    g_addi64(c, 0x210129u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_415eec4; }
L_415eefc:;
    g_st64_u(c, 0x6a0u);
    g_addi64(c, 0x102a8u);
    goto L_415ef24;
L_415ef08:;
    g_ldp64_d(c, 0x1256au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x12cu);
L_415ef24:;
    g_ld64_u(c, 0xea9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415ef08; }
    g_addi64(c, 0x202a8u);
    goto L_415ef54;
L_415ef38:;
    g_ldp64_d(c, 0x1256au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x12cu);
L_415ef54:;
    g_ld64_u(c, 0x16a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415ef38; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_415f028; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0x1c0u);
L_415ef74:;
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_addi64(c, 0x17758cu);
    g_st8_u(c, 0x19fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_addi64(c, 0x18058cu);
    g_st32_u(c, 0x18au);
    g_ld64_u(c, 0x6acu);
    g_ldst_x(c, 0x192d8au);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_st32_u(c, 0x59fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_st64_u(c, 0x99fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_st64_u(c, 0xd9fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_st64_u(c, 0x119fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_st64_u(c, 0x159fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_st64_u(c, 0x199fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_st64_u(c, 0x1d9fu);
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_addi64(c, 0x21016bu);
    g_addi64(c, 0x1c058cu);
    g_ld64_u(c, 0x12adu);
    g_ld64_u(c, 0x18eu);
    g_st64_u(c, 0x18du);
    g_st64_u(c, 0x5c8u);
    g_ld64_u(c, 0x12adu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12a9fu);
    g_st64_u(c, 0x5acu);
    g_st64_u(c, 0x12aeu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415ef74; }
L_415f028:;
    c->x[8] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0x1957f4u);
    c->x[30] = 0x415f040ull; f_42c91cc(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_415f0d8; }
    c->x[24] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_415f064; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2dau);
    goto L_415f0bc;
L_415f064:;
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[24]);
    c->x[23] = (uint32_t)(0x61u);
    g_mov64(c, 0x2dau);
L_415f074:;
    g_addi64(c, 0x14340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    g_stp64_d(c, 0x16b5au);
    g_st32_u(c, 0x1359u);
    hle_memset(c);
    g_addi64(c, 0x78348u);
    g_stp64_d(c, 0x1f6908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addi64(c, 0x8c340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    g_st32_u(c, 0x8b48u);
    hle_memset(c);
    g_addi64(c, 0xf035au);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x2u);
    g_addsub_rs(c, 0x1677fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415f074; }
L_415f0bc:;
    if ((uint32_t)c->x[24] == 0) { goto L_415f0d8; }
    g_addi64(c, 0x14340u);
    c->x[2] = (uint32_t)(0x61u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x16b5au);
    g_st32_u(c, 0x1359u);
    hle_memset(c);
L_415f0d8:;
    g_st64_u(c, 0x1eb6u);
    g_addi64(c, 0x402a8u);
    goto L_415f100;
L_415f0e4:;
    g_ldp64_d(c, 0x1256au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x12cu);
L_415f100:;
    g_ld64_u(c, 0x26a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415f0e4; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_415f14c; }
    g_ld64_u(c, 0x10au);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_415f11c:;
    g_ld64_u(c, 0x1eabu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0x78129u);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x588u);
    g_ld64_u(c, 0x22aau);
    g_st64_u(c, 0x54bu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_mov64(c, 0x18au);
    g_st64_u(c, 0x22acu);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_415f11c; }
L_415f14c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415f154ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_415f174(Cpu *c) {
    FN_ENTER(0x415f174ull);
L_415f174:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x50293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x415f190ull; f_42c54ec(c);
    g_addi64(c, 0x20288u);
    g_ld64_u(c, 0x1694u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_415f1dc; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x28au);
L_415f1a8:;
    g_ld64_u(c, 0x54au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415f1a8; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_415f1dc; }
    g_ldp64_d(c, 0x15128u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x554u);
    g_st64_u(c, 0x28au);
    goto L_415f1e0;
L_415f1dc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_415f1e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415f1e8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_415f1f8(Cpu *c) {
    FN_ENTER(0x415f1f8ull);
L_415f1f8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x502b3u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x415f224ull; f_42c54ec(c);
    g_ldp32_d(c, 0x15528u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_415f240; }
    g_ldp32_d(c, 0x195528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GE(c)) { goto L_415f248; }
L_415f240:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_415f388;
L_415f248:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415f250ull; f_42c54ec(c);
    g_ld64_u(c, 0x16b6u);
    g_addi64(c, 0x202a8u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_415f29c; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2cau);
L_415f268:;
    g_ld64_u(c, 0x54au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415f268; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_415f29c; }
    g_ldp64_d(c, 0x15928u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x556u);
    g_st64_u(c, 0x2cau);
    goto L_415f2a0;
L_415f29c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_415f2a0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415f2a8ull; f_42bd2ec(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x126c8u);
    g_st32_u(c, 0x52d7u);
    g_st64_u(c, 0x102dfu);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x102a8u);
    goto L_415f2c8;
L_415f2c4:;
    g_ld64_u(c, 0x529u);
L_415f2c8:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415f2fc; }
    g_ld32_u(c, 0x512au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415f2c4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x2cau);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x556u);
    g_st64_u(c, 0x128u);
    goto L_415f318;
L_415f2fc:;
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x2cau);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x556u);
    g_st64_u(c, 0x109u);
L_415f318:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_415f370; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1802c9u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_415f330:;
    g_ld64_u(c, 0x26acu);
    g_ldp64_d(c, 0x131cdu);
    g_ld64_u(c, 0x1cfu);
    g_st64_u(c, 0x5aeu);
    g_ld64_u(c, 0x18du);
    g_st64_u(c, 0x1cdu);
    c->x[13] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x5ecu);
    g_st64_u(c, 0x18fu);
    g_st64_u(c, 0x29acu);
    g_ld32_u(c, 0x118du);
    g_ldst_x(c, 0x59212du);
    g_addi64(c, 0x1108u);
    g_st8_u(c, 0x1d18bu);
    g_addsub_rs(c, 0x1215fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415f330; }
L_415f370:;
    g_ld32_u(c, 0x6a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6a8u);
    g_ld32_u(c, 0x36a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_st32_u(c, 0x36a8u);
L_415f388:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x415f390ull; f_42bd2ec(c);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415f3a8(Cpu *c) {
    FN_ENTER(0x415f3a8ull);
L_415f3a8:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415f3d4; }
    g_ld32_u(c, 0x502au);
L_415f3bc:;
    g_ld32_u(c, 0x512bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { goto L_415f3f4; }
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415f3bc; }
L_415f3d4:;
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x2au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x541u);
    g_st64_u(c, 0x109u);
    return;
L_415f3f4:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x2au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x541u);
    g_st64_u(c, 0x128u);
    return;
}
void f_415f414(Cpu *c) {
    FN_ENTER(0x415f414ull);
L_415f414:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x50293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x415f438ull; f_42c54ec(c);
    g_ld32_u(c, 0x689u);
    g_ld32_u(c, 0x5aa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x689u);
    g_addi64(c, 0x10289u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_415f474; }
    g_ldp64_d(c, 0x1556au);
    g_ld64_u(c, 0x169u);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x535u);
    g_st64_u(c, 0x2a9u);
    goto L_415f478;
L_415f474:;
    g_ld64_u(c, 0x2a9u);
L_415f478:;
    g_mov64(c, 0x28au);
    g_ldst_s(c, 0x20dd4bu);
    g_st64_u(c, 0x2abu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x575u);
    g_st64_u(c, 0x149u);
    g_st8_u(c, 0x126bfu);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415f4e8; }
    g_addi64(c, 0x40289u);
    g_addi64(c, 0x1d02aau);
L_415f4a8:;
    g_ld32_u(c, 0x368bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_st32_u(c, 0x368bu);
    g_ld64_u(c, 0x14bu);
    g_ld64_u(c, 0x228cu);
    g_ld64_u(c, 0x16du);
    g_st64_u(c, 0x16cu);
    g_st64_u(c, 0x5a9u);
    g_ld64_u(c, 0x228cu);
    g_st64_u(c, 0x58bu);
    g_st64_u(c, 0x228du);
    g_ld64_u(c, 0x14bu);
    g_st8_u(c, 0x1d17fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_s(c, 0x84d5fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_415f4a8; }
L_415f4e8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_415f4fc(Cpu *c) {
    FN_ENTER(0x415f4fcull);
L_415f4fc:;
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_LS(c)) { goto L_415f510; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415f510:;
    g_lds_u(c, 0x1800009u);
    c->x[10] = (uint32_t)(0x210u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_addsub_rs(c, 0x1853fu);
    if (COND_CS(c)) { goto L_415f52c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_415f52c:;
    c->x[9] = (uint64_t)(0xf83000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xe0f800000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x3e0f0000ull);
    c->x[8] = (uint64_t)(c->x[1] - c->x[8]);
    c->x[10] = (uint32_t)(0x210u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x83e1ull);
    c->x[9] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_415f55c(Cpu *c) {
    FN_ENTER(0x415f55cull);
L_415f55c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x12268u);
    if ((uint32_t)c->x[8] == 0) { goto L_415f588; }
    g_ld64_u(c, 0x4660u);
    if (c->x[0] == 0) { goto L_415f588; }
    g_ld64_u(c, 0x4a61u);
    c->x[30] = 0x415f588ull; f_42c2bbc(c);
L_415f588:;
    g_ld8_u(c, 0x2ea68u);
    if ((uint32_t)c->x[8] != 0) { goto L_415f5c0; }
    g_ld64_u(c, 0x5260u);
    g_ldp64_d(c, 0x314e95u);
    if (c->x[0] == 0) { goto L_415f5a4; }
    g_ld64_u(c, 0x5661u);
    c->x[30] = 0x415f5a4ull; f_42c2bbc(c);
L_415f5a4:;
    if (c->x[21] == 0) { goto L_415f5c0; }
    g_ld8_u(c, 0x12e68u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_415f5c0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x415f5c0ull; f_42c2bbc(c);
L_415f5c0:;
    g_ld8_u(c, 0x3ca68u);
    if ((uint32_t)c->x[8] != 0) { goto L_415f5f8; }
    g_ld64_u(c, 0x6e60u);
    g_ldp64_d(c, 0x3f4e95u);
    if (c->x[0] == 0) { goto L_415f5dc; }
    g_ld64_u(c, 0x7261u);
    c->x[30] = 0x415f5dcull; f_42c2bbc(c);
L_415f5dc:;
    if (c->x[21] == 0) { goto L_415f5f8; }
    g_ld8_u(c, 0x12e68u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_415f5f8; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x415f5f8ull; f_42c2bbc(c);
L_415f5f8:;
    g_ld8_u(c, 0x4aa68u);
    if ((uint32_t)c->x[8] != 0) { goto L_415f630; }
    g_ld64_u(c, 0x8a60u);
    g_ldp64_d(c, 0x4d4e95u);
    if (c->x[0] == 0) { goto L_415f614; }
    g_ld64_u(c, 0x8e61u);
    c->x[30] = 0x415f614ull; f_42c2bbc(c);
L_415f614:;
    if (c->x[21] == 0) { goto L_415f630; }
    g_ld8_u(c, 0x12e68u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_415f630; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x415f630ull; f_42c2bbc(c);
L_415f630:;
    g_ld8_u(c, 0x58a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_415f674; }
    g_ld64_u(c, 0xa660u);
    g_ldp64_d(c, 0x5b4e95u);
    if (c->x[0] == 0) { goto L_415f64c; }
    g_ld64_u(c, 0xaa61u);
    c->x[30] = 0x415f64cull; f_42c2bbc(c);
L_415f64c:;
    if (c->x[21] == 0) { goto L_415f674; }
    g_ld8_u(c, 0x12e68u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_415f674; }
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c2bbc(c));
L_415f674:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415f684(Cpu *c) {
    FN_ENTER(0x415f684ull);
L_415f684:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x502b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415f6b0ull; f_42c54ec(c);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_415f6d8; }
    c->x[10] = (uint32_t)(0u | 0u);
L_415f6c4:;
    g_st32_u(c, 0x552au);
    g_ld64_u(c, 0x529u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415f6c4; }
L_415f6d8:;
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415f738; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0x170u);
L_415f6f0:;
    g_ld64_u(c, 0x6a8u);
    c->x[23] = (uint64_t)(c->x[8] + c->x[24]);
    g_ld8_u(c, 0x126e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_415f71c; }
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x415f708ull; f_42cadfc(c);
    g_addi64(c, 0x402e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    goto L_415f720;
L_415f71c:;
    g_st8_u(c, 0x269fu);
L_415f720:;
    g_lds_u(c, 0x18002a8u);
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x210318u);
    g_addi64(c, 0x170294u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415f6f0; }
L_415f738:;
    c->x[9] = (uint32_t)(0x170u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[30] = 0x415f748ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_415f764(Cpu *c) {
    FN_ENTER(0x415f764ull);
L_415f764:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x502b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415f788ull; f_42c54ec(c);
    g_ld32_u(c, 0x2abu);
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_415f820; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_415f7a0:;
    g_ld64_u(c, 0x6acu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[8]);
    g_ld8_u(c, 0x1258du);
    if ((uint32_t)c->x[13] == 0) { goto L_415f80c; }
    g_ld64_u(c, 0x68bu);
    g_st64_u(c, 0xdd8bu);
    g_ld64_u(c, 0x28bu);
    g_st64_u(c, 0xd98bu);
    g_ld64_u(c, 0x6abu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_st8_u(c, 0x1217fu);
    g_ld64_u(c, 0x6abu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_st8_u(c, 0x6617fu);
    g_ld64_u(c, 0x6abu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_st8_u(c, 0x2e96au);
    g_ld64_u(c, 0x6abu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_st8_u(c, 0x3c96au);
    g_ld64_u(c, 0x6abu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_st8_u(c, 0x4a96au);
    g_ld64_u(c, 0x6abu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_st8_u(c, 0x5896au);
    g_ld32_u(c, 0x2abu);
L_415f80c:;
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x10294u);
    g_addi64(c, 0x210108u);
    (void)(subs64(c, c->x[9], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[11])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415f7a0; }
L_415f820:;
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xfffffff000000000ull) | (ROR64(c->x[11], 60) & 0xffffffff0ull));
    c->x[30] = 0x415f82cull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_415f840(Cpu *c) {
    FN_ENTER(0x415f840ull);
L_415f840:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x502b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x415f868ull; f_42c54ec(c);
    g_ld32_u(c, 0x32a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415f8cc; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_415f87c:;
    g_ld64_u(c, 0x1ea8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_ld8_u(c, 0x1d109u);
    if ((uint32_t)c->x[9] == 0) { goto L_415f8ac; }
    g_ld32_u(c, 0x1109u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x14101u);
    g_ldst_s(c, 0x44809u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_415f8b0;
L_415f8ac:;
    c->x[8] = (uint32_t)(0u | 0u);
L_415f8b0:;
    g_st8_u(c, 0x19288u);
    g_lds_u(c, 0x18032a8u);
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x782d6u);
    g_addi64(c, 0x70294u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415f87c; }
L_415f8cc:;
    c->x[9] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[30] = 0x415f8dcull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415f8f4(Cpu *c) {
    FN_ENTER(0x415f8f4ull);
L_415f8f4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 4) & 0xf0000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[1] << 16));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[2]);
    return;
}
void f_415f904(Cpu *c) {
    FN_ENTER(0x415f904ull);
L_415f904:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[0], 28) & 0xfu);
    return;
}
void f_415f90c(Cpu *c) {
    FN_ENTER(0x415f90cull);
L_415f90c:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xfffu);
    return;
}
void f_415f914(Cpu *c) {
    FN_ENTER(0x415f914ull);
L_415f914:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    return;
}
void f_415f91c(Cpu *c) {
    FN_ENTER(0x415f91cull);
L_415f91c:;
    c->x[0] = (uint32_t)(0u | 0xf0000000u);
    return;
}
void f_415f924(Cpu *c) {
    FN_ENTER(0x415f924ull);
L_415f924:;
    g_stp64_d(c, 0x10041u);
    g_st64_u(c, 0x81fu);
    return;
}
void f_415f930(Cpu *c) {
    FN_ENTER(0x415f930ull);
L_415f930:;
    c->x[3] = (uint64_t)(0ull | 0ull);
    if (c->x[1] == 0) { goto L_415f978; }
    g_ldp64_d(c, 0x3010cu);
    g_ld64_u(c, 0xbu);
    c->x[10] = (uint64_t)(c->x[8] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[9] = (uint64_t)(c->x[2] + c->x[10]);
    g_addi64(c, 0x1529u);
    c->x[13] = (uint64_t)(0ull - c->x[2]);
    c->x[9] = (uint64_t)(c->x[9] & c->x[13]);
    c->x[13] = (uint64_t)(c->x[9] + c->x[1]);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_HI(c)) { goto L_415f978; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[1]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x123u);
    g_st64_u(c, 0x808u);
L_415f978:;
    g_mov64(c, 0x60u);
    return;
}
void f_415f980(Cpu *c) {
    FN_ENTER(0x415f980ull);
L_415f980:;
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_415f988(Cpu *c) {
    FN_ENTER(0x415f988ull);
L_415f988:;
    c->x[8] = (uint32_t)(0u | 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0] * (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffffc0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x7u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffffffc0u));
    g_csel(c, 0x5a548u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffull));
    return;
}
void f_415f9a8(Cpu *c) {
    FN_ENTER(0x415f9a8ull);
L_415f9a8:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[3] * (uint32_t)c->x[3]);
    g_stp32_d(c, 0x50068u);
    g_st64_u(c, 0x1u);
    TAIL_CALL(f_42c494c(c));
}
void f_415f9b8(Cpu *c) {
    FN_ENTER(0x415f9b8ull);
L_415f9b8:;
    g_ld32_u(c, 0xc08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8] * (uint32_t)c->x[1]);
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[8], 6) & 0x3ffffffu));
    c->x[8] = (uint64_t)(c->x[8] & 0x3full);
    g_ldst_x(c, 0x73a549u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[10] << (c->x[8] & 63));
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[9])));
    g_csel(c, 0x207fe0u);
    return;
}
void f_415f9e4(Cpu *c) {
    FN_ENTER(0x415f9e4ull);
L_415f9e4:;
    g_ld32_u(c, 0xc08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8] * (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(c->x[8] & 0x3full);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
    g_ld64_u(c, 0xau);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[8], 6) & 0x3ffffffu));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba14bu);
    c->x[9] = (uint64_t)(c->x[9] | c->x[11]);
    g_ldst_x(c, 0x19a149u);
    return;
}
void f_415fa14(Cpu *c) {
    FN_ENTER(0x415fa14ull);
L_415fa14:;
    g_ld32_u(c, 0xc08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8] * (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(c->x[8] & 0x3full);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
    g_ld64_u(c, 0xau);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[8], 6) & 0x3ffffffu));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba14bu);
    c->x[9] = (uint64_t)(c->x[11] & (uint64_t)~c->x[9]);
    g_ldst_x(c, 0x19a149u);
    return;
}
void f_415fa44(Cpu *c) {
    FN_ENTER(0x415fa44ull);
L_415fa44:;
    g_ld32_u(c, 0xc0au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_415fa8c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_415fa58:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10] * (uint32_t)c->x[1]);
    g_ld64_u(c, 0xcu);
    c->x[11] = (uint64_t)(c->x[10] & 0x3full);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[10], 6) & 0x3ffffffu));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[10], 61) & 0x7fffffff8ull));
    c->x[11] = (uint64_t)(c->x[9] << (c->x[11] & 63));
    g_ldst_x(c, 0x1ba98du);
    c->x[11] = (uint64_t)(c->x[13] & (uint64_t)~c->x[11]);
    g_ldst_x(c, 0x19a98bu);
    g_ld32_u(c, 0xc0au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415fa58; }
L_415fa8c:;
    return;
}
void f_415fa90(Cpu *c) {
    FN_ENTER(0x415fa90ull);
L_415fa90:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_415fa98(Cpu *c) {
    FN_ENTER(0x415fa98ull);
L_415fa98:;
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[0], 62) & 0x3fffffffcull));
    return;
}
void f_415faa0(Cpu *c) {
    FN_ENTER(0x415faa0ull);
L_415faa0:;
    g_st32_u(c, 0x101fu);
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_415faac(Cpu *c) {
    FN_ENTER(0x415faacull);
L_415faac:;
    g_st64_u(c, 0x1u);
    g_stp32_d(c, 0x503e3u);
    g_st32_u(c, 0x1003u);
    return;
}
void f_415fabc(Cpu *c) {
    FN_ENTER(0x415fabcull);
L_415fabc:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_415fac4(Cpu *c) {
    FN_ENTER(0x415fac4ull);
L_415fac4:;
    g_lds_u(c, 0x1800c08u);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x592121u);
    g_ld32_u(c, 0xc08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xc08u);
    return;
}
void f_415fae0(Cpu *c) {
    FN_ENTER(0x415fae0ull);
L_415fae0:;
    g_lds_u(c, 0x1800c08u);
    g_ld64_u(c, 0x9u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_ldst_s(c, 0x1fc1900u);
    return;
}
void f_415faf4(Cpu *c) {
    FN_ENTER(0x415faf4ull);
L_415faf4:;
    g_lds_u(c, 0x1800c08u);
    g_ld64_u(c, 0x9u);
    g_addi64(c, 0x1508u);
    g_st32_u(c, 0xc08u);
    g_ldst_x(c, 0x5b2120u);
    return;
}
void f_415fb0c(Cpu *c) {
    FN_ENTER(0x415fb0cull);
L_415fb0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x3fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffffc0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x7u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffffffc0u));
    g_csel(c, 0x5a548u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[0]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xe0000000u) | (ROR32((uint32_t)c->x[8], 3) & 0x1fffffffu));
    c->x[0] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    return;
}
void f_415fb3c(Cpu *c) {
    FN_ENTER(0x415fb3cull);
L_415fb3c:;
    g_st64_u(c, 0xc1fu);
    g_st32_u(c, 0x201fu);
    g_st64_u(c, 0x141fu);
    g_st32_u(c, 0x301fu);
    g_st32_u(c, 0x481fu);
    g_st32_u(c, 0x101fu);
    g_stp64_d(c, 0xf03ffu);
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_415fb60(Cpu *c) {
    FN_ENTER(0x415fb60ull);
L_415fb60:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x3fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffffc0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffffffc0u));
    g_st32_u(c, 0x2b3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x7u);
    g_csel(c, 0x5a548u);
    g_ldst_s(c, 0x8cc14u);
    g_st32_u(c, 0x12b3u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffull));
    c->x[30] = 0x415fba4ull; f_42c494c(c);
    c->x[20] = (uint64_t)(c->x[20] + c->x[22]);
    g_ldst_s(c, 0x18ceb4u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xab3u);
    c->x[30] = 0x415fbb8ull; f_42c494c(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[19]);
    g_st32_u(c, 0x1ab3u);
    g_st64_u(c, 0xaa8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 2));
    g_st64_u(c, 0x12a8u);
    g_stp32_d(c, 0x1557e9u);
    g_st32_u(c, 0x32a9u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_415fbe8(Cpu *c) {
    FN_ENTER(0x415fbe8ull);
L_415fbe8:;
    g_addi64(c, 0x38002u);
    TAIL_CALL(f_42bc04c(c));
}
void f_415fbf0(Cpu *c) {
    FN_ENTER(0x415fbf0ull);
L_415fbf0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8275u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x415fc1cull; f_42c494c(c);
    g_addi64(c, 0x18277u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x415fc28ull; f_42c494c(c);
    g_ld32_u(c, 0x3268u);
    g_st32_u(c, 0x67fu);
    if ((uint32_t)c->x[8] == 0) { goto L_415fc54; }
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0xffffffffu);
L_415fc3c:;
    g_ldst_s(c, 0x44909u);
    g_ld64_u(c, 0x166au);
    g_lds_u(c, 0x180326bu);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 2));
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415fc3c; }
L_415fc54:;
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_415fe1c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_415fc88;
L_415fc6c:;
    g_lds_u(c, 0x1800e8au);
    g_ld64_u(c, 0x28bu);
    g_ldst_x(c, 0x592968u);
    g_ld32_u(c, 0xe8au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0xe8bu);
    goto L_415fcbc;
L_415fc88:;
    g_ld64_u(c, 0x66bu);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[8], 6) & 0x3ffffffu));
    g_ldst_x(c, 0x73a96bu);
    c->x[10] = (uint64_t)(c->x[8] & 0x3full);
    c->x[10] = (uint64_t)(c->x[9] << (c->x[10] & 63));
    c->x[11] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[11] != 0) { goto L_415fcb8; }
    g_ld64_u(c, 0xe6cu);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[8], 6) & 0x3ffffffull));
    g_ldst_x(c, 0x5bad8bu);
    c->x[10] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_415fc6c; }
L_415fcb8:;
    g_ld32_u(c, 0xe8bu);
L_415fcbc:;
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_415fe0c; }
L_415fcc4:;
    g_ld64_u(c, 0x28au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_ld64_u(c, 0x66eu);
    g_ldst_x(c, 0x732d4au);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[10], 6) & 0x3ffffffu));
    g_ldst_x(c, 0x73b1cfu);
    c->x[12] = (uint64_t)(c->x[10] & 0x3full);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[10], 6) & 0x3ffffffull));
    c->x[12] = (uint64_t)(c->x[9] << (c->x[12] & 63));
    c->x[16] = (uint64_t)(c->x[12] & c->x[15]);
    if (c->x[16] == 0) { goto L_415fd30; }
    c->x[11] = (uint64_t)(c->x[15] & (uint64_t)~c->x[12]);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x19b5cbu);
    g_ld64_u(c, 0xe6bu);
    g_ldst_x(c, 0x1bb56eu);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    g_ldst_x(c, 0x19b56cu);
    g_lds_u(c, 0x180066bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st32_u(c, 0x66cu);
    g_ld64_u(c, 0x166cu);
    g_ldst_x(c, 0x592d8au);
    g_ld32_u(c, 0xe8au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_st32_u(c, 0xe8bu);
    goto L_415fe04;
L_415fd30:;
    g_ld64_u(c, 0xe70u);
    g_ldst_x(c, 0x5bb610u);
    c->x[16] = (uint64_t)(c->x[16] & c->x[12]);
    if (c->x[16] == 0) { goto L_415fd58; }
    g_ld64_u(c, 0xe6eu);
    g_ldst_x(c, 0x5bb5cdu);
    c->x[12] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[12] == 0) { goto L_415fd74; }
    g_st32_u(c, 0xe8bu);
    goto L_415fe04;
L_415fd58:;
    c->x[11] = (uint64_t)(c->x[15] | c->x[12]);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x19b5cbu);
    g_ld64_u(c, 0xe6bu);
    g_ldst_x(c, 0x1bb56eu);
    c->x[12] = (uint64_t)(c->x[14] & (uint64_t)~c->x[12]);
    g_ldst_x(c, 0x19b56cu);
L_415fd74:;
    g_ld32_u(c, 0xeccu);
    g_addsub_is(c, 0x299fu);
    if (COND_LT(c)) { goto L_415fe00; }
    c->x[11] = (uint64_t)(0ull | 0ull);
L_415fd84:;
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[10]);
    g_ld64_u(c, 0x2cfu);
    c->x[13] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[13], 6) & 0x3ffffffu));
    c->x[13] = (uint64_t)(c->x[13] & 0x3full);
    c->x[13] = (uint64_t)(c->x[9] << (c->x[13] & 63));
    g_ldst_x(c, 0x73b9eeu);
    c->x[13] = (uint64_t)(c->x[14] & c->x[13]);
    if (c->x[13] == 0) { goto L_415fdf4; }
    g_ld64_u(c, 0x66eu);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[11], 6) & 0x3ffffffu));
    g_ldst_x(c, 0x73b5ceu);
    c->x[13] = (uint64_t)(c->x[11] & 0x3full);
    c->x[13] = (uint64_t)(c->x[9] << (c->x[13] & 63));
    c->x[14] = (uint64_t)(c->x[14] & c->x[13]);
    if (c->x[14] != 0) { goto L_415fe24; }
    g_ld64_u(c, 0xe6fu);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[11], 6) & 0x3ffffffull));
    g_ldst_x(c, 0x5bb9eeu);
    c->x[13] = (uint64_t)(c->x[14] & c->x[13]);
    if (c->x[13] != 0) { goto L_415fdf4; }
    g_lds_u(c, 0x1800e8cu);
    g_ld64_u(c, 0x28du);
    g_ldst_x(c, 0x5931abu);
    g_ld32_u(c, 0xe8cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_st32_u(c, 0xe8cu);
    g_ld32_u(c, 0xeccu);
L_415fdf4:;
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415fd84; }
L_415fe00:;
    g_ld32_u(c, 0xe8bu);
L_415fe04:;
    g_addsub_is(c, 0x97fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_415fcc4; }
L_415fe0c:;
    g_ld32_u(c, 0x26au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_415fc88; }
L_415fe1c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_415fe68;
L_415fe24:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x415fe2cull; f_42c494c(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x415fe34ull; f_42c494c(c);
    g_ld32_u(c, 0x3268u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x67fu);
    if ((uint32_t)c->x[8] == 0) { goto L_415fe68; }
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0xffffffffu);
L_415fe4c:;
    g_ldst_s(c, 0x44909u);
    g_ld64_u(c, 0x166au);
    g_lds_u(c, 0x180326bu);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 2));
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415fe4c; }
    c->x[0] = (uint32_t)(0u | 0u);
L_415fe68:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_415fe7c(Cpu *c) {
    FN_ENTER(0x415fe7cull);
L_415fe7c:;
    g_ld64_u(c, 0x409u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[1], 6) & 0x3ffffffu));
    g_ldst_x(c, 0x73a12au);
    c->x[9] = (uint64_t)(c->x[1] & 0x3full);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[8] << (c->x[9] & 63));
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    if (c->x[10] != 0) { goto L_415feb4; }
    g_ld64_u(c, 0xc0au);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[1], 6) & 0x3ffffffull));
    g_ldst_x(c, 0x5ba148u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[9])));
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
L_415feb4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_415febc(Cpu *c) {
    FN_ENTER(0x415febcull);
L_415febc:;
    g_lds_u(c, 0x1800408u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x409u);
    g_ld64_u(c, 0x1409u);
    g_ldst_x(c, 0x592121u);
    return;
}
void f_415fed4(Cpu *c) {
    FN_ENTER(0x415fed4ull);
L_415fed4:;
    g_addsub_is(c, 0x485fu);
    if (COND_EQ(c)) { goto L_415ff0c; }
    g_addsub_is(c, 0x285fu);
    if (COND_EQ(c)) { goto L_415ff44; }
    if ((uint32_t)c->x[2] != 0) { goto L_415ff7c; }
    g_ld64_u(c, 0x40au);
    c->x[8] = (uint64_t)(c->x[1] & 0x3full);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[1], 6) & 0x3ffffffu));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba54bu);
    c->x[11] = (uint64_t)(c->x[11] & (uint64_t)~c->x[8]);
    goto L_415ff64;
L_415ff0c:;
    g_ld64_u(c, 0x40au);
    c->x[8] = (uint64_t)(c->x[1] & 0x3full);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[1], 6) & 0x3ffffffu));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba54bu);
    c->x[11] = (uint64_t)(c->x[11] & (uint64_t)~c->x[8]);
    g_ldst_x(c, 0x19a54bu);
    g_ld64_u(c, 0xc0au);
    g_ldst_x(c, 0x1ba54bu);
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_ldst_x(c, 0x19a548u);
    return;
L_415ff44:;
    g_ld64_u(c, 0x40au);
    c->x[8] = (uint64_t)(c->x[1] & 0x3full);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[1], 6) & 0x3ffffffu));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba54bu);
    c->x[11] = (uint64_t)(c->x[11] | c->x[8]);
L_415ff64:;
    g_ldst_x(c, 0x19a54bu);
    g_ld64_u(c, 0xc0au);
    g_ldst_x(c, 0x1ba54bu);
    c->x[8] = (uint64_t)(c->x[11] & (uint64_t)~c->x[8]);
    g_ldst_x(c, 0x19a548u);
    return;
L_415ff7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x415ff98ull; f_42bd54c(c);
    TAIL_CALL(f_415ff98(c));
}
void f_415ff98(Cpu *c) {
    FN_ENTER(0x415ff98ull);
L_415ff98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x415ffb0ull; f_42c494c(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x415ffb8ull; f_42c494c(c);
    g_ld32_u(c, 0x3268u);
    g_st32_u(c, 0x67fu);
    if ((uint32_t)c->x[8] == 0) { goto L_415ffe4; }
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint32_t)(0xffffffffu);
L_415ffcc:;
    g_ldst_s(c, 0x44909u);
    g_ld64_u(c, 0x166au);
    g_lds_u(c, 0x180326bu);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 2));
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_415ffcc; }
L_415ffe4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_415fff0(Cpu *c) {
    FN_ENTER(0x415fff0ull);
L_415fff0:;
    g_ld64_u(c, 0x1408u);
    g_lds_u(c, 0x1803009u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_mov64(c, 0x1u);
    return;
}
void f_4160004(Cpu *c) {
    FN_ENTER(0x4160004ull);
L_4160004:;
    g_ld64_u(c, 0x1400u);
    g_mov64(c, 0x1u);
    return;
}
void f_4160010(Cpu *c) {
    FN_ENTER(0x4160010ull);
L_4160010:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_4160018(Cpu *c) {
    FN_ENTER(0x4160018ull);
L_4160018:;
    c->x[0] = (uint32_t)(0x48440000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4e53u);
    return;
}
void f_4160024(Cpu *c) {
    FN_ENTER(0x4160024ull);
L_4160024:;
    c->x[0] = (uint32_t)(0x49440000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4e53u);
    return;
}
void f_4160030(Cpu *c) {
    FN_ENTER(0x4160030ull);
L_4160030:;
    c->x[0] = (uint32_t)(0x44440000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4e53u);
    return;
}
void f_416003c(Cpu *c) {
    FN_ENTER(0x416003cull);
L_416003c:;
    c->x[8] = (uint32_t)(0xcfa90000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbaadu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 25) & 0x7fu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_4160058(Cpu *c) {
    FN_ENTER(0x4160058ull);
L_4160058:;
    c->x[0] = (uint32_t)(0x32560000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4552u);
    return;
}
void f_4160064(Cpu *c) {
    FN_ENTER(0x4160064ull);
L_4160064:;
    c->x[0] = (uint32_t)(0x32560000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4552u);
    return;
}
void f_4160070(Cpu *c) {
    FN_ENTER(0x4160070ull);
L_4160070:;
    c->x[0] = (uint32_t)(0x31560000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4552u);
    return;
}
void f_416007c(Cpu *c) {
    FN_ENTER(0x416007cull);
L_416007c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 0, 0x4160090u);
    c->x[8] = (uint32_t)(0xcfa90000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbaadu);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 25) & 0x7fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x93fu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 25) & 0x7fu);
    g_csel(c, 0x107d69u);
    g_addsub_is(c, 0x91fu);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x107d48u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x25ffe8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x25ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41600e8(Cpu *c) {
    FN_ENTER(0x41600e8ull);
L_41600e8:;
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_st32_u(c, 0x1u);
    g_ldst_s(c, 0x340c1fu);
    g_ldst_s(c, 0x2c0c1fu);
    g_ldst_s(c, 0x240c1fu);
    g_ldst_s(c, 0x1c0c1fu);
    g_ldst_s(c, 0x140c1fu);
    g_ldst_s(c, 0xc0c1fu);
    g_ldst_s(c, 0x40c1fu);
    g_st32_u(c, 0x3c08u);
    return;
}
void f_4160114(Cpu *c) {
    FN_ENTER(0x4160114ull);
L_4160114:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_416011c(Cpu *c) {
    FN_ENTER(0x416011cull);
L_416011c:;
    g_ld32_u(c, 0x3c00u);
    return;
}
void f_4160124(Cpu *c) {
    FN_ENTER(0x4160124ull);
L_4160124:;
    g_ld32_u(c, 0x3c08u);
    c->x[0] = (uint64_t)(c->x[1] + c->x[8]);
    return;
}
void f_4160130(Cpu *c) {
    FN_ENTER(0x4160130ull);
L_4160130:;
    c->x[10] = (uint32_t)((uint32_t)c->x[1] & 0x3fffu);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[0], 14) & 0x3ffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffu);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[1], 14) & 0x3ffffu));
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9] * (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 14));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 13) & 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 14));
    return;
}
void f_416015c(Cpu *c) {
    FN_ENTER(0x416015cull);
L_416015c:;
    g_ld32_u(c, 0x8u);
    g_ld64_u(c, 0x409u);
    g_addsub_rs(c, 0x1051fu);
    g_csel(c, 0x42028u);
    g_st32_u(c, 0x408u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_addi64(c, 0x4508u);
    g_stp64_d(c, 0x50128u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4160184(Cpu *c) {
    FN_ENTER(0x4160184ull);
L_4160184:;
    g_ld64_u(c, 0x408u);
    g_ld32_u(c, 0x409u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_416019c(Cpu *c) {
    FN_ENTER(0x416019cull);
L_416019c:;
    g_ld64_u(c, 0xc08u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_41601a8(Cpu *c) {
    FN_ENTER(0x41601a8ull);
L_41601a8:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_ld32_u(c, 0x120u);
    g_st32_u(c, 0x121u);
    g_ldp64_d(c, 0x52149u);
    g_addi64(c, 0x414au);
    g_st64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_41601d4; }
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0xd09u);
L_41601d4:;
    return;
}
void f_41601d8(Cpu *c) {
    FN_ENTER(0x41601d8ull);
L_41601d8:;
    c->x[9] = (uint64_t)(c->x[2] + ((uint64_t)(uint32_t)c->x[1] << 2));
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x12021u);
    g_st64_u(c, 0x502u);
    g_addi64(c, 0x4529u);
    g_stp64_d(c, 0x52049u);
    c->x[9] = (uint32_t)(0u | 0x4000u);
    g_st32_u(c, 0x2109u);
    return;
}
void f_4160200(Cpu *c) {
    FN_ENTER(0x4160200ull);
L_4160200:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_4160208(Cpu *c) {
    FN_ENTER(0x4160208ull);
L_4160208:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_4160210(Cpu *c) {
    FN_ENTER(0x4160210ull);
L_4160210:;
    g_ld64_u(c, 0xc08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] - ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld64_u(c, 0x409u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_4160230; }
    g_ld32_u(c, 0x409u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
L_4160230:;
    g_ld32_u(c, 0x100u);
    return;
}
void f_4160238(Cpu *c) {
    FN_ENTER(0x4160238ull);
L_4160238:;
    c->x[9] = (uint64_t)(c->x[3] + ((uint64_t)(uint32_t)c->x[1] << 2));
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x12021u);
    g_st64_u(c, 0xd03u);
    g_st32_u(c, 0x2102u);
    g_addi64(c, 0x4529u);
    g_stp64_d(c, 0x32123u);
    return;
}
void f_416025c(Cpu *c) {
    FN_ENTER(0x416025cull);
L_416025c:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_4160264(Cpu *c) {
    FN_ENTER(0x4160264ull);
L_4160264:;
    g_st32_u(c, 0x2001u);
    return;
}
void f_416026c(Cpu *c) {
    FN_ENTER(0x416026cull);
L_416026c:;
    g_ld64_u(c, 0xc0cu);
    g_ld32_u(c, 0x2009u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x3fffu);
    g_ld32_u(c, 0x188u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] & 0x3fffu);
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[9], 14) & 0x3ffffu));
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[8], 14) & 0x3ffffu));
    c->x[15] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[14]);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)((uint32_t)c->x[1] - ((uint32_t)c->x[15] >> 14));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x18du);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[13], 14) & 0x3ffffu));
    c->x[15] = (uint32_t)((uint32_t)c->x[13] & 0x3fffu);
    g_ldp64_d(c, 0x501acu);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[15] * (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[15] * (uint32_t)c->x[14]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 14) & 0x3ffffu);
    g_addi64(c, 0x41adu);
    g_st64_u(c, 0xc0du);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_CS(c)) { goto L_41602d4; }
    g_ld64_u(c, 0x40cu);
    g_st64_u(c, 0xc0cu);
L_41602d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    return;
}
void f_41602e4(Cpu *c) {
    FN_ENTER(0x41602e4ull);
L_41602e4:;
    g_ld64_r(c, 10, 0x46bdfd8u);
    g_ld64_r(c, 9, 0x46be8d8u);
    g_ldp32_d(c, 0x21298bu);
    g_ldp32_d(c, 0x21260fu);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[0], 14) & 0x3ffffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x3fffu);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[11], 14) & 0x3ffffu));
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[8]);
    c->x[17] = (uint32_t)((uint32_t)c->x[15] & 0x3fffu);
    c->x[18] = (uint32_t)(0u + (uint32_t)c->x[17] * (uint32_t)c->x[8]);
    c->x[15] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[15], 14) & 0x3ffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[11] * (uint32_t)c->x[0]);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & 0x3fffu);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[12], 14) & 0x3ffffu));
    c->x[2] = (uint32_t)(0u + (uint32_t)c->x[14] * (uint32_t)c->x[8]);
    c->x[15] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[15] * (uint32_t)c->x[0]);
    c->x[18] = (uint32_t)((uint32_t)c->x[16] & 0x3fffu);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[16], 14) & 0x3ffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[12] * (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u + (uint32_t)c->x[18] * (uint32_t)c->x[8]);
    c->x[16] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[16] * (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x3fffu);
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[2]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[13] >> 14));
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[17] * (uint32_t)c->x[2]);
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[14] * (uint32_t)c->x[2]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[14] >> 14));
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[11], 13) & 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + ((uint32_t)c->x[13] >> 14));
    c->x[11] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)((int32_t)(uint32_t)c->x[11] >> 14));
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 13) & 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)((int32_t)(uint32_t)c->x[13] >> 14));
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[12], 13) & 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)((int32_t)(uint32_t)c->x[12] >> 14));
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[18] * (uint32_t)c->x[2]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    c->x[14] = (uint32_t)((uint32_t)c->x[16] + ((uint32_t)c->x[14] >> 14));
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[14], 13) & 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)((int32_t)(uint32_t)c->x[14] >> 14));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[14]);
    g_ldp32_d(c, 0x25294fu);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[15], 14) & 0x3ffffu));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x3fffu);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[15] * (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13] * (uint32_t)c->x[0]);
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[15] * (uint32_t)c->x[2]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[13] >> 14));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 13) & 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)((int32_t)(uint32_t)c->x[12] >> 14));
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x25252cu);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[12], 14) & 0x3ffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x3fffu);
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[2]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13] * (uint32_t)c->x[0]);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[12] >> 14));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 13) & 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)((int32_t)(uint32_t)c->x[12] >> 14));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[10], 14) & 0x3ffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fffu);
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[2]);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12] * (uint32_t)c->x[0]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[10] >> 14));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[10], 13) & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)((int32_t)(uint32_t)c->x[10] >> 14));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[11]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[9], 14) & 0x3ffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffu);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11] * (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 14));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 13) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 14));
    c->x[9] = (uint32_t)(0x96u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[9]);
    g_addsub_is(c, 0xc83fu);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 13) & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[9] >> 14));
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    if (COND_NE(c)) { goto L_4160458; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] + ((uint32_t)c->x[0] << 2));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 13) & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[9] >> 14));
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
L_4160458:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    return;
}
void f_4160460(Cpu *c) {
    FN_ENTER(0x4160460ull);
L_4160460:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_st32_u(c, 0x2801u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[10] = (uint64_t)(sdiv64(c->x[8], c->x[9]));
    g_st32_u(c, 0x1001u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 62) & 0x3fffffffcull));
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(c->x[2] + c->x[8]);
    g_stp64_d(c, 0x10142u);
    c->x[9] = (uint64_t)(c->x[2] + (c->x[9] << 2));
    g_stp64_d(c, 0x70049u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x102u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41604b4(Cpu *c) {
    FN_ENTER(0x41604b4ull);
L_41604b4:;
    g_lds_u(c, 0x1801008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_GE(c)) { goto L_41604c8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_41604c8:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x100au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[10], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[1]);
    g_addi64(c, 0x1108u);
    c->x[11] = (uint64_t)(sdiv64(c->x[10], c->x[8]));
    g_st32_u(c, 0x2801u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[11] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_st64_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_41604fc(Cpu *c) {
    FN_ENTER(0x41604fcull);
L_41604fc:;
    g_ld64_u(c, 0x8u);
    g_lds_u(c, 0x1801009u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4160514(Cpu *c) {
    FN_ENTER(0x4160514ull);
L_4160514:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_416051c(Cpu *c) {
    FN_ENTER(0x416051cull);
L_416051c:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_4160524(Cpu *c) {
    FN_ENTER(0x4160524ull);
L_4160524:;
    g_ld64_u(c, 0x1008u);
    v_ld_u(c, 0x900u);
    return;
}
void f_4160530(Cpu *c) {
    FN_ENTER(0x4160530ull);
L_4160530:;
    g_ld64_u(c, 0xc08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] - ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    g_ld64_u(c, 0x9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_4160554; }
    g_ld32_u(c, 0x1009u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 2));
L_4160554:;
    v_ld_u(c, 0x900u);
    return;
}
void f_416055c(Cpu *c) {
    FN_ENTER(0x416055cull);
L_416055c:;
    g_ld64_u(c, 0xc08u);
    v_st_u(c, 0x900u);
    g_ld64_u(c, 0x408u);
    g_ldp64_d(c, 0x7012au);
    v_ld_u(c, 0x920u);
    g_addi64(c, 0x414au);
    g_st64_u(c, 0xc0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_4160588; }
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0xc0au);
L_4160588:;
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_41605a0; }
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1008u);
L_41605a0:;
    return;
}
void f_41605a4(Cpu *c) {
    FN_ENTER(0x41605a4ull);
L_41605a4:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[10] = (uint64_t)(sdiv64(c->x[8], c->x[9]));
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x1261u);
    g_st32_u(c, 0x2a61u);
    g_mov64(c, 0x40u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 62) & 0x3fffffffcull));
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(c->x[2] + c->x[8]);
    g_stp64_d(c, 0x14d42u);
    c->x[9] = (uint64_t)(c->x[2] + (c->x[9] << 2));
    g_stp64_d(c, 0x74c49u);
    g_mov64(c, 0x102u);
    hle_memset(c);
    v_st_u(c, 0x16a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_4160614(Cpu *c) {
    FN_ENTER(0x4160614ull);
L_4160614:;
    v_st_u(c, 0x16800u);
    return;
}
void f_416061c(Cpu *c) {
    FN_ENTER(0x416061cull);
L_416061c:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_4160624(Cpu *c) {
    FN_ENTER(0x4160624ull);
L_4160624:;
    g_ldp64_d(c, 0x70128u);
    v_ld_u(c, 0x16801u);
    v_ld_u(c, 0x922u);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x902u);
    g_ldp64_d(c, 0x7012au);
    v_ld_u(c, 0x920u);
    g_ld64_u(c, 0x408u);
    g_addi64(c, 0x414au);
    g_st64_u(c, 0xc0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_4160660; }
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0xc0au);
L_4160660:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_416067c; }
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1008u);
L_416067c:;
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_4160684(Cpu *c) {
    FN_ENTER(0x4160684ull);
L_4160684:;
    c->x[10] = (uint32_t)(0x10620000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4dd3u);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[12] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[10], 38) & 0x3ffffffull));
    g_ld64_r(c, 11, 0x46bec08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[12] = (uint64_t)(0x46be000ull);
    c->x[14] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x2358cu);
    g_ld64_u(c, 0x15dceu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[10], 18) & 0xffffc000u);
L_41606c0:;
    v_ld(c, 2, 0, c->x[11] + c->x[9]);
    c->x[15] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    v_ld(c, 2, 0, c->x[12] + c->x[9]);
    c->x[16] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    v_ld(c, 2, 0, c->x[14] + c->x[9]);
    g_addi64(c, 0x4129u);
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[15], 14) & 0x3ffffu));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x3fffu);
    c->x[15] = (uint32_t)(0u + (uint32_t)c->x[15] * (uint32_t)c->x[10]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[17] * (uint32_t)c->x[13]);
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[16], 14) & 0x3ffffu));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x3fffu);
    c->x[16] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[17] * (uint32_t)c->x[13]);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[15], 13) & 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)((int32_t)(uint32_t)c->x[15] >> 14));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[16], 13) & 0x1u);
    c->x[15] = (uint32_t)(fp_toint_s(c, 3, 14, 32, 0, 0));
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)((int32_t)(uint32_t)c->x[16] >> 14));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[16]);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[15], 14) & 0x3ffffu));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x3fffu);
    c->x[15] = (uint32_t)(0u + (uint32_t)c->x[15] * (uint32_t)c->x[10]);
    g_addsub_is(c, 0x20d3fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[16] * (uint32_t)c->x[13]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[15], 13) & 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)((int32_t)(uint32_t)c->x[15] >> 14));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_41606c0; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4000u);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x62c000u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[9], 14) & 0x3ffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[11] >> 14));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    return;
}
void f_4160774(Cpu *c) {
    FN_ENTER(0x4160774ull);
L_4160774:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[2] = (uint32_t)(0x288u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x27fu);
    hle_memset(c);
    g_ldst_s(c, 0x1e0e7fu);
    g_stp64_d(c, 0x54fffu);
    g_st64_u(c, 0x67fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41607b0(Cpu *c) {
    FN_ENTER(0x41607b0ull);
L_41607b0:;
    g_addi64(c, 0x18008u);
    g_st32_u(c, 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x30062u);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c212c(c));
}
void f_41607cc(Cpu *c) {
    FN_ENTER(0x41607ccull);
L_41607cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41607ecull; f_42c54ec(c);
    g_lds_u(c, 0x1800289u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4160824; }
    g_ld64_u(c, 0x695u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0x1680u);
L_4160808:;
    g_ld8_u(c, 0x2acu);
    if ((uint32_t)c->x[12] == 0) { goto L_416082c; }
    g_addi64(c, 0x114au);
    g_addi64(c, 0x2c02b5u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[11]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4160808; }
L_4160824:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_4160848;
L_416082c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a9u);
    c->x[9] = (uint32_t)(0u | 0xf0u);
    g_st32_u(c, 0x1aa9u);
    g_ld64_u(c, 0xa89u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_stp64_d(c, 0x35514u);
L_4160848:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4160850ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4160864(Cpu *c) {
    FN_ENTER(0x4160864ull);
L_4160864:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x18014u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4160880ull; f_42c54ec(c);
    g_st8_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4160894(Cpu *c) {
    FN_ENTER(0x4160894ull);
L_4160894:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x41608c4ull; f_42c17cc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x41608e0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41608f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41608f8u);
L_41608f8:;
    if ((uint32_t)c->x[20] == 0) { goto L_4160904; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4160928;
L_4160904:;
    if (c->x[19] == 0) { goto L_4160928; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416091cull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_4160928:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4160938; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x4160938ull; f_42cae8c(c);
L_4160938:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4160950(Cpu *c) {
    FN_ENTER(0x4160950ull);
L_4160950:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x4160980ull; f_42c17cc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x416099cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41609b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41609b4u);
L_41609b4:;
    if ((uint32_t)c->x[20] == 0) { goto L_41609c0; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_41609e4;
L_41609c0:;
    if (c->x[19] == 0) { goto L_41609e4; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41609d8ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_41609e4:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41609f4; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x41609f4ull; f_42cae8c(c);
L_41609f4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4160a0c(Cpu *c) {
    FN_ENTER(0x4160a0cull);
L_4160a0c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4160a2cull; f_42c17cc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4160a44u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160a5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160a5cu);
L_4160a5c:;
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4160a78(Cpu *c) {
    FN_ENTER(0x4160a78ull);
L_4160a78:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    c->x[30] = 0x4160a9cull; f_42c17cc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4160ab8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160ad0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160ad0u);
L_4160ad0:;
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_4160aec(Cpu *c) {
    FN_ENTER(0x4160aecull);
L_4160aec:;
    c->x[9] = (uint32_t)(0x980000u);
    c->x[8] = (uint64_t)(0x4717000ull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9680u);
    g_st64_u(c, 0x2d509u);
    return;
}
void f_4160b00(Cpu *c) {
    FN_ENTER(0x4160b00ull);
L_4160b00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4160b18ull; f_42ce15c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4160b2cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_4160b4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160b4cu);
L_4160b4c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4160b5c(Cpu *c) {
    FN_ENTER(0x4160b5cull);
L_4160b5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4160b74ull; f_42ce15c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4160b88u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_4160ba8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160ba8u);
L_4160ba8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4160bb8(Cpu *c) {
    FN_ENTER(0x4160bb8ull);
L_4160bb8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x4160be8ull; f_42be3fc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x4160c04u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160c1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160c1cu);
L_4160c1c:;
    if ((uint32_t)c->x[20] == 0) { goto L_4160c28; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4160c4c;
L_4160c28:;
    if (c->x[19] == 0) { goto L_4160c4c; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4160c40ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_4160c4c:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4160c5c; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x4160c5cull; f_42cae8c(c);
L_4160c5c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4160c74(Cpu *c) {
    FN_ENTER(0x4160c74ull);
L_4160c74:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x4160ca4ull; f_42be3fc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x4160cc0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160cd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160cd8u);
L_4160cd8:;
    if ((uint32_t)c->x[20] == 0) { goto L_4160ce4; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4160d08;
L_4160ce4:;
    if (c->x[19] == 0) { goto L_4160d08; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4160cfcull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_4160d08:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4160d18; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x4160d18ull; f_42cae8c(c);
L_4160d18:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4160d30(Cpu *c) {
    FN_ENTER(0x4160d30ull);
L_4160d30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4160d50ull; f_42be3fc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4160d68u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160d80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160d80u);
L_4160d80:;
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4160d9c(Cpu *c) {
    FN_ENTER(0x4160d9cull);
L_4160d9c:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    c->x[30] = 0x4160dc0ull; f_42be3fc(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4160ddcu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160df4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160df4u);
L_4160df4:;
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_4160e10(Cpu *c) {
    FN_ENTER(0x4160e10ull);
L_4160e10:;
    c->x[9] = (uint32_t)(0x980000u);
    c->x[8] = (uint64_t)(0x4717000ull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9680u);
    g_st64_u(c, 0x2d909u);
    return;
}
void f_4160e24(Cpu *c) {
    FN_ENTER(0x4160e24ull);
L_4160e24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4160e3cull; f_42bc00c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4160e50u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_4160e70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160e70u);
L_4160e70:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4160e80(Cpu *c) {
    FN_ENTER(0x4160e80ull);
L_4160e80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4160e98ull; f_42bc00c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4160eacu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_4160ecc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160eccu);
L_4160ecc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4160edc(Cpu *c) {
    FN_ENTER(0x4160edcull);
L_4160edc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x4160f0cull; f_42c725c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x4160f28u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160f40; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160f40u);
L_4160f40:;
    if ((uint32_t)c->x[20] == 0) { goto L_4160f4c; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4160f70;
L_4160f4c:;
    if (c->x[19] == 0) { goto L_4160f70; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4160f64ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_4160f70:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4160f80; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x4160f80ull; f_42cae8c(c);
L_4160f80:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4160f98(Cpu *c) {
    FN_ENTER(0x4160f98ull);
L_4160f98:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0x1bffu);
    g_st8_u(c, 0x73ffu);
    c->x[30] = 0x4160fc8ull; f_42c725c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x4160fe4u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4160ffc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4160ffcu);
L_4160ffc:;
    if ((uint32_t)c->x[20] == 0) { goto L_4161008; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_416102c;
L_4161008:;
    if (c->x[19] == 0) { goto L_416102c; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4161020ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_416102c:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416103c; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x416103cull; f_42cae8c(c);
L_416103c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4161054(Cpu *c) {
    FN_ENTER(0x4161054ull);
L_4161054:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4161074ull; f_42c725c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x416108cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41610a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41610a4u);
L_41610a4:;
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41610c0(Cpu *c) {
    FN_ENTER(0x41610c0ull);
L_41610c0:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    c->x[30] = 0x41610e4ull; f_42c725c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4161100u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4161118; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4161118u);
L_4161118:;
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_4161134(Cpu *c) {
    FN_ENTER(0x4161134ull);
L_4161134:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x416114cull; f_42c725c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4161160u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4161178; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4161178u);
L_4161178:;
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4161190(Cpu *c) {
    FN_ENTER(0x4161190ull);
L_4161190:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41611a8ull; f_42c725c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41611bcu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41611d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41611d4u);
L_41611d4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41611ec(Cpu *c) {
    FN_ENTER(0x41611ecull);
L_41611ec:;
    c->x[9] = (uint32_t)(0x980000u);
    c->x[8] = (uint64_t)(0x4717000ull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9680u);
    g_st64_u(c, 0x2dd09u);
    return;
}
void f_4161200(Cpu *c) {
    FN_ENTER(0x4161200ull);
L_4161200:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4161218ull; f_42be58c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x416122cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_416124c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x416124cu);
L_416124c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_416125c(Cpu *c) {
    FN_ENTER(0x416125cull);
L_416125c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4161274ull; f_42be58c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4161288u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_41612a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41612a8u);
L_41612a8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41612b8(Cpu *c) {
    FN_ENTER(0x41612b8ull);
L_41612b8:;
    TAIL_CALL(f_42bd07c(c));
}
void f_41612bc(Cpu *c) {
    FN_ENTER(0x41612bcull);
L_41612bc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41612d8ull; f_42bd07c(c);
    g_ldst_s(c, 0x1f81fa0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x41612f4u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4161328; }
    g_ld64_u(c, 0x7f3u);
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_4161314; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4161314u);
L_4161314:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4161328:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161348ull; f_42c0c6c(c);
    TAIL_CALL(f_4161348(c));
}
void f_4161348(Cpu *c) {
    FN_ENTER(0x4161348ull);
L_4161348:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[23] = 0x47175c0ull;
    g_addi64(c, 0x82f8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4161384ull; f_42c54ec(c);
    g_ld32_u(c, 0x2e8u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_4161484; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84ae8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41613a0ull; f_42bd2ec(c);
    g_addi64(c, 0x407a8u);
    c->x[30] = 0x41613a8ull; f_42bd07c(c);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41613bcull; f_42cd73c(c);
    g_ldst_s(c, 0x1c80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4161500; }
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x41613ccull; f_42c6b9c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[22] == 0) { goto L_41614e4; }
    c->x[30] = 0x41613d8ull; f_42c9abc(c);
    g_ldst_s(c, 0x1c01fb8u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41613e8ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x13e0u);
    g_st32_u(c, 0xbf6u);
    g_st8_u(c, 0x53e8u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x387a1u);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x285u);
    g_mov64(c, 0x2e6u);
    g_ldst_s(c, 0x1c80fa9u);
    rt_blr(c, 8, 0x416142cu);
    g_ld8_u(c, 0x33e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_4161440; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4161440ull; f_42cae8c(c);
L_4161440:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4161450; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x4161450ull; f_42cae8c(c);
L_4161450:;
    if ((uint32_t)c->x[20] == 0) { goto L_4161494; }
    c->x[9] = (uint32_t)(0xc0000u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3fffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x99u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_41614fc; }
    g_ld64_u(c, 0xfe0u);
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_41614a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4161480u);
    goto L_41614a4;
L_4161484:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x416148cull; f_42bd2ec(c);
    c->x[20] = (uint32_t)(0xa99u);
    goto L_41614c8;
L_4161494:;
    g_ld64_u(c, 0xfe8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x268u);
L_41614a4:;
    g_ld8_u(c, 0x83e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41614b4; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x41614b4ull; f_42c3c1c(c);
L_41614b4:;
    g_ldst_s(c, 0x1c01fa0u);
    if (c->x[0] == 0) { goto L_41614c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41614c8u);
L_41614c8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41614e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41614fcull; f_42c293c(c);
L_41614fc:;
    g_ldst_s(c, 0x1c80bb4u);
L_4161500:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x387a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161520ull; f_42c0c6c(c);
    TAIL_CALL(f_4161520(c));
}
void f_4161520(Cpu *c) {
    FN_ENTER(0x4161520ull);
L_4161520:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x83u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4161548ull; f_42c546c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_41615a8; }
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x416156cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4161588; }
    g_ld8_u(c, 0x33e8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_41615a8; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4161584ull; f_42cae8c(c);
    goto L_41615a8;
L_4161588:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416159cull; f_42c323c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_41615a8:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41615bc(Cpu *c) {
    FN_ENTER(0x41615bcull);
L_41615bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41615d4u);
    c->x[20] = 0x47175c0ull;
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41615e8ull; f_42c54ec(c);
    g_ld32_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4161604(Cpu *c) {
    FN_ENTER(0x4161604ull);
L_4161604:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x4161618u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4161624(Cpu *c) {
    FN_ENTER(0x4161624ull);
L_4161624:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x416163cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4161650; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161650:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161670ull; f_42c0c6c(c);
    TAIL_CALL(f_4161670(c));
}
void f_4161670(Cpu *c) {
    FN_ENTER(0x4161670ull);
L_4161670:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4161690u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41616a8; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41616a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41616c8ull; f_42c0c6c(c);
    TAIL_CALL(f_41616c8(c));
}
void f_41616c8(Cpu *c) {
    FN_ENTER(0x41616c8ull);
L_41616c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x41616e8u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4161700; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161700:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161720ull; f_42c0c6c(c);
    TAIL_CALL(f_4161720(c));
}
void f_4161720(Cpu *c) {
    FN_ENTER(0x4161720ull);
L_4161720:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4161740u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4161758; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161758:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161778ull; f_42c0c6c(c);
    TAIL_CALL(f_4161778(c));
}
void f_4161778(Cpu *c) {
    FN_ENTER(0x4161778ull);
L_4161778:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4161798u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41617b0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_41617b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41617d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41617d0(c));
}
void f_41617d0(Cpu *c) {
    FN_ENTER(0x41617d0ull);
L_41617d0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x154c40u);
    hle_memset(c);
    g_ld64_u(c, 0x2a75u);
    g_stp64_d(c, 0xd57ffu);
    g_stp64_d(c, 0x957ffu);
    g_stp64_d(c, 0x557ffu);
    g_stp64_d(c, 0x157ffu);
    g_ld64_u(c, 0x1a60u);
    c->x[30] = 0x4161814ull; f_42c108c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4161820ull; f_42c92ac(c);
    g_ld64_u(c, 0x1a76u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4161830ull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x416183cull; f_42c454c(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0x6a0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0x1676u);
    c->x[30] = 0x416185cull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4161868ull; f_42cbabc(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0xaa0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0x276u);
    c->x[30] = 0x4161888ull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4161894ull; f_42c382c(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0x12a0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0x276u);
    c->x[30] = 0x41618b4ull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41618c0ull; f_42c3dec(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0xea0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0xa76u);
    c->x[30] = 0x41618e0ull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41618ecull; f_42ce34c(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0x16a0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0x1e76u);
    c->x[30] = 0x416190cull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4161918ull; f_42c99fc(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0x26a0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0x676u);
    c->x[30] = 0x4161938ull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4161944ull; f_42c4a8c(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0x1aa0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0xe76u);
    c->x[30] = 0x4161964ull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4161970ull; f_42c4dfc(c);
    g_ld32_u(c, 0x3ea8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_st32_u(c, 0x1ea0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x3ea8u);
    g_ld64_u(c, 0x1276u);
    c->x[30] = 0x4161990ull; f_42cc76c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x416199cull; f_42ca1dc(c);
    g_ld32_u(c, 0x3ea8u);
    g_st32_u(c, 0x22a0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x3ea8u);
    c->x[30] = 0x41619b4ull; f_42c5b7c(c);
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_HI(c)) { goto L_4161b5c; }
    g_ld64_u(c, 0x2a76u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41619ccull; f_42c5b7c(c);
    g_stp64_d(c, 0x97c16u);
    g_ldp64_d(c, 0x194d28u);
    g_stp64_d(c, 0x57d28u);
    g_ld64_u(c, 0x1275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41619e4ull; f_42cb26c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41619f0ull; f_42c8cdc(c);
    g_stp64_d(c, 0x17c16u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4161a10u);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4161a50; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x13293fu);
    if (COND_NE(c)) { goto L_4161a48; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0x5299u);
    c->x[10] = (uint32_t)(0x5200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4161b44; }
    c->x[0] = (uint32_t)(0x5699u);
    c->x[10] = (uint32_t)(0x5600u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4161b44; }
L_4161a48:;
    c->x[0] = (uint64_t)(c->x[8] & 0xffffffffull);
    goto L_4161b44;
L_4161a50:;
    g_ld64_u(c, 0x3274u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x40281u);
    c->x[30] = 0x4161a60ull; f_42c831c(c);
    g_ld32_u(c, 0xa89u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5299u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4161b44; }
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x40115u);
    c->x[1] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[30] = 0x4161a84ull; f_42c884c(c);
    g_ld32_u(c, 0xe89u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5299u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4161b44; }
    g_ld64_u(c, 0xa60u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[1] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[30] = 0x4161aa8ull; f_42c247c(c);
    g_ld32_u(c, 0x1689u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5299u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4161b44; }
    g_ld64_u(c, 0xe60u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[1] = (uint64_t)(c->x[21] + c->x[20]);
    c->x[30] = 0x4161accull; f_42c726c(c);
    g_ld32_u(c, 0x1e89u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5299u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4161b44; }
    g_ld64_u(c, 0x1260u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[21] = (uint64_t)(c->x[8] + c->x[20]);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4161af4ull; f_42ce6bc(c);
    g_ld32_u(c, 0x2289u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5299u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4161b44; }
    g_ld64_u(c, 0x1a60u);
    c->x[1] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[30] = 0x4161b14ull; f_42c32bc(c);
    g_ld32_u(c, 0x689u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5299u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4161b44; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4161b30ull; f_42c5b7c(c);
    g_ld64_u(c, 0x3668u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_4161b5c; }
    g_ld64_u(c, 0x1a60u);
    c->x[30] = 0x4161b44ull; f_42bf82c(c);
L_4161b44:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4161b5c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4161b74ull; f_42c293c(c);
    TAIL_CALL(f_4161b74(c));
}
void f_4161b74(Cpu *c) {
    FN_ENTER(0x4161b74ull);
L_4161b74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x4161b88u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4161b9c(Cpu *c) {
    FN_ENTER(0x4161b9cull);
L_4161b9c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0bbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4161bbcu);
    if ((uint32_t)c->x[0] != 0) { goto L_4161bd0; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161bd0:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4161bdcull; f_42c82ac(c);
    TAIL_CALL(f_4161bdc(c));
}
void f_4161bdc(Cpu *c) {
    FN_ENTER(0x4161bdcull);
L_4161bdc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x47175c0ull;
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4161c04ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_4161c24(Cpu *c) {
    FN_ENTER(0x4161c24ull);
L_4161c24:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x4161c38ull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x4161c48u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4161c68; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4161c64u);
    g_ld32_u(c, 0xbe0u);
L_4161c68:;
    if ((uint32_t)c->x[0] != 0) { goto L_4161c78; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161c78:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161c98ull; f_42c0c6c(c);
    TAIL_CALL(f_4161c98(c));
}
void f_4161c98(Cpu *c) {
    FN_ENTER(0x4161c98ull);
L_4161c98:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x4161cacull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x4161cbcu);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4161cdc; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4161cd8u);
    g_ld32_u(c, 0xbe0u);
L_4161cdc:;
    if ((uint32_t)c->x[0] != 0) { goto L_4161cec; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161cec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161d0cull; f_42c0c6c(c);
    TAIL_CALL(f_4161d0c(c));
}
void f_4161d0c(Cpu *c) {
    FN_ENTER(0x4161d0cull);
L_4161d0c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x4161d20ull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x4161d30u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4161d50; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4161d4cu);
    g_ld32_u(c, 0xbe0u);
L_4161d50:;
    if ((uint32_t)c->x[0] != 0) { goto L_4161d60; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161d60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161d80ull; f_42c0c6c(c);
    TAIL_CALL(f_4161d80(c));
}
void f_4161d80(Cpu *c) {
    FN_ENTER(0x4161d80ull);
L_4161d80:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x4161d94ull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x4161da4u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4161dc4; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4161dc0u);
    g_ld32_u(c, 0xbe0u);
L_4161dc4:;
    if ((uint32_t)c->x[0] != 0) { goto L_4161dd4; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161dd4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161df4ull; f_42c0c6c(c);
    TAIL_CALL(f_4161df4(c));
}
void f_4161df4(Cpu *c) {
    FN_ENTER(0x4161df4ull);
L_4161df4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4161e0cull; f_42ce56c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4161e20u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4161e38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4161e38u);
L_4161e38:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4161e48(Cpu *c) {
    FN_ENTER(0x4161e48ull);
L_4161e48:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4161e60ull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4161e74u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4161e94; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4161e90u);
    g_ld32_u(c, 0xbe0u);
L_4161e94:;
    if ((uint32_t)c->x[0] != 0) { goto L_4161ea8; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161ea8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161ec8ull; f_42c0c6c(c);
    TAIL_CALL(f_4161ec8(c));
}
void f_4161ec8(Cpu *c) {
    FN_ENTER(0x4161ec8ull);
L_4161ec8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x4161ee0ull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4161ef4u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4161f14; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4161f10u);
    g_ld32_u(c, 0xbe0u);
L_4161f14:;
    if ((uint32_t)c->x[0] != 0) { goto L_4161f28; }
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161f28:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4161f48ull; f_42c0c6c(c);
    TAIL_CALL(f_4161f48(c));
}
void f_4161f48(Cpu *c) {
    FN_ENTER(0x4161f48ull);
L_4161f48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4161f60ull; f_42ce56c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x4161f74u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4161f8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4161f8cu);
L_4161f8c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4161f9c(Cpu *c) {
    FN_ENTER(0x4161f9cull);
L_4161f9c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    g_ldst_s(c, 0x1fc03bfu);
    c->x[30] = 0x4161fb4ull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4161fc8u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4161fe8; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4161fe4u);
    g_ld32_u(c, 0xbe0u);
L_4161fe8:;
    if ((uint32_t)c->x[0] != 0) { goto L_4161ffc; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4161ffc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416201cull; f_42c0c6c(c);
    TAIL_CALL(f_416201c(c));
}
void f_416201c(Cpu *c) {
    FN_ENTER(0x416201cull);
L_416201c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x4162030ull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4162044u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0xbe0u);
    if (c->x[8] == 0) { goto L_4162064; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4162060u);
    g_ld32_u(c, 0xbe0u);
L_4162064:;
    if ((uint32_t)c->x[0] != 0) { goto L_4162078; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4162078:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4162098ull; f_42c0c6c(c);
    TAIL_CALL(f_4162098(c));
}
void f_4162098(Cpu *c) {
    FN_ENTER(0x4162098ull);
L_4162098:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x41620bcull; f_42ce56c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41620d0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_41620e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41620e8u);
L_41620e8:;
    if ((uint32_t)c->x[20] == 0) { goto L_4162104; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4162124; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4162100ull; f_42cae8c(c);
    goto L_4162124;
L_4162104:;
    g_ld32_u(c, 0xbe1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4162118ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4162124:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4162138(Cpu *c) {
    FN_ENTER(0x4162138ull);
L_4162138:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x416214cull; f_42ce56c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x416215cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4162174; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4162174u);
L_4162174:;
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_416218c(Cpu *c) {
    FN_ENTER(0x416218cull);
L_416218c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41621b0ull; f_42c0bcc(c);
    c->x[1] = 0x459cd18ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41621c0ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41621c8ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4162234; }
    c->x[20] = (uint64_t)(0x4717000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x5f0294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41621e4ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41621f0ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41621fcull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_416222c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a00d0ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_416222c:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4162234:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4162250; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4162250:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4162270ull; f_42c0c6c(c);
    TAIL_CALL(f_4162270(c));
}
void f_4162270(Cpu *c) {
    FN_ENTER(0x4162270ull);
L_4162270:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4162278(Cpu *c) {
    FN_ENTER(0x4162278ull);
L_4162278:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4162298ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4162324; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4162324; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41622fc; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41622b4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41622d8ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41622e4ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41622f4ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41622fcull; f_42caecc(c);
L_41622fc:;
    c->x[21] = 0x47175f0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4162310ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x416231cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4162324ull; f_42bd2ec(c);
L_4162324:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4162338(Cpu *c) {
    FN_ENTER(0x4162338ull);
L_4162338:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4162340(Cpu *c) {
    FN_ENTER(0x4162340ull);
L_4162340:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4162358ull; f_42c2c5c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162364(Cpu *c) {
    FN_ENTER(0x4162364ull);
L_4162364:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4162378ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162384(Cpu *c) {
    FN_ENTER(0x4162384ull);
L_4162384:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4162398ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41623a4(Cpu *c) {
    FN_ENTER(0x41623a4ull);
L_41623a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x41623b8ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
